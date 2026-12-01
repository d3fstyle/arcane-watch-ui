# s3watchInterface

<img src="docs/screenshot-home.jpg" alt="Arcane Watch home screen" height="200">

UI-only project for the **Waveshare ESP32-S3 Touch LCD 2.06"** (410×502, BGR), designed in **EEZ Studio** for **LVGL 9.4**.

This UI is meant to be used with the device firmware in **[arcane-watch](https://github.com/d3fstyle/arcane-watch)**. This repository only holds the watch/settings interface; **action handlers are implemented in that firmware**, which provides the `action_*` symbols declared in `main/ui/actions.h`.

## Quick start

1. Clone / download this repo.
2. Open `s3watchInterface.eez-project` in [EEZ Studio](https://www.envox.eu/studio/studio-introduction/).
3. Press **Build** (or equivalent) to regenerate sources under `main/ui/`.
4. Copy `main/ui/` into [arcane-watch](https://github.com/d3fstyle/arcane-watch) (or your fork) and keep handlers in the firmware side.

Font files live in `fonts/` so Build works out of the box (no machine-local font paths).

## Requirements

- EEZ Studio with LVGL project support
- LVGL **9.4.x** in the host firmware (matches the EEZ project setting)
- Host board / drivers for Waveshare ESP32-S3 Touch 2.06"

## Layout

```text
.
├── s3watchInterface.eez-project   # open this in EEZ Studio
├── fonts/
│   └── OptimusPrincepsSemiBold.ttf
└── main/ui/                       # EEZ Build output (checked in)
    ├── ui.c / ui.h
    ├── screens.c / screens.h
    ├── actions.h                  # declarations only
    ├── actions.c                  # intentionally empty (handlers live in host)
    ├── styles / images / fonts
    └── …
```

Bitmaps are embedded in the `.eez-project`. Build export mode is **source** (`imageExportMode` / `fontExportMode`).

## Screens

| Screen | Role |
| --- | --- |
| **Watch** | Time, date, battery, steps, BLE/link visuals, gesture to settings |
| **Settings** | NTP, Find phone, Marauder, Games, Apps |

## Handlers (host firmware)

In [arcane-watch](https://github.com/d3fstyle/arcane-watch) these live outside the generated `ui/` folder (e.g. `ui_actions.cpp`). Do **not** put real bodies in `main/ui/actions.c` if you refresh UI by overwriting the folder:

- `action_change_screen`
- `action_go_to_deep_sleep`
- `action_sync_ntp`
- `action_update_battery_style`
- `action_load_marauder`
- `action_load_games`
- `action_load_apps`
- `action_set_ble_on`
- `action_find_phone`

`actions.c` in this repo stays empty on purpose so a host that compiles its own `ui_actions.cpp` (or similar) does not get duplicate symbols.

## Integrating into firmware

Target firmware: [d3fstyle/arcane-watch](https://github.com/d3fstyle/arcane-watch).

1. Replace that project’s `ui/` with `main/ui/` from a fresh EEZ Build.
2. Keep host-only files outside that folder (bindings, `action_*` implementations, drivers).
3. Register every generated `ui_*.c` / `screens.c` / `styles.c` / `images.c` / `ui.c` in the firmware build — **skip** `actions.c` unless you want empty stubs.

Optional ESP-IDF-style `CMakeLists.txt` files in this tree are only a hint for packaging the UI as a component; this repo is not a full flashable firmware.

## License notes

- Project code/UI: add a top-level `LICENSE` when you publish.
- Font: Optimus Princeps SemiBold © m klein / MK (2004). Confirm redistribution terms for your use case before shipping binaries.
