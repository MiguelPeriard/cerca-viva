// ©Miguel de Sousa Periard.
#pragma once

#include <Arduino.h>
#include <LittleFS.h>
#include "config.h"

// ============================================================================
// Local DNS Records Engine (Custom LAN A / AAAA & Wildcard DNS Resolution)
// ============================================================================
#define MAX_LOCAL_DNS_RECORDS  64
#define LOCAL_DNS_DOMAIN_MAX   80
#define LOCAL_DNS_TYPE_A       1
#define LOCAL_DNS_TYPE_AAAA    28

enum LocalDnsMatchResult : uint8_t {
  LDNS_NO_MATCH     = 0,
  LDNS_MATCH_RECORD = 1,
  LDNS_MATCH_NODATA = 2
};

struct LocalDnsRecord {
  char domain[LOCAL_DNS_DOMAIN_MAX]; // Normalized lowercase, e.g. "nas.local" or "*.lab.home"
  uint8_t type;                      // 1 = A (IPv4), 28 = AAAA (IPv6)
  uint8_t ip[16];                    // IPv4 in ip[0..3], IPv6 in ip[0..15]
  bool enabled;
  bool isWildcard;                   // True when domain starts with "*."
};

// ============================================================================
// Domain & IP Validators / Formatters (Self-contained, ESP32 Core 2.x & 3.x)
// ============================================================================
inline bool normalizeLocalDomain(const char *input, char *out, size_t outSize, bool &isWildcard) {
  isWildcard = false;
  if (!input || !out || outSize < 4) return false;

  while (*input == ' ' || *input == '\t' || *input == '\r' || *input == '\n') input++;
  size_t rawLen = strlen(input);
  while (rawLen > 0 && (input[rawLen - 1] == ' ' || input[rawLen - 1] == '\t' ||
                        input[rawLen - 1] == '\r' || input[rawLen - 1] == '\n')) {
    rawLen--;
  }
  // Strip trailing dots (FQDN notation such as "nas.local.")
  while (rawLen > 0 && input[rawLen - 1] == '.') rawLen--;
  if (rawLen == 0) return false;

  size_t pos = 0;
  size_t outPos = 0;

  if (rawLen >= 2 && input[0] == '*' && input[1] == '.') {
    isWildcard = true;
    if (outPos + 2 >= outSize) return false;
    out[outPos++] = '*';
    out[outPos++] = '.';
    pos = 2;
    if (pos >= rawLen) return false; // Reject bare "*."
  }

  size_t labelLen = 0;
  char prevChar = '\0';
  bool allDigitsAndDots = true;

  for (; pos < rawLen; pos++) {
    char c = input[pos];
    if (c >= 'A' && c <= 'Z') c = (char)(c + 32);

    if (c == '.') {
      if (labelLen == 0 || prevChar == '-') return false; // Leading dot, "..", or trailing hyphen
      labelLen = 0;
    } else if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '-' || c == '_') {
      if (labelLen == 0 && c == '-') return false; // Leading hyphen in label
      labelLen++;
      if (labelLen > 63) return false;
      if (!(c >= '0' && c <= '9')) allDigitsAndDots = false;
    } else {
      return false;
    }

    if (outPos + 1 >= outSize) return false;
    out[outPos++] = c;
    prevChar = c;
  }

  if (labelLen == 0 || prevChar == '-') return false;
  out[outPos] = '\0';

  if (allDigitsAndDots) return false; // Reject pure IPv4 addresses as domains
  if (strcmp(out, "localhost") == 0) return false;
  return true;
}

inline bool parseIpv4Strict(const char *input, uint8_t out[4]) {
  if (!input || !out) return false;
  while (*input == ' ' || *input == '\t') input++;

  uint8_t octets[4] = {0, 0, 0, 0};
  const char *p = input;

  for (int i = 0; i < 4; i++) {
    if (*p < '0' || *p > '9') return false;
    int val = 0;
    int digits = 0;
    bool leadingZero = (*p == '0');
    while (*p >= '0' && *p <= '9') {
      val = val * 10 + (*p - '0');
      digits++;
      if (digits > 3 || val > 255) return false;
      p++;
    }
    if (leadingZero && digits > 1) return false;
    octets[i] = (uint8_t)val;
    if (i < 3) {
      if (*p != '.') return false;
      p++;
    }
  }
  while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') p++;
  if (*p != '\0') return false;

  memcpy(out, octets, 4);
  return true;
}

