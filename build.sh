#!/bin/sh

# users/holykeebs lives in https://github.com/kazubu/holykeebs-userspace (branch hk-kazubu), by default next to this repo.
QMK_USERSPACE=$(cd "${QMK_USERSPACE:-$(dirname "$0")/../holykeebs-userspace}" && pwd)
export QMK_USERSPACE
if [ ! -f "$QMK_USERSPACE/users/holykeebs/rules.mk" ]; then
  echo "holykeebs-userspace not found, clone it next to this repo or set QMK_USERSPACE" >&2
  exit 1
fi

status=0
make holykeebs/corne:via -e USER_NAME=holykeebs -e POINTING_DEVICE=trackpoint -e POINTING_DEVICE_POSITION=right -e OLED=yes -e CONSOLE=no -j8 || status=1
make ai03/altair_x:via -e USER_NAME=holykeebs -e POINTING_DEVICE=trackpoint -e POINTING_DEVICE_POSITION=right -e OLED=no -e CONSOLE=no -j8 || status=1
exit $status
