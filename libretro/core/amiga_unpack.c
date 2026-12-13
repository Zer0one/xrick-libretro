/*
 * xrick-libretro: the packed files of some Amiga dumps of Rick Dangerous.
 *
 * AmigaDOS (OFS): the root directory is block 880. Its hash table (longs
 * 6-77) and each entry's hash chain (long 124) list the entries; the
 * secondary type (last long) is 2 for a directory, -3 for a file. A file
 * header gives the size (long 81) and its first data block (long 4); each
 * data block holds up to 488 bytes after a 24-byte header, its size at long 3
 * and the next block at long 4.
 *
 * RNC method 1 (Rob Northen Computing, the Kixx re-release's "RD1"): an
 * 18-byte header ("RNC", 1, unpacked and packed size, CRC-16 of both) and
 * then, per chunk, three Huffman tables (literal lengths, distances, match
 * lengths), a count, and literal runs and matches. Bits come LSB first from
 * little-endian words; literal bytes are read from the stream in between.
 * Both CRCs are checked.
 *
 * The Quartex cruncher (the QTX cracks' "rickdangrous"): a one-hunk
 * executable whose code copies itself from +$8c to $100 and unpacks the
 * program backwards to $152e0, then runs it (Setrox saved the code hunk
 * without its header). Ported from that code, read on the [cr QTX] dump.
 *
 * The other crunchers of the TOSEC cracks, each ported from its dump's code
 * and unpacking backwards: OCL's, the TBC trainer's (16-bit words), the
 * ByteKiller of AFL-Genesis and Tetragon's variant of it with a run pass
 * (Top Swap), and Trilogy's (Huffman codes, an LZ and pair pass, a run
 * pass). Each decruncher is found by its first 16 bytes and must match the
 * known one by CRC-32, its tables included.
 */

#include <string.h>

#include "amiga_unpack.h"

#ifndef XRICK_AMIGA_TYPES
#define XRICK_AMIGA_TYPES
typedef unsigned char u8;
typedef unsigned int u32;
#endif

#define ADF_BLOCKS 1760u

static u32
ube32(const u8 *p)
{
  return (u32)p[0] << 24 | (u32)p[1] << 16 | (u32)p[2] << 8 | p[3];
}

/* ---- AmigaDOS files ---- */

typedef struct {
  const u8 *adf;
  u8 *buf;
  int (*fn)(const u8 *, size_t, void *);
  void *ctx;
  unsigned visited;
} ofs_t;

static const u8 *
blk(const ofs_t *o, u32 n)
{
  return o->adf + n * 512u;
}

static int
ofs_file(ofs_t *o, u32 h)
{
  const u8 *e = blk(o, h);
  u32 size = ube32(e + 81 * 4), n = ube32(e + 4 * 4), got = 0, k = 0;
  if (size > AMIGA_UNPACK_FILE_MAX)
    return 0;
  while (n && n < ADF_BLOCKS && got < size && k++ < ADF_BLOCKS) {
    const u8 *d = blk(o, n);
    u32 sz = ube32(d + 3 * 4);
    if (sz > 488u)
      sz = 488u;
    if (sz > size - got)
      sz = size - got;
    memcpy(o->buf + got, d + 24, sz);
    got += sz;
    n = ube32(d + 4 * 4);
  }
  return got == size ? o->fn(o->buf, size, o->ctx) : 0;
}

static int
ofs_dir(ofs_t *o, u32 n, int depth)
{
  const u8 *d = blk(o, n);
  int i, r;
  for (i = 6; i < 78; i++) {
    u32 h = ube32(d + i * 4);
    while (h && h < ADF_BLOCKS && o->visited++ < 1000u) {
      const u8 *e = blk(o, h);
      u32 type = ube32(e + 508);
      if (type == 2u && depth < 4) {
        if ((r = ofs_dir(o, h, depth + 1)) != 0)
          return r;
      } else if (type == 0xfffffffdu) {
        if ((r = ofs_file(o, h)) != 0)
          return r;
      }
      h = ube32(e + 124 * 4);
    }
  }
  return 0;
}

int
amiga_ofs_each_file(const u8 *adf, u8 *buf,
                    int (*fn)(const u8 *, size_t, void *), void *ctx)
{
  ofs_t o;
  if (memcmp(adf, "DOS", 3))
    return 0;
  o.adf = adf;
  o.buf = buf;
  o.fn = fn;
  o.ctx = ctx;
  o.visited = 0;
  return ofs_dir(&o, 880u, 0);
}

/* ---- RNC method 1 ---- */