inline bool parseIpv6Strict(const char *input, uint8_t out[16]) {
  if (!input || !out) return false;
  while (*input == ' ' || *input == '\t') input++;
  size_t len = strlen(input);
  while (len > 0 && (input[len - 1] == ' ' || input[len - 1] == '\t' ||
                     input[len - 1] == '\r' || input[len - 1] == '\n')) {
    len--;
  }
  if (len < 2 || len > 45) return false;

  char buf[48];
  memcpy(buf, input, len);
  buf[len] = '\0';

  uint16_t head[8] = {0};
  uint16_t tail[8] = {0};
  int headCount = 0;
  int tailCount = 0;
  bool seenDouble = false;

  const char *p = buf;
  if (*p == ':') {
    if (p[1] != ':') return false;
    seenDouble = true;
    p += 2;
  }

  while (*p != '\0') {
    uint16_t val = 0;
    int hexDigits = 0;
    while (*p) {
      char c = *p;
      uint8_t nib = 0;
      if (c >= '0' && c <= '9') nib = (uint8_t)(c - '0');
      else if (c >= 'a' && c <= 'f') nib = (uint8_t)(c - 'a' + 10);
      else if (c >= 'A' && c <= 'F') nib = (uint8_t)(c - 'A' + 10);
      else break;
      hexDigits++;
      if (hexDigits > 4) return false;
      val = (uint16_t)((val << 4) | nib);
      p++;
    }
    if (hexDigits == 0) return false;
    if (headCount + tailCount >= 8) return false;

    if (!seenDouble) head[headCount++] = val;
    else tail[tailCount++] = val;

    if (*p == '\0') break;
    if (*p != ':') return false;
    p++;
    if (*p == ':') {
      if (seenDouble) return false;
      seenDouble = true;
      p++;
      if (*p == '\0') break;
    } else if (*p == '\0') {
      return false; // Trailing single ':'
    }
  }

  if (!seenDouble) {
    if (headCount != 8) return false;
  } else {
    if (headCount + tailCount >= 8) return false;
  }

  uint16_t groups[8] = {0};
  for (int i = 0; i < headCount; i++) groups[i] = head[i];
  for (int i = 0; i < tailCount; i++) groups[8 - tailCount + i] = tail[i];

  for (int i = 0; i < 8; i++) {
    out[i * 2]     = (uint8_t)(groups[i] >> 8);
    out[i * 2 + 1] = (uint8_t)(groups[i] & 0xFF);
  }
  return true;
}

inline bool parseLocalDnsIp(const char *input, uint8_t &typeOut, uint8_t ipOut[16]) {
  memset(ipOut, 0, 16);
  if (parseIpv4Strict(input, ipOut)) {
    typeOut = LOCAL_DNS_TYPE_A;
    return true;
  }
  if (parseIpv6Strict(input, ipOut)) {
    typeOut = LOCAL_DNS_TYPE_AAAA;
    return true;
  }
  return false;
}

inline void formatIpv4(const uint8_t in[4], char *out, size_t outSize) {
  snprintf(out, outSize, "%u.%u.%u.%u",
           (unsigned)in[0], (unsigned)in[1], (unsigned)in[2], (unsigned)in[3]);
}

