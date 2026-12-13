#!/usr/bin/env python3
"""Generate libretro/core/amiga_variants.h (maintainer tool).

The Amiga releases and cracks of Rick Dangerous other than the original hold
the game unencrypted: in plain sectors (the MicroStyle re-releases, SPS 2294
and 2372; the Band and Flashtro cracks), or in an AmigaDOS file packed with
Rob Northen's RNC method 1 (the Kixx re-release, SPS 3042) or with the
Quartex cruncher (the QTX cracks). The driver and samples then lie elsewhere
than in the original's program and, in some, with a few bytes changed. For
each dump this tool records, in the ADF or in the unpacked file:

- the runs: where each run of amiga_sound.bin lies (sound offset, offset in
  the source, length), found by matching the original's bytes;
- the fixes: the original bytes of the places the dump changes within those
  runs (sound offset, length, bytes). This is the only game data in the
  table, the same exception as xrick2-libretro's rd2_amiga_fixes.h, approved
  by Andrea on 2026-12-09.

The core (libretro/core/amiga_disk.c, amiga_unpack.c) reads the ADF or
unpacks the file the same way, copies the runs, writes the fixes back and
accepts the result only with amiga_sound.bin's size and CRC-32. Runs of zeros
(the program's uninitialised data) are left to the core, which writes them.
Dumps with the same layout share one entry.

Input: the original amiga_sound.bin (tools/extract_amiga_sound.py, or
data.amiga.zip's member) and, for each dump, its ADF (an IPF decoded with
capsimg, as the core does) with a name for the comment.

Usage:
  tools/make_amiga_variants.py --sound amiga_sound.bin \\
      --variant "MicroStyle re-release, SPS 2294=sps2294.adf" ... \\
      --output libretro/core/amiga_variants.h
"""
import argparse
import struct
import sys
import zlib

SOUND_SIZE = 114512
NONZERO = 4660 + 102176      # beyond: zeros in the original
PROBE = 48                   # bytes matched to find a run
ZEROS = 32                   # a run of zeros this long is left to the core



# ---- AmigaDOS (OFS) files, RNC method 1 and the Quartex cruncher ----------
# The same readers as libretro/core/amiga_unpack.c, which documents them.

def ofs_files(adf):
    """The files of an AmigaDOS (OFS) disk, as (path, bytes)."""
    blk = lambda n: adf[n * 512:(n + 1) * 512]
    lng = lambda b, i: struct.unpack('>I', b[i * 4:i * 4 + 4])[0]
    nam = lambda b: b[433:433 + min(b[432], 30)].decode('latin1')
    out = []

    def data(h):
        e = blk(h)
        size, n, d, k = lng(e, 81), lng(e, 4), b'', 0
        while n and n < 1760 and k < 1760:
            x = blk(n)
            d += x[24:24 + min(lng(x, 3), 488)]
            n, k = lng(x, 4), k + 1
        return d[:size]

    def walk(n, path, depth):
        b = blk(n)
        for i in range(6, 78):
            h, k = lng(b, i), 0
            while h and h < 1760 and k < 100:
                e = blk(h)
                t = struct.unpack('>i', e[508:512])[0]
                if t == 2 and depth < 4:
                    walk(h, path + nam(e) + '/', depth + 1)
                elif t == -3:
                    out.append((path + nam(e), data(h)))
                h, k = lng(e, 124), k + 1

    if adf[:3] == b'DOS':
        walk(880, '', 0)
    return out


def crc16(d):
    c = 0
    for x in d:
        c ^= x
        for _ in range(8):
            c = (c >> 1) ^ 0xA001 if c & 1 else c >> 1
    return c


