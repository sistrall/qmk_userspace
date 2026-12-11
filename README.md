# sistrall's QMK keymaps

One keyboard layout, shared across all my keyboards, built with
[QMK](https://qmk.fm). This repository is a
[QMK external userspace](https://docs.qmk.fm/newbs_external_userspace): it
holds only my keymaps, and is compiled against the official QMK firmware.

The layout is Colemak-DH with home row mods, made for macOS set to the
**Italian** input source.

## Keyboards

| Keyboard | Build target | Firmware file |
|---|---|---|
| [Cheapino v2](https://github.com/tompi/cheapino) | `cheapino/v2:sistrall` | `cheapino_v2_sistrall.uf2` |
| [Corne](https://github.com/foostan/crkbd) (rev1) | `crkbd/rev1:sistrall` | `crkbd_rev1_sistrall.hex` |
| [Kyria](https://splitkb.com) (rev2) | `splitkb/kyria/rev2:sistrall` | `splitkb_kyria_rev2_base_sistrall.hex` |
| [Lumberjack](https://github.com/peej/lumberjack-keyboard) | `peej/lumberjack:sistrall` | `peej_lumberjack_sistrall.hex` |
| Lumberjack, as a macropad | `peej/lumberjack:sistrall_macropad` | `peej_lumberjack_sistrall_macropad.hex` |

## The layout

The 36 keys every board has in common. Letters under a key are what it does
when held.

```
Base
  Q     W     F     P     B           J     L     U     Y     /
  A     R     S     T     G           M     N     E     I     O
 shift ctrl  alt   cmd                     cmd   alt   ctrl  shift
  Z     X     C     D     V           K     H     ,     .     -
 ctrl  alt                                       (')   alt   ctrl

              Esc   Space  Tab        Bksp  Enter  Cmd
              cmd   SYM    NUM        NAV
```

Tapping `,` twice types `'`.

```
NUM (hold Tab)                        NAV (hold Backspace)
  !  "  ^  $  %      =  7  8  9  =                 PgUp Home  ↑   End
  ?  '  §  €  |      *  4  5  6  +                 PgDn  ←    ↓   →
  `  ´  ^  &  \      0  1  2  3  -
                           thumb: .
```

`SYM` (hold Space) brings the outer-column keys of the bigger boards within
reach on the small ones: Tab on `Q`, `@` on `A`, `#` on `O`, Backspace on `/`,
and Shift on `Z` and `-` (tapped, they type `(` and `)`).

Combos, pressing two neighbouring keys together:

| Keys | Result | Keys | Result |
|---|---|---|---|
| `S` + `T` | Tab | | |
| `Z` + `X` | `[` | `.` + `-` | `]` |
| `X` + `C` | `{` | `,` + `.` | `}` |
| `C` + `D` | `<` | `H` + `,` | `>` |

The Kyria and the Lumberjack add the outer columns (Tab, `@`, `#`, Shift) and a
few more thumb keys; the Lumberjack also has a number row. On the Cheapino the
encoder changes the volume, pages up and down while `NUM` or `SYM` is held, and
undoes/redoes while `NAV` is held; clicking it is play/pause.

The source of truth is [`users/sistrall/sistrall.h`](users/sistrall/sistrall.h).

## Getting the firmware

Every push is compiled by GitHub Actions, and the resulting files are attached
to the [latest release](https://github.com/sistrall/qmk_userspace/releases/latest). Download the file for your
keyboard from the table above and flash it:

- **Cheapino**: hold the BOOT button on the RP2040-Zero while plugging it in,
  then copy the `.uf2` file onto the drive that appears.
- **The others**: use [QMK Toolbox](https://github.com/qmk/qmk_toolbox) or
  `qmk flash`.

## Building it yourself

You need a copy of the QMK firmware next to this repository. Until the Cheapino
is merged into official QMK
([qmk/qmk_firmware#26568](https://github.com/qmk/qmk_firmware/pull/26568)), use
its designer's branch, which is official QMK plus the Cheapino:

```sh
git clone https://github.com/sistrall/qmk_userspace.git
git clone --recurse-submodules -b cheapino-qmk https://github.com/tompi/qmk_firmware.git
```

With [QMK installed](https://docs.qmk.fm/newbs_getting_started):

```sh
qmk config user.qmk_home="$(realpath qmk_firmware)"
qmk config user.overlay_dir="$(realpath qmk_userspace)"

qmk compile -kb cheapino/v2 -km sistrall   # one keyboard
qmk userspace-compile                      # everything listed in qmk.json
```

Without installing anything but Docker or Podman, from inside `qmk_firmware`:

```sh
SKIP_FLASHING_SUPPORT=1 QMK_USERSPACE="$(realpath ../qmk_userspace)" \
  util/docker_build.sh cheapino/v2:sistrall
```

## How it is organised

```
users/sistrall/              the layout: layers, combos, tap dance
keyboards/<keyboard>/keymaps/sistrall/
                             per keyboard: how the layout maps onto its keys,
                             plus anything specific to it (LEDs, OLED, encoder)
qmk.json                     the list of firmwares to build
.github/workflows/           the build that publishes the release
```

Each keyboard's `config.h` defines a `SISTRALL_layout` macro that picks, out of
a shared 5×16 grid, the keys that keyboard actually has. To make your own
variant, fork this repository, rename the `sistrall` folders, and add your
targets with `qmk userspace-add`.

`keyboards/barepino` is the keymap for my earlier trimmed-down Cheapino
firmware. It is kept for reference and is not built here.

## License

GPL-2.0-or-later, like QMK itself. See [LICENSE](LICENSE).
