#!/usr/bin/env python3
"""Generate libretro/core/amiga_variants.h (maintainer tool).

The Amiga releases and cracks of Rick Dangerous other than the original hold
the game unencrypted: in plain sectors (the MicroStyle re-releases, SPS 2294
and 2372; the Band and Flashtro cracks), or in an AmigaDOS file packed with
Rob Northen's RNC method 1 (the Kixx re-release, SPS 3042) or with a
cracker's cruncher (Quartex, OCL, TBC, Tetragon, Trilogy, ByteKiller). The driver and samples then lie elsewhere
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
    """The Quartex cruncher (the QTX cracks; Setrox's is the same code hunk,
    saved without its hunk header): the code hunk copies itself from +$8c to
    $100 and unpacks the program backwards to $152e0."""
    for j in find_sig(f, QTX_HEAD, QTX_SIG[1] - QTX_SIG[0], QTX_SIG[2]):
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


def bits_backward_long(f, a0, first):
    """The bit reader of the ByteKiller family: longs read backwards, bits
    LSB first, the top bit of each new long a marker."""
    st = [first, a0]
    lng = lambda o: struct.unpack('>I', f[o:o + 4])[0]

    def bit():
        d0 = st[0]
        c, d0 = d0 & 1, d0 >> 1
        if d0 == 0:
            st[1] -= 4
            x = lng(st[1])
            c, d0 = x & 1, x >> 1 | 0x80000000
        st[0] = d0
        return c

    def bits(n):
        v = 0
        for _ in range(n):
            v = v << 1 | bit()
        return v
    return st, bit, bits


def bytekiller(f, h, variant=0):
    """ByteKiller (AFL-Genesis; variant 1, Top Swap's Tetragon packer: 7 bits
    for a long literal run, 4 added to a long match). h: the header (packed
    size, unpacked size, checksum) for variant 0; for variant 1 the end of
    the stream, whose last long is the unpacked size."""
    lng = lambda o: struct.unpack('>I', f[o:o + 4])[0]
    if variant == 0:
        psize, usize, check = lng(h), lng(h + 4), lng(h + 8)
        a0 = h + 12 + psize - 4
    else:
        usize, check = lng(h - 4), 0
        a0 = h - 8
    if usize > 0x60000:
        return None
    first = lng(a0)
    st, bit, bits = bits_backward_long(f, a0, first)
    out = bytearray(usize)
    a2 = usize
    try:
        while a2 > 0:
            if not bit():
                if bit():
                    d1, d3, n = 8, 1, None
                else:
                    n = bits(3)
            else:
                d2 = bits(2)
                if d2 < 2:
                    d1, d3, n = 9 + d2, d2 + 2, None
                elif d2 == 3:
                    n = bits(7 if variant else 8) + 8
                else:
                    d3, d1, n = bits(8) + (4 if variant else 0), 12, None
            if n is not None:
                if n + 1 > a2:
                    return None
                for _ in range(n + 1):
                    a2 -= 1
                    out[a2] = bits(8)
            else:
                off = bits(d1)
                if d3 + 1 > a2 or a2 + off > usize:
                    return None
                for _ in range(d3 + 1):
                    a2 -= 1
                    out[a2] = out[a2 + off]
    except (IndexError, struct.error):
        return None
    if variant == 0:                  # every long read, xored, gives the check
        for o in range(st[1], a0 + 4, 4):
            check ^= lng(o)
        if check:
            return None
    return bytes(out)


def bytekiller_scan(f):
    """AFL-Genesis: the game is a ByteKiller block somewhere in the file."""
    for h in range(0, len(f) - 12, 2):
        p, u = struct.unpack('>II', f[h:h + 8])
        if 0x40000 <= u <= 0x60000 and 0x8000 <= p and h + 12 + p <= len(f):
            out = bytekiller(f, h)
            if out:
                return out
    return None


TETRAGON_SIG = (bytes.fromhex('7e0041fa00e44bf900dff180d1fc'), 0xe8, 0x14cd8870)


def tetragon_unpack(f):
    """Top Swap: Tetragon's packer (a ByteKiller variant), then a run-length
    pass (marker $97: count+3 copies, or the marker itself after a 0)."""
    for j in find_sig(f, TETRAGON_SIG[0], TETRAGON_SIG[1], TETRAGON_SIG[2]):
        end = j + 0xe8 + struct.unpack('>I', f[j + 0x0e:j + 0x12])[0]
        u = bytekiller(f, end, 1) if end <= len(f) else None
        if not u:
            continue
        out, i = bytearray(), 0
        while i < len(u):
            x = u[i]
            i += 1
            if x == 0x97 and i < len(u):
                n = u[i]
                i += 1
                if n and i < len(u):
                    x = u[i]
                    i += 1
                    out += bytes([x]) * (n + 2)
            out.append(x)
        return bytes(out)
    return None


OCL_SIG = (bytes.fromhex('47fa0132200b222b000841fa0134d1c1'), 0x134, 0x4bd1183f)


def ocl_unpack(f):
    """OCL: the code hunk's first $134 bytes unpack the data after them."""
    lng = lambda o: struct.unpack('>I', f[o:o + 4])[0]
    for j in find_sig(f, OCL_SIG[0], OCL_SIG[1], OCL_SIG[2]):
        size = lng(j + 0x13c)
        end = j + 0x140 + size
        if end > len(f) or lng(end - 4) > 0x60000:
            continue
        usize = lng(end - 4)
        st, bit, bits = bits_backward_long(f, end - 8, lng(end - 8))
        out = bytearray(usize)
        a2 = usize
        try:
            while True:
                d2 = bits(3)
                if d2:
                    if d2 == 7:
                        if not bit():
                            d2 = bits(4) + 7
                        else:
                            d2 = bits(10) or bits(18)
                    if d2 > a2:
                        break
                    for _ in range(d2):
                        a2 -= 1
                        out[a2] = bits(8)
                if a2 <= 0:
                    return bytes(out)
                d2, d3, d1 = bits(2), 2, 8
                if d2 == 2:
                    d3 = 4
                    d1 = 16 if not bit() else (8 if bit() else 12)
                elif d2 == 1:
                    d3 = 3
                    d1 = 8 if bit() else 14
                elif d2 == 3:
                    d2 = bits(2)
                    d3 = bits(8) if d2 == 3 else bits(2) + 7 if d2 == 2 else d2 + 5
                    d1 = 16 if not bit() else (8 if bit() else 12)
                off = bits(d1)
                if d3 > a2 or a2 + off > usize:
                    break
                for _ in range(d3):
                    a2 -= 1
                    out[a2] = out[a2 + off]
        except (IndexError, struct.error):
            pass
    return None


