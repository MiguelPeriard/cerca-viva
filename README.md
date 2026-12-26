<!-- ©Miguel de Sousa Periard. -->
<div align="center">

<p>
  <a href="README.en.md">English</a> &nbsp;&middot;&nbsp; <strong>Português (BR)</strong>
</p>

<br>

<picture>
  <source media="(prefers-color-scheme: dark)" srcset="Cerca-Viva/docs/assets/cerca-viva-logo.png">
  <img src="Cerca-Viva/docs/assets/cerca-viva-logo.png" alt="Cerca Viva" width="290">
</picture>

<p>
  <strong>Bloqueador de anúncios via DNS, resolvedor DoH criptografado e controle parental rodando em um ESP32.</strong>
</p>

<p>
  Grave o firmware em qualquer placa ESP32 com Wi-Fi (4 MB+ Flash) direto pelo Chrome ou Edge em 15 segundos, ligue num carregador de celular ou na porta USB do roteador e filtre anúncios e rastreadores em toda a casa.
</p>

<br>

<p>
  <a href="https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html">
    <img src="Cerca-Viva/docs/assets/cta-installer-pt.svg" alt="Abrir Instalador Web" width="256">
  </a>
</p>

<p>
  <a href="#por-que-esp32">Por que ESP32</a> &nbsp;&middot;&nbsp;
  <a href="#o-que-ele-faz">O que ele faz</a> &nbsp;&middot;&nbsp;
  <a href="#instalacao">Instalação (5 passos)</a> &nbsp;&middot;&nbsp;
  <a href="#placas-compativeis">Placas compatíveis</a> &nbsp;&middot;&nbsp;
  <a href="#solucao-de-problemas">Solução de problemas</a> &nbsp;&middot;&nbsp;
  <a href="#compilar-do-codigo-fonte">Compilar do código-fonte</a>
</p>

</div>

---

## Por que ESP32

Se o objetivo é ter um bloqueador de anúncios silencioso rodando 24/7 na rede de casa, manter um computador Linux dedicado costuma ser exagero.

| | Cerca Viva (ESP32) | Raspberry Pi (Pi-hole / AdGuard Home) |
| :--- | :--- | :--- |
| **Custo de hardware** | ~R\$ 20–35 | ~R\$ 350–550 (placa + cartão SD + fonte) |
| **Consumo de energia** | ~0,5 W (roda na porta USB do roteador) | ~3–5 W |
| **Instalação inicial** | ~2 minutos pelo navegador, sem programar | Imagem de SO, SSH e pacotes Linux |
| **Manutenção** | Listas atualizadas sozinhas, sem SO para manter | Atualizações periódicas de Linux e cartão SD |
| **Capacidade de listas** | Até 96.000 domínios em 4 MB de Flash | Praticamente ilimitada |

---

## Como funciona

<p align="center">
  <img src="Cerca-Viva/docs/assets/architecture-pt.svg" alt="Arquitetura DNS do Cerca Viva" width="720" />
</p>

Os dispositivos da rede enviam consultas DNS para o ESP32 na porta `53`. Domínios bloqueados recebem resposta imediata `0.0.0.0` usando um Bloom Filter de 16 KB em RAM apoiado por hashes ordenados de 64 bits no LittleFS. Domínios liberados seguem por DNS-over-HTTPS (DoH) criptografado.

---

## O que ele faz

