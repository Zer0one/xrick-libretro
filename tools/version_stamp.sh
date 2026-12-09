#!/bin/sh
# version_stamp.sh STAMP VERSION -- writes VERSION to STAMP only if it differs,
# so make rebuilds what depends on STAMP (libretro.c, which reports the source
# revision as library_version) only when the revision changes. Used by
# Makefile.libretro; works with GNU make 3.81 (macOS), which has no $(file).
set -eu
stamp=$1
version=$2
mkdir -p "$(dirname "$stamp")"
if [ ! -f "$stamp" ] || [ "$(cat "$stamp")" != "$version" ]; then
	printf '%s\n' "$version" > "$stamp"
fi
