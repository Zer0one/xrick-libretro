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
 *   4. for each MicroStyle re-release (amiga_variants.h), a synthetic sound
 *      placed at its runs comes back with its changed bytes restored and
 *      zeros beyond the samples' data; with the CRC check it is refused.
 *
 * With ADF... (images of the original disk or of the MicroStyle re-releases; not in CI)
 * each must be accepted.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../libretro/core/amiga_disk.c"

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
      for (k = 0; k < sizeof expected; k++)
        expected[k] = k < NONZERO ? rnd() : 0;
      for (g = 0; g < variants[c].nsegs; g++)
        memcpy(adf + variants[c].segs[g].adf, expected + variants[c].segs[g].sound, variants[c].segs[g].len);
      for (g = 0; g < variants[c].nfixes; g++) {
        /* the ADF keeps the synthetic byte there, as a variant keeps its own */
        const fix_t *f = &variants[c].fixes[g];
        memcpy(expected + f->sound, f->bytes, f->len);
      }
      amiga_disk_from_variant(adf, c, out);
      if (memcmp(out, expected, sizeof out))
        ok = 0;
      if (amiga_disk_extract(adf, AMIGA_DISK_ADF_SIZE, out) != AMIGA_DISK_NONE)
        refused = 0;
    }
    CHECK(ok, "each variant's runs are gathered and its changed bytes restored");
    CHECK(refused, "the CRC check refuses those synthetic variants");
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
             kind == AMIGA_DISK_ORIGINAL ? "original" : kind == AMIGA_DISK_VARIANT ? "MicroStyle re-release" : "refused");
    CHECK(kind != AMIGA_DISK_NONE, what);
  }

  free(plain);
  free(adf);
  if (failures)
    printf("%d failure(s)\n", failures);
  return failures != 0;
}
