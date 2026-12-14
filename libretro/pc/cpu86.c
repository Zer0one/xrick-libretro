/*
 * xrick-libretro: 8086 state and shared operations for the translated
 * MS-DOS programs (ROADMAP, "MS-DOS version"), from xrick2-libretro's
 * src/pc/cpu86.c (revision df6910c). See cpu86.h.
 */
#include "cpu86.h"
#include "pc_program.h"

pc86_state_t pc86;
uint8_t pc86_mem[PC86_MEM_SIZE];
int pc86_stop;
int pc86_card = 'C';
int pc86_planar;

static int parity(uint32_t v)
{
  v &= 0xff;
  v ^= v >> 4;
  v ^= v >> 2;
  v ^= v >> 1;
  return !(v & 1);
}

static void szp(uint32_t v, int w)
{
  uint32_t m = w ? 0xffff : 0xff;
  SETF(F_ZF, (v & m) == 0);
  SETF(F_SF, v & (w ? 0x8000 : 0x80));
  SETF(F_PF, parity(v));
}

uint32_t pc86_alu(int op, uint32_t a, uint32_t b, int w)
{
  uint32_t m = w ? 0xffff : 0xff, sb = w ? 0x8000 : 0x80, r = 0;
  uint32_t cf = pc86.flags & F_CF;
  a &= m;
  b &= m;
  switch (op) {
  case 0:
    r = a + b;
    SETF(F_CF, r > m); SETF(F_OF, (~(a ^ b) & (a ^ r)) & sb); SETF(F_AF, (a ^ b ^ r) & 0x10);
    break;
  case 1: r = a | b; SETF(F_CF, 0); SETF(F_OF, 0); break;
  case 2:
    r = a + b + cf;
    SETF(F_CF, r > m); SETF(F_OF, (~(a ^ b) & (a ^ r)) & sb); SETF(F_AF, (a ^ b ^ r) & 0x10);
    break;
  case 3:
    r = a - b - cf;
    SETF(F_CF, (b + cf) > a); SETF(F_OF, ((a ^ b) & (a ^ r)) & sb); SETF(F_AF, (a ^ b ^ r) & 0x10);
    break;
  case 4: r = a & b; SETF(F_CF, 0); SETF(F_OF, 0); break;
  case 5: case 7:
    r = a - b;
    SETF(F_CF, b > a); SETF(F_OF, ((a ^ b) & (a ^ r)) & sb); SETF(F_AF, (a ^ b ^ r) & 0x10);
    break;
  case 6: r = a ^ b; SETF(F_CF, 0); SETF(F_OF, 0); break;
  }
  szp(r, w);
  return r & m;
}

uint32_t pc86_shift(int op, uint32_t v, int n, int w)
{
  uint32_t m = w ? 0xffff : 0xff, sb = w ? 0x8000 : 0x80;
  int i;
  n &= 0xff;
  v &= m;
  if (n == 0)
    return v;
  for (i = 0; i < n; i++) {
    int cf = pc86.flags & F_CF, out;
    switch (op) {
    case 0: out = (v & sb) != 0; v = ((v << 1) | out) & m; break;        /* rol */
    case 1: out = v & 1; v = (v >> 1) | (out ? sb : 0); break;           /* ror */
    case 2: out = (v & sb) != 0; v = ((v << 1) | (cf ? 1 : 0)) & m; break; /* rcl */
    case 3: out = v & 1; v = (v >> 1) | (cf ? sb : 0); break;            /* rcr */
    case 4: case 6: out = (v & sb) != 0; v = (v << 1) & m; break;        /* shl */
    case 5: out = v & 1; v >>= 1; break;                                 /* shr */
    default: out = v & 1; v = (v >> 1) | (v & sb); break;                /* sar */
    }
    SETF(F_CF, out);
  }
  if (op >= 4)
    szp(v, w);
  if (op == 0 || op == 2 || op == 4 || op == 6)
    SETF(F_OF, ((v & sb) != 0) ^ ((pc86.flags & F_CF) != 0));
  else if (op == 5 || op == 7)
    SETF(F_OF, 0);
  else
    SETF(F_OF, ((v ^ (v << 1)) & sb) != 0);
  return v;
}