static unsigned
crc16(const u8 *p, size_t n)
{
  unsigned c = 0;
  int k;
  while (n--) {
    c ^= *p++;
    for (k = 0; k < 8; k++)
      c = (c & 1) ? (c >> 1) ^ 0xa001u : c >> 1;
  }
  return c;
}

typedef struct {
  const u8 *in;
  size_t len, p;              /* the stream, its size, the word read last */
  u32 buf;
  int cnt;
  int bad;
} rnc_t;

static unsigned
rnc_word(rnc_t *r, size_t p)
{
  if (p + 1 >= r->len) {
    if (p + 1 >= r->len + 8)   /* RNC reads a little past its end */
      r->bad = 1;
    return 0;
  }
  return r->in[p] | (unsigned)r->in[p + 1] << 8;
}

static void
rnc_adv(rnc_t *r, int n)
{
  r->buf >>= n;
  r->cnt -= n;
  if (r->cnt < 16) {
    r->p += 2;
    r->buf |= (u32)rnc_word(r, r->p) << r->cnt;
    r->cnt += 16;
  }
}

static unsigned
rnc_bits(rnc_t *r, int n)
{
  unsigned v = r->buf & ((1u << n) - 1);
  rnc_adv(r, n);
  return v;
}

typedef struct { unsigned code; int len, value; } huf_t;

static int
rnc_table(rnc_t *r, huf_t *t)
{
  int lens[32], num = (int)rnc_bits(r, 5), i, j, n = 0, max = 1;
  unsigned code = 0;
  for (i = 0; i < num; i++) {
    lens[i] = (int)rnc_bits(r, 4);
    if (lens[i] > max)
      max = lens[i];
  }
  for (i = 1; i <= max; i++) {
    for (j = 0; j < num; j++)
      if (lens[j] == i) {
        unsigned m = 0, c = code;
        int b;
        for (b = 0; b < i; b++, c >>= 1)
          m = m << 1 | (c & 1);
        t[n].code = m;
        t[n].len = i;
        t[n].value = j;
        n++;
        code++;
      }
    code <<= 1;
  }
  return n;
}

static long
rnc_huf(rnc_t *r, const huf_t *t, int n)
{
  int i;
  for (i = 0; i < n; i++)
    if ((r->buf & ((1u << t[i].len) - 1)) == t[i].code) {
      long v = t[i].value;
      rnc_adv(r, t[i].len);
      if (v > 16) {                 /* no stream needs more extra bits */
        r->bad = 1;
        return 0;
      }
      if (v >= 2)
        v = (1L << (v - 1)) | (long)rnc_bits(r, (int)v - 1);
      return v;
    }
  r->bad = 1;
  return 0;
}

static size_t
rnc1_unpack(const u8 *src, size_t size, u8 *out)
{
  rnc_t r;
  huf_t raw[32], dist[32], len[32];
  u32 usize, psize, o = 0;
  if (size < 18 || memcmp(src, "RNC\1", 4))
    return 0;
  usize = ube32(src + 4);
  psize = ube32(src + 8);
  if (usize > AMIGA_UNPACK_OUT_MAX || psize > size - 18 ||
      crc16(src + 18, psize) != (unsigned)(src[14] << 8 | src[15]))
    return 0;
  r.in = src + 18;
  r.len = psize;
  r.p = 0;
  r.bad = 0;
  r.buf = rnc_word(&r, 0);
  r.cnt = 16;
  rnc_adv(&r, 2);
  while (o < usize && !r.bad) {
    int nr = rnc_table(&r, raw), nd = rnc_table(&r, dist), nl = rnc_table(&r, len);
    long count = (long)rnc_bits(&r, 16);
    for (;;) {
      long n = rnc_huf(&r, raw, nr);
      if (r.bad || n > (long)(usize - o) || (n && r.p + (size_t)n > r.len))
        return 0;
      if (n) {
        memcpy(out + o, r.in + r.p, (size_t)n);
        o += (u32)n;
        r.p += (size_t)n;
        r.cnt -= 16;
        r.buf &= (1u << r.cnt) - 1;
        r.buf |= (u32)rnc_word(&r, r.p) << r.cnt;
        r.cnt += 16;
      }
      if (--count <= 0)
        break;
      {
        long d = rnc_huf(&r, dist, nd) + 1, m = rnc_huf(&r, len, nl) + 2;
        if (r.bad || d > (long)o || m > (long)(usize - o))
          return 0;
        while (m--) {
          out[o] = out[o - d];
          o++;
        }
      }
    }
  }
  if (r.bad || o != usize || crc16(out, usize) != (unsigned)(src[12] << 8 | src[13]))
    return 0;
  return usize;
}

