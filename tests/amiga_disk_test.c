/*
 * xrick-libretro: test of the Amiga disk reader (libretro/core/amiga_disk.c),
 * on a synthetic ADF only: no part of the original disk is needed.
 *
 *   amiga_disk_test [ADF...]
 *
 * A synthetic ADF is made the way the original is: a made-up program,
 * encrypted with the inverse of its stream, zeros after the stream's end.
 * Then:
 *
 *   1. decoding it gives the driver and the samples at their places, the
 *      samples' end from the zeroed data;
 *   2. the CRC check refuses the synthetic result, so only the original
 *      disk's driver is accepted;
 *   3. an image of another size is refused (an IPF too: amiga_disk.c reads
 *      only ADFs; ipf.c turns an IPF into one first);
 *   4. for each other release or crack (amiga_variants.h), a synthetic
 *      sound placed at its runs comes back with its changed bytes restored
 *      and zeros where no run lies; with the CRC check it is refused;
 *   5. the unpackers (amiga_unpack.c) refuse damaged files without reading
 *      or writing out of bounds (run it under ASan): RNC with valid headers,
 *      and each cruncher's data reader (Quartex, ByteKiller and Tetragon's
 *      variant, OCL, TBC, Trilogy) on random data, as their decrunchers'
 *      code is not in this test; the AmigaDOS reader survives a disk of
 *      random blocks.
 *
 * With ADF... (images of the original disk or of the other releases and
 * cracks; not in CI) each must be accepted.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../libretro/core/amiga_disk.c"
#include "../libretro/core/amiga_unpack.c"

static int failures;

#define CHECK(cond, what) do { \
  if (cond) printf("ok:   %s\n", what); \
  else { printf("FAIL: %s\n", what); failures++; } } while (0)

static u32 rng = 4321;
static u8 rnd(void) { rng = rng * 1103515245u + 12345u; return (u8)(rng >> 16); }

static void
put_be32(u8 *p, u32 v)
{
  p[0] = (u8)(v >> 24); p[1] = (u8)(v >> 16); p[2] = (u8)(v >> 8); p[3] = (u8)v;
}

int
main(int argc, char **argv)
{
  u8 *adf = (u8 *)malloc(AMIGA_DISK_ADF_SIZE);
  u8 *plain = (u8 *)calloc(1, AMIGA_DISK_ADF_SIZE);
  u8 *prog = adf + PROGRAM_OFF;
  u8 expected[AMIGA_DISK_SOUND_SIZE], out[AMIGA_DISK_SOUND_SIZE];
  u32 d = KEY, prev = 0, i, s;
  size_t k;

  for (k = 0; k < AMIGA_DISK_ADF_SIZE; k++)
    adf[k] = rnd();
  /* the plain program: random up to the stream's end, zeros after */
  for (i = ENC_START; i < ENC_END; i++)
    plain[i] = rnd();
  for (i = ENC_START; i < ENC_END; i += 4) {
    u32 p = be32(plain + i);
    if (i != ENC_START) {
      s = (d + prev) << 1;
      d = s + (((s >> 12) ^ (s >> 22)) & 1u);
    }
    put_be32(prog + i, p - d);
    prev = p;
  }
  memcpy(expected, plain + AT(DRV_BASE), DRV_END - DRV_BASE);
  memcpy(expected + (DRV_END - DRV_BASE), plain + AT(SMP_BASE), SMP_END - SMP_BASE);

  amiga_disk_decode(adf, out);
  CHECK(!memcmp(out, expected, sizeof out), "decoding gives the driver and the samples");
  CHECK(!amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE, out),
        "the CRC check refuses a driver that is not the original");
  CHECK(!amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE - 512, out) &&
        !amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE + 512, out) &&
        !amiga_disk_extract(NULL, AMIGA_DISK_ADF_SIZE, out),
        "images of another size are refused");

  {
    unsigned c;
    int ok = 1, refused = 1;
    for (c = 0; c < AMIGA_VARIANTS; c++) {
      size_t g;
      for (k = 0; k < AMIGA_DISK_ADF_SIZE; k++)
        adf[k] = rnd();
      /* zeros where no run lies (the core writes them), the random source's
         bytes in the runs (runs may share source bytes: a crack's copy) */
      memset(expected, 0, sizeof expected);
      for (g = 0; g < NRUNS; g++) {
        const run_t *r = &variant_runs[g];
        if (r->v == c)
          memcpy(expected + r->sound, adf + r->adf, r->len);
      }
      for (g = 0; g < NFIXES; g++) {
        /* the ADF keeps the synthetic byte there, as a variant keeps its own */
        const fix_t *f = &variant_fixes[g];
        if (f->v == c)
          memcpy(expected + f->sound, f->bytes, f->len);
      }
      amiga_disk_from_variant(adf, AMIGA_DISK_ADF_SIZE, c, out);
      if (memcmp(out, expected, sizeof out))
        ok = 0;
      if (amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE, out) != AMIGA_DISK_NONE)
        refused = 0;
    }
    CHECK(ok, "each variant's runs are gathered and its changed bytes restored");
    CHECK(refused, "the CRC check refuses those synthetic variants");
  }

  {
    /* damaged packed files: random streams behind valid-looking headers */
    static u8 file[0x20000];
    static u8 big[AMIGA_UNPACK_OUT_MAX];
    int t, none = 1;
    for (t = 0; t < 300; t++) {
      size_t n = 64 + (size_t)(rnd() * 512u) % (sizeof file - 64);
      for (k = 0; k < n; k++)
        file[k] = rnd();
      if (t & 1) {
        memcpy(file, "RNC\1", 4);
        put_be32(file + 4, 0x30000u);
        put_be32(file + 8, (u32)n - 18);
        {
          unsigned c = crc16(file + 18, n - 18);    /* a valid packed CRC */
          file[14] = (u8)(c >> 8);
          file[15] = (u8)c;
        }
      }
      if (amiga_unpack(file, n, big))
        none = 0;
    }
    CHECK(none, "damaged RNC files and random data are refused");
    /* each data reader on random data, with plausible sizes in its header */
    {
      unsigned survived = 0;
      for (t = 0; t < 2000; t++) {
        size_t n = 0x400 + (size_t)(rnd() << 8 | rnd()) * 2u % (sizeof file - 0x400);
        long h = (long)(rnd() * 4u);
        u32 usize = 0x100u + (u32)(rnd() << 8 | rnd()) * 4u;
        for (k = 0; k < n; k++)
          file[k] = rnd();
        switch (t % 6) {
        case 0:
          put_be32(file + 0x104 - 0x100 + h, (u32)(rnd() & 0x3f));
          survived += qtx_data(file, n, h, big) == 0;
          break;
        case 1:
          put_be32(file + h, (u32)(n - (size_t)h - 12) & ~3u);
          put_be32(file + h + 4, usize);
          survived += bytekiller_data(file, n, h, 0, big) == 0;
          break;
        case 2:
          put_be32(file + n - 4, usize);
          survived += bytekiller_data(file, n, (long)n, 1, big) <= usize;
          break;
        case 3:
          put_be32(file + h + 0x13c, (u32)(n - (size_t)h - 0x140));
          put_be32(file + n - 4, usize);
          survived += ocl_data(file, n, h, big) <= usize;
          break;
        case 4:
          put_be32(file + h, usize);
          put_be32(file + h + 4, (u32)(n - (size_t)h - 8));
          file[n - 2] = 0;
          file[n - 1] = (u8)(1 + rnd() % 16);
          survived += tbc_data(file, n, h, big) <= usize;
          break;
        default:
          put_be32(file + h, usize);
          put_be32(file + h + 4, usize / 2u);
          put_be32(file + h + 12, usize / 4u);
          put_be32(file + h + 16, (u32)(n - 0x300));
          put_be32(file + h + 20, 0x100u);
          survived += trilogy_data(file, n, h, 0x300, big) <= usize;
          break;
        }
      }
      CHECK(survived == 2000, "the crunchers' data readers survive random data");
    }
    /* random blocks whose links point inside the disk: directories, files,
       hash chains and data blocks that loop or end anywhere */
    for (k = 0; k < AMIGA_DISK_ADF_SIZE; k++)
      adf[k] = rnd();
    memcpy(adf, "DOS", 3);
    for (k = 0; k < 1760; k++) {
      u8 *b = adf + k * 512;
      size_t i;
      for (i = 6; i < 78; i++)
        put_be32(b + i * 4, (rnd() & 3) ? 0 : (u32)(rnd() << 8 | rnd()) % 1760u);
      put_be32(b + 3 * 4, (u32)rnd() * 3u);
      put_be32(b + 4 * 4, (u32)(rnd() << 8 | rnd()) % 1760u);
      put_be32(b + 81 * 4, (u32)(rnd() << 8 | rnd()) * 4u);
      put_be32(b + 124 * 4, (rnd() & 1) ? 0 : (u32)(rnd() << 8 | rnd()) % 1760u);
      put_be32(b + 508, (rnd() & 1) ? 2u : 0xfffffffdu);
    }
    CHECK(!amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE, out),
          "a disk of random AmigaDOS blocks is refused");
  }

  for (k = 1; k < (size_t)argc; k++) {
    FILE *f = fopen(argv[k], "rb");
    size_t n = f ? fread(adf, 1, AMIGA_DISK_ADF_SIZE, f) : 0;
    char what[600];
    int kind;
    if (f)
      fclose(f);
    kind = amiga_disk_extract(adf, n, out);
    snprintf(what, sizeof what, "%s is accepted (%s)", argv[k],
             kind == AMIGA_DISK_ORIGINAL ? "original" : kind == AMIGA_DISK_VARIANT ? "another release or a crack" : "refused");
    CHECK(kind != AMIGA_DISK_NONE, what);
  }

  free(plain);
  free(adf);
  if (failures)
    printf("%d failure(s)\n", failures);
  return failures != 0;
}
