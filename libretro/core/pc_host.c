/*
 * xrick-libretro: the PC around the MS-DOS release's own programs (ROADMAP,
 * "MS-DOS version", step 2). See pc_host.h. From xrick2-libretro's
 * src/libretro/rd2_pc_host.c (revision df6910c): the same machine, with what
 * Rick Dangerous' programs use (no files, no AdLib; the Tandy card in step 4).
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cpu86.h"
#include "pc_program.h"
#include "pc_code_map.h"
#include "pc_host.h"
#include "sn76496.h"

#define PIT_HZ 1193182u
#define AMPLITUDE 5000                  /* the speaker's level (as DOSBox's) */
#define MAX_SAMPLES (PC_HOST_RATE / 60 + 1)

/* the program's PSP, and its image after it, where RICK.COM puts them (at a
   fixed segment: the translated code holds the relocated segments) */
#define LOAD_SEG  PC_LOAD_SEG
#define PSP_SEG   (LOAD_SEG - 0x10)
#define MEM_TOP   0xa000                /* DOS memory ends at 640K */
#define MAX_EXE   (200u * 1024u)

static void (*log_line)(const char *line);
static int card = PC_HOST_CGA;          /* the program taken */
static int cga_force = -1;              /* the CGA Palette option: -1, or 0-5 */
static int16_t audio_out[MAX_SAMPLES];  /* the last frame's sound */
static unsigned audio_n;
static unsigned char *exe;              /* the program: a plain EXE */
static size_t exe_size;

/* the machine besides the CPU and memory (cpu86.h) */
static struct {
   uint64_t icount;                     /* instructions run since the boot */
   uint64_t frame_end;                  /* the current frame stops here */
   uint64_t next_irq0;
   uint64_t irq0_frac;                  /* the rest of the timer's period, in PIT clocks */
   uint32_t pit_div;                    /* PIT channel 0 divisor */
   uint8_t pit_lohi, pit_latch;
   uint8_t pend8, pend9;                /* interrupts waiting for IF */
   uint8_t kbd_cur;                     /* port $60 */
   uint8_t port61;
   uint8_t video_mode;
   uint8_t cga_pal;                     /* port $3d9 */
   uint32_t frame_insns;                /* instructions a frame, at the card's rate */
   uint8_t exited;                      /* the program ended: boot it again */
   uint16_t mem_next;                   /* DOS memory blocks, from here up */
   uint8_t keys[128];                   /* the keys held, as the keyboard sent them */
   uint8_t kq[64];                      /* scan codes not yet sent */
   unsigned kq_head, kq_tail;
   uint64_t next_key;                   /* the keyboard sends the next code from here */
   uint8_t menu;                        /* on a screen that waits for Fire (pc_hook_menu) */
   uint8_t trainer, invulnerable;       /* the cheats (pc_host_cheats) */
   /* the PC speaker: PIT channel 2 in square-wave mode, gated by port $61
      bits 0-1 */
   uint32_t pit2_div;
   uint8_t pit2_lohi;
   uint64_t spk_phase;                  /* in PIT clocks x PC_HOST_RATE */
   int32_t dc_x, dc_y;                  /* the DC blocker's last input and output */
   uint64_t frame_start;                /* icount at the frame's start */
   unsigned nsamples, audio_pos;        /* this frame's samples, and those made */
   int16_t audio[MAX_SAMPLES];
} m;

/* the EGA (step 3): mode $0d, 320x200 in 16 colours on four bit planes of
   64K at A0000, written through the sequencer's map mask and the graphics
   controller's latches, set/reset, rotate and function, write mode and bit
   mask; the CRTC's start address picks the page shown; the attribute
   controller's 16 palette registers give the colours */
static struct {
   uint8_t plane[4][0x10000];
   uint8_t latch[4];
   uint8_t seq_index, map_mask;
   uint8_t gc_index, gc[9];
   uint8_t crtc_index;
   uint16_t start, shown;               /* CRTC start address; latched at the retrace */
   uint8_t pal[16];                     /* attribute controller palette registers */
} ega;

/* the Tandy 1000's video (step 4): mode 8, 160x200 in 16 colours, two
   pixels a byte at B8000 in two banks as CGA's; its 16 palette registers
   (int 10h ax=$1002) give each colour one of the 16 RGBI colours */
static uint8_t tandy_pal[16];

/* the Tandy 1000's sound chip (step 4), on port $C0 */
static sn76496_t tandy_snd;

static void
say(const char *fmt, const char *arg)
{
   char line[160];
   if (!log_line)
      return;
   snprintf(line, sizeof line, fmt, arg);
   log_line(line);
}

void
pc_host_set_log(void (*log)(const char *line))
{
   log_line = log;
}

void
pc_host_set_cga_palette(int opt)
{
   cga_force = opt >= 0 && opt <= 5 ? opt : -1;
}

int
pc_host_fps(void)
{
   return 60;                           /* CGA, EGA's 200-line modes, Tandy */
}

int
pc_host_card(void)
{
   return card;
}