/* ---- finding a cruncher ---- */

static u32
unpack_crc32(const u8 *p, size_t n)
{
  u32 c = 0xffffffffu;
  int k;
  while (n--) {
    c ^= *p++;
    for (k = 0; k < 8; k++)
      c = (c >> 1) ^ (0xedb88320u & (0u - (c & 1)));
  }
  return ~c;
}

/*
 * A decruncher: its first 16 bytes, searched in the file, and the CRC-32 of
 * its len bytes, which must match. The bytes are the crackers' 68000 code,
 * not game data.
 */
typedef struct {
  u8 head[16];
  u32 len, crc;
} cruncher_t;

/* the next offset from *from where sig's code lies in f, or -1 */
static long
find_sig(const u8 *f, size_t size, const cruncher_t *sig, size_t *from)
{
  size_t j;
  for (j = *from; j + sig->len <= size && j + 16 <= size; j++)
    if (f[j] == sig->head[0] && !memcmp(f + j, sig->head, 16) &&
        unpack_crc32(f + j, sig->len) == sig->crc) {
      *from = j + 1;
      return (long)j;
    }
  *from = size;
  return -1;
}

/* a big-endian long of f at o, or set *bad */
static u32
lng_at(const u8 *f, size_t size, long o, int *bad)
{
  if (o < 0 || (size_t)o + 4 > size) {
    *bad = 1;
    return 0;
  }
  return ube32(f + o);
}

/* ---- the Quartex cruncher ---- */

/* the decruncher, $136-$290 once copied to $100: its CRC-32, tables inside */
static const cruncher_t qtx_sig = {
  { 0x20, 0x6d, 0x00, 0x14, 0x2a, 0x18, 0x22, 0x6d,
    0x00, 0x18, 0xd3, 0xc5, 0xd1, 0xd0, 0x91, 0xfc }, 0x290u - 0x136u, 0x4e141de0u };

typedef struct {
  const u8 *f;
  size_t size;
  long base;                    /* the file offset of address $100 */
  u32 a0;                       /* the address the stream is read down from */
  unsigned d0;
  int bad;
} qtx_t;

static long
qtx_at(const qtx_t *q, u32 a)
{
  return (long)a - 0x100L + q->base;
}

static unsigned
qtx_byte(qtx_t *q, u32 a)
{
  long i = qtx_at(q, a);
  if (i < 0 || (size_t)i >= q->size) {
    q->bad = 1;
    return 0;
  }
  return q->f[i];
}

static int
qtx_sb(qtx_t *q, u32 a)
{
  return (signed char)qtx_byte(q, a);
}

static int
qtx_bit(qtx_t *q)
{
  int c = (q->d0 >> 7) & 1;
  q->d0 = (q->d0 << 1) & 0xffu;
  if (!q->d0) {                 /* lsl left the marker: next byte, roxl */
    unsigned x = qtx_byte(q, --q->a0);
    c = (x >> 7) & 1;
    q->d0 = ((x << 1) | 1u) & 0xffu;
  }
  return c;
}

static unsigned
qtx_bits(qtx_t *q, int n)
{
  unsigned v = 0;
  while (n-- > 0)
    v = ((v << 1) | (unsigned)qtx_bit(q)) & 0xffffu;
  return v;
}

