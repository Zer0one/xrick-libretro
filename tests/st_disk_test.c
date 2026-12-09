/*
 * xrick-libretro: test of the Atari ST disk reader (libretro/core/st_disk.c),
 * on synthetic images only: no part of the original disk is needed.
 *
 *   st_disk_test [IMAGE]
 *
 * A synthetic disk is made the way the original is: a made-up driver, samples
 * and GEMDOS fixup table, encrypted with the inverse of the two layers. Then:
 *
 *   1. decoding its sectors gives the driver, relocated at the table's
 *      offsets, followed by the samples;
 *   2. the same disk as a raw image, an MSA (one track run-length coded) and
 *      a Pasti STX (tracks with and without sector descriptors, sectors out
 *      of order, a record-not-found entry) gives the same sectors;
 *   3. the CRC check refuses the synthetic result, so only the original
 *      disk's driver is accepted;
 *   4. short, truncated and malformed images, and a fixup table with no end,
 *      are refused without reading out of bounds (build with ASan to see).
 *
 * With IMAGE (an image of the original disk; not in CI) it must be accepted.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../libretro/core/st_disk.c"

static int failures;

#define CHECK(cond, what) do { \
  if (cond) printf("ok:   %s\n", what); \
  else { printf("FAIL: %s\n", what); failures++; } } while (0)

static u32 rng = 12345;
static u8 rnd(void) { rng = rng * 1103515245u + 12345u; return (u8)(rng >> 16); }

static void put_le16(u8 *p, unsigned v) { p[0] = (u8)v; p[1] = (u8)(v >> 8); }
static void put_le32(u8 *p, u32 v) { put_le16(p, v & 0xffff); put_le16(p + 2, v >> 16); }
static void put_be16(u8 *p, unsigned v) { p[0] = (u8)(v >> 8); p[1] = (u8)v; }

/* fixup steps after the first offset (TEXT_OFF + 6): bytes, 0 ends */
static const u8 steps[] = { 20, 1, 1, 10, 2, 100, 1, 254, 40, 0 };

/* the synthetic disk: ST_SECTORS sectors; expected: what decoding gives */
static void
make_disk(u8 *disk, u8 *expected, int terminated)
{
  u8 *pl = (u8 *)malloc(SPAN);
  u8 *l1 = disk + (size_t)FIRST * SECTOR;
  u32 d, p, prev = 0, off;
  size_t i, k;

  for (i = 0; i < (size_t)ST_SECTORS * SECTOR; i++)
    disk[i] = rnd();
  put_le16(disk + 24, 10);                 /* boot sector: 10 sectors a track, */
  put_le16(disk + 26, 1);                  /* one side */
  memset(disk + 5 * 10 * SECTOR, 0, 10 * SECTOR);  /* track 5: run-length coded in the MSA */

  /* the plain text: random, with the fixup table */
  for (i = 0; i < SPAN; i++)
    pl[i] = rnd();
  i = FIXUP_TOFF - TEXT_OFF;
  put_be32(pl + i, TEXT_OFF + 6);
  memcpy(pl + i + 4, steps, sizeof steps);
  if (!terminated)
    memset(pl + i + 4, 3, SPAN - i - 4);

  /* expected: the driver relocated, then the samples */
  memcpy(expected, pl, DRV_LEN);
  memcpy(expected + DRV_LEN, pl + (SMP_TOFF - TEXT_OFF), SMP_LEN);
  off = TEXT_OFF + 6;
  for (k = 0; ; k++) {
    if (k == 0 || steps[k - 1] != 1) {
      u32 j = off - TEXT_OFF;
      if (j + 4 <= DRV_LEN)
        put_be32(expected + j, be32(expected + j) + BASE);
    }
    if (!steps[k])
      break;
    off += steps[k] == 1 ? 254 : steps[k];
  }

  /* layer 2, inverted, into the layer-1 image */
  d = L2_KEY;
  for (i = 0; i < SPAN; i += 4) {
    p = be32(pl + i);
    if (i) {
      d = (d + prev) << 1;
      if ((d >> 10) & 1)
        d++;
    }
    put_be32(l1 + (L2_START - FIRST * SECTOR) + i, p - d);
    prev = p;
  }
  free(pl);

  /* layer 1, inverted, sector by sector */
  for (k = FIRST; k <= LAST; k++) {
    u8 *o = disk + k * SECTOR;
    d = (K1 & 0xffff0000u) | ((K1 + (u32)k) & 0xffffu);
    for (i = 0; i < SECTOR; i += 4) {
      d <<= 1;
      if (((d >> 1) ^ (d >> 21)) & 1)
        d++;
      p = be32(o + i);
      put_be32(o + i, p - d);
      d += p;
    }
  }
}

