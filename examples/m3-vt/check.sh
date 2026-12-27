#!/bin/sh
# SPDX-License-Identifier: Apache-2.0
set -eu
here=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
sdk=$(CDPATH= cd -- "${1:-$here/../..}" && pwd)
(cd "$sdk" && sha256sum -c -) <<'PINS'
7bdba535fa6b7f93969444de13f9c45583efd9aad25634c7ba9c375ced34439b  src/u-blox_structs.h
PINS
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT

c++ -std=c++17 -Wall -Wextra -Werror -I"$tmp" -isystem "$sdk/src" "$here/test.cpp" -o "$tmp/check"
"$tmp/check"
echo "PASS UBLOX synthetic host checks"