static size_t
qtx_data(const u8 *f, size_t size, long base, u8 *out)
{
  qtx_t q;
  u32 src, usize, a1;
  q.f = f;
  q.size = size;
  q.base = base;
  q.bad = 0;
  src = (qtx_byte(&q, 0x104) << 24 | qtx_byte(&q, 0x105) << 16 |
         qtx_byte(&q, 0x106) << 8 | qtx_byte(&q, 0x107)) * 4u + 4u;  /* ($104)*4+4 */
  if (q.bad || src > 0x100000u || qtx_at(&q, src) < 0 || (size_t)qtx_at(&q, src) + 8 > size)
    return 0;
  usize = ube32(f + qtx_at(&q, src));
  if (usize > AMIGA_UNPACK_OUT_MAX)
    return 0;
  q.a0 = src + 4 + ube32(f + qtx_at(&q, src) + 4) - 4 - 2;
  if (qtx_byte(&q, q.a0) & 0x80)                      /* tst.w -(a0); bpl */
    q.a0--;
  q.d0 = qtx_byte(&q, --q.a0);
  a1 = usize;
  while (!q.bad) {
    unsigned d1, d2, d3;
    if (qtx_bit(&q)) {                                /* a literal run */
      d1 = 0;
      if (qtx_bit(&q)) {
        int k = 3;
        for (;;) {
          int b = qtx_sb(&q, 0x1a2u + (u32)k);
          if (b < 0 || b > 15)
            return 0;
          d1 = qtx_bits(&q, b);
          if (k == 0 || d1 != (1u << b) - 1)
            break;
          k--;
        }
        d1 = (d1 + (unsigned)qtx_sb(&q, 0x1a6u + (u32)k)) & 0xffffu;
      }
      if (d1 + 1 > a1)
        return 0;
      for (d3 = 0; d3 <= d1; d3++)
        out[--a1] = (u8)qtx_byte(&q, --q.a0);
    }
    if (q.a0 <= src + 8)                               /* the stream's start */
      break;
    {                                                  /* a match */
      int k = 3, b;
      long off;
      while (k >= 0 && qtx_bit(&q))
        k--;
      k++;
      b = qtx_sb(&q, 0x202u + (u32)k);
      if (b < 0 || b > 16)
        return 0;
      d1 = ((b ? qtx_bits(&q, b) : 0) + (unsigned)qtx_sb(&q, 0x207u + (u32)k)) & 0xffffu;
      if (d1 == 2) {
        int n = 5;
        unsigned add = 0;
        if (qtx_bit(&q)) {
          n = 8;
          add = 0x40;
        }
        d2 = (qtx_bits(&q, n + 1) + add) & 0xffffu;
      } else {
        int m = 1;
        while (m >= 0 && qtx_bit(&q))
          m--;
        m++;
        b = qtx_sb(&q, 0x248u + (u32)m);
        if (b < 0 || b > 15)
          return 0;
        d2 = (qtx_bits(&q, b + 1) +
              (qtx_byte(&q, 0x24cu + 2u * (u32)m) << 8 | qtx_byte(&q, 0x24du + 2u * (u32)m))) & 0xffffu;
      }
      off = (d2 & 0x8000u) ? (long)d2 - 0x10000L : (long)d2;
      off += (long)a1 + (long)d1;
      if (d1 > a1 || off > (long)usize || off - (long)d1 < 0)
        return 0;
      for (d3 = 0; d3 < d1; d3++)
        out[--a1] = out[--off];
    }
  }
  return !q.bad && a1 == 0 ? usize : 0;
}

static size_t
qtx_unpack(const u8 *f, size_t size, u8 *out)
{
  size_t from = 0, n;
  long j;
  while ((j = find_sig(f, size, &qtx_sig, &from)) >= 0)
    if ((n = qtx_data(f, size, j - (0x136 - 0x100), out)) != 0)
      return n;
  return 0;
}

/* ---- the ByteKiller family's bit reader: longs read backwards ---- */

typedef struct {
  const u8 *f;
  size_t size;
  long a0, low;                 /* the long read last; the stream's start */
  u32 d0;
  int bad;
} lbits_t;

static void
lbits_init(lbits_t *r, const u8 *f, size_t size, long a0, long low)
{
  r->f = f;
  r->size = size;
  r->a0 = a0;
  r->low = low;
  r->bad = 0;
  r->d0 = lng_at(f, size, a0, &r->bad);
}

static unsigned
lbit(lbits_t *r)
{
  unsigned c = r->d0 & 1u;
  r->d0 >>= 1;
  if (!r->d0) {                 /* the marker left: next long, X set, roxr */
    u32 x;
    r->a0 -= 4;
    if (r->a0 < r->low)
      r->bad = 1;
    x = lng_at(r->f, r->size, r->a0, &r->bad);
    c = x & 1u;
    r->d0 = x >> 1 | 0x80000000u;
  }
  return c;
}

static u32
lbits(lbits_t *r, int n)
{
  u32 v = 0;
  while (n-- > 0)
    v = v << 1 | lbit(r);
  return v;
}

/*
 * ByteKiller (the AFL-Genesis crack), and Tetragon's variant of it (Top
 * Swap: 7 bits for a long literal run, 4 added to a long match). Variant 0:
 * h is the header (packed size, unpacked size, checksum, the xor of every
 * long of the stream); variant 1: h is the stream's end, its last long the
 * unpacked size. Unpacks backwards.
 */
