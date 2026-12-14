#!/usr/bin/env python3
"""Build the MS-DOS package of xrick-libretro (data.pc.zip, maintainer tool).

The MS-DOS version (ROADMAP, "MS-DOS version"; plan approved by Andrea on
2026-12-14) runs the MS-DOS release's own program, translated into C by
tools/make_pc_engine.py, instead of the Atari ST engine. The release has one
program per graphics card, each holding all its data (graphics, levels,
sound): RICK.CGA, RICK.EGA and RICK.TND (Tandy). On the disk each is
encrypted, and the loader RICK.COM (CGA.COM, EGA.COM, TAN.COM on the 1995
re-release) decrypts it into memory and runs it:

- decrypt(): each byte XORed with the high byte of a 16-bit key, the key
  starting at the sum of the file name's characters ("RICK.CGA") and
  becoming 5 * key + 1 after each byte;
- the result is an MS-DOS EXE packed with Microsoft EXEPACK ("RB"), which
  unpacks itself at run time; exepack_unpack() does the same, giving the
  program's load image and its relocations.

Two builds are known, r890807 (TOSEC "Rick Dangerous (1989)(Core Design)"
.img, [a] and .td0; the 1995 Futura/Kixx re-release; eXoDOS) and r890804
(TDC "r890804 [b1]", TOSEC "[b]", 360K; Microplay, August 1989). Once
unpacked they differ only in a 16-byte copyright string in a data segment. Each unpacked program is
checked against the size and SHA-1 values below.

data.pc.zip holds the three programs, r890807, unpacked, as plain EXE files
(rick-cga.exe, rick-ega.exe, rick-tnd.exe) with every byte the core runs as
translated C zeroed (make_pc_engine.program_data); only their data remain.
An MS-DOS disk loaded as content replaces the package (the core then decrypts
and unpacks the programs itself).

Accepted inputs: a raw 360K or 720K image (.img, .ima), a Teledisk image
(.td0, without "advanced" compression), a zip holding one, or a directory
or zip of the game's files (RICK.CGA, RICK.EGA, RICK.TND).

It also writes libretro/core/data_pc_manifest.h, the members' names, sizes
and CRC-32 values for the core's loader. The output is reproducible (fixed
timestamps and attributes). Python standard library only.

Usage:
  tools/make_data_pc_zip.py --disk "Rick Dangerous (1989)(Core Design).img"
  tools/make_data_pc_zip.py --check
  tools/make_data_pc_zip.py --disk IMAGE --info    # identify the programs only
"""

import argparse
import hashlib
import io
import os
import struct
import sys
import zipfile
import zlib

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DEFAULT_OUT = os.path.join(ROOT, "data.pc.zip")
C_MANIFEST = os.path.join(ROOT, "libretro", "core", "data_pc_manifest.h")
ZIP_TIME = (1980, 1, 1, 0, 0, 0)
ZIP_LEVEL = 9
SECTOR = 512

CARDS = ("CGA", "EGA", "TND")

# The unpacked programs (load image): card -> build -> (size, SHA-1)
PROGRAMS = {
    "CGA": {"r890807": (122160, "0c368e802ec0ce7eb3b08e11f874baa7c7f08b57"),
            "r890804": (122160, "307f061033c9bda60f9791449a4667c5cca055b6")},
    "EGA": {"r890807": (159120, "fa616679be8032c459be3b47bef6e046f443c096"),
            "r890804": (159120, "e2b31a300143648e986672b44563f7bd30342f60")},
    "TND": {"r890807": (184400, "0a82ab9da8e0d0ab835d626f37e57732f483be9a"),
            "r890804": (184400, "3a194c766cec640b1e63a4189a02ec3561809729")},
}
# The same, CRC-32: card -> build -> CRC-32 (for the core, which reads the
# programs from an MS-DOS disk too)
PROGRAM_CRC = {
    "CGA": {"r890807": 0xe13789ad, "r890804": 0xedd17c7e},
    "EGA": {"r890807": 0xfbe90261, "r890804": 0xd4279e1b},
    "TND": {"r890807": 0x8052ec57, "r890804": 0x3d4004c5},
}