inline void formatIpv6(const uint8_t in[16], char *out, size_t outSize) {
  uint16_t g[8];
  for (int i = 0; i < 8; i++) {
    g[i] = ((uint16_t)in[i * 2] << 8) | in[i * 2 + 1];
  }

  // RFC 5952: Find longest run of >= 2 consecutive zero groups
  int bestStart = -1, bestLen = 0;
  int curStart = -1, curLen = 0;
  for (int i = 0; i < 8; i++) {
    if (g[i] == 0) {
      if (curStart < 0) curStart = i;
      curLen++;
      if (curLen > bestLen) { bestStart = curStart; bestLen = curLen; }
    } else {
      curStart = -1; curLen = 0;
    }
  }
  if (bestLen < 2) { bestStart = -1; bestLen = 0; }

  size_t pos = 0;
  for (int i = 0; i < 8; i++) {
    if (bestStart >= 0 && i == bestStart) {
      if (pos + 2 < outSize) {
        out[pos++] = ':';
        out[pos++] = ':';
      }
      i += bestLen - 1;
      continue;
    }
    if (i > 0 && !(bestStart >= 0 && i == bestStart + bestLen)) {
      if (pos + 1 < outSize) out[pos++] = ':';
    }
    int n = snprintf(out + pos, (pos < outSize) ? (outSize - pos) : 0, "%x", (unsigned)g[i]);
    if (n > 0) pos += (size_t)n;
  }
  if (pos >= outSize) pos = outSize - 1;
  out[pos] = '\0';
}

inline void formatLocalDnsIp(uint8_t type, const uint8_t ip[16], char *out, size_t outSize) {
  if (type == LOCAL_DNS_TYPE_AAAA) formatIpv6(ip, out, outSize);
  else formatIpv4(ip, out, outSize);
}

// ============================================================================
// LocalDnsEngine Class
// ============================================================================
class LocalDnsEngine {
public:
  LocalDnsRecord records[MAX_LOCAL_DNS_RECORDS];
  uint16_t count = 0;

  void begin() {
    memset(records, 0, sizeof(records));
    count = 0;
    loadFromFlash();
  }

  uint16_t enabledCount() const {
    uint16_t c = 0;
    for (uint16_t i = 0; i < count; i++) {
      if (records[i].enabled) c++;
    }
    return c;
  }

  // Exact match takes precedence over wildcard match (RFC 4592).
  // Among wildcards, the longest (most specific) suffix wins.
  LocalDnsMatchResult resolve(const char *domain, uint16_t qtype, LocalDnsRecord &out) const {
    if (!domain || domain[0] == '\0' || count == 0) return LDNS_NO_MATCH;

    // 1. Exact domain matches
    bool exactDomainExists = false;
    for (uint16_t i = 0; i < count; i++) {
      const LocalDnsRecord &r = records[i];
      if (!r.enabled || r.isWildcard) continue;
      if (strcmp(r.domain, domain) == 0) {
        exactDomainExists = true;
        if (r.type == qtype) {
          out = r;
          return LDNS_MATCH_RECORD;
        }
      }
    }
    if (exactDomainExists) return LDNS_MATCH_NODATA;

    // 2. Wildcard domain matches ("*.suffix" matches "<any>.suffix", not "suffix" itself)
    size_t domLen = strlen(domain);
    size_t bestSufLen = 0;
    for (uint16_t i = 0; i < count; i++) {
      const LocalDnsRecord &r = records[i];
      if (!r.enabled || !r.isWildcard) continue;
      const char *suffix = r.domain + 2;
      size_t sufLen = strlen(suffix);
      if (domLen > sufLen && domain[domLen - sufLen - 1] == '.' &&
          strcmp(domain + domLen - sufLen, suffix) == 0) {
        if (sufLen > bestSufLen) bestSufLen = sufLen;
      }
    }

    if (bestSufLen == 0) return LDNS_NO_MATCH;

    for (uint16_t i = 0; i < count; i++) {
      const LocalDnsRecord &r = records[i];
      if (!r.enabled || !r.isWildcard) continue;
      const char *suffix = r.domain + 2;
      size_t sufLen = strlen(suffix);
      if (sufLen == bestSufLen && domLen > sufLen && domain[domLen - sufLen - 1] == '.' &&
          strcmp(domain + domLen - sufLen, suffix) == 0) {
        if (r.type == qtype) {
          out = r;
          return LDNS_MATCH_RECORD;
        }
      }
    }
    return LDNS_MATCH_NODATA;
  }