TBC_SIG = (bytes.fromhex('48e77fff45fa012243f900015000221a'), 0x128, 0x776bafb0)


def tbc_unpack(f):
    """The TBC A1200 trainer: its decruncher, then a header (unpacked size,
    packed size) and the data; words read backwards, bits LSB first."""
    lng = lambda o: struct.unpack('>I', f[o:o + 4])[0]
    wrd = lambda o: struct.unpack('>H', f[o:o + 2])[0]
    for j in find_sig(f, TBC_SIG[0], TBC_SIG[1], TBC_SIG[2]):
        h = j + 0x128
        usize, psize = lng(h), lng(h + 4)
        if usize > 0x60000 or h + 8 + psize > len(f):
            continue
        a2 = h + 8 + psize - 2
        d0 = wrd(a2)
        a2 -= 4
        st = {'d6': lng(a2) >> (16 - d0), 'd7': d0, 'a2': a2}

        def bit():
            st['d7'] = (st['d7'] - 1) & 0xffff
            c = st['d6'] & 1
            st['d6'] >>= 1
            if st['d7'] == 0:
                st['d7'] = 16
                st['a2'] -= 2
                st['d6'] = (st['d6'] & 0xffff) | wrd(st['a2']) << 16
            return c

        def bits(n):
            d6 = st['d6']
            v = d6 & ((1 << n) - 1)
            d6 >>= n
            st['d7'] -= n
            if st['d7'] <= 0:
                st['d7'] += 16
                k = st['d7']
                d6 = (d6 >> k | d6 << (32 - k)) & 0xffffffff
                st['a2'] -= 2
                d6 = (d6 & 0xffff0000) | wrd(st['a2'])
                d6 = (d6 << k | d6 >> (32 - k)) & 0xffffffff
            st['d6'] = d6
            return v

        out = bytearray(usize)
        a1 = usize
        try:
            while a1 > 0:
                if bit():
                    d4 = 0
                else:
                    if not bit():
                        d1, d4 = 1, 1
                    elif not bit():
                        d1, d4 = 2, 3
                    elif not bit():
                        d1, d4 = 4, 7
                    else:
                        d1, d4 = 8, 23
                    d4 += bits(d1)
                    if d4 != 22:
                        if d4 > 22:
                            d4 -= 1
                        if not bit():
                            d1, d2 = 9, 32
                        elif not bit():
                            d1, d2 = 5, 0
                        else:
                            d1, d2 = 14, 0x220
                        off = bits(d1) + d2
                        if d4 + 1 > a1 or a1 + off > usize:
                            break
                        for _ in range(d4 + 1):
                            a1 -= 1
                            out[a1] = out[a1 + off]
                        continue
                    d4 = 14 + bits(5 if bit() else 14)
                if d4 + 1 > a1:
                    break
                for _ in range(d4 + 1):
                    a1 -= 1
                    out[a1] = bits(8)
            else:
                return bytes(out)
        except (IndexError, struct.error):
            pass
    return None


