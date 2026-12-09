# eva08 — RK Royal Kludge R87 Pro

The `themakunga_eva08` QMK keymap targets `r87pro/v1`, an RK Royal Kludge R87 Pro TKL keyboard
configured for an ISO Spanish Latin American layout.

## Hardware

- Keyboard:
  [RK Royal Kludge R87 Pro](https://rkgamingstore.com/products/r87-tkl-wired-gaming-keyboard),
  88-key TKL, gasket mount, hot-swap, removable metal knob, QMK/VIA support.
- Layout: ISO Spanish Latin American (`keymap_spanish_latin_america.h`).
- Switches: pre-lubed creamy linear switches (as purchased).
- Connectivity: USB-C wired.

The hardware definition is adapted from the
[R87 Pro ISO QMK source](https://github.com/hangshengkeji/qmk_firmware/tree/master/keyboards/rk/R87Pro/iso)
for a WB32FQ95 controller and USB VID/PID `342D:E4AE`. Confirm that the connected keyboard matches
this revision before flashing. The RGB matrix defaults to the rainbow moving chevron effect when QMK
initializes its settings; existing saved settings can override the default.

## Build

From the repository root, with an existing QMK environment:

```sh
make setup
make build eva08
```

`themakunga_eva08` is registered in `qmk.json` for QMK userspace builds. Flashing depends on the
actual controller and bootloader; confirm the vendor firmware procedure before flashing hardware.
Once the hardware revision is verified, run `make flash eva08` to compile and flash with QMK CLI.
The original RK firmware enters DFU by holding Fn + right Shift + Esc while connecting USB; see the
[RK firmware guide](https://en.rkgaming.com/news/42/). Since EVA08 maps Fn to Option, confirm a
physical bootloader entry method before flashing; the shortcut may no longer work afterward. For
subsequent flashes, the ISO source documents holding Esc or the PCB reset switch while connecting
USB. Esc clears persistent QMK settings, including saved VIA mappings and RGB settings. These
methods have not been tested on this physical keyboard. See the
[step-by-step instructions](../../../../../README.md#eva08--enter-dfu).

## macOS layout

The base map follows macOS modifier positions: Control, Option and Command on the left of Space, and
Command on its right. The physical Fn position, between right Option and right Control, sends right
Option (`KC_RALT`); it no longer activates an Fn layer. See the
[layout diagram](../../../../../docs/eva08-layout.svg).

In macOS, select the Latin American Spanish input source and identify the keyboard as ISO. The QMK
Spanish Latin American aliases have not been verified against macOS; check the symbols on the actual
keyboard before relying on the printed legends.
