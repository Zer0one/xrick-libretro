#!/usr/bin/env python3
"""Extract the Amiga sound driver and samples of Rick Dangerous (maintainer tool).

The Amiga release protects and encrypts its main program (Rob Northen Copylock),
so unlike Rick Dangerous 2 the sound data cannot be read from a fixed ADF
offset. This tool boots the disk in the PUAE libretro core instead (stock A500,
Kickstart 1.3, no input), dumps chip RAM every few frames while the program
decrypts itself, and takes two byte ranges from the first dump in which both
match the recorded size, CRC-32 and SHA-1:

  driver and tables  $3ef32-$40166   (4660 bytes)
  samples            $4761c-$62338   (109852 bytes)

Addresses are those of the running game. The program is first decrypted
$d04 bytes higher and then moved down; the tool accepts either place, and
only an untouched copy (driver not yet started) matches the checksums.

The output is the two ranges back to back (114512 bytes), amiga_sound.bin,
which tools/make_data_amiga_zip.py packs into data.amiga.zip.

Reference dump: No-Intro "Rick Dangerous (Europe).ipf" (CRC-32 7287f6b9).

Needs: a C compiler, the PUAE core, and a system directory with
kick34005.A500 and capsimg. Python standard library only.

Usage:
  tools/extract_amiga_sound.py --image "Rick Dangerous (Europe).zip" \\
      --core .../puae_libretro.dylib --system .../system --output amiga_sound.bin
"""

import argparse
import glob
import hashlib
import os
import shutil
import subprocess
import sys
import tempfile
import zipfile
import zlib

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HARNESS_SRC = os.path.join(ROOT, "tools", "amiga", "puae_chipdump.c")
LIBRETRO_INC = os.path.join(ROOT, "libretro-common", "include")

RANGES = (
    # name, start, end, CRC-32, SHA-1
    ("driver", 0x3ef32, 0x40166, 0x21d53449, "192473efe4deb54eefc89772fbe00d1725d345f8"),
    ("samples", 0x4761c, 0x62338, 0x86f6f8f2, "e693248d683a5d5c128c43817a865fb3da8ab3cb"),
)
MOVE = 0xd04                 # decrypted at the final address + MOVE, then moved down
FRAMES, FIRST, EVERY = 2400, 1800, 10   # decryption happens around frames 1980-2200


def matches(chip, delta):
    for _name, start, end, crc, sha in RANGES:
        data = chip[start + delta:end + delta]
        if zlib.crc32(data) != crc or hashlib.sha1(data).hexdigest() != sha:
            return False
    return True


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--image", required=True, help="IPF/ADF, or a zip holding one")
    ap.add_argument("--core", required=True, help="PUAE libretro core")
    ap.add_argument("--system", required=True, help="directory with kick34005.A500 and capsimg")
    ap.add_argument("--output", required=True)
    ap.add_argument("--cc", default=os.environ.get("CC", "cc"))
    args = ap.parse_args()

    with tempfile.TemporaryDirectory(prefix="rd1amiga.") as tmp:
        harness = os.path.join(tmp, "puae_chipdump")
        subprocess.check_call([args.cc, "-O1", "-I", LIBRETRO_INC, "-o", harness, HARNESS_SRC])

        image = os.path.abspath(args.image)
        if zipfile.is_zipfile(image):
            with zipfile.ZipFile(image) as z:
                members = [m for m in z.namelist() if m.lower().endswith((".ipf", ".adf"))]
                if len(members) != 1:
                    sys.exit("%s: expected one IPF/ADF, found %d" % (image, len(members)))
                image = z.extract(members[0], os.path.join(tmp, "image"))

        dumps = os.path.join(tmp, "dumps")
        save = os.path.join(tmp, "save")
        os.mkdir(dumps)
        os.mkdir(save)
        subprocess.check_call([harness, os.path.abspath(args.core), os.path.abspath(args.system), save,
                               image, str(FRAMES), str(FIRST), str(EVERY), dumps])

        for path in sorted(glob.glob(os.path.join(dumps, "chip_*.bin"))):
            with open(path, "rb") as f:
                chip = f.read()
            for delta in (MOVE, 0):
                if matches(chip, delta):
                    out = b"".join(chip[s + delta:e + delta] for _n, s, e, _c, _h in RANGES)
                    with open(args.output, "wb") as f:
                        f.write(out)
                    print("%s: frame %s, offset +$%x, %d bytes, sha1 %s"
                          % (args.output, os.path.basename(path)[5:10], delta, len(out),
                             hashlib.sha1(out).hexdigest()))
                    return 0
        sys.exit("no dump matched the recorded checksums: not the reference disk, or the boot timing changed")


if __name__ == "__main__":
    sys.exit(main())
