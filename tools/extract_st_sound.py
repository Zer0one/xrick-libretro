#!/usr/bin/env python3
"""Extract the Atari ST sound driver and samples of Rick Dangerous (maintainer tool).

The Atari ST release boots its own loader (no file system) and builds the game
in RAM as it loads, using the driver's place as a buffer on the way, so the
sound data is not at a fixed place on the disk. This tool boots the disk in
the Hatari libretro core instead (stock ST, the system directory's TOS, no
input), watches two ranges of RAM after every frame and takes the first moment
at which both match the recorded size, CRC-32 and SHA-1:

  driver, tables, variables  $3464e-$365ac   (8030 bytes)
  samples                    $3d9c4-$41c05   (16961 bytes)

That moment is after the loading and before the driver first runs (it starts
the title tune a few frames later), so the variables are as the program
holds them before its first call.

The output is the two ranges back to back (24991 bytes), st_sound.bin, which
tools/make_data_zip.py adds to data.zip.

Reference dump: "Rick Dangerous - Firebird (UK) (France).stx" (Pasti), from
rick_dangerous_firebird.zip (SHA-1 09b13d85563501da6982d4767c6cdd4a9f2aa828).

Needs: a C compiler, the Hatari libretro core, and a system directory holding
the TOS image the core loads by default (checked with TOS 1.04, tos.img).
Python standard library only.

Usage:
  tools/extract_st_sound.py --image rick_dangerous_firebird.zip \\
      --core .../hatari_libretro.dylib --system .../system --output st_sound.bin
"""

import argparse
import glob
import hashlib
import os
import subprocess
import sys
import tempfile
import zipfile
import zlib

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HARNESS_SRC = os.path.join(ROOT, "tools", "st", "hatari_ramdump.c")
LIBRETRO_INC = os.path.join(ROOT, "libretro-common", "include")

RANGES = (
    # name, start, end, CRC-32, SHA-1
    ("driver", 0x3464e, 0x365ac, 0x071e2cc6, "f8e1c6818cfe0330aab528fafcb731e95ddc5a82"),
    ("samples", 0x3d9c4, 0x41c05, 0xd97a5652, "b635b528343866b67e87f5514743243030f1f2d6"),
)
FRAMES = 2400                # the window is around frames 1600-1620


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--image", required=True, help="STX/ST/MSA, or a zip holding one STX")
    ap.add_argument("--core", required=True, help="Hatari libretro core")
    ap.add_argument("--system", required=True, help="system directory with the TOS image")
    ap.add_argument("--output", required=True)
    ap.add_argument("--cc", default=os.environ.get("CC", "cc"))
    args = ap.parse_args()

    with tempfile.TemporaryDirectory(prefix="rd1st.") as tmp:
        harness = os.path.join(tmp, "hatari_ramdump")
        subprocess.check_call([args.cc, "-O1", "-I", LIBRETRO_INC, "-o", harness, HARNESS_SRC])

        image = os.path.abspath(args.image)
        if zipfile.is_zipfile(image):
            with zipfile.ZipFile(image) as z:
                members = [m for m in z.namelist() if m.lower().endswith(".stx")]
                if len(members) != 1:
                    sys.exit("%s: expected one STX, found %d" % (image, len(members)))
                image = z.extract(members[0], os.path.join(tmp, "image"))

        dumps = os.path.join(tmp, "dumps")
        save = os.path.join(tmp, "save")
        os.mkdir(dumps)
        os.mkdir(save)
        cmd = [harness, os.path.abspath(args.core), os.path.abspath(args.system), save, image, str(FRAMES)]
        for _n, start, end, _c, _h in RANGES:
            cmd += [hex(start), hex(end)]
        subprocess.check_call(cmd + [dumps], stdout=subprocess.DEVNULL)

        for path in sorted(glob.glob(os.path.join(dumps, "ram_*.bin"))):
            with open(path, "rb") as f:
                data = f.read()
            pos, ok = 0, True
            for _n, start, end, crc, sha in RANGES:
                part = data[pos:pos + end - start]
                pos += end - start
                ok = ok and zlib.crc32(part) == crc and hashlib.sha1(part).hexdigest() == sha
            if ok:
                with open(args.output, "wb") as f:
                    f.write(data)
                print("%s: frame %s, %d bytes, sha1 %s"
                      % (args.output, os.path.basename(path)[4:9], len(data), hashlib.sha1(data).hexdigest()))
                return 0
        sys.exit("no dump matched the recorded checksums: not the reference disk, or the boot timing changed")


if __name__ == "__main__":
    sys.exit(main())