def rnc1_unpack(src):
    if src[:4] != b'RNC\x01' or len(src) < 18:
        return None
    usize, psize, ucrc, pcrc = struct.unpack('>IIHH', src[4:16])
    if 18 + psize > len(src) or crc16(src[18:18 + psize]) != pcrc:
        return None
    inp = bytes(src[18:18 + psize]) + bytes(8)
    lw = lambda p: inp[p] | inp[p + 1] << 8
    st = [lw(0), 16, 0]                       # bit buffer, bits, word position

    def adv(n):
        st[0] >>= n
        st[1] -= n
        if st[1] < 16:
            st[2] += 2
            st[0] |= lw(st[2]) << st[1]
            st[1] += 16

    def rd(n):
        v = st[0] & ((1 << n) - 1)
        adv(n)
        return v

    def table():
        lens = [rd(4) for _ in range(rd(5))]
        t, code = [], 0
        for n in range(1, max(lens + [1]) + 1):
            for j, l in enumerate(lens):
                if l == n:
                    t.append((int(format(code, '0%db' % n)[::-1], 2), n, j))
                    code += 1
            code <<= 1
        return t

    def huf(t):
        for code, n, v in t:
            if st[0] & ((1 << n) - 1) == code:
                adv(n)
                return (1 << (v - 1)) | rd(v - 1) if v >= 2 else v
        raise ValueError

    out = bytearray()
    try:
        adv(2)
        while len(out) < usize:
            raw, dist, ln = table(), table(), table()
            cnt = rd(16)
            while True:
                n = huf(raw)
                if n:
                    out += inp[st[2]:st[2] + n]
                    st[2] += n
                    st[1] -= 16
                    st[0] &= (1 << st[1]) - 1
                    st[0] |= lw(st[2]) << st[1]
                    st[1] += 16
                cnt -= 1
                if cnt <= 0:
                    break
                d, n = huf(dist) + 1, huf(ln) + 2
                for _ in range(n):
                    out.append(out[-d])
    except (ValueError, IndexError):
        return None
    out = bytes(out[:usize])
    return out if crc16(out) == ucrc else None


# Each cruncher below is found by its code, the first bytes searched in the
# file and the whole checked by CRC-32 (the same values as amiga_unpack.c).
QTX_SIG = (0x136, 0x290, 0x4e141de0)   # decruncher, $136-$290 once at $100
QTX_HEAD = bytes.fromhex('206d00142a18226d0018d3c5d1d091fc')


def find_sig(f, sig, length, crc):
    j = f.find(sig)
    while j >= 0:
        if zlib.crc32(f[j:j + length]) == crc:
            yield j
        j = f.find(sig, j + 1)


def qtx_unpack(f):
    """The Quartex cruncher (the QTX cracks): the code hunk copies itself
    from +$8c to $100 and unpacks the program backwards to $152e0."""
    for j in find_sig(f, QTX_HEAD, QTX_SIG[1] - QTX_SIG[0], QTX_SIG[2]):
        if j - (QTX_SIG[0] - 0x100) != 0x24 + 0x8c or f[:4] != b'\x00\x00\x03\xf3':
            continue    # the one-hunk executable: the code hunk at +$24
        u = qtx_at(f, j - (QTX_SIG[0] - 0x100))
        if u:
            return u
    return None