static unsigned
le16(const unsigned char *p)
{
   return p[0] | (unsigned)p[1] << 8;
}

/* ---- the program ---- */

int
pc_host_load(int which, const unsigned char *data, size_t size, char *msg, size_t msg_len)
{
   static const uint16_t want_cs[3] = { PC_CGA_CS, PC_EGA_CS, PC_TND_CS };
   pc_host_unload();
   if (which != PC_HOST_EGA && which != PC_HOST_TANDY)
      which = PC_HOST_CGA;
   if (!data || size < 32 || size > MAX_EXE || data[0] != 'M' || data[1] != 'Z'
         || le16(data + 22) != want_cs[which]) {
      if (msg && msg_len)
         snprintf(msg, msg_len, "MS-DOS version: not the %s program", which == PC_HOST_EGA ? "EGA" : which == PC_HOST_TANDY ? "Tandy" : "CGA");
      return 0;
   }
   if (!(exe = (unsigned char *)malloc(size)))
      return 0;
   memcpy(exe, data, size);
   exe_size = size;
   card = which;
   return 1;
}

void
pc_host_unload(void)
{
   free(exe);
   exe = NULL;
   exe_size = 0;
}

void
pc_host_boot(void)
{
   unsigned pages, last, nrel, hdr, rel, i;
   size_t size;
   uint8_t keys[128];
   int k;

   memcpy(keys, m.keys, sizeof keys);
   memset(&m, 0, sizeof m);
   memcpy(m.keys, keys, sizeof keys);   /* keys held through a reboot stay held */
   m.dc_x = -AMPLITUDE;                 /* the cone at rest (bit 1 off): no pop */
   m.menu = 1;                          /* the title first */
   memset(&pc86, 0, sizeof pc86);
   memset(pc86_mem, 0, PC86_MEM_SIZE);
   memset(&ega, 0, sizeof ega);
   memset(tandy_pal, 0, sizeof tandy_pal);
   /* the Tandy's BIOS silences the chip's four channels at power-on */
   sn76496_reset(&tandy_snd);
   sn76496_write(&tandy_snd, 0x9f);
   sn76496_write(&tandy_snd, 0xbf);
   sn76496_write(&tandy_snd, 0xdf);
   sn76496_write(&tandy_snd, 0xff);
   pc86_stop = 0;
   pc86_planar = 0;
   pc86_card = card == PC_HOST_EGA ? 'E' : card == PC_HOST_TANDY ? 'T' : 'C';
   m.frame_insns = PC_HOST_IPS / (unsigned)pc_host_fps();
   m.nsamples = PC_HOST_RATE / (unsigned)pc_host_fps();
   m.pit_div = 65536;
   m.pit2_div = 65536;
   m.video_mode = 3;
   m.mem_next = MEM_TOP;
   /* every vector to the BIOS's iret at f000:0 (pc86_run() executes it) */
   for (k = 0; k < 256; k++) {
      pc86_mem[k * 4 + 2] = 0x00;
      pc86_mem[k * 4 + 3] = 0xf0;
   }
   pc86_mem[0xf0000] = 0xcf;
   pc86_mem[0x449] = 3;                 /* BIOS data: video mode, CRTC port, equipment */
   pc86_mem[0x463] = 0xd4;
   pc86_mem[0x464] = 0x03;
   pc86_mem[0x410] = 0x21;
   if (!exe)
      return;

   /* the image after its header, relocated to LOAD_SEG */
   last = le16(exe + 2);
   pages = le16(exe + 4);
   nrel = le16(exe + 6);
   hdr = le16(exe + 8) * 16;
   rel = le16(exe + 24);
   size = (size_t)(pages - 1) * 512 + (last ? last : 512);
   if (size > exe_size || hdr >= size || LOAD_SEG * 16u + (size - hdr) > MEM_TOP * 16u)
      return;
   memcpy(pc86_mem + LOAD_SEG * 16, exe + hdr, size - hdr);
   for (i = 0; i < nrel && rel + 4 * i + 4 <= exe_size; i++) {
      unsigned o = le16(exe + rel + 4 * i), s = le16(exe + rel + 4 * i + 2);
      uint32_t a = ((uint32_t)(LOAD_SEG + s) << 4) + o;
      unsigned v = (le16(pc86_mem + a) + LOAD_SEG) & 0xffff;
      pc86_mem[a] = (uint8_t)v;
      pc86_mem[a + 1] = (uint8_t)(v >> 8);
   }
   /* the PSP: int 20, the top of memory, an empty command tail */
   pc86_mem[PSP_SEG * 16] = 0xcd;
   pc86_mem[PSP_SEG * 16 + 1] = 0x20;
   pc86_mem[PSP_SEG * 16 + 2] = (MEM_TOP - 1) & 0xff;
   pc86_mem[PSP_SEG * 16 + 3] = (MEM_TOP - 1) >> 8;
   pc86_mem[PSP_SEG * 16 + 0x81] = 13;
   pc86.s[PC86_CS] = (uint16_t)(LOAD_SEG + le16(exe + 22));
   pc86.ip = (uint16_t)le16(exe + 20);
   pc86.s[PC86_SS] = (uint16_t)(LOAD_SEG + le16(exe + 14));
   pc86.r[PC86_SP] = (uint16_t)le16(exe + 16);
   pc86.s[PC86_DS] = pc86.s[PC86_ES] = PSP_SEG;
   pc86.flags = 0x0202;
   m.next_irq0 = (uint64_t)m.pit_div * PC_HOST_IPS / PIT_HZ;
}