static size_t
bytekiller_data(const u8 *f, size_t size, long h, int variant, u8 *out)
{
  lbits_t r;
  u32 usize, check = 0, a2;
  long a0, low;
  int bad = 0;
  if (variant == 0) {
    u32 psize = lng_at(f, size, h, &bad);
    usize = lng_at(f, size, h + 4, &bad);
    check = lng_at(f, size, h + 8, &bad);
    if (bad || psize > size)
      return 0;
    low = h + 12;
    a0 = low + (long)psize - 4;
  } else {
    usize = lng_at(f, size, h - 4, &bad);
    low = 0;
    a0 = h - 8;
  }
  if (bad || usize > AMIGA_UNPACK_OUT_MAX || a0 < low)
    return 0;
  lbits_init(&r, f, size, a0, low);
  a2 = usize;
  while (a2 > 0 && !r.bad) {
    u32 n = 0, d1 = 0, d3 = 0, k;
    int lit;
    if (!lbit(&r)) {
      if (lbit(&r)) {
        d1 = 8;
        d3 = 1;
        lit = 0;
      } else {
        n = lbits(&r, 3);
        lit = 1;
      }
    } else {
      u32 d2 = lbits(&r, 2);
      if (d2 < 2) {
        d1 = 9 + d2;
        d3 = d2 + 2;
        lit = 0;
      } else if (d2 == 3) {
        n = lbits(&r, variant ? 7 : 8) + 8;
        lit = 1;
      } else {
        d3 = lbits(&r, 8) + (variant ? 4u : 0u);
        d1 = 12;
        lit = 0;
      }
    }
    if (lit) {
      if (n + 1 > a2)
        return 0;
      for (k = 0; k <= n; k++)
        out[--a2] = (u8)lbits(&r, 8);
    } else {
      u32 off = lbits(&r, (int)d1);
      if (d3 + 1 > a2 || a2 + off > usize)
        return 0;
      for (k = 0; k <= d3; k++) {
        a2--;
        out[a2] = out[a2 + off];
      }
    }
  }
  if (r.bad || a2)
    return 0;
  if (variant == 0) {
    long o;
    for (o = r.a0; o <= a0; o += 4)
      check ^= ube32(f + o);
    if (check)
      return 0;
  }
  return usize;
}

/* AFL-Genesis: a ByteKiller block with a checksum, somewhere in the file */
static size_t
bytekiller_scan(const u8 *f, size_t size, u8 *out)
{
  size_t h, n;
  for (h = 0; h + 12 <= size; h += 2) {
    u32 p = ube32(f + h), u = ube32(f + h + 4);
    if (u >= 0x40000u && u <= AMIGA_UNPACK_OUT_MAX && p >= 0x8000u && p <= size - h - 12 &&
        (n = bytekiller_data(f, size, (long)h, 0, out)) != 0)
      return n;
  }
  return 0;
}

/* Top Swap's Tetragon packer: the variant, then runs (marker $97) */
static const cruncher_t tetragon_sig = {
  { 0x7e, 0x00, 0x41, 0xfa, 0x00, 0xe4, 0x4b, 0xf9,
    0x00, 0xdf, 0xf1, 0x80, 0xd1, 0xfc, 0x00, 0x02 }, 0xe8u, 0x14cd8870u };

static size_t
tetragon_unpack(const u8 *f, size_t size, u8 *out)
{
  size_t from = 0;
  long j;
  while ((j = find_sig(f, size, &tetragon_sig, &from)) >= 0) {
    u32 len = ube32(f + j + 0x0e), n;
    size_t r, w = 0;
    if (len > size - (size_t)j - 0xe8u)
      continue;
    /* unpack at the buffer's end, then expand the runs forward from 0 */
    {
      int bad = 0;
      n = lng_at(f, size, j + 0xe8 + (long)len - 4, &bad);
      if (bad || n > AMIGA_UNPACK_OUT_MAX)
        continue;
    }
    r = AMIGA_UNPACK_OUT_MAX - n;
    if (bytekiller_data(f, size, j + 0xe8 + (long)len, 1, out + r) != n)
      continue;
    while (r < AMIGA_UNPACK_OUT_MAX) {
      u8 x = out[r++];
      size_t count = 1;
      if (x == 0x97 && r < AMIGA_UNPACK_OUT_MAX) {
        u8 c = out[r++];
        if (c && r < AMIGA_UNPACK_OUT_MAX) {
          x = out[r++];
          count = (size_t)c + 3;
        }
      }
      if (w + count > r)          /* the output would overtake the input */
        break;
      memset(out + w, x, count);
      w += count;
    }
    if (r == AMIGA_UNPACK_OUT_MAX)
      return w;
  }
  return 0;
}

/* ---- OCL's cruncher ---- */

/* the decruncher: the code hunk's first $134 bytes; then a struct (+4 the
   destination, +8 the packed size) and the data from +$140 */
