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
 * program backwards to $152e0, then runs it. Ported from that code, read
 * on the [cr QTX] dump. The decruncher is found by its first 16 bytes and
 * must match the known one by CRC-32, its tables included.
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
    /* the one-hunk executable: the code hunk at +$24, $100 at +$8c in it */
    if (j - (0x136 - 0x100) == 0x24 + 0x8c && ube32(f) == 0x3f3u &&
        (n = qtx_data(f, size, j - (0x136 - 0x100), out)) != 0)
      return n;
  return 0;
}

size_t
amiga_unpack(const u8 *src, size_t size, u8 *out)
{
  size_t n = rnc1_unpack(src, size, out);
  return n ? n : qtx_unpack(src, size, out);
}
