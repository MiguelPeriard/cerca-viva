<!-- ©Miguel de Sousa Periard. -->
<div align="center">

<p>
  <strong>English</strong> &nbsp;&middot;&nbsp; <a href="README.pt-BR.md">Português (BR)</a>
</p>

<br>

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="Cerca-Viva/docs/assets/cerca-viva-logo.png">
  <img src="Cerca-Viva/docs/assets/cerca-viva-logo.png" alt="Cerca Viva" width="290">
</picture>

<p>
  <strong>Network-wide DNS ad blocker, encrypted DoH resolver, and parental controls running on an ESP32.</strong>
</p>

<p>
  Flash any Wi-Fi ESP32 board (4 MB+ Flash) straight from Chrome or Edge in 15 seconds, plug it into a phone charger or your router's USB port, and filter ads and trackers for every device at home.
</p>

<br>

<p>
  <a href="https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html">
    <img src="Cerca-Viva/docs/assets/cta-installer-en.svg" alt="Open Web Installer" width="248">
  </a>
</p>

<p>
  <a href="#why-esp32">Why ESP32</a> &nbsp;&middot;&nbsp;
  <a href="#what-it-does">What it does</a> &nbsp;&middot;&nbsp;
  <a href="#setup">5-step setup</a> &nbsp;&middot;&nbsp;
  <a href="#supported-boards">Supported boards</a> &nbsp;&middot;&nbsp;
  <a href="#troubleshooting">Troubleshooting</a> &nbsp;&middot;&nbsp;
  <a href="#building-from-source">Build from source</a>
</p>

</div>

---

## Why ESP32

If you only want a quiet, set-and-forget DNS ad blocker for your home network, a full Linux single-board computer is often overkill.