static const cruncher_t ocl_sig = {
  { 0x47, 0xfa, 0x01, 0x32, 0x20, 0x0b, 0x22, 0x2b,
    0x00, 0x08, 0x41, 0xfa, 0x01, 0x34, 0xd1, 0xc1 }, 0x134u, 0x4bd1183fu };

static u32
ocl_dist(lbits_t *r)
{
  return !lbit(r) ? 16u : lbit(r) ? 8u : 12u;
}

static size_t
ocl_data(const u8 *f, size_t size, long j, u8 *out)
{
  lbits_t r;
  int bad = 0;
  u32 psize = lng_at(f, size, j + 0x13c, &bad), usize, a2;
  long end;
  if (bad || psize > size || psize < 8)
    return 0;
  end = j + 0x140 + (long)psize;
  usize = lng_at(f, size, end - 4, &bad);
  if (bad || usize > AMIGA_UNPACK_OUT_MAX)
    return 0;
  lbits_init(&r, f, size, end - 8, j + 0x140);
  a2 = usize;
  while (!r.bad) {
    u32 d1 = 8, d2 = lbits(&r, 3), d3 = 2, k, off;
    if (d2) {                                   /* a literal run */
      if (d2 == 7) {
        if (!lbit(&r))
          d2 = lbits(&r, 4) + 7;
        else if ((d2 = lbits(&r, 10)) == 0)
          d2 = lbits(&r, 18);
      }
      if (d2 > a2)
        return 0;
      for (k = 0; k < d2; k++)
        out[--a2] = (u8)lbits(&r, 8);
    }
    if (a2 == 0)
      break;
    switch (lbits(&r, 2)) {                     /* a match */
    case 0:
      break;
    case 1:
      d3 = 3;
      d1 = lbit(&r) ? 8 : 14;
      break;
    case 2:
      d3 = 4;
      d1 = ocl_dist(&r);
      break;
    default:
      d2 = lbits(&r, 2);
      d3 = d2 == 3 ? lbits(&r, 8) : d2 == 2 ? lbits(&r, 2) + 7 : d2 + 5;
      d1 = ocl_dist(&r);
      break;
    }
    off = lbits(&r, (int)d1);
    if (d3 > a2 || a2 + off > usize)
      return 0;
    for (k = 0; k < d3; k++) {
      a2--;
      out[a2] = out[a2 + off];
    }
  }
  return r.bad ? 0 : usize;
}

static size_t
ocl_unpack(const u8 *f, size_t size, u8 *out)
{
  size_t from = 0, n;
  long j;
  while ((j = find_sig(f, size, &ocl_sig, &from)) >= 0)
    if ((n = ocl_data(f, size, j, out)) != 0)
      return n;
  return 0;
}

/* ---- the TBC trainer's cruncher (the AGA OCL dump) ---- */

/* the decruncher, then a header (unpacked size, packed size) and the data:
   16-bit words read backwards, bits LSB first */
static const cruncher_t tbc_sig = {
  { 0x48, 0xe7, 0x7f, 0xff, 0x45, 0xfa, 0x01, 0x22,
    0x43, 0xf9, 0x00, 0x01, 0x50, 0x00, 0x22, 0x1a }, 0x128u, 0x776bafb0u };

typedef struct {
  const u8 *f;
  long a2, low;
  u32 d6;
  int d7, bad;
} wbits_t;

static u32
wbits_word(wbits_t *r)
{
  r->a2 -= 2;
  if (r->a2 < r->low) {
    r->bad = 1;
    return 0;
  }
  return (u32)r->f[r->a2] << 8 | r->f[r->a2 + 1];
}

static unsigned
wbit(wbits_t *r)
{
  unsigned c = r->d6 & 1u;
  r->d6 >>= 1;
  if (--r->d7 == 0) {
    r->d7 = 16;
    r->d6 = (r->d6 & 0xffffu) | wbits_word(r) << 16;
  }
  return c;
}

static u32
wbits(wbits_t *r, int n)
{
  u32 d6 = r->d6, v = d6 & ((1u << n) - 1u);
  d6 >>= n;
  r->d7 -= n;
  if (r->d7 <= 0) {
    int k = (r->d7 += 16);
    d6 = d6 >> k | d6 << (32 - k);
    d6 = (d6 & 0xffff0000u) | wbits_word(r);
    d6 = d6 << k | d6 >> (32 - k);
  }
  r->d6 = d6;
  return v;
}

