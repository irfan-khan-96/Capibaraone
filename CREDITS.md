# Credits

Capibaraone is a community continuation of **CapibaraZero**, the ESP32-S3
Flipper Zero alternative created by **Andrea Canale** ([@andreock](https://github.com/andreock))
and contributors. The original project was deprecated by its author in April 2025.

Capibaraone keeps the original code under its GPL-3.0 license, with all original
copyright notices intact. This file records where the code comes from; it does
not replace the per-file license headers or the [LICENSE](LICENSE).

## Original project

- Firmware: https://github.com/CapibaraZero/fw
- Author: Andrea Canale (@andreock), and the CapibaraZero contributors

## Vendored libraries

Bundled in this repository under `lib/`:

- **DuckyESP** — DuckyScript interpreter, by Andrea Canale and msommacal (GPL-3.0).
  Its generated parser/lexer are pre-built and checked in.

## Forked libraries

Pulled from forks under this account, pinned by commit in `platformio.ini`.
Originals are in the archived CapibaraZero organization (GPL-3.0 unless noted):

AppleJuice, ARP_Poisoner*, BLEScanner, BLESniffer, DHCPGlutton, ESPShark,
EvilPortal, FastPairSpam, HID, IrFramework*, MicrosoftBleSpam, NFCFramework,
PosixSD, SDBridge32*, SamsungBleSpam, USB*, WifiSniffer.

\* These four carry no license file upstream. They are used here as GitHub forks
under their original terms; they are not vendored or relicensed. See
`license-request.md` for the request sent to the author to add a license.

## Third-party libraries

Fetched as dependencies, each under its own license:

- RadioLib (MIT) — sub-GHz / CC1101
- LVGL (MIT) — GUI
- TFT_eSPI (MIT/BSD) — display driver
- IRremote (MIT) — infrared
- RotaryEncoder (BSD) — encoder input
- ArduinoJson (MIT), AsyncTCP (LGPL), ArduinoPcap (MIT), EasyButton (MIT),
  BER-TLV (MIT), XPowersLib (MIT)
- Duktape (MIT) — JavaScript engine