def qtx_at(f, base):
    """base: the file offset of address $100."""
    at = lambda a: a - 0x100 + base
    if base < 0 or len(f) < at(0x290):
        return None
    lng = lambda a: struct.unpack('>I', f[at(a):at(a) + 4])[0]
    sb = lambda a: struct.unpack('b', f[at(a):at(a) + 1])[0]
    sw = lambda a: struct.unpack('>h', f[at(a):at(a) + 2])[0]
    src = lng(0x104) * 4 + 4
    try:
        size = lng(src)
        a0 = src + 4 + lng(src + 4) - 4 - 2
        if sw(a0) < 0:
            a0 -= 1
        out = bytearray(size)
        a1 = size
        a0 -= 1
        st = [f[at(a0)], a0]

        def bit():
            d0 = st[0]
            c, d0 = d0 >> 7 & 1, d0 << 1 & 0xff
            if d0 == 0:
                st[1] -= 1
                x = f[at(st[1])]
                c, d0 = x >> 7 & 1, (x << 1 | 1) & 0xff
            st[0] = d0
            return c

        def bits(n):
            v = 0
            for _ in range(n):
                v = (v << 1 | bit()) & 0xffff
            return v

        while True:
            if bit():
                d1 = 0
                if bit():
                    d3 = 3
                    while True:
                        d2 = sb(0x1a2 + d3)
                        d1 = bits(d2)
                        if d3 == 0 or d1 != (1 << d2) - 1:
                            break
                        d3 -= 1
                    d1 = (d1 + sb(0x1a6 + d3)) & 0xffff
                for _ in range(d1 + 1):
                    st[1] -= 1
                    a1 -= 1
                    out[a1] = f[at(st[1])]
            if st[1] <= src + 8:
                break
            d2 = 3
            while d2 >= 0 and bit():
                d2 -= 1
            d2 += 1
            d3 = sb(0x202 + d2)
            d1 = (bits(d3) if d3 else 0) + sb(0x207 + d2) & 0xffff
            if d1 == 2:
                d3, d4 = (8, 0x40) if bit() else (5, 0)
                d2 = bits(d3 + 1) + d4 & 0xffff
            else:
                d3 = 1
                while d3 >= 0 and bit():
                    d3 -= 1
                d3 += 1
                d2 = bits(sb(0x248 + d3) + 1) + sw(0x24c + 2 * d3) & 0xffff
            a2 = a1 + (d2 - 0x10000 if d2 & 0x8000 else d2) + d1
            for _ in range(d1):
                a2 -= 1
                a1 -= 1
                out[a1] = out[a2]
    except (IndexError, struct.error):
        return None
    return bytes(out) if a1 == 0 else None


UNPACKERS = (rnc1_unpack, qtx_unpack)


def sources(adf):
    """The ADF itself (source 0), then each packed file unpacked (source 1)."""
    yield 0, adf
    for _, data in ofs_files(adf):
        for unpack in UNPACKERS:
            u = unpack(data)
            if u:
                yield 1, u
                break


def match_len(ref, pos, adf, j):
    n = 0
    while pos + n < NONZERO and j + n < len(adf) and adf[j + n] == ref[pos + n]:
        n += 1
    return n