/* MSA of the disk: track 5 (all zeros) run-length coded, the others raw */
static u8 *
make_msa(const u8 *disk, size_t *len)
{
  size_t tlen = 10 * SECTOR, n = 10 + 80 * (2 + tlen), at = 10;
  u8 *m = (u8 *)malloc(n);
  unsigned t;
  put_be16(m, 0x0e0f); put_be16(m + 2, 10); put_be16(m + 4, 0);
  put_be16(m + 6, 0); put_be16(m + 8, 79);
  for (t = 0; t < 80; t++) {
    if (t == 5) {
      put_be16(m + at, 4); at += 2;
      m[at++] = 0xe5; m[at++] = 0; put_be16(m + at, (unsigned)tlen); at += 2;
    } else {
      put_be16(m + at, (unsigned)tlen); at += 2;
      memcpy(m + at, disk + t * tlen, tlen); at += tlen;
    }
  }
  *len = at;
  return m;
}

/* Pasti STX of the disk: even tracks plain, odd tracks with descriptors,
   sectors in reverse order, plus a record-not-found entry */
static u8 *
make_stx(const u8 *disk, size_t *len)
{
  size_t cap = 16 + 80 * (16 + 11 * 16 + 10 * SECTOR), at = 16;
  u8 *x = (u8 *)calloc(1, cap);
  unsigned t, k;
  memcpy(x, "RSY", 4);
  x[10] = 80;
  for (t = 0; t < 80; t++) {
    size_t rec = at, q;
    const u8 *tr = disk + (size_t)t * 10 * SECTOR;
    if (t % 2 == 0) {
      put_le16(x + rec + 8, 10);
      put_le16(x + rec + 10, 0);
      memcpy(x + rec + 16, tr, 10 * SECTOR);
      at = rec + 16 + 10 * SECTOR;
    } else {
      put_le16(x + rec + 8, 11);
      put_le16(x + rec + 10, 1);
      q = rec + 16;
      for (k = 0; k < 10; k++) {
        u8 *dd = x + q + 16 * k;
        unsigned num = 10 - k;                 /* reverse order */
        put_le32(dd, k * SECTOR);
        dd[8] = (u8)t; dd[9] = 0; dd[10] = (u8)num; dd[11] = 2;
        memcpy(x + q + 16 * 11 + k * SECTOR, tr + (num - 1) * SECTOR, SECTOR);
      }
      x[q + 16 * 10 + 10] = 1;                 /* a ghost sector 1: not found */
      x[q + 16 * 10 + 11] = 2;
      x[q + 16 * 10 + 14] = 0x10;
      at = q + 16 * 11 + 10 * SECTOR;
    }
    put_le32(x + rec, (u32)(at - rec));
    x[rec + 14] = (u8)t;
  }
  *len = at;
  return x;
}

static int
same_sectors(const u8 *img, size_t len, const u8 *disk, const char *want)
{
  size_t n = 0;
  const char *fmt = NULL;
  u8 *s = st_disk_sectors(img, len, &n, &fmt);
  int ok = s && n >= ST_SECTORS && !memcmp(s, disk, (size_t)ST_SECTORS * SECTOR)
     && fmt && !strcmp(fmt, want);
  free(s);
  return ok;
}

