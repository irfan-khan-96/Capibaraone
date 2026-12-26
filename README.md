# Capibaraone

Open-source firmware that turns a **LilyGO T-Embed CC1101** into a low-cost
alternative to the Flipper Zero.

> ⚠️ Not tested on a real device yet. Use at your own risk.

## What it can do

- Sub-GHz radio (beta)
- NFC
- Infrared
- Wi-Fi tools
- Bluetooth tools
- BadUSB

## Hardware

You need a **LilyGO T-Embed CC1101**. The "Plus" version is not supported.

## Get the firmware

**Download:** open the latest passing build on the
[Actions](https://github.com/irfan-khan-96/Capibaraone/actions) page and
download the firmware file at the bottom.

**Or build it yourself:**

1. Install [PlatformIO](https://platformio.org/).
2. Run:

   ```bash
   bash init_libs.sh
   pio run -t upload
   ```

On Windows, keep the project in a short folder path, such as `C:\dev\capibaraone`.
Long paths make the build fail.

## Credits

Based on [CapibaraZero](https://github.com/CapibaraZero/fw) by Andrea Canale.
See [CREDITS.md](CREDITS.md).

## License

[GPL-3.0](LICENSE)
