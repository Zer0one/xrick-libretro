#!/usr/bin/env python3
"""Build the Amiga sound package of xrick-libretro (data.amiga.zip, maintainer tool).

data.amiga.zip holds the sounds of the Amiga release of Rick Dangerous, rendered
from the game's own sound driver, under the same member names as data.zip
(sounds/*.wav). The core reads them instead of the Atari ST sounds when the
"Game Version" option is "Amiga"; everything else still comes from data.zip.
See docs/DATA_PACKAGE.md.

Input is amiga_sound.bin, written by tools/extract_amiga_sound.py (the driver
and samples, captured from the running game because the disk is encrypted).
Its SHA-1 is checked first. The tool then builds tools/amiga/rd1_render (the
driver on the 68000 emulator and Paula model of an xrick2-libretro checkout,
see --xrick2), renders every sound and writes:

  - the package (default: data.amiga.zip next to data.zip): members deflated
    at a fixed level, as in data.zip, in a fixed order with a fixed timestamp
    and attributes. The bytes are reproducible with the same zlib; --check
    compares contents, not zip bytes, so another zlib does not fail it;
  - libretro/core/data_amiga_manifest.h: each member's name, size and CRC-32,
    which the core checks before it offers the Amiga version.

WAVs are 16-bit PCM at 22050 Hz (the core's rate), at half PUAE's output level
(one Paula channel at full volume peaks near +-8192) so that nothing clips;
the core doubles them when it mixes. Effects are mono (the driver plays each
on one Paula channel, chosen by the game; the core pans it). Tunes are stereo
as Paula outputs them: channel 3 left, channels 1 and 2 right.

--check verifies an existing package against the manifest (member names,
sizes, CRC-32), without rendering; with --sound as well it renders again and
compares every member's bytes.

Python standard library and a C/C++ compiler only.

Usage:
  tools/make_data_amiga_zip.py --sound amiga_sound.bin [--xrick2 ../xrick2-libretro]
  tools/make_data_amiga_zip.py --check [--sound amiga_sound.bin]
"""

import argparse
import glob
import hashlib
import io
import os
import struct
import subprocess
import sys
import tempfile
import zipfile
import zlib

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TOOLS = os.path.join(ROOT, "tools", "amiga")
DEFAULT_OUT = os.path.join(ROOT, "data.amiga.zip")
C_MANIFEST = os.path.join(ROOT, "libretro", "core", "data_amiga_manifest.h")
DEFAULT_XRICK2 = os.path.join(os.path.dirname(ROOT), "xrick2-libretro")
ENGINE = os.path.join("xrick", "src", "audio_engine")   # inside xrick2-libretro

SOUND_SIZE = 114512
SOUND_SHA1 = "584eaed22f3cfc7ee0da2c9c454e70473b53922a"
ZIP_TIME = (1980, 1, 1, 0, 0, 0)
ZIP_LEVEL = 9

# member, Amiga sound id. Same names as data.zip; data.zip's ent8.wav has no
# Amiga counterpart (the entity that plays it on the ST plays the gun shot).
MEMBERS = (
    ("sounds/tune0.wav", 0), ("sounds/tune1.wav", 1), ("sounds/tune2.wav", 2),
    ("sounds/tune3.wav", 3), ("sounds/tune4.wav", 4), ("sounds/tune5.wav", 5),
    ("sounds/gameover.wav", 6), ("sounds/sbonus2.wav", 7),
    ("sounds/bullet.wav", 8), ("sounds/bombshht.wav", 9), ("sounds/explode.wav", 10),
    ("sounds/stick.wav", 11), ("sounds/walk.wav", 12), ("sounds/crawl.wav", 13),
    ("sounds/jump.wav", 14), ("sounds/pad.wav", 15), ("sounds/box.wav", 16),
    ("sounds/bonus.wav", 17), ("sounds/sbonus1.wav", 18), ("sounds/die.wav", 19),
    ("sounds/ent0.wav", 20), ("sounds/ent1.wav", 21), ("sounds/ent2.wav", 22),
    ("sounds/ent3.wav", 23), ("sounds/ent4.wav", 24), ("sounds/ent5.wav", 25),
    ("sounds/ent6.wav", 26), ("sounds/ent7.wav", 27),
)


