# Capibaraone firmware

> **Capibaraone** is a community continuation of [CapibaraZero](https://github.com/CapibaraZero/fw), the ESP32-S3 Flipper Zero alternative by Andrea Canale, which its author deprecated in April 2025. Development continues from the unreleased `develop/0.6.0` code. Licensed under GPL-3.0, like the original; original copyright notices and full history are kept. See [CREDITS.md](CREDITS.md).

A cheap, open-source alternative to the Flipper Zero, running on ESP32-S3
hardware. It offers sub-GHz, NFC, infrared, Wi-Fi and Bluetooth tooling behind
an LVGL GUI.

> ⚠️ **Not yet tested on hardware by this project.** The firmware builds in CI
> but no Capibaraone release has been flashed to a real device. Treat current
> builds as untested.

## Supported boards

| Board | Status |
| --- | --- |
| **LilyGO T-Embed CC1101** | Supported — builds and is the default PlatformIO environment. |
| ESP32-S3-DevKitC | WIP — does not build. Button navigation was removed in the 0.6.0 GUI rewrite and not yet reimplemented. |
| Arduino Nano ESP32 | WIP — does not build, same reason. |

`pio run` builds the LilyGO firmware. The WIP environments are kept in
`platformio.ini` for whoever reimplements button navigation.

## Build firmware

You need [PlatformIO](https://platformio.org/) installed. Bison, Flex and make
are **not** required — DuckyESP's generated parser is checked in.

```bash
bash init_libs.sh   # fetch the Duktape library (one-time)
pio run             # build the LilyGO firmware
pio run -t upload   # build and flash over USB
```

**Windows:** the ESP32 compiler cannot open paths longer than 260 characters. If
the build fails with `No such file or directory` for a header that exists (such
as `lv_conf_internal.h` or `pins.h`), clone the repo to a short path such as
`C:\dev\capibaraone`. If your clone path can't be short, also point PlatformIO's
working folder at a short path:

```powershell
$env:PLATFORMIO_WORKSPACE_DIR = "C:\pio\capibaraone"
pio run
```

Prebuilt firmware is attached to each successful
[CI run](https://github.com/irfan-khan-96/Capibaraone/actions) as an artifact.
Tagged releases will appear under
[Releases](https://github.com/irfan-khan-96/Capibaraone/releases) once there are any.

## Features

- Wi-Fi tools
- BLE tools
- BadUSB (DuckyScript)
- NFC
- Some network attacks
- Sub-GHz (beta, needs more testing)
- Infrared (most signals work; repeat support not ready)

## Dependencies

All libraries are pulled from forks under this account, pinned by commit in
`platformio.ini`, so builds are reproducible and don't depend on the archived
upstream repos. Provenance and licenses are listed in [CREDITS.md](CREDITS.md).

## Contributing

Pull requests are welcome. For major changes, please open an issue first to
discuss what you'd like to change.

For reference, the original project's docs (including a board-porting guide)
are at https://capibarazero.github.io/docs/ — note they describe CapibaraZero,
not this fork.

## License

[GPL-3.0](https://www.gnu.org/licenses/gpl-3.0.html). See [LICENSE](LICENSE) and
[CREDITS.md](CREDITS.md).
