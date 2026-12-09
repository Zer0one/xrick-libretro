/*
 * xrick-libretro: the Atari ST sound driver from an original disk image. See
 * st_disk.h.
 *
 * The Firebird disk (one side, 80 tracks of 10 sectors, Rob Northen's
 * Copylock) holds the game's program file encrypted twice; st_sound.bin is
 * a part of it, rebuilt here from the sectors alone, without running the
 * protection or reading its track (the values it yields are constants):
 *
 * - layer 1, the boot loader's sector hook: for each sector, a key d = K1
 *   with its low word plus the logical sector number; per long word c,
 *   d <<= 1, plus 1 if bit 1 ^ bit 21 of the shifted d, then p = c + d (the
 *   plain long word) and d += p;
 * - layer 2, the game's own: one stream from L2_START, d = L2_KEY for the
 *   first long word, then d = ((d + p_prev) << 1) plus 1 if bit 10, and
 *   p = c + d;
 * - the result is the program text at its load address (TEXT_OFF is the
 *   driver's offset in it); the driver's absolute addresses are relocated
 *   through the program's GEMDOS fixup table (in the same stream) to the
 *   base TOS gives the game, BASE; the samples need none.
 *
 * The driver (8030 bytes) followed by the samples (16961 bytes) is
 * st_sound.bin, as tools/make_data_zip.py takes it from the RAM of the
 * running game (Atari ST $3464e and $3d9c4).
 *
 * The image readers (raw, MSA, Pasti STX) are ported from xrick2-libretro's
 * rd2_disk.c: logical sector = (track x sides + side) x sectors per track +
 * sector - 1, the geometry from the image or its boot sector.
 */

#include <stdlib.h>
#include <string.h>

#include "st_disk.h"
#include "data_st_manifest.h"

typedef unsigned char u8;
typedef unsigned int u32;

typedef char st_disk_size_check[ST_DISK_SOUND_SIZE == XRICK_DATA_ST_SIZE ? 1 : -1];

#define SECTOR      512
#define ST_SECTORS  800                  /* 80 tracks x 10 sectors, one side */

#define K1          0x4ce5c6deu          /* layer 1 key (the Copylock result) */
#define L2_START    0x2d218u             /* layer 2 start, from sector 0 */
#define L2_KEY      0x2648a08au          /* layer 2 key at L2_START */
#define TEXT_OFF    0x29bf8u             /* the driver in the program text */
#define DRV_LEN     8030u
#define SMP_LEN     16961u
#define SMP_TOFF    (0x3d9c4u - 0xaa56u) /* the samples in the text */
#define FIXUP_TOFF  (0x43a92u - 0xb85au) /* the GEMDOS fixup table */
#define BASE        0xaa56u              /* the text's address under TOS */
#define SPAN        (FIXUP_TOFF - TEXT_OFF + 0x900u)  /* bytes decoded */
#define FIRST       (L2_START / SECTOR)
#define LAST        ((L2_START + SPAN) / SECTOR + 1)

static u32
crc32_of(const u8 *p, size_t n)
{
  u32 c = 0xffffffffu;
  int k;
  while (n--) {
    c ^= *p++;
    for (k = 0; k < 8; k++)
      c = (c >> 1) ^ (0xedb88320u & (0u - (c & 1u)));
  }
  return ~c;
}

static unsigned be16(const u8 *p) { return (unsigned)p[0] << 8 | p[1]; }
static u32 be32(const u8 *p) { return (u32)be16(p) << 16 | be16(p + 2); }
static unsigned le16(const u8 *p) { return (unsigned)p[1] << 8 | p[0]; }
static u32 le32(const u8 *p) { return le16(p) | (u32)le16(p + 2) << 16; }

static void
put_be32(u8 *p, u32 v)
{
  p[0] = (u8)(v >> 24); p[1] = (u8)(v >> 16); p[2] = (u8)(v >> 8); p[3] = (u8)v;
}