# data.pc.zip's members: card -> (name, size, CRC-32, SHA-1)
MEMBERS = {
    "CGA": ("rick-cga.exe", 122448, 0x95f7bfec, "56458808506394ceacab68bdcd40f8441d350d4e"),
    "EGA": ("rick-ega.exe", 159424, 0x895abbfc, "83089bb3bf2a43f246f559545758e6874d04c092"),
    "TND": ("rick-tnd.exe", 184736, 0xc7c6b1d5, "8316843a094273adc74cdf88a111f102e4bcbd47"),
}


class DataError(Exception):
    pass


# ---- disks -----------------------------------------------------------------

def td0_sectors(b, where):
    """{(cylinder, head, sector): 512 bytes} of a Teledisk image"""
    if b[:2] == b"td":
        raise DataError("%s: Teledisk \"advanced\" compression is not supported" % where)
    if b[:2] != b"TD" or len(b) < 12:
        raise DataError("%s: not a Teledisk image" % where)
    out = {}
    p = 12
    if b[7] & 0x80:                                   # comment block
        p = 22 + struct.unpack_from("<H", b, 14)[0]
    while True:
        if p + 4 > len(b):
            raise DataError("%s: truncated Teledisk image" % where)
        count, cyl, head = b[p], b[p + 1], b[p + 2] & 1
        p += 4
        if count == 0xff:
            break
        for _ in range(count):
            if p + 6 > len(b):
                raise DataError("%s: truncated Teledisk image" % where)
            r, size, flags = b[p + 2], b[p + 3], b[p + 4]
            p += 6
            if flags & 0x30:                          # no data field
                continue
            length, enc = struct.unpack_from("<H", b, p)[0], b[p + 2]
            blk, p = b[p + 3:p + 2 + length], p + 2 + length
            n = 128 << (size & 7)
            if enc == 0:
                data = blk
            elif enc == 1:
                data = blk[2:4] * struct.unpack_from("<H", blk, 0)[0]
            elif enc == 2:
                data, q = bytearray(), 0
                while len(data) < n and q + 2 <= len(blk):
                    if blk[q] == 0:
                        data += blk[q + 2:q + 2 + blk[q + 1]]
                        q += 2 + blk[q + 1]
                    else:
                        run = 1 << blk[q]
                        data += blk[q + 2:q + 2 + run] * blk[q + 1]
                        q += 2 + run
            else:
                raise DataError("%s: unknown Teledisk sector encoding %d" % (where, enc))
            if n == SECTOR and len(data) >= SECTOR:
                out[(cyl, head, r)] = bytes(data[:SECTOR])
    return out


def td0_image(b, where):
    """a Teledisk image as a raw image, laid out by its boot sector's
    geometry; sectors it lacks stay zero"""
    sec = td0_sectors(b, where)
    boot = sec.get((0, 0, 1))
    if boot is None:
        raise DataError("%s: no boot sector" % where)
    total, spt, heads = struct.unpack_from("<H", boot, 19)[0], *struct.unpack_from("<HH", boot, 24)
    if not (1 <= spt <= 36 and 1 <= heads <= 2 and 0 < total <= 5760):
        raise DataError("%s: not an MS-DOS disk" % where)
    img = bytearray(total * SECTOR)
    for (c, h, r), d in sec.items():
        lba = (c * heads + h) * spt + r - 1
        if 1 <= r <= spt and lba < total:
            img[lba * SECTOR:(lba + 1) * SECTOR] = d
    return bytes(img)