/* ---- sound ---- */

/* one sample of the speaker: the share of the sample's time the square wave
   is high, which keeps aliasing low without a filter */
/* a one-pole DC blocker (about 35 Hz at 44100 Hz), in integers so every
   platform gives the same samples: the cone at rest, whichever way the
   program left it, is silence, as on a PC's speaker */
static int16_t
dc_block(int32_t x)
{
   int32_t y = x - m.dc_x + (int32_t)(((int64_t)m.dc_y * 65209) >> 16);
   m.dc_x = x;
   m.dc_y = y;
   return (int16_t)(y > 32767 ? 32767 : y < -32768 ? -32768 : y);
}

static int16_t
speaker_sample(void)
{
   uint64_t step = PIT_HZ, period = (uint64_t)m.pit2_div * PC_HOST_RATE, half = period / 2, p0, hi;
   p0 = m.spk_phase % period;
   m.spk_phase = (p0 + step) % period;
   /* the speaker's input is PIT output 2 AND port $61 bit 1; with the gate
      (bit 0) off, output 2 stays high, so the program can move the cone
      itself by toggling bit 1 (Rick's footsteps, 0x2a1f in RICK.CGA) */
   if (!(m.port61 & 2))
      return dc_block(-AMPLITUDE);
   if (!(m.port61 & 1))
      return dc_block(AMPLITUDE);
   if (p0 + step <= half)
      hi = step;
   else if (p0 >= half)
      hi = p0 + step > period ? p0 + step - period : 0;
   else
      hi = half - p0;
   return dc_block((int32_t)(((int64_t)hi * 2 - (int64_t)step) * AMPLITUDE / (int64_t)step));
}

/* the frame's samples up to sample n */
static void
audio_to(unsigned n)
{
   if (n > m.nsamples)
      n = m.nsamples;
   for (; m.audio_pos < n; m.audio_pos++) {
      int32_t v = speaker_sample();
      if (card == PC_HOST_TANDY)
         v += sn76496_sample(&tandy_snd, PC_HOST_RATE);
      m.audio[m.audio_pos] = (int16_t)(v > 32767 ? 32767 : v < -32768 ? -32768 : v);
   }
}

/* the samples up to now, before the sound changes */
static void
audio_catch_up(void)
{
   if (m.icount >= m.frame_start)
      audio_to((unsigned)((m.icount - m.frame_start) * m.nsamples / m.frame_insns));
}

/* ---- ports ---- */

uint8_t
pc86_in(uint16_t p)
{
   switch (p) {
   case 0x60:
      return m.kbd_cur;
   case 0x61:
      return m.port61;
   case 0x3da: {                        /* status: vertical retrace for 1/12 of each frame */
      uint64_t ph = m.icount % m.frame_insns;
      return (uint8_t)((ph < m.frame_insns / 12 ? 0x09 : 0x00) | ((m.icount & 8) ? 1 : 0));
   }
   case 0x40: {                         /* PIT channel 0's count, low byte then high */
      uint64_t per = (uint64_t)m.pit_div * PC_HOST_IPS / PIT_HZ;
      uint16_t cnt;
      if (!per)
         per = 1;
      cnt = (uint16_t)(m.pit_div - (m.icount % per) * m.pit_div / per);
      return (m.pit_latch++ & 1) ? (uint8_t)(cnt >> 8) : (uint8_t)cnt;
   }
   case 0x21:
      return 0;
   case 0x201:                          /* no joystick */
      return 0xf0;
   }
   return 0xff;
}

void
pc86_out(uint16_t p, uint8_t v)
{
   switch (p) {
   case 0x43:
      if ((v & 0xc0) == 0)
         m.pit_lohi = 0;
      else if ((v & 0xc0) == 0x80) {    /* channel 2: the counter starts again */
         audio_catch_up();
         m.pit2_lohi = 0;
         m.spk_phase = 0;
      }
      return;
   case 0x42:
      audio_catch_up();
      if (m.pit2_lohi == 0) {
         m.pit2_div = (m.pit2_div & 0xff00) | v;
         m.pit2_lohi = 1;
      } else {
         m.pit2_div = (m.pit2_div & 0xff) | ((uint32_t)v << 8);
         m.pit2_lohi = 0;
         if (m.pit2_div == 0)
            m.pit2_div = 65536;
      }
      return;
   case 0x40:
      if (m.pit_lohi == 0) {
         m.pit_div = (m.pit_div & 0xff00) | v;
         m.pit_lohi = 1;
      } else {
         m.pit_div = (m.pit_div & 0xff) | ((uint32_t)v << 8);
         m.pit_lohi = 0;
         if (m.pit_div == 0)
            m.pit_div = 65536;
      }
      return;
   case 0x61:
      audio_catch_up();
      m.port61 = v;
      return;
   case 0xc0:
      if (card == PC_HOST_TANDY) {
         audio_catch_up();
         sn76496_write(&tandy_snd, v);
      }
      return;
   case 0x3d9:
      m.cga_pal = v;
      return;
   case 0x3c4:
      ega.seq_index = v;
      return;
   case 0x3c5:
      if ((ega.seq_index & 7) == 2)
         ega.map_mask = v & 15;
      return;
   case 0x3ce:
      ega.gc_index = v;
      return;
   case 0x3cf:
      if ((ega.gc_index & 15) < sizeof ega.gc)
         ega.gc[ega.gc_index & 15] = v;
      return;
   case 0x3d4:
      ega.crtc_index = v;
      return;
   case 0x3d5:
      if (ega.crtc_index == 0x0c)
         ega.start = (uint16_t)((ega.start & 0xff) | (v << 8));
      else if (ega.crtc_index == 0x0d)
         ega.start = (uint16_t)((ega.start & 0xff00) | v);
      return;
   }
}