  bool addRecord(const char *rawDomain, const char *rawIp, const char **errOut = nullptr) {
    if (count >= MAX_LOCAL_DNS_RECORDS) {
      if (errOut) *errOut = "Limite maximo de 64 registros locais atingido";
      return false;
    }

    char normDom[LOCAL_DNS_DOMAIN_MAX];
    bool isWild = false;
    if (!normalizeLocalDomain(rawDomain, normDom, sizeof(normDom), isWild)) {
      if (errOut) *errOut = "Dominio invalido (ex: servidor.local, nas.lan ou *.lab.home)";
      return false;
    }

    uint8_t recType = 0;
    uint8_t ipBytes[16];
    if (!parseLocalDnsIp(rawIp, recType, ipBytes)) {
      if (errOut) *errOut = "Endereco IP invalido (informe um IPv4 ou IPv6 valido)";
      return false;
    }

    for (uint16_t i = 0; i < count; i++) {
      if (records[i].type == recType && strcmp(records[i].domain, normDom) == 0) {
        if (errOut) *errOut = "Ja existe um registro com este dominio e tipo (A/AAAA)";
        return false;
      }
    }

    LocalDnsRecord &dst = records[count++];
    memset(&dst, 0, sizeof(dst));
    safeStrCopy(dst.domain, normDom, sizeof(dst.domain));
    dst.type = recType;
    memcpy(dst.ip, ipBytes, sizeof(dst.ip));
    dst.enabled = true;
    dst.isWildcard = isWild;

    saveToFlash();
    return true;
  }

  bool updateRecord(int idx, const char *rawDomain, const char *rawIp, const char **errOut = nullptr) {
    if (idx < 0 || idx >= (int)count) {
      if (errOut) *errOut = "Registro nao encontrado";
      return false;
    }

    char normDom[LOCAL_DNS_DOMAIN_MAX];
    bool isWild = false;
    if (!normalizeLocalDomain(rawDomain, normDom, sizeof(normDom), isWild)) {
      if (errOut) *errOut = "Dominio invalido (ex: servidor.local, nas.lan ou *.lab.home)";
      return false;
    }

    uint8_t recType = 0;
    uint8_t ipBytes[16];
    if (!parseLocalDnsIp(rawIp, recType, ipBytes)) {
      if (errOut) *errOut = "Endereco IP invalido (informe um IPv4 ou IPv6 valido)";
      return false;
    }

    for (uint16_t i = 0; i < count; i++) {
      if ((int)i == idx) continue;
      if (records[i].type == recType && strcmp(records[i].domain, normDom) == 0) {
        if (errOut) *errOut = "Ja existe outro registro com este dominio e tipo (A/AAAA)";
        return false;
      }
    }

    LocalDnsRecord &dst = records[idx];
    safeStrCopy(dst.domain, normDom, sizeof(dst.domain));
    dst.type = recType;
    memcpy(dst.ip, ipBytes, sizeof(dst.ip));
    dst.isWildcard = isWild;

    saveToFlash();
    return true;
  }

  bool toggleRecord(int idx, bool enabled) {
    if (idx < 0 || idx >= (int)count) return false;
    records[idx].enabled = enabled;
    saveToFlash();
    return true;
  }

  bool deleteRecord(int idx) {
    if (idx < 0 || idx >= (int)count) return false;
    for (int i = idx; i < (int)count - 1; i++) {
      records[i] = records[i + 1];
    }
    count--;
    memset(&records[count], 0, sizeof(LocalDnsRecord));
    saveToFlash();
    return true;
  }

  bool saveToFlash() {
    if (gFsMutex) xSemaphoreTake(gFsMutex, portMAX_DELAY);
    File f = LittleFS.open("/local_dns.tmp", "w");
    if (!f) {
      if (gFsMutex) xSemaphoreGive(gFsMutex);
      return false;
    }
    char ipBuf[48];
    for (uint16_t i = 0; i < count; i++) {
      formatLocalDnsIp(records[i].type, records[i].ip, ipBuf, sizeof(ipBuf));
      const char *typeStr = (records[i].type == LOCAL_DNS_TYPE_AAAA) ? "AAAA" : "A";
      f.printf("%s|%s|%d|%s\n", records[i].domain, typeStr, records[i].enabled ? 1 : 0, ipBuf);
    }
    f.close();
    LittleFS.remove("/local_dns.txt");
    bool ok = LittleFS.rename("/local_dns.tmp", "/local_dns.txt");
    if (gFsMutex) xSemaphoreGive(gFsMutex);
    return ok;
  }