static size_t
tbc_data(const u8 *f, size_t size, long h, u8 *out)
{
  wbits_t r;
  int bad = 0;
  u32 usize = lng_at(f, size, h, &bad), psize = lng_at(f, size, h + 4, &bad), a1, d0;
  if (bad || usize > AMIGA_UNPACK_OUT_MAX || psize < 6 || psize > size - (size_t)h - 8)
    return 0;
  r.f = f;
  r.low = 0;                    /* the last words may lie in the header */
  r.bad = 0;
  r.a2 = h + 8 + (long)psize - 6;              /* a word, then a long */
  d0 = (u32)f[r.a2 + 4] << 8 | f[r.a2 + 5];
  r.d6 = ube32(f + r.a2);
  if (d0 == 0 || d0 > 16)
    return 0;
  r.d6 >>= 16 - d0;
  r.d7 = (int)d0;
  a1 = usize;
  while (a1 > 0 && !r.bad) {
    u32 d1, d4, k;
    if (wbit(&r))
      d4 = 0;
    else {
      if (!wbit(&r)) {
        d1 = 1; d4 = 1;
      } else if (!wbit(&r)) {
        d1 = 2; d4 = 3;
      } else if (!wbit(&r)) {
        d1 = 4; d4 = 7;
      } else {
        d1 = 8; d4 = 23;
      }
      d4 += wbits(&r, (int)d1);
      if (d4 != 22) {                           /* a match */
        u32 d2, off;
        if (d4 > 22)
          d4--;
        if (!wbit(&r)) {
          d1 = 9; d2 = 32;
        } else if (!wbit(&r)) {
          d1 = 5; d2 = 0;
        } else {
          d1 = 14; d2 = 0x220;
        }
        off = wbits(&r, (int)d1) + d2;
        if (d4 + 1 > a1 || a1 + off > usize)
          return 0;
        for (k = 0; k <= d4; k++) {
          a1--;
          out[a1] = out[a1 + off];
        }
        continue;
      }
      d4 = 14 + wbits(&r, wbit(&r) ? 5 : 14);
    }
    if (d4 + 1 > a1)                            /* a literal run */
      return 0;
    for (k = 0; k <= d4; k++)
      out[--a1] = (u8)wbits(&r, 8);
  }
  return r.bad || a1 ? 0 : usize;
}

static size_t
tbc_unpack(const u8 *f, size_t size, u8 *out)
{
  size_t from = 0, n;
  long j;
  while ((j = find_sig(f, size, &tbc_sig, &from)) >= 0)
    if ((n = tbc_data(f, size, j + 0x128, out)) != 0)
      return n;
  return 0;
}

/* ---- the Trilogy crack's cruncher ---- */

/*
 * The decruncher, then a header: three lengths, the markers of three
 * passes, the stream's length and a Huffman tree of words (leaves >= $400).
 * Huffman codes, an LZ and pair pass, then a run pass; each backwards and in
 * place, as the original does at $30000.
 */
static const cruncher_t trilogy_sig = {
  { 0x4d, 0xf9, 0x00, 0xdf, 0xf0, 0x96, 0x43, 0xfa,
    0x05, 0x68, 0x4b, 0xfa, 0x01, 0x40, 0x24, 0x6d }, 0x14cu, 0x5e77ad96u };