def fat12_root(img, where):
    """{DOS name in upper case: bytes} of the files in a FAT12 image's root"""
    bps, spc, reserved, nfats, nroot, _, _, spf = struct.unpack_from("<HBHBHHBH", img, 11)
    if bps != SECTOR or spc not in (1, 2) or nfats not in (1, 2) or not 16 <= nroot <= 224 or not 1 <= spf <= 9:
        raise DataError("%s: not a 360K or 720K FAT12 disk" % where)
    fat = img[reserved * SECTOR:(reserved + spf) * SECTOR]
    root = (reserved + nfats * spf) * SECTOR
    data0 = root + nroot * 32
    cluster = spc * SECTOR

    def next_cluster(c):
        o = c * 3 // 2
        v = fat[o] | fat[o + 1] << 8
        return v >> 4 if c & 1 else v & 0xfff

    files = {}
    for i in range(nroot):
        e = img[root + 32 * i:root + 32 * i + 32]
        if e[0] == 0:
            break
        if e[0] == 0xe5 or e[11] & 0x18:              # deleted, label or directory
            continue
        name = e[0:8].decode("latin-1").rstrip()
        ext = e[8:11].decode("latin-1").rstrip()
        first, size = struct.unpack_from("<HI", e, 26)
        out, c, seen = bytearray(), first, set()
        while 2 <= c < 0xff0 and len(out) < size and c not in seen:
            seen.add(c)
            o = data0 + (c - 2) * cluster
            out += img[o:o + cluster]
            c = next_cluster(c)
        if len(out) >= size:
            files[(name + "." + ext if ext else name).upper()] = bytes(out[:size])
    return files


def image_files(b, where):
    if b[:2] in (b"TD", b"td"):
        return fat12_root(td0_image(b, where), where)
    if len(b) in (368640, 737280):
        return fat12_root(b, where)
    raise DataError("%s: not a 360K/720K disk image or Teledisk image" % where)


def game_files(path):
    """{DOS name in upper case: bytes}: the root of a disk image (also in a
    zip), or the files of a directory or zip (any folder inside)"""
    if os.path.isdir(path):
        out = {}
        for d, _, names in os.walk(path):
            for n in names:
                if n.upper() in ("RICK.%s" % c for c in CARDS):
                    with open(os.path.join(d, n), "rb") as f:
                        out[n.upper()] = f.read()
        return out
    with open(path, "rb") as f:
        b = f.read()
    if b[:2] != b"PK":
        return image_files(b, path)
    out = {}
    with zipfile.ZipFile(io.BytesIO(b)) as z:
        for n in z.namelist():
            if n.endswith("/"):
                continue
            base = n.rsplit("/", 1)[-1].upper()
            data = z.read(n)
            if base in ("RICK.%s" % c for c in CARDS):
                out[base] = data
            elif data[:2] in (b"TD", b"td") or len(data) in (368640, 737280):
                out.update(image_files(data, "%s:%s" % (path, n)))
    return out


# ---- programs --------------------------------------------------------------

def decrypt(data, name):
    """RICK.COM's decryption of a program file (name: "RICK.CGA", ...)"""
    out = bytearray(data)
    key = sum(name.upper().encode("ascii")) & 0xffff
    for i in range(len(out)):
        out[i] ^= key >> 8
        key = (key * 5 + 1) & 0xffff
    return bytes(out)


def exepack_unpack(exe, where):
    """(load image, relocations as image offsets, cs, ip, ss, sp) of an
    EXEPACK-packed EXE, as its own unpacker leaves them (before relocation)"""
    if exe[:2] != b"MZ":
        raise DataError("%s: not an EXE once decrypted" % where)
    hdr = struct.unpack_from("<H", exe, 8)[0] * 16
    cs = struct.unpack_from("<H", exe, 22)[0]
    img = exe[hdr:]
    eh = img[cs * 16:]
    ip0, cs0, _, _, sp0, ss0, dlen, _, sig = struct.unpack_from("<9H", eh)
    if sig != 0x4252:                                  # "RB"
        raise DataError("%s: not packed with EXEPACK" % where)
    src = bytearray(img[:cs * 16])
    dest = bytearray(dlen * 16)
    s = len(src) - 1
    while s >= 0 and src[s] == 0xff:                   # padding
        s -= 1
    d = len(dest) - 1
    while True:
        if s < 2:
            raise DataError("%s: corrupt EXEPACK stream" % where)
        cmd, n = src[s], src[s - 1] << 8 | src[s - 2]
        s -= 3
        if cmd & 0xfe == 0xb0:                         # fill
            v = src[s]
            s -= 1
            for _ in range(n):
                dest[d] = v
                d -= 1
        elif cmd & 0xfe == 0xb2:                       # copy
            for _ in range(n):
                dest[d] = src[s]
                d -= 1
                s -= 1
        else:
            raise DataError("%s: corrupt EXEPACK stream" % where)
        if cmd & 1:
            break
    dest[:s + 1] = src[:s + 1]                         # the bytes not packed
    p = eh.find(b"Packed file is corrupt")
    if p < 0:
        raise DataError("%s: EXEPACK relocation table not found" % where)
    p += len("Packed file is corrupt")
    relocs = []
    for seg in range(16):
        count = struct.unpack_from("<H", eh, p)[0]
        p += 2
        for _ in range(count):
            relocs.append(seg * 0x10000 + struct.unpack_from("<H", eh, p)[0])
            p += 2
    return bytes(dest), relocs, cs0, ip0, ss0, sp0