  bool loadFromFlash() {
    count = 0;
    if (gFsMutex) xSemaphoreTake(gFsMutex, portMAX_DELAY);
    if (!LittleFS.exists("/local_dns.txt")) {
      if (gFsMutex) xSemaphoreGive(gFsMutex);
      return true;
    }
    File f = LittleFS.open("/local_dns.txt", "r");
    if (!f) {
      if (gFsMutex) xSemaphoreGive(gFsMutex);
      return false;
    }
    while (f.available() && count < MAX_LOCAL_DNS_RECORDS) {
      String line = f.readStringUntil('\n');
      line.trim();
      if (line.length() == 0) continue;

      int p1 = line.indexOf('|');
      int p2 = (p1 > 0) ? line.indexOf('|', p1 + 1) : -1;
      int p3 = (p2 > p1) ? line.indexOf('|', p2 + 1) : -1;
      if (p1 <= 0 || p2 <= p1 || p3 <= p2) continue;

      String domS = line.substring(0, p1);
      String typS = line.substring(p1 + 1, p2);
      String enS  = line.substring(p2 + 1, p3);
      String ipS  = line.substring(p3 + 1);

      char normDom[LOCAL_DNS_DOMAIN_MAX];
      bool isWild = false;
      if (!normalizeLocalDomain(domS.c_str(), normDom, sizeof(normDom), isWild)) continue;

      uint8_t recType = 0;
      uint8_t ipBytes[16];
      if (!parseLocalDnsIp(ipS.c_str(), recType, ipBytes)) continue;
      if ((typS == "AAAA" && recType != LOCAL_DNS_TYPE_AAAA) ||
          (typS == "A" && recType != LOCAL_DNS_TYPE_A)) {
        continue;
      }

      bool dup = false;
      for (uint16_t i = 0; i < count; i++) {
        if (records[i].type == recType && strcmp(records[i].domain, normDom) == 0) {
          dup = true;
          break;
        }
      }
      if (dup) continue;

      LocalDnsRecord &dst = records[count++];
      memset(&dst, 0, sizeof(dst));
      safeStrCopy(dst.domain, normDom, sizeof(dst.domain));
      dst.type = recType;
      memcpy(dst.ip, ipBytes, sizeof(dst.ip));
      dst.enabled = (enS != "0");
      dst.isWildcard = isWild;
    }
    f.close();
    if (gFsMutex) xSemaphoreGive(gFsMutex);
    return true;
  }

  String toJson() const {
    String out;
    out.reserve(256 + (size_t)count * 96);
    out = "{\"ok\":true,\"max\":" + String(MAX_LOCAL_DNS_RECORDS) +
          ",\"count\":" + String(count) +
          ",\"enabledCount\":" + String(enabledCount()) +
          ",\"records\":[";
    char ipBuf[48];
    for (uint16_t i = 0; i < count; i++) {
      if (i > 0) out += ",";
      formatLocalDnsIp(records[i].type, records[i].ip, ipBuf, sizeof(ipBuf));
      out += "{\"idx\":" + String(i) + ",\"domain\":\"";
      appendJsonEscaped(out, records[i].domain);
      out += "\",\"type\":\"";
      out += (records[i].type == LOCAL_DNS_TYPE_AAAA) ? "AAAA" : "A";
      out += "\",\"ip\":\"";
      appendJsonEscaped(out, ipBuf);
      out += "\",\"enabled\":";
      out += records[i].enabled ? "true" : "false";
      out += ",\"wildcard\":";
      out += records[i].isWildcard ? "true" : "false";
      out += "}";
    }
    out += "]}";
    return out;
  }
};

extern LocalDnsEngine gLocalDns;




