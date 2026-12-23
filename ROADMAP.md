# Roadmap

Goal: a capable **Flipper Zero–class** tool on ESP32-S3 hardware
(LilyGO T-Embed CC1101). Not a Flipper One — that is a Linux/SDR device on
entirely different hardware and out of scope here.

## Feature parity with Flipper Zero

### Supported by the hardware (already in the firmware)
- Sub-GHz via CC1101
- NFC via PN532
- Infrared
- Wi-Fi tools
- BLE tools
- BadUSB (DuckyScript)

### Not possible on this board (missing hardware)
- **125 kHz / LF RFID** — no low-frequency antenna.
- **iButton / 1-Wire** — no contact probe.
- **GPIO / U2F** — limited; not a Flipper-equivalent.

These would need extra hardware and are not planned unless the board changes.

## Work items (no hardware needed to write, but need a device to verify)

- [ ] Flash and smoke-test on a real T-Embed CC1101 (screen, encoder, battery,
      SD, each radio). **Blocks everything below.**
- [ ] Sub-GHz: move from beta to solid — test real signals, add/verify protocol
      decoders, save & replay from SD.
- [ ] Infrared: finish repeat-signal support.
- [ ] NFC: verify read/emulate across common tag types.
- [ ] UI/UX polish: menus, SD file browser, signal management.
- [ ] Button navigation: reimplement for the ESP32-S3-DevKitC and Arduino Nano
      ESP32 environments (removed in the 0.6.0 GUI rewrite). Re-enables those
      boards.

## Project / housekeeping

- [ ] Send the license request for the 4 unlicensed libraries
      (`USB`, `SDBridge32`, `ARP_Poisoner`, `IrFramework`); see
      `license-request.md`. Once licensed, vendor them into `lib/`.
- [ ] First tagged pre-release once hardware-tested (mark clearly as beta).
- [ ] Require CI to pass before merging to `main` (branch protection).

## Status

- LilyGO T-Embed CC1101 builds locally and in CI.
- All dependencies come from pinned forks under this account.
- Nothing has been tested on real hardware yet.