static size_t
trilogy_data(const u8 *f, size_t size, long s, long stream, u8 *mem)
{
  int bad = 0;
  u32 len0 = lng_at(f, size, s, &bad), len2 = lng_at(f, size, s + 4, &bad);
  u32 len1 = lng_at(f, size, s + 12, &bad), slen = lng_at(f, size, s + 16, &bad);
  u32 tsize = lng_at(f, size, s + 20, &bad);
  u8 m8, m9, ma, mb, m20, m21, m22, m23;
  long tab = s + 0x24, root, a1;
  u32 d5, d4, i;
  long a0, a2;
  int d7;
  if (bad || len0 > AMIGA_UNPACK_OUT_MAX || len1 > AMIGA_UNPACK_OUT_MAX ||
      len2 > AMIGA_UNPACK_OUT_MAX || slen < 8 || slen > size || stream + (long)slen > (long)size ||
      tsize > size || tab + (long)tsize > (long)size)
    return 0;
  m8 = f[s + 8]; m9 = f[s + 9]; ma = f[s + 10]; mb = f[s + 11];
  m20 = f[s + 0x20]; m21 = f[s + 0x21]; m22 = f[s + 0x22]; m23 = f[s + 0x23];
  root = tab + (long)(tsize / 2);
  /* the Huffman codes, into mem[0, len1) */
  a1 = stream + (long)slen - 8;
  d5 = ube32(f + a1 + 4);
  d4 = ube32(f + a1);
  d7 = 31;
  for (i = len1; i > 0; i--) {
    long a3 = root;
    unsigned v, depth = 0;
    for (;;) {
      unsigned b = d5 & 1u;
      d5 >>= 1;
      if (--d7 < 0) {
        d7 = 31;
        d5 = d4;
        a1 -= 4;
        d4 = a1 >= 0 ? ube32(f + a1) : 0;  /* read on below, as the original does */
      }
      a3 += (long)(b ^ 1u) * 2;
      if (a3 < 0 || a3 + 2 > (long)size || ++depth > 64)
        return 0;
      v = (unsigned)f[a3] << 8 | f[a3 + 1];
      if (v >= 0x400)
        break;
      a3 = tab + (long)v;
    }
    mem[i - 1] = (u8)v;
  }
  /* matches, pairs and literals, into mem[0, len2) */
  a0 = (long)len2;
  a2 = (long)len1;
  while (a2 > 0) {
    u32 d0 = mem[--a2], d1 = 0, n = 0;
    int match = 0;
    if (d0 == m22) {
      if (a2 < 1)
        return 0;
      d1 = mem[--a2];
      if (d1) {
        if (a2 < 1 || a0 < 4)
          return 0;
        d0 = mem[--a2];
        mem[--a0] = (u8)d0;
        mem[--a0] = (u8)d1;
        mem[--a0] = (u8)d0;
        mem[--a0] = (u8)d1;
        continue;
      }
    } else if (d0 == m21 || d0 == m23) {
      if (a2 < 1)
        return 0;
      d1 = mem[--a2];
      n = d0 == m21 ? 2 : 3;
      match = d1 != 0;
    } else if (d0 == m20) {
      if (a2 < 1)
        return 0;
      d1 = mem[--a2];
      n = 3;
      if (d1) {
        if (a2 < 1)
          return 0;
        d1 |= (u32)mem[--a2] << 8;
        match = 1;
      }
    } else if (d0 == mb) {
      if (a2 < 1)
        return 0;
      n = mem[--a2];
      if (n) {
        if (a2 < 2)
          return 0;
        a2 -= 2;
        d1 = (u32)mem[a2] << 8 | mem[a2 + 1];
        match = 1;
      }
    }
    if (!match) {
      if (a0 < 1)
        return 0;
      mem[--a0] = (u8)d0;
    } else {
      long a3 = a0 + (long)d1;
      if (a0 < (long)n + 1 || a3 > (long)len2)
        return 0;
      for (i = 0; i <= n; i++)
        mem[--a0] = mem[--a3];
    }
  }
  /* runs, into mem[0, len0) */
  a0 = (long)len0;
  a1 = (long)len2 - 1;
  if (a1 < 0)
    return 0;
#define TRI_NEXT() (--a1 >= 0 ? mem[a1] : 0u)
  {
    u32 d1 = mem[a1];
    while (a0 > 0) {
      if (d1 == m8 || d1 == m9) {
        u32 d2 = d1, d3, n = TRI_NEXT();
        if (n < 3) {
          d3 = d2;
          d1 = TRI_NEXT();
        } else if (d2 == m9) {
          d1 = TRI_NEXT();
          d3 = ma;
        } else {
          d3 = TRI_NEXT();
          d1 = TRI_NEXT();
        }
        if (a0 < (long)n + 1)
          return 0;
        for (i = 0; i <= n; i++)
          mem[--a0] = (u8)d3;
      } else {
        mem[--a0] = (u8)d1;
        d1 = TRI_NEXT();
      }
      if (a1 < -1)
        return 0;
    }
  }
#undef TRI_NEXT
  return len0;
}

static size_t
trilogy_unpack(const u8 *f, size_t size, u8 *out)
{
  size_t from = 0, n;
  long j;
  while ((j = find_sig(f, size, &trilogy_sig, &from)) >= 0)
    if ((n = trilogy_data(f, size, j + 0x14c, j + 0x570, out)) != 0)
      return n;
  return 0;
}

size_t
amiga_unpack(const u8 *src, size_t size, u8 *out)
{
  size_t n;
  if ((n = rnc1_unpack(src, size, out)) || (n = qtx_unpack(src, size, out)) ||
      (n = ocl_unpack(src, size, out)) || (n = tbc_unpack(src, size, out)) ||
      (n = tetragon_unpack(src, size, out)) || (n = trilogy_unpack(src, size, out)))
    return n;
  return bytekiller_scan(src, size, out);
}