/* ---- the EGA's memory ---- */

uint8_t
pc86_planar_read(uint32_t a)
{
   unsigned off = a & 0xffff, p;
   uint8_t r;
   for (p = 0; p < 4; p++)
      ega.latch[p] = ega.plane[p][off];
   if (!(ega.gc[5] & 8))                /* read mode 0: the plane read map select picks */
      return ega.latch[ega.gc[4] & 3];
   r = 0xff;                            /* read mode 1: the pixels that match the colour compare */
   for (p = 0; p < 4; p++)
      if ((ega.gc[7] >> p) & 1)
         r &= (uint8_t)~(ega.latch[p] ^ (((ega.gc[2] >> p) & 1) ? 0xff : 0));
   return r;
}

void
pc86_planar_write(uint32_t a, uint8_t v)
{
   unsigned off = a & 0xffff, p, rot = ega.gc[3] & 7, fn = (ega.gc[3] >> 3) & 3;
   uint8_t mask = ega.gc[8], rv = (uint8_t)((v >> rot) | (v << ((8 - rot) & 7)));
   for (p = 0; p < 4; p++) {
      uint8_t d;
      if (!((ega.map_mask >> p) & 1))
         continue;
      switch (ega.gc[5] & 3) {
      case 1:                           /* write mode 1: the latches */
         ega.plane[p][off] = ega.latch[p];
         continue;
      case 2:                           /* write mode 2: the data's bit p on every pixel */
         d = (uint8_t)(((v >> p) & 1) ? 0xff : 0);
         break;
      default:                          /* write mode 0: the data, or set/reset */
         d = ((ega.gc[1] >> p) & 1) ? (uint8_t)(((ega.gc[0] >> p) & 1) ? 0xff : 0) : rv;
         break;
      }
      switch (fn) {
      case 1: d &= ega.latch[p]; break;
      case 2: d |= ega.latch[p]; break;
      case 3: d ^= ega.latch[p]; break;
      }
      ega.plane[p][off] = (uint8_t)((d & mask) | (ega.latch[p] & ~mask));
   }
}

/* ---- DOS and BIOS ---- */

/* int 10h ah=0 al=$0d on an EGA */
static void
ega_mode_0d(int clear)
{
   unsigned i;
   pc86_planar = 1;
   if (clear)
      memset(ega.plane, 0, sizeof ega.plane);
   memset(ega.gc, 0, sizeof ega.gc);
   ega.gc[7] = 0x0f;
   ega.gc[8] = 0xff;
   ega.map_mask = 0x0f;
   ega.start = ega.shown = 0;
   for (i = 0; i < 16; i++)             /* the BIOS's palette for the 16-colour modes */
      ega.pal[i] = (uint8_t)(i < 8 ? i : i + 8);
}

/* int 10h ah=$10: the palette registers */
static void
ega_palette(void)
{
   uint32_t a = PC86_LIN(pc86.s[PC86_ES], pc86.r[PC86_DX]);
   unsigned i;
   switch (R8(0)) {
   case 0x00:                           /* one palette register */
      if (R8(3) < 16)
         ega.pal[R8(3)] = R8(7) & 0x3f;
      break;
   case 0x02:                           /* all of them, from es:dx */
      for (i = 0; i < 16; i++)
         ega.pal[i] = pc86_rb(a + i) & 0x3f;
      break;
   }
}

static void
set_cf(int on)
{
   SETF(F_CF, on);
}

