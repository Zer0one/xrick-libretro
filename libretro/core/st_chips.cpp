/*
 * The Atari ST's sound chips; see st_chips.h.
 */

#include <string.h>

#include "ym2149c.h"
#include "Mk68901.h"
#include "st_chips.h"

static Ym2149c ym;
static Mk68901 mfp;

void st_chips_reset(uint32_t rate)
{
   ym.Reset(rate);
   mfp.Reset(rate);
}

void st_ym_write(uint8_t port, uint8_t value) { ym.WritePort(port, value); }
uint8_t st_ym_read(uint8_t port) { return ym.ReadPort(port); }
void st_mfp_write(uint8_t port, uint8_t value) { mfp.Write8(port | 1, value); }
uint8_t st_mfp_read(uint8_t port) { return mfp.Read8(port | 1); }
int st_mfp_timer_a(void) { return mfp.Tick(Mk68901::eTimerA) ? 1 : 0; }
void st_ym_inside_irq(int inside) { ym.InsideTimerIrq(inside != 0); }
int16_t st_ym_sample(void) { return ym.ComputeNextSample(); }

/* The objects as bytes, as xrick2-libretro does: the MFP has no pointers,
   the YM one, rebuilt by RestorePointers() (deps/atariaudio/UPSTREAM.md). */
size_t st_chips_state_size(void)
{
   return sizeof(ym) + sizeof(mfp);
}

void st_chips_save(void *buf)
{
   memcpy(buf, &ym, sizeof(ym));
   memcpy((char *)buf + sizeof(ym), &mfp, sizeof(mfp));
}

void st_chips_load(const void *buf)
{
   memcpy(&ym, buf, sizeof(ym));
   memcpy(&mfp, (const char *)buf + sizeof(ym), sizeof(mfp));
   ym.RestorePointers();
}