class DataError(Exception):
    pass


def read_sound(path):
    with open(path, "rb") as f:
        data = f.read()
    if len(data) != SOUND_SIZE or hashlib.sha1(data).hexdigest() != SOUND_SHA1:
        raise DataError("%s: not the Rick Dangerous (Europe) Amiga sound data "
                        "(%d bytes, sha1 %s); regenerate it with tools/extract_amiga_sound.py"
                        % (path, len(data), hashlib.sha1(data).hexdigest()))
    return data


def build_renderer(xrick2, tmp, cc, cxx):
    engine = os.path.join(xrick2, ENGINE)
    musashi = os.path.join(engine, "external", "Musashi")
    if not os.path.isfile(os.path.join(engine, "AtariMachineC.h")):
        raise DataError("%s: no xrick2-libretro audio engine (pass --xrick2)" % engine)
    objs = []
    for src in sorted(glob.glob(os.path.join(engine, "*.cpp")) + glob.glob(os.path.join(musashi, "*.cpp"))):
        obj = os.path.join(tmp, os.path.basename(src) + ".o")
        subprocess.check_call([cxx, "-O2", "-DNDEBUG", "-D__LIBRETRO__", "-std=c++17", "-w",
                               "-I", engine, "-I", musashi, "-c", src, "-o", obj])
        objs.append(obj)
    for src, flags in (("paula.c", ["-DPAULA_OUTPUT_GAIN=1"]), ("rd1_render.c", ["-D__LIBRETRO__", "-I", engine])):
        obj = os.path.join(tmp, src + ".o")
        subprocess.check_call([cc, "-O2", "-Wall", "-Wextra"] + flags
                              + ["-I", TOOLS, "-c", os.path.join(TOOLS, src), "-o", obj])
        objs.append(obj)
    exe = os.path.join(tmp, "rd1_render")
    subprocess.check_call([cxx, "-o", exe] + objs)
    return exe


def render(sound_path, xrick2, cc, cxx):
    with tempfile.TemporaryDirectory(prefix="rd1render.") as tmp:
        exe = build_renderer(xrick2, tmp, cc, cxx)
        out = os.path.join(tmp, "wav")
        os.mkdir(out)
        subprocess.check_call([exe, os.path.abspath(sound_path), out], stdout=subprocess.DEVNULL)
        items = []
        for name, sid in MEMBERS:
            with open(os.path.join(out, "id_%02d.wav" % sid), "rb") as f:
                items.append((name, f.read()))
    return items


def check_wav(name, data):
    if len(data) < 44 or data[:4] != b"RIFF" or data[8:16] != b"WAVEfmt ":
        raise DataError("%s: not a WAV" % name)
    fmt, ch, rate, _bps, _align, bits = struct.unpack("<HHIIHH", data[20:36])
    if fmt != 1 or ch not in (1, 2) or rate != 22050 or bits != 16:
        raise DataError("%s: expected 16-bit PCM at 22050 Hz" % name)


def build_zip(items):
    buf = io.BytesIO()
    with zipfile.ZipFile(buf, "w", zipfile.ZIP_DEFLATED, compresslevel=ZIP_LEVEL) as z:
        for name, data in items:
            info = zipfile.ZipInfo(name, date_time=ZIP_TIME)
            info.compress_type = zipfile.ZIP_DEFLATED
            info.create_system = 3            # Unix, on every host
            info.external_attr = 0o100644 << 16
            z.writestr(info, data, compresslevel=ZIP_LEVEL)
    return buf.getvalue()