static int
dos(void)
{
   switch (R8(4)) {
   case 0x09:                           /* print a string: only on fatal errors */
      return 1;
   case 0x25: {                         /* set a vector */
      unsigned n = R8(0) * 4u;
      pc86_mem[n] = (uint8_t)pc86.r[PC86_DX];
      pc86_mem[n + 1] = (uint8_t)(pc86.r[PC86_DX] >> 8);
      pc86_mem[n + 2] = (uint8_t)pc86.s[PC86_DS];
      pc86_mem[n + 3] = (uint8_t)(pc86.s[PC86_DS] >> 8);
      return 1;
   }
   case 0x35: {                         /* get a vector */
      unsigned n = R8(0) * 4u;
      pc86.r[PC86_BX] = (uint16_t)le16(pc86_mem + n);
      pc86.s[PC86_ES] = (uint16_t)le16(pc86_mem + n + 2);
      return 1;
   }
   case 0x30:                           /* DOS 3.3 */
      pc86.r[PC86_AX] = 0x1e03;
      return 1;
   case 0x4a:                           /* resize the program's block (es: the PSP) to bx */
      if (pc86.s[PC86_ES] != PSP_SEG || PSP_SEG + (uint32_t)pc86.r[PC86_BX] + 1 > MEM_TOP) {
         pc86.r[PC86_BX] = (uint16_t)(MEM_TOP - PSP_SEG - 1);
         pc86.r[PC86_AX] = 8;
         set_cf(1);
         return 1;
      }
      m.mem_next = (uint16_t)(PSP_SEG + pc86.r[PC86_BX] + 1);   /* after its MCB */
      set_cf(0);
      return 1;
   case 0x49:                           /* free a block */
      set_cf(0);
      return 1;
   case 0x48: {                         /* allocate bx paragraphs, after an MCB */
      uint32_t at = (uint32_t)m.mem_next + 1;
      if (at + pc86.r[PC86_BX] > MEM_TOP) {
         pc86.r[PC86_BX] = (uint16_t)(at < MEM_TOP ? MEM_TOP - at : 0);
         pc86.r[PC86_AX] = 8;
         set_cf(1);
         return 1;
      }
      pc86.r[PC86_AX] = (uint16_t)at;
      m.mem_next = (uint16_t)(at + pc86.r[PC86_BX]);
      set_cf(0);
      return 1;
   }
   case 0x4c:                           /* exit */
      m.exited = 1;
      pc86_stop = 1;
      return 1;
   }
   {
      char ah[8];
      snprintf(ah, sizeof ah, "%02x", R8(4));
      say("MS-DOS program: DOS call %s not served", ah);
   }
   return 1;
}

int
pc86_host_int(int n)
{
   switch (n) {
   case 0x21:
      return dos();
   case 0x20:                           /* the PSP's int 20: exit */
      m.exited = 1;
      pc86_stop = 1;
      return 1;
   case 0x10:                           /* video */
      if (R8(4) == 0x00) {
         m.video_mode = R8(0) & 0x7f;
         if (!(R8(0) & 0x80) && (m.video_mode == 4 || m.video_mode == 5 || m.video_mode == 8))
            memset(pc86_mem + 0xb8000, 0, 0x4000);
         if (m.video_mode == 8) {
            unsigned i;
            for (i = 0; i < 16; i++)
               tandy_pal[i] = (uint8_t)i;
         }
         m.cga_pal = 0x30;
         pc86_mem[0x449] = m.video_mode;
         if (m.video_mode == 0x0d && card == PC_HOST_EGA)
            ega_mode_0d(!(R8(0) & 0x80));
         else
            pc86_planar = 0;
      } else if (R8(4) == 0x10 && card == PC_HOST_EGA) {
         ega_palette();
      } else if (R8(4) == 0x10 && card == PC_HOST_TANDY && R8(0) == 0x02) {
         uint32_t a = PC86_LIN(pc86.s[PC86_ES], pc86.r[PC86_DX]);
         unsigned i;
         for (i = 0; i < 16; i++)
            tandy_pal[i] = pc86_rb(a + i) & 15;
      } else if (R8(4) == 0x0b) {
         if (R8(7) == 1)
            m.cga_pal = (uint8_t)((m.cga_pal & ~0x20) | ((R8(3) & 1) << 5));
         else
            m.cga_pal = (uint8_t)((m.cga_pal & ~0x1f) | (R8(3) & 0x1f));
      } else if (R8(4) == 0x0f) {
         R8(0) = m.video_mode;
         R8(4) = 40;
         R8(7) = 0;
      }
      return 1;
   case 0x16:                           /* keyboard BIOS: no key, no shift */
      if (R8(4) == 1)
         SETF(F_ZF, 1);
      else if (R8(4) == 2)
         R8(0) = 0;
      else
         pc86.r[PC86_AX] = 0;
      return 1;
   case 0x1a: {                         /* clock ticks */
      uint32_t t = (uint32_t)(m.icount * 182 / 10 / PC_HOST_IPS);
      pc86.r[PC86_CX] = (uint16_t)(t >> 16);
      pc86.r[PC86_DX] = (uint16_t)t;
      R8(0) = 0;
      return 1;
   }
   case 0x11:                           /* equipment: 80x25 colour, a floppy */
      pc86.r[PC86_AX] = 0x0021;
      return 1;
   case 0x12:                           /* 640K */
      pc86.r[PC86_AX] = 640;
      return 1;
   }
   /* a vector the program did not set: the BIOS's iret */
   if (le16(pc86_mem + n * 4) == 0 && le16(pc86_mem + n * 4 + 2) == 0xf000)
      return 1;
   return 0;
}