class Program:
    """one card's program, unpacked"""

    def __init__(self, card, image, relocs, cs, ip, ss, sp, build):
        self.card, self.image, self.relocs = card, image, relocs
        self.cs, self.ip, self.ss, self.sp, self.build = cs, ip, ss, sp, build

    def exe(self, image=None):
        """the program as a plain EXE file (header, relocations, image)"""
        image = self.image if image is None else image
        n = len(self.relocs)
        hdr = (28 + 4 * n + 15) // 16 * 16
        total = hdr + len(image)
        h = struct.pack("<2s13H", b"MZ", total % 512, (total + 511) // 512, n, hdr // 16,
                        0, 0xffff, self.ss, self.sp, 0, self.ip, self.cs, 28, 0)
        rel = b"".join(struct.pack("<HH", r & 0xf, r >> 4) for r in self.relocs)
        return (h + rel).ljust(hdr, b"\0") + image


def program_of_exe(card, b, where):
    """a Program from a plain EXE written by Program.exe (a package member)"""
    n, hdr = struct.unpack_from("<HH", b, 6)
    ss, sp, _, ip, cs, rel = struct.unpack_from("<HHHHHH", b, 14)
    relocs = []
    for k in range(n):
        o, s = struct.unpack_from("<HH", b, rel + 4 * k)
        relocs.append(s * 16 + o)
    return Program(card, b[hdr * 16:], relocs, cs, ip, ss, sp, None)


def identify(card, image, where):
    sha = hashlib.sha1(image).hexdigest()
    for build, (size, want) in PROGRAMS[card].items():
        if len(image) == size and sha == want:
            if zlib.crc32(image) != PROGRAM_CRC[card][build]:
                raise DataError("%s: RICK.%s: PROGRAM_CRC disagrees with PROGRAMS" % (where, card))
            return build
    raise DataError("%s: RICK.%s is not a known build (unpacked %d bytes, SHA-1 %s)" % (where, card, len(image), sha))


def programs_of(path):
    """{card: Program} from a disk, a zip or a directory; every card is needed"""
    files = game_files(path)
    out = {}
    for card in CARDS:
        name = "RICK." + card
        if name not in files:
            raise DataError("%s: no %s" % (path, name))
        image, relocs, cs, ip, ss, sp = exepack_unpack(decrypt(files[name], name), "%s: %s" % (path, name))
        out[card] = Program(card, image, relocs, cs, ip, ss, sp, identify(card, image, path))
    return out


# ---- package ---------------------------------------------------------------

def build_zip(members):
    buf = io.BytesIO()
    with zipfile.ZipFile(buf, "w", zipfile.ZIP_DEFLATED, compresslevel=ZIP_LEVEL) as z:
        for name, data in members:
            info = zipfile.ZipInfo(name, date_time=ZIP_TIME)
            info.compress_type = zipfile.ZIP_DEFLATED
            info.create_system = 3            # Unix, on every host
            info.external_attr = 0o100644 << 16
            z.writestr(info, data, compresslevel=ZIP_LEVEL)
    return buf.getvalue()