def candidates(ref, pos, adf, segs):
    """Where the run at pos may lie: right after the previous run, after an
    AmigaDOS data block header (24 bytes; file-based cracks store the program
    in 488-byte blocks), or wherever its first bytes occur on the disk.
    Runs of zeros are not looked for: the core writes zeros."""
    c = []
    if segs:
        gap = pos - (segs[-1][0] + segs[-1][2])     # zeros skipped since
        end = segs[-1][1] + segs[-1][2] + gap
        c += [end + 24 * k for k in range(gap // 488 + 2)]
    blk = ref[pos:pos + PROBE]
    if blk != bytes(len(blk)):
        j = adf.find(blk)
        while j >= 0 and len(c) < 64:
            c.append(j)
            j = adf.find(blk, j + 1)
    return c


def map_variant(ref, adf):
    segs, pos = [], 0
    while pos < NONZERO:
        z = pos
        while z < NONZERO and ref[z] == 0:
            z += 1
        if z - pos >= ZEROS:
            pos = z
            continue
        best, bn = -1, 0
        for j in candidates(ref, pos, adf, segs):
            n = match_len(ref, pos, adf, j)
            if n > bn:
                best, bn = j, n
        if bn < 8:
            if not segs:
                return None             # the driver's start is not there
            # a changed byte inside a run: the run goes on through it
            so, ao, n = segs[-1]
            segs[-1] = (so, ao, n + 1)
            pos += 1
            continue
        if segs and segs[-1][0] + segs[-1][2] == pos and segs[-1][1] + segs[-1][2] == best:
            so, ao, n0 = segs[-1]
            segs[-1] = (so, ao, n0 + bn)
        else:
            segs.append((pos, best, bn))
        pos += bn
    out = bytearray(SOUND_SIZE)
    for so, ao, n in segs:
        out[so:so + n] = adf[ao:ao + n]
    fixes, i = [], 0
    while i < NONZERO:
        if out[i] != ref[i]:
            k = i
            while k < NONZERO and out[k] != ref[k]:
                k += 1
            fixes.append((i, ref[i:k]))
            i = k
        else:
            i += 1
    return segs, fixes


def main():
    ap = argparse.ArgumentParser(description=__doc__.split('\n')[0])
    ap.add_argument('--sound', required=True)
    ap.add_argument('--variant', action='append', required=True, metavar='NAME=ADF')
    ap.add_argument('--output', required=True)
    a = ap.parse_args()
    ref = open(a.sound, 'rb').read()
    if len(ref) != SOUND_SIZE:
        sys.exit('amiga_sound.bin: wrong size')
    layouts = []          # [names, source, runs, fixes]; same layout, one entry
    for spec in a.variant:
        name, path = spec.split('=', 1)
        best = None
        for source, data in sources(open(path, 'rb').read()):
            m = map_variant(ref, data)
            if m and (best is None or sum(len(b) for _, b in m[1]) < sum(len(b) for _, b in best[2])):
                best = (source, m[0], m[1])
        if best is None:
            sys.exit('%s: amiga_sound.bin is not found in it' % name)
        for l in layouts:
            if l[1:] == list(best):
                l[0].append(name)
                break
        else:
            layouts.append([[name]] + list(best))
    total = sum(len(b) for l in layouts for _, b in l[3])
    names, srcl, segl, fixl = [], [], [], []
    for k, (ns, source, segs, fixes) in enumerate(layouts):
        names.append(' *   %d: %s;\n *      %s, %d runs, %d bytes restored' % (
            k, ' = '.join(ns), ('in the ADF', 'in the unpacked file')[source],
            len(segs), sum(len(b) for _, b in fixes)))
        srcl.append('  X(%d, %d) \\' % (k, source))
        segl += ['  X(%d, 0x%05xu, 0x%05xu, %uu) \\' % (k, so, ao, n) for so, ao, n in segs]
        fixl += ['  X(%d, 0x%05xu, %uu, "%s") \\' % (k, so, len(b), ''.join('\\x%02x' % x for x in b))
                 for so, b in fixes]
    out = '''/*
 * GENERATED by tools/make_amiga_variants.py -- do not hand-edit.
 *
 * Where the Amiga releases and cracks other than the original hold
 * amiga_sound.bin, and the original bytes of the places they change in it,
 * taken from the original release. amiga_disk.c copies the runs, writes the
 * fixes back and checks the result's CRC-32. The only game data in the
 * table: the same exception as xrick2-libretro's rd2_amiga_fixes.h, approved
 * by Andrea on 2026-12-09. %d bytes.
 *
 * Layouts (dumps with the same layout share one):
%s
 */

#ifndef XRICK_AMIGA_VARIANTS_H
#define XRICK_AMIGA_VARIANTS_H

#define AMIGA_VARIANTS %d

/* X(layout, source): 0 the ADF, 1 a packed file on it, unpacked */
#define AMIGA_VARIANT_SOURCES(X) \\
%s

/* X(layout, offset in amiga_sound.bin, offset in the source, length) */
#define AMIGA_VARIANT_RUNS(X) \\
%s

/* X(layout, offset in amiga_sound.bin, length, original bytes) */
#define AMIGA_VARIANT_FIXES(X) \\
%s

#endif /* XRICK_AMIGA_VARIANTS_H */
''' % (total, '\n'.join(names), len(layouts), '\n'.join(srcl), '\n'.join(segl), '\n'.join(fixl))
    with open(a.output, 'w') as f:
        f.write(out)
    print('%s: %d layouts from %d dumps, %d fixed bytes' % (a.output, len(layouts), len(a.variant), total))


if __name__ == '__main__':
    main()