/* ---- time, interrupts and the keyboard ---- */

int
pc86_tick(void)
{
   m.icount++;
   if (m.icount >= m.frame_end) {
      pc86_stop = 1;
      return 1;
   }
   if (pc86_stop)
      return 1;
   if (m.icount >= m.next_irq0) {
      uint64_t t = (uint64_t)m.pit_div * PC_HOST_IPS + m.irq0_frac;
      m.next_irq0 += t / PIT_HZ;
      m.irq0_frac = t % PIT_HZ;
      m.pend8 = 1;
   }
   if (!m.pend9 && m.kq_head != m.kq_tail && m.icount >= m.next_key) {
      m.kbd_cur = m.kq[m.kq_head++ % sizeof m.kq];
      m.pend9 = 1;
      m.next_key = m.icount + 2000;     /* about 2 ms between codes */
   }
   if ((pc86.flags & F_IF) && (m.pend8 || m.pend9)) {
      int n = m.pend8 ? 8 : 9;
      if (n == 8)
         m.pend8 = 0;
      else
         m.pend9 = 0;
      if (le16(pc86_mem + n * 4 + 2) != 0xf000 && pc86_irq(n))
         return 1;
   }
   return 0;
}

/* the hooks in the programs (pc_program.h) */
extern unsigned char xrick_libretro_up_is_dpad(void);   /* core-mapper.c */

void
pc_hook_menu(int menu)
{
   m.menu = (uint8_t)(menu != 0);
}

int
pc_hook_no_jump(void)
{
   return xrick_libretro_up_is_dpad();
}

int
pc_hook_trainer(void)
{
   return m.trainer;
}

int
pc_hook_invulnerable(void)
{
   return m.invulnerable;
}

void
pc_host_cheats(int trainer, int invulnerable)
{
   static const uint16_t counters[3][3] = {   /* lives, bullets, dynamite */
      { PC_CGA_LIVES, PC_CGA_BULLETS, PC_CGA_BOMBS },
      { PC_EGA_LIVES, PC_EGA_BULLETS, PC_EGA_BOMBS },
      { PC_TND_LIVES, PC_TND_BULLETS, PC_TND_BOMBS },
   };
   unsigned i;
   m.trainer = (uint8_t)(trainer != 0);
   m.invulnerable = (uint8_t)(invulnerable != 0);
   if (m.trainer)                       /* as the Atari ST version: all to 6 */
      for (i = 0; i < 3; i++)
         pc86_mem[PC_DATA_SEG * 16 + counters[card][i]] = 6;
}

int
pc_host_menu(void)
{
   return m.menu;
}

void
pc_host_keys(const uint8_t down[128])
{
   /* keys that change together go in this order: the releases, then
    * Space (fire), then the presses; so the program sees fire held while a
    * direction is (fire and Up together shoot, as in the Atari ST version)
    * and never the direction without fire */
   unsigned pass, k;
   for (pass = 0; pass < 3; pass++)
      for (k = 1; k < 128; k++) {
         uint8_t d = down[k] ? 1 : 0;
         if (d == m.keys[k] || m.kq_tail - m.kq_head >= sizeof m.kq)
            continue;
         if (pass != (k == 0x39 ? 1u : d ? 2u : 0u))
            continue;
         m.keys[k] = d;
         m.kq[m.kq_tail++ % sizeof m.kq] = (uint8_t)(d ? k : (k | 0x80));
      }
}

/* ---- video ---- */

/* the CGA's 16 colours (RGBI, colour 6 brown), as RGB565 */
static uint16_t
cga_colour(unsigned c)
{
   unsigned r = (c & 4) ? 0xaa : 0, g = (c & 2) ? 0xaa : 0, b = (c & 1) ? 0xaa : 0;
   if (c == 6)
      g = 0x55;
   if (c & 8) {
      r += 0x55;
      g += 0x55;
      b += 0x55;
   }
   return (uint16_t)(((r >> 3) << 11) | ((g >> 2) << 5) | (b >> 3));
}

/* mode $0d: four bits a pixel, one from each plane, 40 bytes a line from the
   CRTC's start address; the palette register gives the colour, in the
   200-line modes the CGA's (bits 2-0 red, green, blue, bit 4 intensity) */
static void
draw_ega(uint16_t *frame)
{
   uint16_t pal[16];
   unsigned x, y, i;
   for (i = 0; i < 16; i++) {
      uint8_t v = ega.pal[i];
      pal[i] = cga_colour((v & 7) | ((v >> 1) & 8));
   }
   for (y = 0; y < 200; y++) {
      unsigned a = ega.shown + y * 40;
      for (x = 0; x < 40; x++, a++) {
         unsigned o = a & 0xffff, b;
         uint8_t p0 = ega.plane[0][o], p1 = ega.plane[1][o], p2 = ega.plane[2][o], p3 = ega.plane[3][o];
         for (b = 8; b-- > 0;)
            *frame++ = pal[((p0 >> b) & 1) | (((p1 >> b) & 1) << 1) | (((p2 >> b) & 1) << 2) | (((p3 >> b) & 1) << 3)];
      }
   }
}