| | Cerca Viva (ESP32) | Raspberry Pi (Pi-hole / AdGuard Home) |
| :--- | :--- | :--- |
| **Hardware cost** | ~\$3–\$6 | ~\$45–\$80 (board + SD card + power supply) |
| **Power draw** | ~0.5 W (runs off your router's USB port) | ~3–5 W |
| **Initial setup** | ~2 minutes via Web Installer, no coding | OS image, SSH, Linux packages |
| **Maintenance** | Automatic background list sync, no OS updates | Periodic Linux and SD card maintenance |
| **Vivalist capacity** | Up to 96,000 domains on 4 MB Flash | Practically unlimited |

---

## How it works

<p align="center">
  <img src="Cerca-Viva/docs/assets/architecture-en.svg" alt="Cerca Viva DNS Architecture" width="720" />
</p>

Every device on your network sends DNS queries to the ESP32 on port `53`. Vivaed domains are answered immediately with `0.0.0.0` using a 16 KB in-RAM Bloom filter backed by sorted 64-bit hashes on LittleFS flash. Clean queries are forwarded over encrypted DNS-over-HTTPS (DoH).

---

## What it does

- **Compact 64-bit hash engine:** Converts Hosts, AdGuard (`||domain^`), and plain domain lists into sorted 8-byte hashes on LittleFS, cutting storage by ~70% and fitting up to **96,000 unique domains** on a 4 MB ESP32 with sub-millisecond lookups and incremental background sync.
- **Official AdGuard Home filter catalog:** Ships with **AdGuard DNS Filter** and **URLHaus Malware** enabled by default, plus a built-in catalog of **60+ official AdGuard Home lists** you can toggle in one click.
- **Encrypted DNS-over-HTTPS (DoH):** Sends all upstream lookups over HTTPS (RFC 8484) using AdGuard DNS and Quad9 out of the box, or any custom DoH endpoint (Cloudflare, Google, NextDNS, ControlD, etc.).
- **Parental controls:** Forces **YouTube Restricted Mode** (Moderate or Strict) and **SafeSearch** (Google and Bing) across phones, PCs, and Smart TVs. Includes a **Bedtime / Study schedule**, content categories (Adult, Gambling, Dating, Social Media), and **20 one-click apps and games** (TikTok, Instagram, Roblox, Fortnite, Minecraft, Free Fire, and more).
- **OS and Smart TV telemetry blocking:** Built-in protection plus official **HaGeZi** feeds for Xiaomi, Samsung, Apple, Windows/Office, LG/Roku Smart TVs, Android, and Huawei/Oppo/Vivo.
- **Local DNS records (A, AAAA, and wildcards):** Map up to 64 custom LAN domains (such as `nas.local`, `homeassistant.lan`, or `*.lab.home`) to IPv4 or IPv6 addresses right from the web dashboard, persisted on LittleFS and active even while ad blocking is paused.
- **Local device discovery:** Identifies devices on your LAN via NetBIOS, router reverse PTR, and mDNS, with custom labels and device icons (*Phone, PC, Smart TV, Console, Tablet*).
- **Security and 24/7 uptime:** Salted SHA-256 admin login with rate limiting, CSRF protection, security headers, SSRF URL checks, LAN-only port 53 access, and automatic setup-AP shutdown once connected (with optional WPA2 password, hidden SSID, or disabled recovery AP). Uses a non-blocking DNS proxy with a 32-entry RAM LRU cache, 30s hardware watchdog, Wi-Fi auto-reconnect, and flash-friendly 30-minute stat persistence.

---

## Setup

Steps 1 to 3 happen on a computer using **Google Chrome** or **Microsoft Edge** at [miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/](https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html). Steps 4 and 5 can be done from your phone or PC.

### 1. Connect the board

Plug your ESP32 into your computer using a **USB data cable**. Charge-only cables will power the board but will not expose a serial port.

### 2. Pick the serial port

Open [https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html](https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html) in Chrome or Edge, click **Install Cerca Viva now**, and select the board's port, usually **`USB JTAG/serial debug unit`** (ESP32-S3/S3/C6) or **`CP210x` / `CH340`** (classic ESP32 DevKit).

<p align="center">
  <img src="Cerca-Viva/docs/assets/port-picker-win.svg" alt="Selecting the ESP32 COM port in Chrome or Edge" width="420" />
</p>

If you are not sure which port belongs to the board, unplug the ESP32, click Install to see the existing list, close the dialog, plug it back in, and choose the new port that appears (or check Windows *Device Manager → Ports (COM & LPT)*).

### 3. Flash the firmware

Click **Connect**, then **Install Cerca Viva**, and wait about **15 seconds** for the flash to complete.

### 4. Configure Wi-Fi and Static IP

<p align="center">
  <img src="Cerca-Viva/docs/assets/setup-phone-flow.svg" alt="Configuring Wi-Fi from a smartphone" width="600" />
</p>

1. Power the ESP32 (a regular USB phone charger or your router's USB port works fine). The status LED will blink slowly.
2. On your phone or PC, connect to the temporary Wi-Fi network **`Cerca Viva-Setup`** (open network, no initial password).
3. Open Chrome or Safari and navigate to **`http://192.168.4.1`** (plain `http://`, port 80).
4. Create your admin username and password.
5. Select your **2.4 GHz** home Wi-Fi network (ESP32 does not support 5 GHz), enter the password, and **enable Static IP** (for example, `192.168.1.53`).
6. Save and note the IP address for the final step.

> [!IMPORTANT]
> **Always enable Static IP.** If DHCP is left enabled, a router reboot or power outage can assign the ESP32 a new IP address and break DNS resolution across your network until you reconfigure it. A Static IP keeps Cerca Viva at the same address permanently.

### 5. Point your DNS to Cerca Viva

Replace `192.168.1.53` below with the Static IP you chose (DNS port `53`). You can also use the interactive IP generator on the [Web Installer page](https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html#dns-guide-section).

#### Router (recommended, covers the whole home)

1. Open your router's admin page (usually `http://192.168.1.1` or `http://192.168.0.1`, printed on the sticker underneath).
2. Go to **Network / LAN → DHCP Server** (sometimes called *LAN Settings* or *DHCP*).
3. Set **Primary DNS** to `192.168.1.53` and **leave Secondary DNS blank** (or repeat `192.168.1.53`) so devices do not bypass filtering through `8.8.8.8`.
4. Save and reconnect Wi-Fi on your devices, or reboot the router.

Some ISP-provided routers lock DHCP DNS settings. If yours does, set DNS directly on each device below.

<details>
<summary><strong>Windows 10 / 11</strong></summary>

1. Open **Settings → Network & internet → Wi-Fi** (or **Ethernet**) → **Properties**.
2. Next to **DNS server assignment**, click **Edit**, switch to **Manual**, and enable **IPv4**.
3. Set **Preferred DNS** to `192.168.1.53` (leave Alternate DNS blank) and click **Save**.
4. In Chrome or Edge (*Settings → Privacy & security → Security*), set **Use secure DNS** to your OS default or off so the browser does not bypass Cerca Viva.

</details>

<details>
<summary><strong>Android</strong></summary>

1. Open **Settings → Wi-Fi**, tap the gear icon next to your network, then **Edit (pencil)**.
2. Open **Advanced options** and change **IP settings** from *DHCP* to **Static**.
3. Set **DNS 1** to `192.168.1.53`, clear **DNS 2** (or repeat `192.168.1.53`), and tap **Save**.
4. Go to **Settings → Network & internet → Private DNS** and set it to **Off** (or Automatic), otherwise Android bypasses local DNS.

</details>

<details>
<summary><strong>iPhone / iPad (iOS)</strong></summary>

1. Open **Settings → Wi-Fi** and tap the blue **(i)** next to your network.
2. Scroll to **Configure DNS** and select **Manual**.
3. Remove existing servers with **−**, tap **Add Server**, enter `192.168.1.53`, and tap **Save**.

</details>

<details>
<summary><strong>Smart TV (Samsung / LG / Android TV)</strong></summary>

1. Open **Settings → General → Network → Network Status → IP Settings**.
2. Change **DNS Setting** to **Enter manually**.
3. Enter `192.168.1.53` and confirm **OK / Save**.

</details>

---

## Supported boards

Any ESP32 family board with **Wi-Fi and at least 4 MB of Flash** (4 MB, 8 MB, or 16 MB) is supported. The [Web Installer](https://cdn.jsdelivr.net/gh/MiguelPeriard/cerca-viva@main/Cerca-Viva/docs/index.html) detects your chip automatically and flashes the matching binary.

| Chip family | Example boards | <kbd>BOOT</kbd> (Factory Reset 5s) | Default status LED |
| :--- | :--- | :--- | :--- |
| **ESP32 (Classic)** | ESP32 DevKit v1, WROOM-32, NodeMCU-32S | `GPIO 0` | `GPIO 2` (Active HIGH) |
| **ESP32-S3** | ESP32-S3 Super Mini, ESP32-S3 DevKitM | `GPIO 9` | `GPIO 8` (Active LOW) |
| **ESP32-S2** | ESP32-S2 Mini, ESP32-S2 DevKit | `GPIO 0` | `LED_BUILTIN` / `GPIO 15` |
| **ESP32-S3** | ESP32-S3 DevKitC, Super Mini, Zero | `GPIO 0` | `LED_BUILTIN` (RGB) |
| **ESP32-C6** | ESP32-C6 DevKitC (Wi-Fi 6 2.4 GHz) | `GPIO 9` | `LED_BUILTIN` (RGB) |

> [!WARNING]
> **Not supported:** ESP8266, ESP32-H2 (no Wi-Fi), and modules with 2 MB of Flash.

Reference layout using an **ESP32 DevKitC v4**:

<p align="center">
  <img src="Cerca-Viva/docs/assets/esp32-board.svg" alt="ESP32-S3 Super Mini board diagram" width="420" />
</p>

1. **Duas portas USB-C:** connect to your PC with a USB data cable
2. **2.4 GHz Wi-Fi antenna**
3. **<kbd>BOOT</kbd> button:** hold 5 seconds while powered on for Factory Reset
4. **<kbd>RST</kbd> / <kbd>EN</kbd> button:** reboots the board
5. **ESP32 / C3 / S2 / S3 / C6 chip** (4 MB+ Flash)
6. **Status LED:** blinks during setup, list sync, and blocked queries

---

## Troubleshooting

<details>
<summary><strong>Browser says "Failed to open serial port" or the board will not connect</strong></summary>

1. Close **Arduino IDE** or any **Serial Monitor** currently using the COM port.
2. Try a verified **USB data cable** (thin charging cables often lack data lines).
3. Open **Windows Device Manager** (<kbd>Win</kbd> + <kbd>X</kbd> → *Device Manager → Ports (COM & LPT)*) and verify the board shows up (`USB JTAG/serial debug unit`, `CP210x`, or `CH340`).
4. **Recovery mode:** With the board plugged in, hold <kbd>BOOT</kbd>, tap <kbd>RST</kbd> (or <kbd>EN</kbd>) once, release <kbd>RST</kbd>, then release <kbd>BOOT</kbd>, and click **Install** again.

</details>

<details>
<summary><strong>Cannot open <code>http://192.168.4.1</code> on a phone</strong></summary>

Turn off mobile data (4G/5G) temporarily while connected to **`Cerca Viva-Setup`**, and make sure the address begins with `http://` instead of `https://`.

</details>

<details>
<summary><strong>Forgot password, mistyped Static IP, or switched routers (Factory Reset)</strong></summary>

While the board is powered on, hold <kbd>BOOT</kbd> (`GPIO 0` on ESP32/S2/S3, `GPIO 9` on C3/C6) for **5 seconds** until the LED blinks rapidly. The board clears its settings and reopens **`Cerca Viva-Setup`**.

</details>

---

## Building from source

<details>
<summary><strong>Arduino IDE instructions (no external libraries required)</strong></summary>

Only the official **esp32 by Espressif Systems** board package is needed.

1. Open `CercaViva.ino` in **Arduino IDE** (the sketch folder must contain `CercaViva.ino`).
2. Under **Tools**, configure:
   - **Board:** your target (`ESP32 Dev Module`, `ESP32C3 Dev Module`, `ESP32S2 Dev Module`, `ESP32S3 Dev Module`, or `ESP32C6 Dev Module`)
   - **USB CDC On Boot:** `Enabled` *(for native-USB chips: C3, S2, S3, C6)*
   - **Flash Mode:** `DIO`
   - **Flash Size:** `4MB (32Mb)` *(or larger)*
   - **Partition Scheme:** **`No OTA (2MB APP/2MB SPIFFS)`** *(required)*
3. Click **Upload**.

To rebuild all 5 chip binaries for GitHub Pages after code changes, run `build-web-installer.bat` on Windows.

</details>










