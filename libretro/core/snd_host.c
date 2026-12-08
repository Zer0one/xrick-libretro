/*
 * The 68000 host for original sound drivers; see snd_host.h.
 */

#include <string.h>

#include "m68k.h"
#include "snd_host.h"

#define RETURN      0x7ff00u           /* the calls' return address */
#define STACK_TOP   0x7fff0u
#define CALL_CYCLES 2000000            /* a call that runs longer has failed */

static U8 ram[SND_HOST_RAM_SIZE];
static const snd_host_io_t *io;
static bool call_done;

static unsigned int
rd16(unsigned int a)
{
   a &= 0xfffffe;
   if (a < SND_HOST_RAM_SIZE)
      return ((unsigned int)ram[a] << 8) | ram[a + 1];
   return io && io->read16 ? io->read16(a) : 0;
}

unsigned int m68k_read_memory_8(unsigned int a)
{
   unsigned int w = rd16(a);
   return (a & 1) ? (w & 0xff) : (w >> 8);
}

unsigned int m68k_read_memory_16(unsigned int a) { return rd16(a); }
unsigned int m68k_read_memory_32(unsigned int a) { return (rd16(a) << 16) | rd16(a + 2); }
unsigned int m68k_read_disassembler_8(unsigned int a) { return m68k_read_memory_8(a); }
unsigned int m68k_read_disassembler_16(unsigned int a) { return rd16(a); }
unsigned int m68k_read_disassembler_32(unsigned int a) { return m68k_read_memory_32(a); }

void m68k_write_memory_8(unsigned int a, unsigned int v)
{
   a &= 0xffffff;
   if (a < SND_HOST_RAM_SIZE)
      ram[a] = (U8)v;
   else if (io && io->write8)
      io->write8(a, (U8)v);
}

void m68k_write_memory_16(unsigned int a, unsigned int v)
{
   a &= 0xfffffe;
   if (a < SND_HOST_RAM_SIZE)
   {
      ram[a] = (U8)(v >> 8);
      ram[a + 1] = (U8)v;
   }
   else if (io && io->write16)
      io->write16(a, (U16)v);
}

void m68k_write_memory_32(unsigned int a, unsigned int v)
{
   m68k_write_memory_16(a, v >> 16);
   m68k_write_memory_16(a + 2, v & 0xffff);
}

void
snd_host_instruction_hook(unsigned int pc)
{
   if (pc == RETURN)
   {
      call_done = true;
      m68k_end_timeslice();
   }
}

static void
put32(U32 a, U32 v)
{
   ram[a] = (U8)(v >> 24); ram[a + 1] = (U8)(v >> 16);
   ram[a + 2] = (U8)(v >> 8); ram[a + 3] = (U8)v;
}

void
snd_host_reset(const snd_host_io_t *callbacks)
{
   static bool cpu_ready;

   io = callbacks;
   memset(ram, 0, sizeof(ram));
   ram[RETURN] = 0x60; ram[RETURN + 1] = 0xfe;    /* bra.s *: never run */
   put32(0, STACK_TOP);                            /* reset: SSP and PC */
   put32(4, RETURN);
   if (!cpu_ready)
   {
      m68k_init();
      m68k_set_cpu_type(M68K_CPU_TYPE_68000);
      cpu_ready = true;
   }
   m68k_pulse_reset();
}

U8 *
snd_host_ram(void)
{
   return ram;
}

U16
snd_host_peek16(U32 a)
{
   return (U16)rd16(a);
}

static bool
run(U32 sp, U32 pc)
{
   int cycles = 0;
   m68k_set_reg(M68K_REG_SR, 0x2700);
   m68k_set_reg(M68K_REG_SP, sp);
   m68k_set_reg(M68K_REG_PC, pc);
   call_done = false;
   while (!call_done && cycles < CALL_CYCLES)
      cycles += m68k_execute(20000);
   return call_done;
}

bool
snd_host_call(U32 address, U32 d0, U32 d1)
{
   U32 sp = STACK_TOP - 4;
   put32(sp, RETURN);
   m68k_set_reg(M68K_REG_D0, d0);
   m68k_set_reg(M68K_REG_D1, d1);
   return run(sp, address);
}

bool
snd_host_interrupt(U32 vector_address)
{
   /* a 68000 exception frame: SR, then the return PC */
   U32 sp = STACK_TOP - 6;
   ram[sp] = 0x27; ram[sp + 1] = 0x00;
   put32(sp + 2, RETURN);
   return run(sp, m68k_read_memory_32(vector_address));
}