static void
draw(uint16_t *frame)
{
   uint16_t pal[4];
   unsigned x, y, i;
   if (pc86_planar) {
      draw_ega(frame);
      return;
   }
   if (m.video_mode == 8 && card == PC_HOST_TANDY) {
      uint16_t tp[16];
      for (i = 0; i < 16; i++)
         tp[i] = cga_colour(tandy_pal[i]);
      for (y = 0; y < 200; y++) {
         const uint8_t *row = pc86_mem + 0xb8000 + (y & 1) * 0x2000 + (y >> 1) * 80;
         for (x = 0; x < 80; x++) {
            uint16_t l = tp[row[x] >> 4], r = tp[row[x] & 15];
            *frame++ = l;
            *frame++ = l;
            *frame++ = r;
            *frame++ = r;
         }
      }
      return;
   }
   if (m.video_mode != 4 && m.video_mode != 5) {
      memset(frame, 0, 320 * 200 * sizeof *frame);
      return;
   }
   /* mode 4: colour 0 is the background (port $3d9's low bits), 1-3 green,
      red, brown (palette 0) or cyan, magenta, light grey (palette 1), bright
      with bit 4 */
   pal[0] = cga_colour(m.cga_pal & 15);
   for (i = 1; i < 4; i++)
      pal[i] = cga_colour((i * 2 + ((m.cga_pal >> 5) & 1)) | ((m.cga_pal & 0x10) ? 8 : 0));
   if (cga_force >= 0) {                /* the CGA Palette option: 0, 1, 0 low, 1 low, mode 5, mode 5 low */
      static const uint8_t forced[3][3] = { { 2, 4, 6 }, { 3, 5, 7 }, { 3, 4, 7 } };
      unsigned set = cga_force >= 4 ? 2 : (unsigned)cga_force & 1, bright = cga_force == 0 || cga_force == 1 || cga_force == 4;
      for (i = 1; i < 4; i++)
         pal[i] = cga_colour(forced[set][i - 1] | (bright ? 8 : 0));
   }
   for (y = 0; y < 200; y++) {
      const uint8_t *row = pc86_mem + 0xb8000 + (y & 1) * 0x2000 + (y >> 1) * 80;
      for (x = 0; x < 320; x++)
         *frame++ = pal[(row[x >> 2] >> (6 - 2 * (x & 3))) & 3];
   }
}

void
pc_host_frame(uint16_t *frame)
{
   int r;
   if (!exe) {
      memset(frame, 0, 320 * 200 * sizeof *frame);
      audio_n = 0;
      return;
   }
   m.frame_end = (m.icount / m.frame_insns + 1) * m.frame_insns;
   m.frame_start = m.frame_end - m.frame_insns;
   m.audio_pos = 0;
   ega.shown = ega.start;               /* the CRTC takes the start address at the retrace */
   pc86_stop = 0;
   r = pc86_run();
   audio_to(m.nsamples);
   memcpy(audio_out, m.audio, m.nsamples * sizeof *m.audio);
   audio_n = m.nsamples;
   if (r == 2 || r == 3 || m.exited) {
      char where[16];
      snprintf(where, sizeof where, "%04x:%04x", pc86.s[PC86_CS], pc86.ip);
      if (r == 2)
         say("MS-DOS program: no instruction at %s, started again", where);
      pc_host_boot();
   }
   draw(frame);
}

const int16_t *
pc_host_audio(unsigned *n)
{
   *n = audio_n;
   return audio_out;
}

/* ---- save states (step 6) ----
   The whole machine between two frames, field by field in a fixed
   little-endian layout: the CPU, the 1 MB of memory, the host's machine, the
   EGA. The card is the state's own: a state made with another is refused. */

#define STATE_MAGIC 0x32435052u         /* "RPC2" */

static uint64_t ld_magic, ld_card;

typedef struct {
   uint8_t *dst;
   const uint8_t *src;
   size_t n;
} sio_t;

static void
sio_bytes(sio_t *io, void *v, size_t len)
{
   if (io->dst)
      memcpy(io->dst + io->n, v, len);
   else if (io->src)
      memcpy(v, io->src + io->n, len);
   io->n += len;
}

static void
sio_u(sio_t *io, uint64_t *v, unsigned len)
{
   uint8_t b[8];
   unsigned i;
   if (io->dst) {
      for (i = 0; i < len; i++)
         b[i] = (uint8_t)(*v >> (8 * i));
      memcpy(io->dst + io->n, b, len);
   } else if (io->src) {
      memcpy(b, io->src + io->n, len);
      *v = 0;
      for (i = 0; i < len; i++)
         *v |= (uint64_t)b[i] << (8 * i);
   }
   io->n += len;
}

#define SIO(io, field, len) do { uint64_t t_ = (uint64_t)(field); sio_u(io, &t_, len); if ((io)->src) (field) = t_; } while (0)