int pc86_cond(int cc)
{
  int f = pc86.flags, r;
  switch (cc >> 1) {
  case 0: r = f & F_OF; break;
  case 1: r = f & F_CF; break;
  case 2: r = f & F_ZF; break;
  case 3: r = (f & F_CF) || (f & F_ZF); break;
  case 4: r = f & F_SF; break;
  case 5: r = f & F_PF; break;
  case 6: r = !(f & F_SF) != !(f & F_OF); break;
  default: r = (f & F_ZF) || (!(f & F_SF) != !(f & F_OF)); break;
  }
  r = r != 0;
  return (cc & 1) ? !r : r;
}

void pc86_push(uint16_t v)
{
  pc86.r[PC86_SP] -= 2;
  WW(pc86.s[PC86_SS], pc86.r[PC86_SP], v);
}

uint16_t pc86_pop(void)
{
  uint16_t v = RW(pc86.s[PC86_SS], pc86.r[PC86_SP]);
  pc86.r[PC86_SP] += 2;
  return v;
}

void pc86_string(int op, int rep, int seg)
{
  int d = (pc86.flags & F_DF) ? -1 : 1;
  uint16_t ss = pc86.s[seg >= 0 ? seg : PC86_DS], es = pc86.s[PC86_ES];
  uint16_t *si = &pc86.r[PC86_SI], *di = &pc86.r[PC86_DI], *cx = &pc86.r[PC86_CX];
  for (;;) {
    if (rep && *cx == 0)
      break;
    switch (op) {
    case 0xa4: WB(es, *di, RB(ss, *si)); *si += d; *di += d; break;
    case 0xa5: WW(es, *di, RW(ss, *si)); *si += 2 * d; *di += 2 * d; break;
    case 0xa6: pc86_alu(7, RB(ss, *si), RB(es, *di), 0); *si += d; *di += d; break;
    case 0xa7: pc86_alu(7, RW(ss, *si), RW(es, *di), 1); *si += 2 * d; *di += 2 * d; break;
    case 0xaa: WB(es, *di, R8(0)); *di += d; break;
    case 0xab: WW(es, *di, pc86.r[PC86_AX]); *di += 2 * d; break;
    case 0xac: R8(0) = RB(ss, *si); *si += d; break;
    case 0xad: pc86.r[PC86_AX] = RW(ss, *si); *si += 2 * d; break;
    case 0xae: pc86_alu(7, R8(0), RB(es, *di), 0); *di += d; break;
    case 0xaf: pc86_alu(7, pc86.r[PC86_AX], RW(es, *di), 1); *di += 2 * d; break;
    }
    if (!rep)
      break;
    (*cx)--;
    if (op == 0xa6 || op == 0xa7 || op == 0xae || op == 0xaf) {
      if (rep == 0xf3 && !(pc86.flags & F_ZF))
        break;
      if (rep == 0xf2 && (pc86.flags & F_ZF))
        break;
    }
  }
}

int pc86_muldiv(int op, uint32_t a, int w)
{
  uint16_t *ax = &pc86.r[PC86_AX], *dx = &pc86.r[PC86_DX];
  switch (op) {
  case 0:
    if (w) {
      uint32_t r = (uint32_t)*ax * (uint16_t)a;
      *ax = (uint16_t)r; *dx = (uint16_t)(r >> 16);
      SETF(F_CF, *dx != 0); SETF(F_OF, *dx != 0);
    } else {
      uint16_t r = (uint16_t)((uint8_t)*ax * (uint8_t)a);
      *ax = r;
      SETF(F_CF, r >> 8); SETF(F_OF, r >> 8);
    }
    return 0;
  case 1:
    if (w) {
      int32_t r = (int32_t)(int16_t)*ax * (int16_t)a;
      *ax = (uint16_t)r; *dx = (uint16_t)((uint32_t)r >> 16);
      SETF(F_CF, r != (int16_t)r); SETF(F_OF, r != (int16_t)r);
    } else {
      int16_t r = (int16_t)((int8_t)*ax * (int8_t)a);
      *ax = (uint16_t)r;
      SETF(F_CF, r != (int8_t)r); SETF(F_OF, r != (int8_t)r);
    }
    return 0;
  case 2:
    if (w) {
      uint32_t n = ((uint32_t)*dx << 16) | *ax, q;
      if (!(uint16_t)a || (q = n / (uint16_t)a) > 0xffff) { pc86_int(0); return 1; }
      *ax = (uint16_t)q; *dx = (uint16_t)(n % (uint16_t)a);
    } else {
      uint16_t n = *ax, q;
      if (!(uint8_t)a || (q = n / (uint8_t)a) > 0xff) { pc86_int(0); return 1; }
      R8(0) = (uint8_t)q; R8(4) = (uint8_t)(n % (uint8_t)a);
    }
    return 0;
  default:
    if (w) {
      int32_t n = (int32_t)(((uint32_t)*dx << 16) | *ax), q;
      if (!(uint16_t)a) { pc86_int(0); return 1; }
      q = n / (int16_t)a;
      if (q > 32767 || q < -32768) { pc86_int(0); return 1; }
      *ax = (uint16_t)q; *dx = (uint16_t)(n % (int16_t)a);
    } else {
      int16_t n = (int16_t)*ax, q;
      if (!(uint8_t)a) { pc86_int(0); return 1; }
      q = n / (int8_t)a;
      if (q > 127 || q < -128) { pc86_int(0); return 1; }
      R8(0) = (uint8_t)q; R8(4) = (uint8_t)(n % (int8_t)a);
    }
    return 0;
  }
}