def c_manifest(items):
    lines = [
        "/*",
        " * GENERATED by tools/make_data_amiga_zip.py -- do not hand-edit.",
        " *",
        " * Members of system/xrick/data.amiga.zip: the sounds of the Amiga release of",
        " * Rick Dangerous, rendered from its sound driver (see docs/DATA_PACKAGE.md).",
        " * 16-bit PCM, 22050 Hz, at half PUAE's level; tunes stereo, effects mono.",
        " * X(name, size, crc32), in package order.",
        " */",
        "",
        "#ifndef XRICK_DATA_AMIGA_MANIFEST_H",
        "#define XRICK_DATA_AMIGA_MANIFEST_H",
        "",
        "#define XRICK_DATA_AMIGA_MEMBERS(X) \\",
    ]
    for name, data in items:
        lines.append("   X(\"%s\", %du, 0x%08xu) \\" % (name, len(data), zlib.crc32(data)))
    lines += ["", "#endif /* XRICK_DATA_AMIGA_MANIFEST_H */", ""]
    return "\n".join(lines).encode("ascii")


def parse_manifest():
    with open(C_MANIFEST, encoding="ascii") as f:
        text = f.read()
    entries = []
    for line in text.splitlines():
        line = line.strip()
        if line.startswith("X(\""):
            name, size, crc = line[2:line.index(")")].split(",")
            entries.append((name.strip().strip('"'), int(size.strip().rstrip("u")),
                            int(crc.strip().rstrip("u"), 16)))
    return entries


def check(path):
    entries = parse_manifest()
    with zipfile.ZipFile(path) as z:
        names = z.namelist()
        if names != [e[0] for e in entries]:
            raise DataError("%s: members differ from %s" % (path, C_MANIFEST))
        items = []
        for name, size, crc in entries:
            data = z.read(name)
            if len(data) != size or zlib.crc32(data) != crc:
                raise DataError("%s: %s does not match the manifest" % (path, name))
            check_wav(name, data)
            items.append((name, data))
    return items


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--sound", help="amiga_sound.bin from tools/extract_amiga_sound.py")
    ap.add_argument("--xrick2", default=DEFAULT_XRICK2,
                    help="xrick2-libretro checkout, for its 68000 emulator (default: %(default)s)")
    ap.add_argument("-o", "--output", default=DEFAULT_OUT, help="zip to write or check (default: %(default)s)")
    ap.add_argument("--check", action="store_true", help="verify the zip instead of writing it")
    ap.add_argument("--cc", default=os.environ.get("CC", "cc"))
    ap.add_argument("--cxx", default=os.environ.get("CXX", "c++"))
    args = ap.parse_args()

    try:
        if args.check:
            items = check(args.output)
            print("%s matches %s (%d members)" % (args.output, os.path.relpath(C_MANIFEST, ROOT), len(items)))
            if args.sound:
                read_sound(args.sound)
                if render(args.sound, args.xrick2, args.cc, args.cxx) != items:
                    raise DataError("a fresh render differs from %s" % args.output)
                print("a fresh render from %s is identical" % args.sound)
            return
        if not args.sound:
            ap.error("--sound is required to build the package")
        read_sound(args.sound)
        items = render(args.sound, args.xrick2, args.cc, args.cxx)
        for name, data in items:
            check_wav(name, data)
    except (DataError, OSError, KeyError, ValueError, zipfile.BadZipFile, subprocess.CalledProcessError) as e:
        sys.exit("error: %s" % e)

    data = build_zip(items)
    with open(args.output, "wb") as f:
        f.write(data)
    print("wrote %s: %d members, %d bytes, sha1 %s" % (
        args.output, len(items), len(data), hashlib.sha1(data).hexdigest()))
    with open(C_MANIFEST, "wb") as f:
        f.write(c_manifest(items))
    print("wrote %s" % C_MANIFEST)


if __name__ == "__main__":
    main()