int
main(int argc, char **argv)
{
  u8 *disk = (u8 *)malloc((size_t)ST_SECTORS * SECTOR);
  u8 expected[ST_DISK_SOUND_SIZE], out[ST_DISK_SOUND_SIZE];
  u8 *msa, *stx, *junk;
  size_t msa_len, stx_len, i, cut;
  int refused;

  make_disk(disk, expected, 1);
  CHECK(st_disk_decode(disk, ST_SECTORS, out) && !memcmp(out, expected, sizeof out),
        "decoding gives the relocated driver and the samples");

  CHECK(same_sectors(disk, (size_t)ST_SECTORS * SECTOR, disk, "raw ST"), "raw image: same sectors");
  msa = make_msa(disk, &msa_len);
  CHECK(same_sectors(msa, msa_len, disk, "MSA"), "MSA image: same sectors");
  stx = make_stx(disk, &stx_len);
  CHECK(same_sectors(stx, stx_len, disk, "Pasti STX"), "Pasti STX image: same sectors");

  CHECK(!st_disk_extract(disk, (size_t)ST_SECTORS * SECTOR, out, NULL) &&
        !st_disk_extract(msa, msa_len, out, NULL) && !st_disk_extract(stx, stx_len, out, NULL),
        "the CRC check refuses a driver that is not the original");

  CHECK(!st_disk_decode(disk, LAST, out), "too few sectors are refused");
  CHECK(!st_disk_sectors(disk, (size_t)ST_SECTORS * SECTOR - SECTOR, &i, NULL),
        "a raw image shorter than the disk is refused");

  refused = 1;
  for (cut = 1; cut < msa_len; cut += msa_len / 97 + 1) {
    u8 *t = (u8 *)malloc(cut);
    memcpy(t, msa, cut);
    if (st_disk_extract(t, cut, out, NULL))
      refused = 0;
    free(t);
  }
  for (cut = 1; cut < stx_len; cut += stx_len / 97 + 1) {
    u8 *t = (u8 *)malloc(cut);
    memcpy(t, stx, cut);
    if (st_disk_extract(t, cut, out, NULL))
      refused = 0;
    free(t);
  }
  CHECK(refused, "truncated MSA and STX images are refused");

  junk = (u8 *)malloc(stx_len);
  refused = 1;
  for (i = 0; i < 200; i++) {
    size_t k;
    memcpy(junk, i % 2 ? stx : msa, i % 2 ? stx_len : msa_len);
    for (k = 0; k < 16; k++) {
      size_t at = ((size_t)rnd() << 16 | (size_t)rnd() << 8 | rnd()) % (i % 2 ? 4096 : 64);
      junk[i % 2 ? 16 + at % (stx_len - 16) : at] = rnd();
    }
    if (st_disk_extract(junk, i % 2 ? stx_len : msa_len, out, NULL))
      refused = 0;
  }
  CHECK(refused, "corrupted headers are refused");

  make_disk(disk, expected, 0);
  CHECK(!st_disk_decode(disk, ST_SECTORS, out), "a fixup table with no end is refused");

  if (argc > 1) {
    FILE *f = fopen(argv[1], "rb");
    long n;
    u8 *img;
    const char *fmt = "?";
    if (!f || fseek(f, 0, SEEK_END) || (n = ftell(f)) <= 0) {
      printf("FAIL: cannot read %s\n", argv[1]);
      return 1;
    }
    rewind(f);
    img = (u8 *)malloc((size_t)n);
    if (fread(img, 1, (size_t)n, f) != (size_t)n)
      n = 0;
    fclose(f);
    CHECK(st_disk_extract(img, (size_t)n, out, &fmt), "the original disk is accepted");
    printf("      format: %s\n", fmt);
    free(img);
  }

  free(junk); free(stx); free(msa); free(disk);
  if (failures)
    printf("%d failure(s)\n", failures);
  return failures != 0;
}