int
st_disk_decode(const u8 *sectors, size_t nsectors, u8 *out)
{
  u8 *l1, *pl;
  u32 d, p = 0, off, s;
  size_t i, j;
  int fix = 1;

  if (!sectors || nsectors <= LAST)
    return 0;
  if (!(l1 = (u8 *)malloc((size_t)(LAST - FIRST + 1) * SECTOR)))
    return 0;
  if (!(pl = (u8 *)malloc(SPAN))) {
    free(l1);
    return 0;
  }

  /* layer 1, sector by sector */
  for (s = FIRST; s <= LAST; s++) {
    const u8 *c = sectors + (size_t)s * SECTOR;
    u8 *o = l1 + (size_t)(s - FIRST) * SECTOR;
    d = (K1 & 0xffff0000u) | ((K1 + s) & 0xffffu);
    for (i = 0; i < SECTOR; i += 4) {
      d <<= 1;
      if (((d >> 1) ^ (d >> 21)) & 1)
        d++;
      p = be32(c + i) + d;
      d += p;
      put_be32(o + i, p);
    }
  }

  /* layer 2, one stream */
  d = L2_KEY;
  for (i = 0; i < SPAN; i += 4) {
    u32 c = be32(l1 + L2_START - FIRST * SECTOR + i);
    if (i) {
      d = (d + p) << 1;
      if ((d >> 10) & 1)
        d++;
    }
    p = c + d;
    put_be32(pl + i, p);
  }
  free(l1);

  memcpy(out, pl, DRV_LEN);
  memcpy(out + DRV_LEN, pl + (SMP_TOFF - TEXT_OFF), SMP_LEN);

  /* relocation: the first long word is the first offset; then a byte per
     step, 0 ends, 1 moves 254 bytes on with no fixup there */
  i = FIXUP_TOFF - TEXT_OFF;
  off = be32(pl + i);
  i += 4;
  for (;;) {
    if (fix && off >= TEXT_OFF && off - TEXT_OFF + 4 <= DRV_LEN) {
      j = off - TEXT_OFF;
      put_be32(out + j, be32(out + j) + BASE);
    }
    if (i >= SPAN) {
      free(pl);
      return 0;
    }
    if (!pl[i])
      break;
    off += pl[i] == 1 ? 254 : pl[i];
    fix = pl[i] != 1;
    i++;
  }
  free(pl);
  return 1;
}

/* ---- image formats -> consecutive sectors (from xrick2-libretro) ---- */

typedef struct {
  u8 *data;          /* sectors, in (track, side, sector) order */
  size_t sectors;
  const char *format;
} sectors_t;

/* place one sector of (track, side, number) into an image of the given geometry */
static void
put_sector(sectors_t *s, unsigned spt, unsigned sides, unsigned track, unsigned side,
           unsigned number, const u8 *src, size_t n)
{
  size_t at;
  if (number < 1 || number > spt || side >= sides)
    return;
  at = ((size_t)track * sides + side) * spt + number - 1;
  if (at >= s->sectors)
    return;
  memcpy(s->data + at * SECTOR, src, n < SECTOR ? n : SECTOR);
}

static int
alloc_sectors(sectors_t *s, unsigned tracks, unsigned sides, unsigned spt)
{
  s->sectors = (size_t)tracks * sides * spt;
  if (!s->sectors || s->sectors > 4096)
    return 0;
  s->data = (u8 *)calloc(s->sectors, SECTOR);
  return s->data != NULL;
}

/* MSA: big-endian header (id $0e0f, sectors per track, sides - 1, first and
   last track), then per track and side a length word and the track, raw if the
   length is a full track, else run-length coded ($e5, byte, count word) */
static int
from_msa(const u8 *b, size_t len, sectors_t *s)
{
  unsigned spt, sides, first, last, t, h;
  size_t p = 10, tlen = 0;
  u8 *track;
  if (len < 10 || be16(b) != 0x0e0fu)
    return 0;
  spt = be16(b + 2);
  sides = be16(b + 4) + 1;
  first = be16(b + 6);
  last = be16(b + 8);
  if (spt < 1 || spt > 64 || sides > 2 || last < first || last > 255)
    return 0;
  if (!alloc_sectors(s, last + 1, sides, spt))
    return 0;
  tlen = (size_t)spt * SECTOR;
  if (!(track = (u8 *)malloc(tlen)))
    return 0;
  for (t = first; t <= last; t++)
    for (h = 0; h < sides; h++) {
      size_t n, o = 0;
      if (p + 2 > len)
        goto bad;
      n = be16(b + p);
      p += 2;
      if (p + n > len)
        goto bad;
      if (n == tlen) {
        memcpy(track, b + p, tlen);
      } else {
        size_t q = p, end = p + n;
        while (q < end && o < tlen) {
          if (b[q] == 0xe5) {
            size_t k, cnt;
            if (q + 4 > end)
              goto bad;
            cnt = be16(b + q + 2);
            for (k = 0; k < cnt && o < tlen; k++)
              track[o++] = b[q + 1];
            q += 4;
          } else {
            track[o++] = b[q++];
          }
        }
        if (o != tlen)
          goto bad;
      }
      p += n;
      memcpy(s->data + ((size_t)t * sides + h) * tlen, track, tlen);
    }
  free(track);
  s->format = "MSA";
  return 1;
bad:
  free(track);
  free(s->data);
  s->data = NULL;
  return 0;
}

