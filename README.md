# Keyboards

![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=white)

[![Checks](https://github.com/themakunga/keyboards/actions/workflows/checks.yaml/badge.svg)](https://github.com/themakunga/keyboards/actions/workflows/checks.yaml)
[![Firmware](https://github.com/themakunga/keyboards/actions/workflows/firmware.yaml/badge.svg)](https://github.com/themakunga/keyboards/actions/workflows/firmware.yaml)
[![Release](https://img.shields.io/github/v/release/themakunga/keyboards)](https://github.com/themakunga/keyboards/releases)
[![QMK](https://img.shields.io/badge/QMK-0.34.5-333333?logo=qmk)](https://github.com/qmk/qmk_firmware/tree/b1aea2556040c28d58d611c8aef0082b5780bb6d)

Configuraciones y mapas de teclas personales para [QMK Firmware](https://qmk.fm/), organizados como
un [espacio de usuario externo](https://docs.qmk.fm/newbs_external_userspace).

|                           EVA-01 · Sofle RGB                           |                             EVA-02 · Corne                             |                            EVA-08 · R87 Pro                             |
| :--------------------------------------------------------------------: | :--------------------------------------------------------------------: | :---------------------------------------------------------------------: |
|                    ![EVA-01 helmet](docs/eva01.png)                    |                    ![EVA-02 helmet](docs/eva02.png)                    |                    ![EVA-08 helmet](docs/eva08.png)                     |
| [EVA-01 keymap](keyboards/sofle/v2/keymaps/themakunga_eva01/readme.md) | [EVA-02 keymap](keyboards/corne/v2/keymaps/themakunga_eva02/readme.md) | [EVA-08 keymap](keyboards/r87pro/v1/keymaps/themakunga_eva08/readme.md) |

## Teclados registrados

| Keyboard                | Version | QMK target  | Keymap             | Documentation                                                                      |
| ----------------------- | ------- | ----------- | ------------------ | ---------------------------------------------------------------------------------- |
| Sofle RGB               | v2      | `sofle/v2`  | `themakunga_eva01` | [Hardware, layout and OLED](keyboards/sofle/v2/keymaps/themakunga_eva01/readme.md) |
| Corne                   | v2      | `corne/v2`  | `themakunga_eva02` | [Hardware, layout and OLED](keyboards/corne/v2/keymaps/themakunga_eva02/readme.md) |
| RK Royal Kludge R87 Pro | v1      | `r87pro/v1` | `themakunga_eva08` | [Hardware and layout](keyboards/r87pro/v1/keymaps/themakunga_eva08/readme.md)      |

`users/eva/` contains the shared OLED code and font. Each split keyboard builds one firmware image
for both halves. EVA01's portrait left display shows the layer name, a stack highlighting only the
selected layer and a bordered Command/Option/Control/Shift grid. Its portrait right display shows
Luna and the last three transmitted keyboard outputs. EVA02 keeps its full portrait layout on both
sides: layer, Luna, modifiers and two outputs. Held modifiers invert their icons; shortcut flags
remain attached to each output. Luna uses the original
[HellSingCoder sprites](https://github.com/HellSingCoder/qmk_firmware/tree/33d7fa1180d232dcdb024c68a8f4629dced32afb/keyboards/sofle/keymaps/helltm).
The complete display state is synchronized over the split link. USB stays on the left during normal
use. Flash both halves with the same new image; previous display-state formats are incompatible.

Hardware definitions are grouped by keyboard family and version; personal keymaps live beneath
`keymaps/`:

```text
keyboards/
├── sofle/v2/
│   ├── keyboard.json
│   └── keymaps/themakunga_eva01/
├── corne/v2/
│   ├── keyboard.json
│   └── keymaps/themakunga_eva02/
└── r87pro/v1/
    ├── keyboard.json
    └── keymaps/themakunga_eva08/
```

## Distribución de EVA-01

![Distribución física de EVA-01: capa base, L2 de símbolos y L3 de funciones, multimedia y RGB](docs/eva01-layout.svg)

La imagen muestra cada capa por separado, con la posición física de las 58 teclas y los dos
pulsadores de los codificadores. Las teclas atenuadas heredan la acción de la capa base. Los
círculos representan los pulsadores; los giros están detallados en la
[guía de eva01](keyboards/sofle/v2/keymaps/themakunga_eva01/readme.md#capas-y-controles).

- **Base (QMK 0):** QWERTY, Ctrl in the Caps Lock position and **Ctrl+S** in the lower-left corner.
  **Mac** sends Command and sits between Alt and **L2**, followed by Space.
- **L2 · Symbols (QMK 1):** hold **L2** (`MO(1)`) for symbols. Both inner Space thumb keys send
  Enter.
- **L3 · Funciones y multimedia (QMK 2):** mantener **L3** (`MO(2)`) activa F1–F12, controles
  multimedia, navegación y RGB.
- **Espacio / Enter:** en la base, la tecla del pulgar derecho envía Espacio con un toque y Enter
  con dos; Shift más esa tecla también envía Enter.

On L2 and L3, both inner Space thumb keys send Enter directly, including when both layers are held.

Configura la distribución **US** en el sistema operativo. En L2 y L3, el código convierte todas las
acciones `KC_DOWN` en Arriba; la imagen muestra ese resultado. En la base, Abajo se conserva.

Firmware builds use QMK revision `b1aea2556040c28d58d611c8aef0082b5780bb6d` (0.34.5). Verify the
physical board and controller before flashing firmware.

## Distribución de EVA-02

![Distribución de EVA-02: base QWERTY, L2 de números y símbolos y L3 de funciones y multimedia](docs/eva02-layout.svg)

The 42-key Corne v2 targets Pro Micro ATmega32U4 and keeps EVA01's letter columns, Ctrl on the A row
and three layers. From left to right, its thumb keys are **Command · L2 · Space/Enter** on the left
and **Space · L3 · Alt** on the right.

On the base, the inner left thumb sends Space on one tap and Enter on a double tap; Shift also
produces Enter. The inner right thumb sends Space. Both keys send Enter directly on L2 and L3,
including when both layers are held. Hold **L2** for numbers and symbols or **L3** for F1–F12,
navigation, multimedia and RGB. All four arrows remain on H/J/K/L of L3. See the
[EVA02 guide](keyboards/corne/v2/keymaps/themakunga_eva02/readme.md) for hardware requirements; the
standard controller profile is not for RP2040.

## EVA08 · R87 Pro

![EVA08 base layout with macOS modifier positions](docs/eva08-layout.svg)

EVA08 is the RK Royal Kludge R87 Pro TKL keymap for macOS with an ISO Latin American Spanish layout.
Select the Latin American Spanish input source in macOS and identify the keyboard as ISO. From left
to right, the modifiers around Space are Control, Option, Command, Space, Command, Option, Fn as
Option and Control. Fn is between right Option and right Control. Symbol output on macOS has not yet
been verified against the key legends.

| Physical key                         | macOS action                        |
| ------------------------------------ | ----------------------------------- |
| Left Ctrl · Win · Alt                | Control · Option · Command          |
| Right Alt · adjacent key · Fn · Ctrl | Command · Option · Option · Control |

The definition follows the R87 Pro ISO source for WB32FQ95 and VID/PID `342D:E4AE`. Confirm that
your board matches before flashing. RGB defaults to a moving rainbow on fresh QMK settings; saved
settings can override it. See the
[EVA08 guide](keyboards/r87pro/v1/keymaps/themakunga_eva08/readme.md).

## Comprobaciones del repositorio

Con `pre-commit` disponible, activa los controles de Git:

```sh
pre-commit install
pre-commit run --all-files
```

Los controles verifican los mapas de los teclados registrados, la imagen de eva02, el módulo OLED
compartido, YAML, JSON, formato, Markdown, ortografía en inglés y español, claves privadas y
archivos grandes. El control de mensajes exige Conventional Commits, por ejemplo
`feat: add keyboard keymap`. GitHub Actions ejecuta las mismas comprobaciones de archivos al
publicar cambios y en las solicitudes de integración.

La comprobación de Sofle necesita Python 3 y un compilador de C (`cc`):

```sh
python3 scripts/check_oled.py
python3 scripts/check_eva02.py
```

## Compilar los teclados

With QMK CLI, Git and the QMK toolchain available, run from this repository root:

```sh
make setup
# For a checkout in a different directory:
make setup QMK_HOME="/path/to/qmk_firmware"
```

`QMK_HOME` defaults to `$HOME/qmk_firmware`. If that path is absent, `make setup` downloads QMK
revision `b1aea2556040c28d58d611c8aef0082b5780bb6d` and its submodules into a temporary directory,
then places the completed checkout at `QMK_HOME`. A failed download leaves the destination absent
and can be retried. Existing checkouts are preserved; an incomplete directory or conflicting link is
rejected rather than overwritten.

Setup then links the keyboard revisions, saves QMK's firmware/userspace paths and runs
`qmk userspace-doctor`. QMK CLI and the compiler tools must already be available. Missing QMK CLI is
reported before downloading anything; activate the declared QMK toolchain first. Setup does not
install packages, switch system configuration or flash hardware.

```sh
make update
# With the same custom checkout used during setup:
make update QMK_HOME="/path/to/qmk_firmware"
```

`make update` refreshes the links to the local keyboard definitions, preserving QMK's existing
families and Sofle callbacks. Repeated runs are safe; conflicting files or links are rejected.
Source changes are visible immediately through the links. This command does not fetch newer QMK
revisions or update firmware on a connected keyboard.

The registered targets work with standard QMK commands and userspace builds:

```sh
qmk compile -kb sofle/v2 -km themakunga_eva01
qmk compile -kb corne/v2 -km themakunga_eva02
qmk compile -kb r87pro/v1 -km themakunga_eva08
qmk userspace-compile
```

`qmk.json` registers all three keyboard targets. CI uses the same link-update target and the
standard QMK userspace workflow, producing the `Firmware` artifact consumed by releases.

## Build and flash with Make

Run these commands from the repository root after completing the QMK setup above. The shortcuts
select the keyboard and its keymap from the table above. GNU Make and an existing QMK development
environment are required; `setup` configures QMK; `update` refreshes links. Neither command installs
tools.

```sh
make help
make setup
make update
make build eva01
make flash eva01
make build eva02
make flash eva02
make build eva08
make flash eva08
```

`make` without arguments shows help. `make build eva01` compiles one Sofle image,
`sofle_v2_themakunga_eva01.hex`; `make build eva02` compiles one Corne image,
`corne_v2_themakunga_eva02.hex`. `make build eva08` compiles the RK R87 Pro image when the hardware
definition is compatible with the configured QMK checkout. Use the same Sofle or Corne image for
both physical halves. `make flash eva01` or `make flash eva02` compiles the matching shared target
and flashes only the connected half; run the same command again with the other half connected.
`eva08` is a non-split keyboard; verify its controller, bootloader and vendor QMK source before
flashing. Once the hardware definition is verified, connect it by USB and run `make flash eva08`;
this invokes `qmk flash -kb r87pro/v1 -km themakunga_eva08`. Follow the QMK bootloader prompt. With
the original RK firmware, its documented DFU procedure is to hold Fn + right Shift + Esc while
connecting USB. The EVA08 keymap assigns Fn to Option, so that shortcut may not work afterward; use
the bootloader procedure below for subsequent flashes. Choose exactly one keyboard per command;
invalid arguments fail before QMK runs. The old `flash-left`/`flash-right` commands are removed.

### EVA08 · Enter DFU

1. Check that the keyboard matches VID/PID `342D:E4AE` and confirm its recovery method. Connect it
   in wired mode, using a USB data cable.
2. From this repository, run `make flash eva08` and wait for QMK to prompt for the bootloader.
3. Disconnect the keyboard. With the original RK firmware, hold **Fn + right Shift + Esc** while
   reconnecting USB. Release the keys when the bootloader is detected. See the
   [RK firmware guide](https://en.rkgaming.com/news/42/).
4. With EVA08 installed, Fn sends Option. The
   [ISO source's bootloader instructions](https://github.com/hangshengkeji/qmk_firmware/tree/master/keyboards/rk/R87Pro/iso)
   describe holding **Esc** while connecting USB, or holding the PCB reset switch while connecting
   USB. Bootmagic with Esc clears persistent QMK settings, including saved VIA mappings and RGB
   settings. These methods have not been tested on this physical keyboard.
5. Leave USB connected until QMK reports that flashing is complete.

For flashing, disconnect power before changing the split cable. Connect only the intended half over
USB, run its flash command and follow QMK's bootloader/reset prompt. Repeat for the other half, then
reconnect the split cable with power disconnected and return USB to the left for normal use. Update
both halves together; do not mix these images with the old side-specific firmware. The profiles
target Pro Micro ATmega32U4 with Caterina, not RP2040. Preview without hardware using
`make -n flash eva01`. See the [QMK flashing guide](https://docs.qmk.fm/newbs_flashing).

The command tests simulate QMK and never access hardware:

```sh
python3 -m unittest discover -s tests -p test_makefile.py
```

## Add a keyboard

Place its hardware definition in `keyboards/<family>/<version>/` and its keymap in
`keymaps/themakunga_<name>/` beneath that directory. Retain upstream copyright notices and licenses.
Add the hardware revision to `scripts/link-keyboards.sh`, then add the shortcut name to `KEYBOARDS`
and its `BOARD_<name>` mapping in the Makefile. The shortcut selects `themakunga_<name>` for both
halves. Register the hardware/keymap pair in `qmk.json`, and update the command tests and
documentation. The firmware workflow discovers registered targets automatically.

Generated firmware, temporary build output and local credentials are ignored by Git.

## Promover una versión

Abre **Actions → Promote release → Run workflow**, selecciona `main` y ejecútalo como `themakunga`.
El flujo utiliza la revisión exacta de `main` seleccionada al iniciar la ejecución.

Calcula la próxima versión estable `vMAJOR.MINOR.PATCH` a partir de los commits posteriores a la
versión estable más alta accesible desde esa revisión. `BREAKING CHANGE:`, `BREAKING-CHANGE:` o `!`
incrementan la versión mayor; `feat` incrementa la menor; `fix` incrementa el parche. En las
promociones manuales, otros commits nuevos también incrementan el parche. Se incluyen los commits de
integración, por lo que cuentan los Conventional Commits de las ramas integradas. En un repositorio
sin etiquetas, un primer `feat` produce `v0.1.0`.

The workflow compiles the registered keyboard targets, downloads the firmware and atomically creates
`release/vMAJOR.MINOR.PATCH` and tag `vMAJOR.MINOR.PATCH` at the selected revision. It creates a
GitHub draft release, attaches the generated `.hex`, `.bin` and `.uf2` files and publishes only
after all uploads finish. Download the matching keyboard image from
**[Releases](https://github.com/themakunga/keyboards/releases)**.

Las promociones simultáneas se ejecutan en serie. Repetir una ejecución para una revisión ya
etiquetada reutiliza su versión: permite completar un borrador pendiente y conserva intacta una
versión publicada. El flujo no publica cambios en `main` ni graba firmware en el teclado.

## Repository reference

| Path                       | Purpose                                  |
| -------------------------- | ---------------------------------------- |
| [`keyboards/`](keyboards/) | QMK keyboard definitions and keymaps     |
| [`users/`](users/)         | Shared user or application configuration |
| [`qmk.json`](qmk.json)     | QMK userspace build targets              |
| [`Makefile`](Makefile)     | Documented build and validation targets  |
| [`docs/`](docs/)           | Guides, EVA icons and layout diagrams    |

The default branch is `main`. Use the tracked manifests and scripts above when preparing changes;
keep local credentials and generated files out of commits.