TRILOGY_SIG = (bytes.fromhex('4df900dff09643fa05684bfa0140246d'), 0x14c, 0x5e77ad96)


def trilogy_unpack(f):
    """Trilogy: Huffman codes (a tree of words, leaves >= $400), then an LZ
    and run pass with the markers 'FUCK', then a run pass; each backwards and
    in place, as the original does at $30000."""
    lng = lambda o: struct.unpack('>I', f[o:o + 4])[0]
    wrd = lambda o: struct.unpack('>H', f[o:o + 2])[0]
    for j in find_sig(f, TRILOGY_SIG[0], TRILOGY_SIG[1], TRILOGY_SIG[2]):
        s, stream = j + 0x14c, j + 0x570
        len0, len2, len1 = lng(s), lng(s + 4), lng(s + 12)
        slen, tsize = lng(s + 16), lng(s + 20)
        m8, m9, ma, mb = f[s + 8:s + 12]
        m20, m21, m22, m23 = f[s + 0x20:s + 0x24]
        tab = s + 0x24
        root = tab + tsize // 2
        if max(len0, len1, len2) > 0x60000 or stream + slen > len(f):
            continue
        mem = bytearray(max(len0, len1, len2))
        try:
            a1 = stream + slen - 8
            d5, d4, d7 = lng(a1 + 4), lng(a1), 31
            a2 = len1
            for _ in range(len1):
                a3 = root
                while True:
                    b = d5 & 1
                    d5 >>= 1
                    d7 -= 1
                    if d7 < 0:
                        d7, d5 = 31, d4
                        a1 -= 4
                        d4 = lng(a1) if a1 >= 0 else 0  # read on below, as the original
                    a3 += (b ^ 1) * 2
                    v = wrd(a3)
                    if v >= 0x400:
                        break
                    a3 = tab + v
                a2 -= 1
                mem[a2] = v & 0xff
            a0, a2 = len2, len1
            while a2 > 0:
                a2 -= 1
                d0 = mem[a2]
                d4 = d1 = None
                if d0 == m22:
                    a2 -= 1
                    d1 = mem[a2]
                    if d1:
                        a2 -= 1
                        d0 = mem[a2]
                        for x in (d0, d1, d0, d1):
                            a0 -= 1
                            mem[a0] = x
                        continue
                    d1 = None
                elif d0 in (m21, m23):
                    a2 -= 1
                    d1 = mem[a2] or None
                    d4 = 2 if d0 == m21 else 3
                elif d0 == m20:
                    a2 -= 1
                    d1, d4 = mem[a2], 3
                    if d1:
                        a2 -= 1
                        d1 |= mem[a2] << 8
                    else:
                        d1 = None
                elif d0 == mb:
                    a2 -= 1
                    d4 = mem[a2]
                    if d4:
                        a2 -= 2
                        d1 = mem[a2 + 1] | mem[a2] << 8
                if d1 is None:
                    a0 -= 1
                    mem[a0] = d0
                else:
                    a3 = a0 + d1
                    for _ in range(d4 + 1):
                        a3 -= 1
                        a0 -= 1
                        mem[a0] = mem[a3]
            a0, a1 = len0, len2 - 1
            d1 = mem[a1]
            while a0 > 0:
                if d1 in (m8, m9):
                    d2 = d1
                    a1 -= 1
                    d4 = mem[a1]
                    if d4 < 3:
                        d3 = d2
                        a1 -= 1
                        d1 = mem[a1] if a1 >= 0 else 0
                    elif d2 == m9:
                        a1 -= 1
                        d1, d3 = mem[a1] if a1 >= 0 else 0, ma
                    else:
                        a1 -= 2
                        d3, d1 = mem[a1 + 1], mem[a1] if a1 >= 0 else 0
                    for _ in range(d4 + 1):
                        a0 -= 1
                        mem[a0] = d3
                else:
                    a1 -= 1
                    a0 -= 1
                    mem[a0], d1 = d1, mem[a1] if a1 >= 0 else 0
            return bytes(mem[:len0])
        except (IndexError, struct.error):
            pass
    return None


UNPACKERS = (rnc1_unpack, qtx_unpack, ocl_unpack, tbc_unpack, tetragon_unpack,
             trilogy_unpack, bytekiller_scan)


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