- **Motor de hash 64-bit compacto:** Converte listas Hosts, AdGuard (`||domain^`) e listas simples de domínios em hashes ordenados de 8 bytes no LittleFS, economizando ~70% de espaço e comportando até **96.000 domínios únicos** em um ESP32 de 4 MB, com consultas abaixo de 1 ms e sincronização incremental em segundo plano.
- **Catálogo oficial do AdGuard Home:** Já vem com **AdGuard DNS Filter** e **URLHaus Malware** ativados de fábrica, além de um catálogo embutido com **60+ listas oficiais do AdGuard Home** para ativar em um clique.
- **DNS-over-HTTPS (DoH) criptografado:** Encaminha todas as consultas externas via HTTPS (RFC 8484) usando AdGuard DNS e Quad9 por padrão, ou qualquer servidor DoH personalizado (Cloudflare, Google, NextDNS, ControlD, etc.).
- **Controle parental:** Força o **Modo Restrito do YouTube** (Moderado ou Estrito) e o **SafeSearch** (Google e Bing) em celulares, PCs e Smart TVs. Inclui **agenda de sono e estudo**, categorias de conteúdo (Adulto, Apostas, Namoro, Redes Sociais) e **20 apps e jogos em um clique** (TikTok, Instagram, Roblox, Fortnite, Minecraft, Free Fire, entre outros).
- **Bloqueio de telemetria de SO e Smart TV:** Proteção embutida mais feeds oficiais **HaGeZi** para Xiaomi, Samsung, Apple, Windows/Office, Smart TVs LG/Roku, Android e Huawei/Oppo/Vivo.
- **Registros de DNS local (A, AAAA e curingas):** Cadastre até 64 domínios personalizados na rede local (como `nas.local`, `homeassistant.lan` ou `*.lab.home`) apontando para endereços IPv4 ou IPv6 direto pelo painel web, salvos no LittleFS e ativos mesmo com o bloqueio de anúncios pausado.
- **Descoberta local de dispositivos:** Identifica aparelhos na LAN via NetBIOS, Reverse PTR do roteador e mDNS, permitindo dar nomes personalizados e ícones (*Celular, PC, Smart TV, Console, Tablet*).
- **Segurança e estabilidade 24/7:** Login administrativo SHA-256 com salt e proteção contra força bruta, proteção CSRF, headers de segurança, validação anti-SSRF, porta 53 restrita à LAN e desligamento automático do Wi-Fi de setup após conectar (com opção de senha WPA2, SSID oculto ou desativação do AP de recuperação). Usa proxy DNS não-bloqueante com cache LRU de 32 entradas em RAM, watchdog de hardware (30s), reconexão automática de Wi-Fi e gravação de estatísticas a cada 30 minutos para poupar a Flash.

---

## Instalação

Os passos 1 a 3 são feitos no computador usando **Google Chrome** ou **Microsoft Edge** em [miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/](https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html). Os passos 4 e 5 podem ser feitos pelo celular ou PC.

### 1. Conecte a placa

Plugue seu ESP32 no computador com um **cabo USB de dados**. Cabos feitos apenas para carregamento ligam a placa, mas não expõem a porta serial.

### 2. Escolha a porta serial

Abra [https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html](https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html) no Chrome ou Edge, clique em **Instalar Cerca Viva agora** e selecione a porta da placa, geralmente **`USB JTAG/serial debug unit`** (ESP32-S3/S3/C6) ou **`CP210x` / `CH340`** (ESP32 DevKit clássico).

<p align="center">
  <img src="Cerca-Viva/docs/assets/port-picker-win.svg" alt="Seleção da porta COM do ESP32 no Chrome ou Edge" width="420" />
</p>

Se não tiver certeza de qual porta corresponde à placa, desconecte o ESP32, clique em Instalar para ver as portas existentes, feche a janela, reconecte o ESP32 e selecione a nova porta que aparecer (ou confira em *Gerenciador de Dispositivos do Windows → Portas (COM e LPT)*).

### 3. Grave o firmware

Clique em **Connect**, depois em **Install Cerca Viva**, e aguarde cerca de **15 segundos** até concluir.

### 4. Configure o Wi-Fi e o IP Fixo

<p align="center">
  <img src="Cerca-Viva/docs/assets/setup-phone-flow.svg" alt="Configuração do Wi-Fi pelo celular" width="600" />
</p>

1. Alimente o ESP32 (pode ser um carregador USB comum de celular ou a porta USB do roteador). O LED de status piscará lentamente.
2. No celular ou PC, conecte-se à rede temporária **`Cerca Viva-Setup`** (rede aberta, sem senha inicial).
3. Abra o Chrome ou Safari e acesse **`http://192.168.4.1`** (endereço `http://` simples, porta 80).
4. Crie seu usuário e senha de administrador.
5. Escolha sua rede Wi-Fi **2.4 GHz** (o ESP32 não suporta 5 GHz), digite a senha e **ative o IP Fixo (Static IP)** (por exemplo, `192.168.1.53`).
6. Salve e anote o endereço IP para o passo seguinte.

