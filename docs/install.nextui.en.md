# Installing BRKCHRD 1.0.1 on NextUI

## Download the package

Download the ready-to-install Pak here:

**[`brkchrd-v1.0.1-nextui-tg5040.zip`](https://github.com/myldy20/BRKCHRD/releases/download/v1.0.1/brkchrd-v1.0.1-nextui-tg5040.zip)**

Alternatively, open the [latest release](https://github.com/myldy20/BRKCHRD/releases/latest), expand **Assets** and choose `brkchrd-v1.0.1-nextui-tg5040.zip`.

> Do not use the green **Code → Download ZIP** button. That archive contains source code, not the ready-to-install Pak.

BRKCHRD ships as a native Pak for the `tg5040` platform:

```text
brkchrd-v1.0.1-nextui-tg5040.zip
```

## Package layout

```text
Tools/tg5040/BRKCHRD.pak/
Tools/tg5040/.media/BRKCHRD.png
```

The Pak contains the launcher, AArch64 executable, RU/EN documentation and license files. The sibling `.media/BRKCHRD.png` is displayed on the NextUI tool card.

## Install

1. Shut down the device and mount its SD card.
2. Extract the archive to the root of the card while preserving `Tools/tg5040/`.
3. Return the card and open Tools.

The resulting paths are:

```text
SD/Tools/tg5040/BRKCHRD.pak/launch.sh
SD/Tools/tg5040/BRKCHRD.pak/brkchrd-sdl.aarch64
SD/Tools/tg5040/.media/BRKCHRD.png
```

## Persistent data

The launcher stores user data outside the Pak:

```text
SD/.userdata/tg5040/brkchrd/brkchrd.cfg
SD/.userdata/tg5040/logs/BRKCHRD.txt
```

This preserves the selected language, CHORD DPAD mode, UI palette and all other settings when the Pak is replaced.

## Upgrade

Extract the 1.0.1 archive over the existing `Tools/tg5040/` tree. Do not remove `.userdata` unless factory defaults are required.

Replace both `launch.sh` and `brkchrd-sdl.aarch64` to fix the Brick controls. If you enabled SWAP to work around the old F1/F2 problem, turn those options off. They affect only the rear buttons.

To reset only BRKCHRD, rename:

```text
SD/.userdata/tg5040/brkchrd/brkchrd.cfg
```

## Uninstall

Remove:

```text
SD/Tools/tg5040/BRKCHRD.pak/
SD/Tools/tg5040/.media/BRKCHRD.png
```

Optionally remove `SD/.userdata/tg5040/brkchrd/` after backing up the configuration.

## Troubleshooting

- card image missing: verify the exact case and path `.media/BRKCHRD.png`;
- tool starts and closes: read `.userdata/tg5040/logs/BRKCHRD.txt`;
- settings do not persist: verify the card is writable and `.userdata/tg5040/brkchrd/` can be created;
- no audio: check the system output route and volume.
