#!/bin/sh
# check_core.sh -- artifact checks for a built xrick-libretro core (ported from
# xrick2-libretro's tools/check_core.sh, Framework F18).
#
#   tools/check_core.sh CORE [ARCH]
#
# CORE is the built core (xrick_libretro.dylib/.so/.dll); ARCH, if given, is the
# expected architecture as `file` prints it (arm64, x86-64, ...). Checks:
#   - binary format and architecture;
#   - ABI exports: every libretro API entry point is exported, and nothing outside
#     retro_* is (link.T, -exported_symbol on macOS);
#   - dependencies: only the system C/C++ runtime (and libdl on Linux, for
#     capsimg, which the core loads at run time to read IPF images);
#   - core-info pairing, only if <core basename>.info is in the source tree: it
#     names a contentless core whose firmware is xrick/data.zip. As in the
#     reference there is none in this repository (libretro-core-info holds
#     xrick_libretro.info), so the check is skipped with a note;
#   - provenance: source revision and SHA-256 of the binary.
# Exits non-zero on the first failed check. Uses only file, nm, otool/ldd and shasum
# or sha256sum, so it runs on the macOS and Linux CI hosts and locally.

set -eu

core=${1:?usage: tools/check_core.sh CORE [ARCH]}
arch=${2:-}
root=$(cd "$(dirname "$0")/.." && pwd)

fail() { echo "FAIL: $*" >&2; exit 1; }
ok()   { echo "ok:   $*"; }

[ -f "$core" ] || fail "$core not found"
name=$(basename "$core")
base=${name%.*}
ext=${name##*.}

# format and architecture
desc=$(file -b "$core")
case "$ext" in
	dylib) echo "$desc" | grep -q "Mach-O 64-bit dynamically linked shared library" || fail "not a Mach-O shared library: $desc" ;;
	so)    echo "$desc" | grep -q "ELF 64-bit LSB shared object" || fail "not an ELF shared object: $desc" ;;
	dll)   echo "$desc" | grep -q -E "PE32\+ executable.*\(DLL\)" || fail "not a PE32+ DLL: $desc" ;;
	*)     fail "unknown core extension .$ext" ;;
esac
if [ -n "$arch" ]; then
	echo "$desc" | grep -q -- "$arch" || fail "architecture is not $arch: $desc"
fi
ok "format: $desc"

# exports
case "$ext" in
	dylib) exports=$(nm -gU "$core" | awk '{print $3}' | sed 's/^_//') ;;
	so)    exports=$(nm -D --defined-only "$core" | awk '$2 ~ /^[TDBRVW]$/ {print $3}') ;;
	dll)   exports=$(objdump -p "$core" | awk '/\[Ordinal\/Name Pointer\] Table/ {t=1; next} t && NF == 0 {t=0} t && /^[ \t]*\[/ {print $NF}') ;;
esac
api="retro_api_version retro_cheat_reset retro_cheat_set retro_deinit
retro_get_memory_data retro_get_memory_size retro_get_region retro_get_system_av_info
retro_get_system_info retro_init retro_load_game retro_load_game_special retro_reset
retro_run retro_serialize retro_serialize_size retro_set_audio_sample
retro_set_audio_sample_batch retro_set_controller_port_device retro_set_environment
retro_set_input_poll retro_set_input_state retro_set_video_refresh retro_unload_game
retro_unserialize"
for sym in $api; do
	echo "$exports" | grep -qx "$sym" || fail "missing export $sym (exports found: $(echo $exports | cut -c1-300))"
done
stray=$(echo "$exports" | grep -v '^retro_' | grep -v '^$' || true)
[ -z "$stray" ] || fail "exports outside retro_*: $(echo $stray)"
ok "exports: $(echo "$api" | wc -w | tr -d ' ') API entry points, nothing outside retro_*"

# dependencies
case "$ext" in
	dylib)
		deps=$(otool -L "$core" | tail -n +2 | awk '{print $1}' | grep -v "$base")
		bad=$(echo "$deps" | grep -v -e '^/usr/lib/libSystem\.B\.dylib$' -e '^/usr/lib/libc++\.1\.dylib$' || true) ;;
	so)
		deps=$(objdump -p "$core" | awk '$1 == "NEEDED" {print $2}')
		bad=$(echo "$deps" | grep -v -E '^(libc|libm|libdl|libstdc\+\+|libgcc_s|ld-linux[-a-z0-9_]*)\.so(\.[0-9]+)*$' || true) ;;
	dll)
		deps=$(objdump -p "$core" | awk '/DLL Name:/ {print $3}')
		bad=$(echo "$deps" | grep -v -i -E '^(kernel32|msvcrt|user32|advapi32|ucrtbase|api-ms-win-.*)\.dll$' || true) ;;
esac
[ -z "$bad" ] || fail "unexpected dependencies: $(echo $bad)"
ok "dependencies: $(echo $deps)"

# core-info pairing (optional: no .info file in this repository)
info="$root/$base.info"
if [ -f "$info" ]; then
	grep -q '^supports_no_game = "true"$' "$info" || fail "$base.info: not contentless"
	grep -q '^firmware0_path = "xrick/data.zip"$' "$info" || fail "$base.info: firmware0_path is not xrick/data.zip"
	ok "core info: $base.info"
else
	ok "core info: no $base.info in the source tree, not checked"
fi

# provenance
rev=$(git -C "$root" rev-parse --short HEAD 2>/dev/null || echo unknown)
if command -v sha256sum >/dev/null 2>&1; then
	sum=$(sha256sum "$core" | awk '{print $1}')
else
	sum=$(shasum -a 256 "$core" | awk '{print $1}')
fi
ok "source revision $rev, sha256 $sum"