> [!IMPORTANT]
> **Sempre ative o IP Fixo.** Se o DHCP ficar ligado, uma queda de energia ou reinício do roteador pode atribuir outro IP ao ESP32 e derrubar o DNS da casa até você reconfigurar tudo. Com IP Fixo, o Cerca Viva permanece sempre no mesmo endereço.

### 5. Aponte o DNS para o Cerca Viva

Substitua `192.168.1.53` abaixo pelo IP Fixo escolhido (DNS porta `53`). Você também pode usar o gerador interativo de IP na página do [Instalador Web](https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html#dns-guide-section).

#### Roteador (recomendado, cobre toda a casa)

1. Acesse o painel do seu roteador no navegador (geralmente `http://192.168.1.1` ou `http://192.168.0.1`, indicado na etiqueta embaixo dele).
2. Vá em **Rede / LAN → Servidor DHCP** (também chamado de *Configurações LAN* ou *DHCP*).
3. Defina o **DNS Primário** como `192.168.1.53` e **deixe o DNS Secundário em branco** (ou repita `192.168.1.53`) para que os dispositivos não escapem do filtro via `8.8.8.8`.
4. Salve e reconecte o Wi-Fi nos aparelhos, ou reinicie o roteador.

Alguns roteadores de operadora travam o DNS no DHCP. Nesse caso, configure o DNS diretamente em cada aparelho abaixo.

<details>
<summary><strong>Windows 10 / 11</strong></summary>

1. Abra **Configurações → Rede e internet → Wi-Fi** (ou **Ethernet**) → **Propriedades**.
2. Ao lado de **Atribuição de servidor DNS**, clique em **Editar**, mude para **Manual** e ative **IPv4**.
3. Em **DNS Preferencial**, digite `192.168.1.53` (deixe o DNS Alternativo em branco) e clique em **Salvar**.
4. No Chrome ou Edge (*Configurações → Privacidade e segurança → Segurança*), deixe **Usar DNS seguro** no padrão do sistema ou desativado para o navegador não ignorar o Cerca Viva.

</details>

<details>
<summary><strong>Android</strong></summary>

1. Abra **Configurações → Wi-Fi**, toque na engrenagem ao lado da sua rede e depois em **Editar (lápis)**.
2. Abra **Opções avançadas** e mude **Configurações de IP** de *DHCP* para **Estático**.
3. Defina **DNS 1** como `192.168.1.53`, limpe **DNS 2** (ou repita `192.168.1.53`) e toque em **Salvar**.
4. Vá em **Configurações → Rede e internet → DNS particular** e deixe em **Desativado** (ou Automático), senão o Android ignora o DNS local.

</details>

<details>
<summary><strong>iPhone / iPad (iOS)</strong></summary>

1. Abra **Ajustes → Wi-Fi** e toque no **(i)** azul ao lado da sua rede.
2. Role até **Configurar DNS** e selecione **Manual**.
3. Remova os servidores antigos em **−**, toque em **Adicionar Servidor**, digite `192.168.1.53` e toque em **Salvar**.

</details>

<details>
<summary><strong>Smart TV (Samsung / LG / Android TV)</strong></summary>

1. Abra **Configurações → Geral → Rede → Status da Rede → Config. IP**.
2. Mude **Config. DNS** para **Digitar manualmente**.
3. Digite `192.168.1.53` e confirme em **OK / Salvar**.

</details>

---

## Placas compatíveis

Qualquer placa da família ESP32 com **Wi-Fi e pelo menos 4 MB de Flash** (4 MB, 8 MB ou 16 MB) é compatível. O [Instalador Web](https://miguelperiard.github.io/cerca-viva/Cerca-Viva/docs/index.html) detecta o chip automaticamente e grava o binário correto.

| Família do chip | Exemplos de placas | <kbd>BOOT</kbd> (Reset de fábrica 5s) | LED de status padrão |
| :--- | :--- | :--- | :--- |
| **ESP32 (Clássico)** | ESP32 DevKit v1, WROOM-32, NodeMCU-32S | `GPIO 0` | `GPIO 2` (Active HIGH) |
| **ESP32-S3** | ESP32-S3 Super Mini, ESP32-S3 DevKitM | `GPIO 9` | `GPIO 8` (Active LOW) |
| **ESP32-S2** | ESP32-S2 Mini, ESP32-S2 DevKit | `GPIO 0` | `LED_BUILTIN` / `GPIO 15` |
| **ESP32-S3** | ESP32-S3 DevKitC, Super Mini, Zero | `GPIO 0` | `LED_BUILTIN` (RGB) |
| **ESP32-C6** | ESP32-C6 DevKitC (Wi-Fi 6 2.4 GHz) | `GPIO 9` | `LED_BUILTIN` (RGB) |

> [!WARNING]
> **Não compatível:** ESP8266, ESP32-H2 (sem Wi-Fi) e módulos com 2 MB de Flash.

Referência de layout usando uma **ESP32 DevKitC v4**:

<p align="center">
  <img src="Cerca-Viva/docs/assets/esp32-board-numbered.svg" alt="Diagrama da placa ESP32 DevKitC v4 com componentes numerados" width="420" />
</p>

1. **Porta Micro-USB:** conecta ao PC com um cabo USB de dados
2. **Antena Wi-Fi 2.4 GHz**
3. **Botão <kbd>BOOT</kbd>:** segure por 5 segundos ligado para reset de fábrica
4. **Botão <kbd>RST</kbd> / <kbd>EN</kbd>:** reinicia a placa
5. **Chip ESP32 / C3 / S2 / S3 / C6** (4 MB+ Flash)
6. **LED de status:** pisca durante o setup, sincronização de listas e bloqueios

---

## Solução de problemas

<details>
<summary><strong>O navegador diz "Failed to open serial port" ou a placa não conecta</strong></summary>

1. Feche a **Arduino IDE** ou qualquer **Monitor Serial** que esteja ocupando a porta COM.
2. Teste outro **cabo USB de dados** (cabos finos de carregamento costumam não ter pinos de dados).
3. Abra o **Gerenciador de Dispositivos do Windows** (<kbd>Win</kbd> + <kbd>X</kbd> → *Gerenciador de Dispositivos → Portas (COM e LPT)*) e confira se a placa aparece (`USB JTAG/serial debug unit`, `CP210x` ou `CH340`).
4. **Modo de recuperação:** Com a placa plugada, segure <kbd>BOOT</kbd>, dê um toque em <kbd>RST</kbd> (ou <kbd>EN</kbd>), solte <kbd>RST</kbd>, depois solte <kbd>BOOT</kbd> e clique em **Instalar** novamente.

</details>

<details>
<summary><strong>Não consigo abrir <code>http://192.168.4.1</code> no celular</strong></summary>

Desligue temporariamente os dados móveis (4G/5G) enquanto estiver conectado em **`Cerca Viva-Setup`**, e confirme que o endereço começa com `http://` em vez de `https://`.

</details>

<details>
<summary><strong>Esqueci a senha, errei o IP Fixo ou troquei de roteador (Reset de fábrica)</strong></summary>

Com a placa ligada, segure <kbd>BOOT</kbd> (`GPIO 0` no ESP32/S2/S3, `GPIO 9` no C3/C6) por **5 segundos** até o LED piscar rápido. As configurações são limpas e a rede **`Cerca Viva-Setup`** volta a aparecer.

</details>

---

## Compilar do código-fonte

<details>
<summary><strong>Instruções para Arduino IDE (sem bibliotecas externas)</strong></summary>

Apenas o pacote oficial de placas **esp32 by Espressif Systems** é necessário.

1. Abra `AdBlock.ino` na **Arduino IDE** (a pasta do sketch precisa conter o arquivo `AdBlock.ino`).
2. Em **Ferramentas (Tools)**, configure:
   - **Board:** seu modelo (`ESP32 Dev Module`, `ESP32C3 Dev Module`, `ESP32S2 Dev Module`, `ESP32S3 Dev Module` ou `ESP32C6 Dev Module`)
   - **USB CDC On Boot:** `Enabled` *(para chips com USB nativo: C3, S2, S3, C6)*
   - **Flash Mode:** `DIO`
   - **Flash Size:** `4MB (32Mb)` *(ou maior)*
   - **Partition Scheme:** **`No OTA (2MB APP/2MB SPIFFS)`** *(obrigatório)*
3. Clique em **Upload**.

Para recompilar os binários dos 5 chips para o GitHub Pages após alterar o código, execute `build-web-installer.bat` no Windows.

</details>