void pc86_bcd(int op)
{
  uint8_t al = R8(0), o = al;
  int cf = pc86.flags & F_CF;
  switch (op) {
  case 0: case 1:   /* daa, das */
    if ((al & 15) > 9 || (pc86.flags & F_AF)) { al = (uint8_t)(op ? al - 6 : al + 6); SETF(F_AF, 1); } else SETF(F_AF, 0);
    if (o > 0x99 || cf) { al = (uint8_t)(op ? al - 0x60 : al + 0x60); SETF(F_CF, 1); } else SETF(F_CF, 0);
    R8(0) = al;
    szp(al, 0);
    return;
  case 2:           /* aaa */
    if ((al & 15) > 9 || (pc86.flags & F_AF)) { pc86.r[PC86_AX] += 0x106; SETF(F_AF, 1); SETF(F_CF, 1); }
    else { SETF(F_AF, 0); SETF(F_CF, 0); }
    R8(0) &= 15;
    return;
  default:          /* aas */
    if ((al & 15) > 9 || (pc86.flags & F_AF)) { pc86.r[PC86_AX] -= 6; R8(4)--; SETF(F_AF, 1); SETF(F_CF, 1); }
    else { SETF(F_AF, 0); SETF(F_CF, 0); }
    R8(0) &= 15;
    return;
  }
}

void pc86_bcd2(int op, int base)
{
  if (op == 0) {    /* aam */
    uint8_t al = R8(0);
    if (!base) { pc86_int(0); return; }
    R8(4) = (uint8_t)(al / base);
    R8(0) = (uint8_t)(al % base);
  } else {          /* aad */
    R8(0) = (uint8_t)(R8(0) + R8(4) * base);
    R8(4) = 0;
  }
  szp(R8(0), 0);
}

uint16_t pc86_in16(uint16_t port)
{
  return (uint16_t)(pc86_in(port) | (pc86_in((uint16_t)(port + 1)) << 8));
}

void pc86_out16(uint16_t port, uint16_t v)
{
  pc86_out(port, (uint8_t)v);
  pc86_out((uint16_t)(port + 1), (uint8_t)(v >> 8));
}

void pc86_int(int n)
{
  if (pc86_host_int(n))
    return;
  pc86_push(pc86.flags);
  pc86_push(pc86.s[PC86_CS]);
  pc86_push(pc86.ip);
  pc86.flags &= (uint16_t)~(F_IF | F_TF);
  pc86.ip = RW(0, n * 4);
  pc86.s[PC86_CS] = RW(0, n * 4 + 2);
}

int pc86_irq(int n)
{
  if (!(pc86.flags & F_IF))
    return 0;
  pc86_int(n);
  return 1;
}

/* The program leaves its segment only for the BIOS's iret at f000:0 (the
 * vectors the host leaves to the BIOS) and for a reboot jump to ffff:0. */
int pc86_run(void)
{
  for (;;) {
    int r = pc86_card == 'E' ? pc_program_run_ega() :
            pc86_card == 'T' ? pc_program_run_tnd() : pc_program_run_cga();
    if (r != 1)
      return r;
    if (pc86.s[PC86_CS] == 0xf000 && pc86.ip == 0) {
      pc86.ip = pc86_pop();
      pc86.s[PC86_CS] = pc86_pop();
      pc86.flags = pc86_pop();
      pc86_tick();
      continue;
    }
    if (pc86.s[PC86_CS] == 0xffff && pc86.ip == 0)
      return 3;
    return 2;
  }
}
