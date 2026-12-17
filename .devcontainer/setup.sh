#!/usr/bin/env bash

set -eEuo pipefail

wget https://bootstrap.pypa.io/get-pip.py
python3 get-pip.py
python3 -m pip install qmk
rm get-pip.py

python3 -m pip install --upgrade milc

userspacePath="$1"

git config --global --add safe.directory "$userspacePath"
git submodule update --init --recursive

# Temporary: the cheapino is not in qmk/qmk_firmware yet, so use its designer's
# branch (official QMK plus the cheapino). Once
# https://github.com/qmk/qmk_firmware/pull/26568 is merged, switch back to
# `git clone https://github.com/qmk/qmk_firmware.git`.
[ -d /workspaces/qmk_firmware ] || git clone -b cheapino-qmk https://github.com/tompi/qmk_firmware.git /workspaces/qmk_firmware
git config --global --add safe.directory /workspaces/qmk_firmware

qmk config user.qmk_home=/workspaces/qmk_firmware
qmk config user.overlay_dir="$userspacePath"

qmk git-submodule