def c_manifest(members):
    lines = ["/*",
             " * GENERATED by tools/make_data_pc_zip.py -- do not hand-edit.",
             " *",
             " * The members of system/xrick/data.pc.zip: the MS-DOS release's three",
             " * programs (r890807), unpacked, with the code the core translates",
             " * zeroed (see docs/DATA_PACKAGE.md); and, for the programs read from an",
             " * MS-DOS disk, the unpacked programs' sizes and CRC-32 values, r890807",
             " * then r890804.",
             " */",
             "",
             "#ifndef XRICK_DATA_PC_MANIFEST_H",
             "#define XRICK_DATA_PC_MANIFEST_H",
             ""]
    for card in CARDS:
        name, size, crc, _ = members[card]
        lines += ["#define XRICK_DATA_PC_%s_NAME \"%s\"" % (card, name),
                  "#define XRICK_DATA_PC_%s_SIZE %du" % (card, size),
                  "#define XRICK_DATA_PC_%s_CRC 0x%08xu" % (card, crc),
                  "#define XRICK_PC_%s_IMAGE_SIZE %du" % (card, PROGRAMS[card]["r890807"][0]),
                  "#define XRICK_PC_%s_IMAGE_CRC_R890807 0x%08xu" % (card, PROGRAM_CRC[card]["r890807"]),
                  "#define XRICK_PC_%s_IMAGE_CRC_R890804 0x%08xu" % (card, PROGRAM_CRC[card]["r890804"]),
                  ""]
    lines += ["#endif /* XRICK_DATA_PC_MANIFEST_H */", ""]
    return "\n".join(lines).encode("ascii")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--disk", help="MS-DOS disk image, zip or directory of the game")
    ap.add_argument("-o", "--output", default=DEFAULT_OUT, help="zip to write or check (default: %(default)s)")
    ap.add_argument("--check", action="store_true", help="verify the zip and the header instead of writing them")
    ap.add_argument("--info", action="store_true", help="only identify the disk's programs")
    args = ap.parse_args()
    try:
        if args.check:
            check(args.output)
            return
        if not args.disk:
            ap.error("--disk is required")
        progs = programs_of(args.disk)
        if args.info:
            for card in CARDS:
                p = progs[card]
                print("RICK.%s: %s, %d bytes unpacked, %d relocations, entry %04x:%04x"
                      % (card, p.build, len(p.image), len(p.relocs), p.cs, p.ip))
            return
        if any(p.build != "r890807" for p in progs.values()):
            raise DataError("%s: the package is built from r890807 (the 1995 disk or the 720K originals)" % args.disk)
    except (DataError, OSError, zipfile.BadZipFile) as e:
        sys.exit("error: %s" % e)
    sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
    import make_pc_engine  # noqa: E402  (the translated bytes to zero)
    members, rows = [], {}
    for card in CARDS:
        data = make_pc_engine.program_data(progs[card])
        name = MEMBERS[card][0]
        members.append((name, data))
        rows[card] = (name, len(data), zlib.crc32(data), hashlib.sha1(data).hexdigest())
    out = build_zip(members)
    with open(args.output, "wb") as f:
        f.write(out)
    print("wrote %s: %d members, %d bytes" % (args.output, len(members), len(out)))
    for card in CARDS:
        print("  %s %d %08x %s" % rows[card])
    with open(C_MANIFEST, "wb") as f:
        f.write(c_manifest(rows))
    print("wrote %s" % os.path.relpath(C_MANIFEST, ROOT))
    if any(rows[c] != MEMBERS[c] for c in CARDS):
        sys.exit("error: the members differ from the recorded ones (MEMBERS): update them if the tool changed on purpose")


def check(path):
    try:
        with zipfile.ZipFile(path) as z:
            names = z.namelist()
            want = [MEMBERS[c][0] for c in CARDS]
            if names != want:
                raise DataError("%s: expected members %s" % (path, ", ".join(want)))
            for card in CARDS:
                name, size, crc, sha = MEMBERS[card]
                d = z.read(name)
                if len(d) != size or zlib.crc32(d) != crc or hashlib.sha1(d).hexdigest() != sha:
                    raise DataError("%s: %s does not match the recorded checksums" % (path, name))
        with open(C_MANIFEST, "rb") as f:
            if f.read() != c_manifest(MEMBERS):
                raise DataError("%s does not match; regenerate it" % C_MANIFEST)
    except (DataError, OSError, zipfile.BadZipFile) as e:
        sys.exit("error: %s" % e)
    print("%s and %s match the recorded checksums" % (path, os.path.relpath(C_MANIFEST, ROOT)))


if __name__ == "__main__":
    main()