/* Pasti STX: a 16-byte file header (id "RSY\0", track count at offset 10),
   then track records: size, fuzzy byte count, sector count, flags, track
   length, track number (bit 7: side), type. With flag 1 the record has sector
   descriptors (data offset, bit position, read time, ID track, side, number,
   size code, CRC, FDC status, reserved) and the sector data after them and the fuzzy bytes; without it, the
   sectors follow in order. Sectors flagged record-not-found are skipped. */
static int
from_stx(const u8 *b, size_t len, sectors_t *s)
{
  unsigned ntracks, i, spt = 0, sides = 0, maxtrack = 0, pass;
  if (len < 16 || memcmp(b, "RSY", 4) != 0)
    return 0;
  ntracks = b[10];
  /* pass 0: find the boot sector and the highest track; pass 1: copy */
  for (pass = 0; pass < 2; pass++) {
    size_t p = 16;
    for (i = 0; i < ntracks; i++) {
      size_t rsize, q, base;
      unsigned fuzzy, nsec, flags, tnum, track, side, k;
      if (p + 16 > len)
        return 0;
      rsize = le32(b + p);
      fuzzy = le32(b + p + 4);
      nsec = le16(b + p + 8);
      flags = le16(b + p + 10);
      tnum = b[p + 14];
      track = tnum & 0x7f;
      side = tnum >> 7;
      if (rsize < 16 || p + rsize > len)
        return 0;
      q = p + 16;
      if (track > maxtrack)
        maxtrack = track;
      if (flags & 1) {
        base = q + 16 * (size_t)nsec + fuzzy;
        for (k = 0; k < nsec; k++) {
          const u8 *d = b + q + 16 * k;
          size_t off = le32(d), n = (size_t)128 << (d[11] & 3);
          if (d[14] & 0x10)                 /* record not found */
            continue;
          if (base + off + n > p + rsize)
            return 0;
          if (pass == 0) {
            if (track == 0 && side == 0 && d[10] == 1 && n >= 30) {
              spt = le16(b + base + off + 24);
              sides = le16(b + base + off + 26);
            }
          } else {
            put_sector(s, spt, sides, track, side, d[10], b + base + off, n);
          }
        }
      } else {
        for (k = 0; k < nsec; k++) {
          if (q + (size_t)SECTOR * (k + 1) > p + rsize)
            return 0;
          if (pass == 0) {
            if (track == 0 && side == 0 && k == 0) {
              spt = le16(b + q + 24);
              sides = le16(b + q + 26);
            }
          } else {
            put_sector(s, spt, sides, track, side, k + 1, b + q + (size_t)SECTOR * k, SECTOR);
          }
        }
      }
      p += rsize;
    }
    if (pass == 0) {
      if (spt < 1 || spt > 64 || sides < 1 || sides > 2)
        return 0;
      if (!alloc_sectors(s, maxtrack + 1, sides, spt))
        return 0;
    }
  }
  s->format = "Pasti STX";
  return 1;
}

static int
from_raw(const u8 *b, size_t len, sectors_t *s)
{
  if (len < (size_t)ST_SECTORS * SECTOR || len % SECTOR != 0 || len > 4096u * SECTOR)
    return 0;
  if (!(s->data = (u8 *)malloc(len)))
    return 0;
  memcpy(s->data, b, len);
  s->sectors = len / SECTOR;
  s->format = "raw ST";
  return 1;
}

u8 *
st_disk_sectors(const void *buf, size_t len, size_t *nsectors, const char **format)
{
  const u8 *b = (const u8 *)buf;
  sectors_t s;
  memset(&s, 0, sizeof s);
  if (!b || !(from_stx(b, len, &s) || from_msa(b, len, &s) || from_raw(b, len, &s)))
    return NULL;
  *nsectors = s.sectors;
  if (format)
    *format = s.format;
  return s.data;
}

int
st_disk_extract(const void *buf, size_t len, u8 *out, const char **format)
{
  size_t n = 0;
  u8 *sectors = st_disk_sectors(buf, len, &n, format);
  int ok = sectors && st_disk_decode(sectors, n, out)
     && crc32_of(out, ST_DISK_SOUND_SIZE) == XRICK_DATA_ST_CRC;
  free(sectors);
  return ok;
}