static void
sio_all(sio_t *io)
{
   unsigned i;
   uint64_t magic = STATE_MAGIC, c = (uint64_t)card;
   sio_u(io, &magic, 4);
   sio_u(io, &c, 1);
   /* the CPU */
   for (i = 0; i < 8; i++)
      SIO(io, pc86.r[i], 2);
   for (i = 0; i < 4; i++)
      SIO(io, pc86.s[i], 2);
   SIO(io, pc86.ip, 2);
   SIO(io, pc86.flags, 2);
   SIO(io, pc86_planar, 1);
   sio_bytes(io, pc86_mem, PC86_MEM_SIZE);
   /* the machine */
   SIO(io, m.icount, 8);
   SIO(io, m.next_irq0, 8);
   SIO(io, m.irq0_frac, 4);
   SIO(io, m.pit_div, 4);
   SIO(io, m.pit_lohi, 1);
   SIO(io, m.pit_latch, 1);
   SIO(io, m.pend8, 1);
   SIO(io, m.pend9, 1);
   SIO(io, m.kbd_cur, 1);
   SIO(io, m.port61, 1);
   SIO(io, m.video_mode, 1);
   SIO(io, m.cga_pal, 1);
   SIO(io, m.mem_next, 2);
   sio_bytes(io, m.keys, sizeof m.keys);
   sio_bytes(io, m.kq, sizeof m.kq);
   SIO(io, m.kq_head, 4);
   SIO(io, m.kq_tail, 4);
   SIO(io, m.next_key, 8);
   SIO(io, m.pit2_div, 4);
   SIO(io, m.pit2_lohi, 1);
   SIO(io, m.spk_phase, 8);
   SIO(io, m.dc_x, 4);
   SIO(io, m.dc_y, 4);
   SIO(io, m.menu, 1);
   SIO(io, m.trainer, 1);
   SIO(io, m.invulnerable, 1);
   /* the EGA */
   sio_bytes(io, ega.plane, sizeof ega.plane);
   sio_bytes(io, ega.latch, sizeof ega.latch);
   SIO(io, ega.seq_index, 1);
   SIO(io, ega.map_mask, 1);
   SIO(io, ega.gc_index, 1);
   sio_bytes(io, ega.gc, sizeof ega.gc);
   SIO(io, ega.crtc_index, 1);
   SIO(io, ega.start, 2);
   SIO(io, ega.shown, 2);
   sio_bytes(io, ega.pal, sizeof ega.pal);
   /* the Tandy */
   sio_bytes(io, tandy_pal, sizeof tandy_pal);
   {
      unsigned i;
      for (i = 0; i < 8; i++)
         SIO(io, tandy_snd.reg[i], 4);
      SIO(io, tandy_snd.last_reg, 4);
      for (i = 0; i < 4; i++) {
         SIO(io, tandy_snd.volume[i], 4);
         SIO(io, tandy_snd.period[i], 4);
         SIO(io, tandy_snd.count[i], 4);
         SIO(io, tandy_snd.output[i], 4);
      }
      SIO(io, tandy_snd.rng, 4);
      SIO(io, tandy_snd.phase, 8);
   }
   if (io->src) {                       /* what the loader checks */
      ld_magic = magic;
      ld_card = c;
   }
}

size_t
pc_host_state_size(void)
{
   sio_t io = { NULL, NULL, 0 };
   sio_all(&io);
   return io.n;
}

int
pc_host_state_save(void *dst, size_t size)
{
   sio_t io = { NULL, NULL, 0 };
   if (!exe || size < pc_host_state_size())
      return 0;
   io.dst = (uint8_t *)dst;
   sio_all(&io);
   return 1;
}

/* the loaded state holds together: else the machine goes back as it was */
static int
state_valid(void)
{
   if (ld_magic != STATE_MAGIC || ld_card != (uint64_t)card || pc86_planar > 1
         || (pc86_planar && card != PC_HOST_EGA))
      return 0;
   if (!m.pit_div || m.pit_div > 65536 || !m.pit2_div || m.pit2_div > 65536 || m.irq0_frac >= PIT_HZ
         || m.next_irq0 < m.icount || m.next_irq0 > m.icount + 65536ull * PC_HOST_IPS / PIT_HZ + 1
         || m.kq_tail - m.kq_head > sizeof m.kq || m.mem_next > MEM_TOP || m.icount % m.frame_insns)
      return 0;
   return 1;
}

int
pc_host_state_load(const void *src, size_t size)
{
   size_t need = pc_host_state_size();
   uint8_t *keep;
   sio_t io = { NULL, NULL, 0 };
   int ok;
   if (!exe || size < need || !(keep = (uint8_t *)malloc(need)))
      return 0;
   if (!pc_host_state_save(keep, need)) {
      free(keep);
      return 0;
   }
   io.src = (const uint8_t *)src;
   sio_all(&io);
   ok = state_valid();
   if (!ok) {                           /* back as it was */
      sio_t back = { NULL, NULL, 0 };
      back.src = keep;
      sio_all(&back);
   }
   free(keep);
   pc86_stop = 0;
   m.exited = 0;
   m.audio_pos = 0;
   return ok;
}
