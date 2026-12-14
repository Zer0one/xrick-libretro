/*
 * xrick-libretro: the MS-DOS release's Tandy program (RICK.TND, r890807, unpacked),
 * translated into C by tools/make_pc_engine.py (ROADMAP, "MS-DOS version";
 * plan approved by Andrea on 2026-12-14). Generated: do not edit; change the
 * tool and regenerate.
 *
 * One label per 8086 instruction of the code segment (CS = 0x2c45), on the
 * state and memory of cpu86.h.
 */

#include <stddef.h>
#include "cpu86.h"
#include "pc_program.h"

#define c pc86

static int tnd_page_00(void)
{
  switch (c.ip) {
  case 0x0: goto L_0000;
  case 0x3: goto L_0003;
  case 0x6: goto L_0006;
  case 0x9: goto L_0009;
  case 0xb: goto L_000b;
  case 0xe: goto L_000e;
  case 0x11: goto L_0011;
  case 0x13: goto L_0013;
  case 0x16: goto L_0016;
  case 0x19: goto L_0019;
  case 0x1b: goto L_001b;
  case 0x1e: goto L_001e;
  case 0x20: goto L_0020;
  case 0x22: goto L_0022;
  case 0x25: goto L_0025;
  case 0x28: goto L_0028;
  case 0x2b: goto L_002b;
  case 0x2e: goto L_002e;
  case 0x30: goto L_0030;
  case 0x32: goto L_0032;
  case 0x35: goto L_0035;
  case 0x3a: goto L_003a;
  case 0x3f: goto L_003f;
  case 0x44: goto L_0044;
  case 0x49: goto L_0049;
  case 0x4a: goto L_004a;
  case 0x4d: goto L_004d;
  case 0x4f: goto L_004f;
  case 0x55: goto L_0055;
  case 0x5b: goto L_005b;
  case 0x61: goto L_0061;
  case 0x62: goto L_0062;
  case 0x65: goto L_0065;
  case 0x68: goto L_0068;
  case 0x6b: goto L_006b;
  case 0x6d: goto L_006d;
  case 0x6f: goto L_006f;
  case 0x71: goto L_0071;
  case 0x73: goto L_0073;
  case 0x76: goto L_0076;
  case 0x78: goto L_0078;
  case 0x7a: goto L_007a;
  case 0x7d: goto L_007d;
  case 0x7e: goto L_007e;
  case 0x7f: goto L_007f;
  case 0x81: goto L_0081;
  case 0x84: goto L_0084;
  case 0x89: goto L_0089;
  case 0x8e: goto L_008e;
  case 0x8f: goto L_008f;
  case 0x90: goto L_0090;
  case 0x92: goto L_0092;
  case 0x93: goto L_0093;
  case 0x94: goto L_0094;
  case 0x96: goto L_0096;
  case 0x99: goto L_0099;
  case 0x9c: goto L_009c;
  case 0x9e: goto L_009e;
  case 0xa0: goto L_00a0;
  case 0xa1: goto L_00a1;
  case 0xa2: goto L_00a2;
  case 0xa3: goto L_00a3;
  case 0xa6: goto L_00a6;
  case 0xa9: goto L_00a9;
  case 0xac: goto L_00ac;
  case 0xae: goto L_00ae;
  case 0xb1: goto L_00b1;
  case 0xb3: goto L_00b3;
  case 0xb6: goto L_00b6;
  case 0xbc: goto L_00bc;
  case 0xbf: goto L_00bf;
  case 0xc2: goto L_00c2;
  case 0xc5: goto L_00c5;
  case 0xc7: goto L_00c7;
  case 0xca: goto L_00ca;
  case 0xcc: goto L_00cc;
  case 0xcf: goto L_00cf;
  case 0xd1: goto L_00d1;
  case 0xd4: goto L_00d4;
  case 0xd7: goto L_00d7;
  case 0xda: goto L_00da;
  case 0xdf: goto L_00df;
  case 0xe4: goto L_00e4;
  case 0xe9: goto L_00e9;
  case 0xee: goto L_00ee;
  case 0xf3: goto L_00f3;
  case 0xf6: goto L_00f6;
  case 0xf9: goto L_00f9;
  case 0xfc: goto L_00fc;
  case 0xfe: goto L_00fe;
  default: return 2;
  }
L_0000: /* 0000 call 0x578 */
  pc86_push(0x3); c.ip = 0x578; if (pc86_tick()) return 0; return 0;
L_0003: /* 0003 call 0x324 */
  pc86_push(0x6); c.ip = 0x324; if (pc86_tick()) return 0; return 0;
L_0006: /* 0006 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x9; if (pc86_tick()) return 0; goto L_0009;
L_0009: /* 0009 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xb; if (pc86_tick()) return 0; goto L_000b;
L_000b: /* 000b call 0xb3c */
  pc86_push(0xe); c.ip = 0xb3c; if (pc86_tick()) return 0; return 0;
L_000e: /* 000e call 0x443 */
  pc86_push(0x11); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_0011: /* 0011 jz 0xe */
  if (pc86_cond(4)) { c.ip = 0xe; if (pc86_tick()) return 0; goto L_000e; } c.ip = 0x13; if (pc86_tick()) return 0; goto L_0013;
L_0013: /* 0013 call 0x1c75 */
  pc86_push(0x16); c.ip = 0x1c75; if (pc86_tick()) return 0; return 0;
L_0016: /* 0016 call 0x443 */
  pc86_push(0x19); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_0019: /* 0019 jz 0x16 */
  if (pc86_cond(4)) { c.ip = 0x16; if (pc86_tick()) return 0; goto L_0016; } c.ip = 0x1b; if (pc86_tick()) return 0; goto L_001b;
L_001b: /* 001b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1e; if (pc86_tick()) return 0; goto L_001e;
L_001e: /* 001e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x20; if (pc86_tick()) return 0; goto L_0020;
L_0020: /* 0020 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x22; if (pc86_tick()) return 0; goto L_0022;
L_0022: /* 0022 mov bx,0x2a60 */
  c.r[3] = 0x2a60; c.ip = 0x25; if (pc86_tick()) return 0; goto L_0025;
L_0025: /* 0025 mov cx,0x20b */
  c.r[1] = 0x20b; c.ip = 0x28; if (pc86_tick()) return 0; goto L_0028;
L_0028: /* 0028 and byte [bx],0x7f */
  { uint32_t v = pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[3])), 0x7f, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x2b; if (pc86_tick()) return 0; goto L_002b;
L_002b: /* 002b add bx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x5, 1); c.r[3] = v; } c.ip = 0x2e; if (pc86_tick()) return 0; goto L_002e;
L_002e: /* 002e loop 0x28 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x28; if (pc86_tick()) return 0; goto L_0028; } c.ip = 0x30; if (pc86_tick()) return 0; goto L_0030;
L_0030: /* 0030 mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x32; if (pc86_tick()) return 0; goto L_0032;
L_0032: /* 0032 mov byte [0x1ef0],al */
  WB(c.s[3], (uint16_t)(0x1ef0), R8(0)); c.ip = 0x35; if (pc86_tick()) return 0; goto L_0035;
L_0035: /* 0035 mov byte [0x1ef1],0x0 */
  WB(c.s[3], (uint16_t)(0x1ef1), 0x0); c.ip = 0x3a; if (pc86_tick()) return 0; goto L_003a;
L_003a: /* 003a mov byte [0x1fb6],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb6), 0x6); c.ip = 0x3f; if (pc86_tick()) return 0; goto L_003f;
L_003f: /* 003f mov byte [0x1fb5],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb5), 0x6); c.ip = 0x44; if (pc86_tick()) return 0; goto L_0044;
L_0044: /* 0044 mov byte [0x1fb7],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb7), 0x6); c.ip = 0x49; if (pc86_tick()) return 0; goto L_0049;
L_0049: /* 0049 push ds */
  pc86_push(c.s[3]); c.ip = 0x4a; if (pc86_tick()) return 0; goto L_004a;
L_004a: /* 004a mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x4d; if (pc86_tick()) return 0; goto L_004d;
L_004d: /* 004d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x4f; if (pc86_tick()) return 0; goto L_004f;
L_004f: /* 004f mov word [0x90c],0x3030 */
  WW(c.s[3], (uint16_t)(0x90c), 0x3030); c.ip = 0x55; if (pc86_tick()) return 0; goto L_0055;
L_0055: /* 0055 mov word [0x90e],0x3030 */
  WW(c.s[3], (uint16_t)(0x90e), 0x3030); c.ip = 0x5b; if (pc86_tick()) return 0; goto L_005b;
L_005b: /* 005b mov word [0x910],0x3030 */
  WW(c.s[3], (uint16_t)(0x910), 0x3030); c.ip = 0x61; if (pc86_tick()) return 0; goto L_0061;
L_0061: /* 0061 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x62; if (pc86_tick()) return 0; goto L_0062;
L_0062: /* 0062 call 0x198b */
  pc86_push(0x65); c.ip = 0x198b; if (pc86_tick()) return 0; return 0;
L_0065: /* 0065 call 0x686 */
  pc86_push(0x68); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_0068: /* 0068 mov al,byte [0x1ef0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef0)); c.ip = 0x6b; if (pc86_tick()) return 0; goto L_006b;
L_006b: /* 006b add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x6d; if (pc86_tick()) return 0; goto L_006d;
L_006d: /* 006d add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x6f; if (pc86_tick()) return 0; goto L_006f;
L_006f: /* 006f add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x71; if (pc86_tick()) return 0; goto L_0071;
L_0071: /* 0071 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x73; if (pc86_tick()) return 0; goto L_0073;
L_0073: /* 0073 mov bx,0x225f */
  c.r[3] = 0x225f; c.ip = 0x76; if (pc86_tick()) return 0; goto L_0076;
L_0076: /* 0076 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x78; if (pc86_tick()) return 0; goto L_0078;
L_0078: /* 0078 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x7a; if (pc86_tick()) return 0; goto L_007a;
L_007a: /* 007a mov byte [0x1ff0],al */
  WB(c.s[3], (uint16_t)(0x1ff0), R8(0)); c.ip = 0x7d; if (pc86_tick()) return 0; goto L_007d;
L_007d: /* 007d inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x7e; if (pc86_tick()) return 0; goto L_007e;
L_007e: /* 007e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x7f; if (pc86_tick()) return 0; goto L_007f;
L_007f: /* 007f mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x81; if (pc86_tick()) return 0; goto L_0081;
L_0081: /* 0081 mov word [0x1ff2],ax */
  WW(c.s[3], (uint16_t)(0x1ff2), c.r[0]); c.ip = 0x84; if (pc86_tick()) return 0; goto L_0084;
L_0084: /* 0084 mov byte [0x1ffc],0x18 */
  WB(c.s[3], (uint16_t)(0x1ffc), 0x18); c.ip = 0x89; if (pc86_tick()) return 0; goto L_0089;
L_0089: /* 0089 mov byte [0x1ffe],0x15 */
  WB(c.s[3], (uint16_t)(0x1ffe), 0x15); c.ip = 0x8e; if (pc86_tick()) return 0; goto L_008e;
L_008e: /* 008e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x8f; if (pc86_tick()) return 0; goto L_008f;
L_008f: /* 008f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x90; if (pc86_tick()) return 0; goto L_0090;
L_0090: /* 0090 mov di,word [bx] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x92; if (pc86_tick()) return 0; goto L_0092;
L_0092: /* 0092 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x93; if (pc86_tick()) return 0; goto L_0093;
L_0093: /* 0093 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x94; if (pc86_tick()) return 0; goto L_0094;
L_0094: /* 0094 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x96; if (pc86_tick()) return 0; goto L_0096;
L_0096: /* 0096 call 0xcfb */
  pc86_push(0x99); c.ip = 0xcfb; if (pc86_tick()) return 0; return 0;
L_0099: /* 0099 mov al,byte [0x1fb6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb6)); c.ip = 0x9c; if (pc86_tick()) return 0; goto L_009c;
L_009c: /* 009c and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x9e; if (pc86_tick()) return 0; goto L_009e;
L_009e: /* 009e jnz 0xda */
  if (pc86_cond(5)) { c.ip = 0xda; if (pc86_tick()) return 0; goto L_00da; } c.ip = 0xa0; if (pc86_tick()) return 0; goto L_00a0;
L_00a0: /* 00a0 nop */
  ; c.ip = 0xa1; if (pc86_tick()) return 0; goto L_00a1;
L_00a1: /* 00a1 nop */
  ; c.ip = 0xa2; if (pc86_tick()) return 0; goto L_00a2;
L_00a2: /* 00a2 nop */
  ; c.ip = 0xa3; if (pc86_tick()) return 0; goto L_00a3;
L_00a3: /* 00a3 call 0x6b4 */
  pc86_push(0xa6); c.ip = 0x6b4; if (pc86_tick()) return 0; return 0;
L_00a6: /* 00a6 call 0x2b42 */
  pc_hook_menu(1);
  pc86_push(0xa9); c.ip = 0x2b42; if (pc86_tick()) return 0; return 0;
L_00a9: /* 00a9 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0xac; if (pc86_tick()) return 0; goto L_00ac;
L_00ac: /* 00ac mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xae; if (pc86_tick()) return 0; goto L_00ae;
L_00ae: /* 00ae mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0xb1; if (pc86_tick()) return 0; goto L_00b1;
L_00b1: /* 00b1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xb3; if (pc86_tick()) return 0; goto L_00b3;
L_00b3: /* 00b3 mov bx,0x864 */
  c.r[3] = 0x864; c.ip = 0xb6; if (pc86_tick()) return 0; goto L_00b6;
L_00b6: /* 00b6 mov word [0x8ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x8ca), 0xaaaa); c.ip = 0xbc; if (pc86_tick()) return 0; goto L_00bc;
L_00bc: /* 00bc mov di,0xc9e */
  c.r[7] = 0xc9e; c.ip = 0xbf; if (pc86_tick()) return 0; goto L_00bf;
L_00bf: /* 00bf call 0x1e96 */
  pc86_push(0xc2); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_00c2: /* 00c2 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xc5; if (pc86_tick()) return 0; goto L_00c5;
L_00c5: /* 00c5 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xc7; if (pc86_tick()) return 0; goto L_00c7;
L_00c7: /* 00c7 call 0x443 */
  pc86_push(0xca); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_00ca: /* 00ca jnz 0xc7 */
  if (pc86_cond(5)) { c.ip = 0xc7; if (pc86_tick()) return 0; goto L_00c7; } c.ip = 0xcc; if (pc86_tick()) return 0; goto L_00cc;
L_00cc: /* 00cc call 0x443 */
  pc86_push(0xcf); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_00cf: /* 00cf jz 0xcc */
  if (pc86_cond(4)) { c.ip = 0xcc; if (pc86_tick()) return 0; goto L_00cc; } c.ip = 0xd1; if (pc86_tick()) return 0; goto L_00d1;
L_00d1: /* 00d1 call 0x256f */
  pc86_push(0xd4); c.ip = 0x256f; if (pc86_tick()) return 0; return 0;
L_00d4: /* 00d4 call 0x1f4a */
  pc86_push(0xd7); c.ip = 0x1f4a; if (pc86_tick()) return 0; return 0;
L_00d7: /* 00d7 jmp 0xe */
  c.ip = 0xe; if (pc86_tick()) return 0; goto L_000e;
L_00da: /* 00da mov byte [0x1ef2],0x0 */
  WB(c.s[3], (uint16_t)(0x1ef2), 0x0); c.ip = 0xdf; if (pc86_tick()) return 0; goto L_00df;
L_00df: /* 00df mov byte [0x1ed5],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed5), 0x0); c.ip = 0xe4; if (pc86_tick()) return 0; goto L_00e4;
L_00e4: /* 00e4 mov byte [0x1fee],0x1 */
  WB(c.s[3], (uint16_t)(0x1fee), 0x1); c.ip = 0xe9; if (pc86_tick()) return 0; goto L_00e9;
L_00e9: /* 00e9 mov byte [0x1fb5],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb5), 0x6); c.ip = 0xee; if (pc86_tick()) return 0; goto L_00ee;
L_00ee: /* 00ee mov byte [0x1fb7],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb7), 0x6); c.ip = 0xf3; if (pc86_tick()) return 0; goto L_00f3;
L_00f3: /* 00f3 call 0xc0a */
  pc86_push(0xf6); c.ip = 0xc0a; if (pc86_tick()) return 0; return 0;
L_00f6: /* 00f6 call 0x319 */
  pc86_push(0xf9); c.ip = 0x319; if (pc86_tick()) return 0; return 0;
L_00f9: /* 00f9 call 0x45d */
  pc86_push(0xfc); c.ip = 0x45d; if (pc86_tick()) return 0; return 0;
L_00fc: /* 00fc jz 0xa3 */
  if (pc86_cond(4)) { c.ip = 0xa3; if (pc86_tick()) return 0; goto L_00a3; } c.ip = 0xfe; if (pc86_tick()) return 0; goto L_00fe;
L_00fe: /* 00fe cmp byte [0x1fb3],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fb3)), 0x1, 0); c.ip = 0x103; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_01(void)
{
  switch (c.ip) {
  case 0x103: goto L_0103;
  case 0x105: goto L_0105;
  case 0x108: goto L_0108;
  case 0x10a: goto L_010a;
  case 0x10c: goto L_010c;
  case 0x10e: goto L_010e;
  case 0x10f: goto L_010f;
  case 0x110: goto L_0110;
  case 0x111: goto L_0111;
  case 0x113: goto L_0113;
  case 0x115: goto L_0115;
  case 0x117: goto L_0117;
  case 0x118: goto L_0118;
  case 0x119: goto L_0119;
  case 0x11a: goto L_011a;
  case 0x11d: goto L_011d;
  case 0x120: goto L_0120;
  case 0x123: goto L_0123;
  case 0x126: goto L_0126;
  case 0x128: goto L_0128;
  case 0x129: goto L_0129;
  case 0x12a: goto L_012a;
  case 0x12b: goto L_012b;
  case 0x12e: goto L_012e;
  case 0x131: goto L_0131;
  case 0x133: goto L_0133;
  case 0x136: goto L_0136;
  case 0x138: goto L_0138;
  case 0x13b: goto L_013b;
  case 0x13d: goto L_013d;
  case 0x140: goto L_0140;
  case 0x142: goto L_0142;
  case 0x144: goto L_0144;
  case 0x145: goto L_0145;
  case 0x146: goto L_0146;
  case 0x147: goto L_0147;
  case 0x14a: goto L_014a;
  case 0x14c: goto L_014c;
  case 0x14f: goto L_014f;
  case 0x151: goto L_0151;
  case 0x154: goto L_0154;
  case 0x156: goto L_0156;
  case 0x159: goto L_0159;
  case 0x15b: goto L_015b;
  case 0x15d: goto L_015d;
  case 0x15e: goto L_015e;
  case 0x15f: goto L_015f;
  case 0x160: goto L_0160;
  case 0x163: goto L_0163;
  case 0x166: goto L_0166;
  case 0x168: goto L_0168;
  case 0x16a: goto L_016a;
  case 0x16d: goto L_016d;
  case 0x16f: goto L_016f;
  case 0x172: goto L_0172;
  case 0x175: goto L_0175;
  case 0x178: goto L_0178;
  case 0x17b: goto L_017b;
  case 0x17e: goto L_017e;
  case 0x181: goto L_0181;
  case 0x184: goto L_0184;
  case 0x186: goto L_0186;
  case 0x188: goto L_0188;
  case 0x189: goto L_0189;
  case 0x18a: goto L_018a;
  case 0x18b: goto L_018b;
  case 0x18e: goto L_018e;
  case 0x190: goto L_0190;
  case 0x192: goto L_0192;
  case 0x193: goto L_0193;
  case 0x194: goto L_0194;
  case 0x195: goto L_0195;
  case 0x198: goto L_0198;
  case 0x19a: goto L_019a;
  case 0x19b: goto L_019b;
  case 0x19d: goto L_019d;
  case 0x19f: goto L_019f;
  case 0x1a0: goto L_01a0;
  case 0x1a1: goto L_01a1;
  case 0x1a2: goto L_01a2;
  case 0x1a5: goto L_01a5;
  case 0x1a8: goto L_01a8;
  case 0x1ab: goto L_01ab;
  case 0x1ae: goto L_01ae;
  case 0x1b1: goto L_01b1;
  case 0x1b4: goto L_01b4;
  case 0x1b6: goto L_01b6;
  case 0x1bb: goto L_01bb;
  case 0x1bd: goto L_01bd;
  case 0x1be: goto L_01be;
  case 0x1bf: goto L_01bf;
  case 0x1c0: goto L_01c0;
  case 0x1c1: goto L_01c1;
  case 0x1c5: goto L_01c5;
  case 0x1ca: goto L_01ca;
  case 0x1cc: goto L_01cc;
  case 0x1cd: goto L_01cd;
  case 0x1ce: goto L_01ce;
  case 0x1cf: goto L_01cf;
  case 0x1d0: goto L_01d0;
  case 0x1d5: goto L_01d5;
  case 0x1d6: goto L_01d6;
  case 0x1d9: goto L_01d9;
  case 0x1db: goto L_01db;
  case 0x1e0: goto L_01e0;
  case 0x1e2: goto L_01e2;
  case 0x1e3: goto L_01e3;
  case 0x1e4: goto L_01e4;
  case 0x1e5: goto L_01e5;
  case 0x1ea: goto L_01ea;
  case 0x1ec: goto L_01ec;
  case 0x1ed: goto L_01ed;
  case 0x1ee: goto L_01ee;
  case 0x1ef: goto L_01ef;
  case 0x1f4: goto L_01f4;
  case 0x1f6: goto L_01f6;
  case 0x1f7: goto L_01f7;
  case 0x1f8: goto L_01f8;
  case 0x1f9: goto L_01f9;
  case 0x1fa: goto L_01fa;
  case 0x1fb: goto L_01fb;
  case 0x1fe: goto L_01fe;
  default: return 2;
  }
L_0103: /* 0103 jnz 0x108 */
  if (pc86_cond(5)) { c.ip = 0x108; if (pc86_tick()) return 0; goto L_0108; } c.ip = 0x105; if (pc86_tick()) return 0; goto L_0105;
L_0105: /* 0105 jmp 0x1a8 */
  c.ip = 0x1a8; if (pc86_tick()) return 0; goto L_01a8;
L_0108: /* 0108 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x10a; if (pc86_tick()) return 0; goto L_010a;
L_010a: /* 010a int 0x16 */
  c.ip = 0x10c; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_010c: /* 010c jnz 0x111 */
  if (pc86_cond(5)) { c.ip = 0x111; if (pc86_tick()) return 0; goto L_0111; } c.ip = 0x10e; if (pc86_tick()) return 0; goto L_010e;
L_010e: /* 010e nop */
  ; c.ip = 0x10f; if (pc86_tick()) return 0; goto L_010f;
L_010f: /* 010f nop */
  ; c.ip = 0x110; if (pc86_tick()) return 0; goto L_0110;
L_0110: /* 0110 nop */
  ; c.ip = 0x111; if (pc86_tick()) return 0; goto L_0111;
L_0111: /* 0111 mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x113; if (pc86_tick()) return 0; goto L_0113;
L_0113: /* 0113 int 0x16 */
  c.ip = 0x115; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0115: /* 0115 jnz 0x11a */
  if (pc86_cond(5)) { c.ip = 0x11a; if (pc86_tick()) return 0; goto L_011a; } c.ip = 0x117; if (pc86_tick()) return 0; goto L_0117;
L_0117: /* 0117 nop */
  ; c.ip = 0x118; if (pc86_tick()) return 0; goto L_0118;
L_0118: /* 0118 nop */
  ; c.ip = 0x119; if (pc86_tick()) return 0; goto L_0119;
L_0119: /* 0119 nop */
  ; c.ip = 0x11a; if (pc86_tick()) return 0; goto L_011a;
L_011a: /* 011a call 0x2153 */
  pc86_push(0x11d); c.ip = 0x2153; if (pc86_tick()) return 0; return 0;
L_011d: /* 011d call 0x280 */
  pc86_push(0x120); c.ip = 0x280; if (pc86_tick()) return 0; return 0;
L_0120: /* 0120 call 0x1b6 */
  pc86_push(0x123); c.ip = 0x1b6; if (pc86_tick()) return 0; goto L_01b6;
L_0123: /* 0123 call 0x455 */
  pc86_push(0x126); c.ip = 0x455; if (pc86_tick()) return 0; return 0;
L_0126: /* 0126 jnz 0x13d */
  if (pc86_cond(5)) { c.ip = 0x13d; if (pc86_tick()) return 0; goto L_013d; } c.ip = 0x128; if (pc86_tick()) return 0; goto L_0128;
L_0128: /* 0128 nop */
  ; c.ip = 0x129; if (pc86_tick()) return 0; goto L_0129;
L_0129: /* 0129 nop */
  ; c.ip = 0x12a; if (pc86_tick()) return 0; goto L_012a;
L_012a: /* 012a nop */
  ; c.ip = 0x12b; if (pc86_tick()) return 0; goto L_012b;
L_012b: /* 012b call 0x2b42 */
  pc86_push(0x12e); c.ip = 0x2b42; if (pc86_tick()) return 0; return 0;
L_012e: /* 012e call 0x455 */
  pc86_push(0x131); c.ip = 0x455; if (pc86_tick()) return 0; return 0;
L_0131: /* 0131 jz 0x12e */
  if (pc86_cond(4)) { c.ip = 0x12e; if (pc86_tick()) return 0; goto L_012e; } c.ip = 0x133; if (pc86_tick()) return 0; goto L_0133;
L_0133: /* 0133 call 0x455 */
  pc86_push(0x136); c.ip = 0x455; if (pc86_tick()) return 0; return 0;
L_0136: /* 0136 jnz 0x133 */
  if (pc86_cond(5)) { c.ip = 0x133; if (pc86_tick()) return 0; goto L_0133; } c.ip = 0x138; if (pc86_tick()) return 0; goto L_0138;
L_0138: /* 0138 call 0x455 */
  pc86_push(0x13b); c.ip = 0x455; if (pc86_tick()) return 0; return 0;
L_013b: /* 013b jz 0x138 */
  if (pc86_cond(4)) { c.ip = 0x138; if (pc86_tick()) return 0; goto L_0138; } c.ip = 0x13d; if (pc86_tick()) return 0; goto L_013d;
L_013d: /* 013d mov al,byte [0x1ef2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef2)); c.ip = 0x140; if (pc86_tick()) return 0; goto L_0140;
L_0140: /* 0140 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x142; if (pc86_tick()) return 0; goto L_0142;
L_0142: /* 0142 jz 0x156 */
  if (pc86_cond(4)) { c.ip = 0x156; if (pc86_tick()) return 0; goto L_0156; } c.ip = 0x144; if (pc86_tick()) return 0; goto L_0144;
L_0144: /* 0144 nop */
  ; c.ip = 0x145; if (pc86_tick()) return 0; goto L_0145;
L_0145: /* 0145 nop */
  ; c.ip = 0x146; if (pc86_tick()) return 0; goto L_0146;
L_0146: /* 0146 nop */
  ; c.ip = 0x147; if (pc86_tick()) return 0; goto L_0147;
L_0147: /* 0147 mov al,byte [0x1fb6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb6)); c.ip = 0x14a; if (pc86_tick()) return 0; goto L_014a;
L_014a: /* 014a dec al */
  if (pc_hook_trainer()) { c.ip = 0x154; if (pc86_tick()) return 0; goto L_0154; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x14c; if (pc86_tick()) return 0; goto L_014c;
L_014c: /* 014c mov byte [0x1fb6],al */
  WB(c.s[3], (uint16_t)(0x1fb6), R8(0)); c.ip = 0x14f; if (pc86_tick()) return 0; goto L_014f;
L_014f: /* 014f jnz 0x154 */
  if (pc86_cond(5)) { c.ip = 0x154; if (pc86_tick()) return 0; goto L_0154; } c.ip = 0x151; if (pc86_tick()) return 0; goto L_0151;
L_0151: /* 0151 jmp 0xa3 */
  c.ip = 0xa3; if (pc86_tick()) return 0; return 0;
L_0154: /* 0154 jmp 0xda */
  c.ip = 0xda; if (pc86_tick()) return 0; return 0;
L_0156: /* 0156 mov al,byte [0x1ed6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed6)); c.ip = 0x159; if (pc86_tick()) return 0; goto L_0159;
L_0159: /* 0159 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15b; if (pc86_tick()) return 0; goto L_015b;
L_015b: /* 015b jz 0x16f */
  if (pc86_cond(4)) { c.ip = 0x16f; if (pc86_tick()) return 0; goto L_016f; } c.ip = 0x15d; if (pc86_tick()) return 0; goto L_015d;
L_015d: /* 015d nop */
  ; c.ip = 0x15e; if (pc86_tick()) return 0; goto L_015e;
L_015e: /* 015e nop */
  ; c.ip = 0x15f; if (pc86_tick()) return 0; goto L_015f;
L_015f: /* 015f nop */
  ; c.ip = 0x160; if (pc86_tick()) return 0; goto L_0160;
L_0160: /* 0160 call 0xc36 */
  pc86_push(0x163); c.ip = 0xc36; if (pc86_tick()) return 0; return 0;
L_0163: /* 0163 mov al,byte [0x1ef1] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef1)); c.ip = 0x166; if (pc86_tick()) return 0; goto L_0166;
L_0166: /* 0166 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x168; if (pc86_tick()) return 0; goto L_0168;
L_0168: /* 0168 jz 0x16d */
  if (pc86_cond(4)) { c.ip = 0x16d; if (pc86_tick()) return 0; goto L_016d; } c.ip = 0x16a; if (pc86_tick()) return 0; goto L_016a;
L_016a: /* 016a jmp 0xa6 */
  c.ip = 0xa6; if (pc86_tick()) return 0; return 0;
L_016d: /* 016d jmp 0xf9 */
  c.ip = 0xf9; if (pc86_tick()) return 0; return 0;
L_016f: /* 016f call 0x6b4 */
  pc86_push(0x172); c.ip = 0x6b4; if (pc86_tick()) return 0; return 0;
L_0172: /* 0172 call 0x210 */
  pc86_push(0x175); c.ip = 0x210; if (pc86_tick()) return 0; return 0;
L_0175: /* 0175 call 0x2a47 */
  pc86_push(0x178); c.ip = 0x2a47; if (pc86_tick()) return 0; return 0;
L_0178: /* 0178 call 0x2a47 */
  pc86_push(0x17b); c.ip = 0x2a47; if (pc86_tick()) return 0; return 0;
L_017b: /* 017b call 0x690 */
  pc86_push(0x17e); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_017e: /* 017e call 0x9d5 */
  pc86_push(0x181); c.ip = 0x9d5; if (pc86_tick()) return 0; return 0;
L_0181: /* 0181 mov al,byte [0x1ed5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed5)); c.ip = 0x184; if (pc86_tick()) return 0; goto L_0184;
L_0184: /* 0184 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x186; if (pc86_tick()) return 0; goto L_0186;
L_0186: /* 0186 jnz 0x1a5 */
  if (pc86_cond(5)) { c.ip = 0x1a5; if (pc86_tick()) return 0; goto L_01a5; } c.ip = 0x188; if (pc86_tick()) return 0; goto L_0188;
L_0188: /* 0188 nop */
  ; c.ip = 0x189; if (pc86_tick()) return 0; goto L_0189;
L_0189: /* 0189 nop */
  ; c.ip = 0x18a; if (pc86_tick()) return 0; goto L_018a;
L_018a: /* 018a nop */
  ; c.ip = 0x18b; if (pc86_tick()) return 0; goto L_018b;
L_018b: /* 018b mov al,byte [0x1ff2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x18e; if (pc86_tick()) return 0; goto L_018e;
L_018e: /* 018e cmp al,0xcc */
  pc86_alu(7, R8(0), 0xcc, 0); c.ip = 0x190; if (pc86_tick()) return 0; goto L_0190;
L_0190: /* 0190 jc 0x19b */
  if (pc86_cond(2)) { c.ip = 0x19b; if (pc86_tick()) return 0; goto L_019b; } c.ip = 0x192; if (pc86_tick()) return 0; goto L_0192;
L_0192: /* 0192 nop */
  ; c.ip = 0x193; if (pc86_tick()) return 0; goto L_0193;
L_0193: /* 0193 nop */
  ; c.ip = 0x194; if (pc86_tick()) return 0; goto L_0194;
L_0194: /* 0194 nop */
  ; c.ip = 0x195; if (pc86_tick()) return 0; goto L_0195;
L_0195: /* 0195 call 0xe3d */
  pc86_push(0x198); c.ip = 0xe3d; if (pc86_tick()) return 0; return 0;
L_0198: /* 0198 jmp 0x1a5 */
  c.ip = 0x1a5; if (pc86_tick()) return 0; goto L_01a5;
L_019a: /* 019a nop */
  ; c.ip = 0x19b; if (pc86_tick()) return 0; goto L_019b;
L_019b: /* 019b cmp al,0x60 */
  pc86_alu(7, R8(0), 0x60, 0); c.ip = 0x19d; if (pc86_tick()) return 0; goto L_019d;
L_019d: /* 019d jnc 0x1a5 */
  if (pc86_cond(3)) { c.ip = 0x1a5; if (pc86_tick()) return 0; goto L_01a5; } c.ip = 0x19f; if (pc86_tick()) return 0; goto L_019f;
L_019f: /* 019f nop */
  ; c.ip = 0x1a0; if (pc86_tick()) return 0; goto L_01a0;
L_01a0: /* 01a0 nop */
  ; c.ip = 0x1a1; if (pc86_tick()) return 0; goto L_01a1;
L_01a1: /* 01a1 nop */
  ; c.ip = 0x1a2; if (pc86_tick()) return 0; goto L_01a2;
L_01a2: /* 01a2 call 0xeb0 */
  pc86_push(0x1a5); c.ip = 0xeb0; if (pc86_tick()) return 0; return 0;
L_01a5: /* 01a5 jmp 0xf9 */
  c.ip = 0xf9; if (pc86_tick()) return 0; return 0;
L_01a8: /* 01a8 call 0x63e */
  pc86_push(0x1ab); c.ip = 0x63e; if (pc86_tick()) return 0; return 0;
L_01ab: /* 01ab call 0x347 */
  pc86_push(0x1ae); c.ip = 0x347; if (pc86_tick()) return 0; return 0;
L_01ae: /* 01ae call 0x2b42 */
  pc86_push(0x1b1); c.ip = 0x2b42; if (pc86_tick()) return 0; return 0;
L_01b1: /* 01b1 mov ax,0x4c00 */
  c.r[0] = 0x4c00; c.ip = 0x1b4; if (pc86_tick()) return 0; goto L_01b4;
L_01b4: /* 01b4 int 0x21 */
  c.ip = 0x1b6; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_01b6: /* 01b6 cmp byte [0x1eef],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1eef)), 0x0, 0); c.ip = 0x1bb; if (pc86_tick()) return 0; goto L_01bb;
L_01bb: /* 01bb jnz 0x1c1 */
  if (pc86_cond(5)) { c.ip = 0x1c1; if (pc86_tick()) return 0; goto L_01c1; } c.ip = 0x1bd; if (pc86_tick()) return 0; goto L_01bd;
L_01bd: /* 01bd nop */
  ; c.ip = 0x1be; if (pc86_tick()) return 0; goto L_01be;
L_01be: /* 01be nop */
  ; c.ip = 0x1bf; if (pc86_tick()) return 0; goto L_01bf;
L_01bf: /* 01bf nop */
  ; c.ip = 0x1c0; if (pc86_tick()) return 0; goto L_01c0;
L_01c0: /* 01c0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01c1: /* 01c1 dec byte [0x1ef5] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x1ef5)), 1, 0); WB(c.s[3], (uint16_t)(0x1ef5), v); SETF(F_CF, cf); } c.ip = 0x1c5; if (pc86_tick()) return 0; goto L_01c5;
L_01c5: /* 01c5 cmp byte [0x1ef5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ef5)), 0x0, 0); c.ip = 0x1ca; if (pc86_tick()) return 0; goto L_01ca;
L_01ca: /* 01ca jz 0x1d0 */
  if (pc86_cond(4)) { c.ip = 0x1d0; if (pc86_tick()) return 0; goto L_01d0; } c.ip = 0x1cc; if (pc86_tick()) return 0; goto L_01cc;
L_01cc: /* 01cc nop */
  ; c.ip = 0x1cd; if (pc86_tick()) return 0; goto L_01cd;
L_01cd: /* 01cd nop */
  ; c.ip = 0x1ce; if (pc86_tick()) return 0; goto L_01ce;
L_01ce: /* 01ce nop */
  ; c.ip = 0x1cf; if (pc86_tick()) return 0; goto L_01cf;
L_01cf: /* 01cf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01d0: /* 01d0 mov byte [0x1ef5],0x1e */
  WB(c.s[3], (uint16_t)(0x1ef5), 0x1e); c.ip = 0x1d5; if (pc86_tick()) return 0; goto L_01d5;
L_01d5: /* 01d5 push ds */
  pc86_push(c.s[3]); c.ip = 0x1d6; if (pc86_tick()) return 0; goto L_01d6;
L_01d6: /* 01d6 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x1d9; if (pc86_tick()) return 0; goto L_01d9;
L_01d9: /* 01d9 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1db; if (pc86_tick()) return 0; goto L_01db;
L_01db: /* 01db cmp word [0x91a],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x91a)), 0x0, 1); c.ip = 0x1e0; if (pc86_tick()) return 0; goto L_01e0;
L_01e0: /* 01e0 jnz 0x1fb */
  if (pc86_cond(5)) { c.ip = 0x1fb; if (pc86_tick()) return 0; goto L_01fb; } c.ip = 0x1e2; if (pc86_tick()) return 0; goto L_01e2;
L_01e2: /* 01e2 nop */
  ; c.ip = 0x1e3; if (pc86_tick()) return 0; goto L_01e3;
L_01e3: /* 01e3 nop */
  ; c.ip = 0x1e4; if (pc86_tick()) return 0; goto L_01e4;
L_01e4: /* 01e4 nop */
  ; c.ip = 0x1e5; if (pc86_tick()) return 0; goto L_01e5;
L_01e5: /* 01e5 cmp word [0x91c],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x91c)), 0x0, 1); c.ip = 0x1ea; if (pc86_tick()) return 0; goto L_01ea;
L_01ea: /* 01ea jnz 0x1fb */
  if (pc86_cond(5)) { c.ip = 0x1fb; if (pc86_tick()) return 0; goto L_01fb; } c.ip = 0x1ec; if (pc86_tick()) return 0; goto L_01ec;
L_01ec: /* 01ec nop */
  ; c.ip = 0x1ed; if (pc86_tick()) return 0; goto L_01ed;
L_01ed: /* 01ed nop */
  ; c.ip = 0x1ee; if (pc86_tick()) return 0; goto L_01ee;
L_01ee: /* 01ee nop */
  ; c.ip = 0x1ef; if (pc86_tick()) return 0; goto L_01ef;
L_01ef: /* 01ef cmp byte [0x91e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x91e)), 0x0, 0); c.ip = 0x1f4; if (pc86_tick()) return 0; goto L_01f4;
L_01f4: /* 01f4 jnz 0x1fb */
  if (pc86_cond(5)) { c.ip = 0x1fb; if (pc86_tick()) return 0; goto L_01fb; } c.ip = 0x1f6; if (pc86_tick()) return 0; goto L_01f6;
L_01f6: /* 01f6 nop */
  ; c.ip = 0x1f7; if (pc86_tick()) return 0; goto L_01f7;
L_01f7: /* 01f7 nop */
  ; c.ip = 0x1f8; if (pc86_tick()) return 0; goto L_01f8;
L_01f8: /* 01f8 nop */
  ; c.ip = 0x1f9; if (pc86_tick()) return 0; goto L_01f9;
L_01f9: /* 01f9 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1fa; if (pc86_tick()) return 0; goto L_01fa;
L_01fa: /* 01fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01fb: /* 01fb mov bx,0x91d */
  c.r[3] = 0x91d; c.ip = 0x1fe; if (pc86_tick()) return 0; goto L_01fe;
L_01fe: /* 01fe dec byte [bx] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[3])), 1, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); SETF(F_CF, cf); } c.ip = 0x200; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_02(void)
{
  switch (c.ip) {
  case 0x200: goto L_0200;
  case 0x203: goto L_0203;
  case 0x205: goto L_0205;
  case 0x206: goto L_0206;
  case 0x207: goto L_0207;
  case 0x208: goto L_0208;
  case 0x20b: goto L_020b;
  case 0x20c: goto L_020c;
  case 0x20e: goto L_020e;
  case 0x20f: goto L_020f;
  case 0x210: goto L_0210;
  case 0x213: goto L_0213;
  case 0x217: goto L_0217;
  case 0x219: goto L_0219;
  case 0x21a: goto L_021a;
  case 0x21b: goto L_021b;
  case 0x21c: goto L_021c;
  case 0x21f: goto L_021f;
  case 0x225: goto L_0225;
  case 0x22b: goto L_022b;
  case 0x231: goto L_0231;
  case 0x234: goto L_0234;
  case 0x237: goto L_0237;
  case 0x23b: goto L_023b;
  case 0x23d: goto L_023d;
  case 0x23e: goto L_023e;
  case 0x23f: goto L_023f;
  case 0x240: goto L_0240;
  case 0x241: goto L_0241;
  case 0x244: goto L_0244;
  case 0x24a: goto L_024a;
  case 0x250: goto L_0250;
  case 0x256: goto L_0256;
  case 0x259: goto L_0259;
  case 0x25a: goto L_025a;
  case 0x25b: goto L_025b;
  case 0x25c: goto L_025c;
  case 0x260: goto L_0260;
  case 0x264: goto L_0264;
  case 0x267: goto L_0267;
  case 0x26b: goto L_026b;
  case 0x26d: goto L_026d;
  case 0x26f: goto L_026f;
  case 0x271: goto L_0271;
  case 0x273: goto L_0273;
  case 0x275: goto L_0275;
  case 0x277: goto L_0277;
  case 0x279: goto L_0279;
  case 0x27d: goto L_027d;
  case 0x27e: goto L_027e;
  case 0x27f: goto L_027f;
  case 0x280: goto L_0280;
  case 0x285: goto L_0285;
  case 0x28a: goto L_028a;
  case 0x28b: goto L_028b;
  case 0x28c: goto L_028c;
  case 0x28f: goto L_028f;
  case 0x290: goto L_0290;
  case 0x293: goto L_0293;
  case 0x295: goto L_0295;
  case 0x298: goto L_0298;
  case 0x29a: goto L_029a;
  case 0x29d: goto L_029d;
  case 0x2a0: goto L_02a0;
  case 0x2a1: goto L_02a1;
  case 0x2a2: goto L_02a2;
  case 0x2a3: goto L_02a3;
  case 0x2a6: goto L_02a6;
  case 0x2a8: goto L_02a8;
  case 0x2ab: goto L_02ab;
  case 0x2ae: goto L_02ae;
  case 0x2b1: goto L_02b1;
  case 0x2b2: goto L_02b2;
  case 0x2b4: goto L_02b4;
  case 0x2b6: goto L_02b6;
  case 0x2b8: goto L_02b8;
  case 0x2ba: goto L_02ba;
  case 0x2bb: goto L_02bb;
  case 0x2bc: goto L_02bc;
  case 0x2bd: goto L_02bd;
  case 0x2bf: goto L_02bf;
  case 0x2c0: goto L_02c0;
  case 0x2c1: goto L_02c1;
  case 0x2c3: goto L_02c3;
  case 0x2c4: goto L_02c4;
  case 0x2c5: goto L_02c5;
  case 0x2c7: goto L_02c7;
  case 0x2c9: goto L_02c9;
  case 0x2cb: goto L_02cb;
  case 0x2cd: goto L_02cd;
  case 0x2ce: goto L_02ce;
  case 0x2d0: goto L_02d0;
  case 0x2d4: goto L_02d4;
  case 0x2d6: goto L_02d6;
  case 0x2d8: goto L_02d8;
  case 0x2db: goto L_02db;
  case 0x2dc: goto L_02dc;
  case 0x2de: goto L_02de;
  case 0x2df: goto L_02df;
  case 0x2e3: goto L_02e3;
  case 0x2e5: goto L_02e5;
  case 0x2e7: goto L_02e7;
  case 0x2ea: goto L_02ea;
  case 0x2eb: goto L_02eb;
  case 0x2ed: goto L_02ed;
  case 0x2ee: goto L_02ee;
  case 0x2f2: goto L_02f2;
  case 0x2f4: goto L_02f4;
  case 0x2f6: goto L_02f6;
  case 0x2f9: goto L_02f9;
  case 0x2fa: goto L_02fa;
  case 0x2fd: goto L_02fd;
  case 0x2ff: goto L_02ff;
  default: return 2;
  }
L_0200: /* 0200 test byte [bx],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); c.ip = 0x203; if (pc86_tick()) return 0; goto L_0203;
L_0203: /* 0203 jz 0x20e */
  if (pc86_cond(4)) { c.ip = 0x20e; if (pc86_tick()) return 0; goto L_020e; } c.ip = 0x205; if (pc86_tick()) return 0; goto L_0205;
L_0205: /* 0205 nop */
  ; c.ip = 0x206; if (pc86_tick()) return 0; goto L_0206;
L_0206: /* 0206 nop */
  ; c.ip = 0x207; if (pc86_tick()) return 0; goto L_0207;
L_0207: /* 0207 nop */
  ; c.ip = 0x208; if (pc86_tick()) return 0; goto L_0208;
L_0208: /* 0208 mov byte [bx],0x9 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x9); c.ip = 0x20b; if (pc86_tick()) return 0; goto L_020b;
L_020b: /* 020b dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x20c; if (pc86_tick()) return 0; goto L_020c;
L_020c: /* 020c jmp 0x1fe */
  c.ip = 0x1fe; if (pc86_tick()) return 0; return 0;
L_020e: /* 020e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x20f; if (pc86_tick()) return 0; goto L_020f;
L_020f: /* 020f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0210: /* 0210 mov al,byte [0x1fb5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb5)); c.ip = 0x213; if (pc86_tick()) return 0; goto L_0213;
L_0213: /* 0213 cmp al,byte [0x1ef3] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x1ef3)), 0); c.ip = 0x217; if (pc86_tick()) return 0; goto L_0217;
L_0217: /* 0217 jz 0x234 */
  if (pc86_cond(4)) { c.ip = 0x234; if (pc86_tick()) return 0; goto L_0234; } c.ip = 0x219; if (pc86_tick()) return 0; goto L_0219;
L_0219: /* 0219 nop */
  ; c.ip = 0x21a; if (pc86_tick()) return 0; goto L_021a;
L_021a: /* 021a nop */
  ; c.ip = 0x21b; if (pc86_tick()) return 0; goto L_021b;
L_021b: /* 021b nop */
  ; c.ip = 0x21c; if (pc86_tick()) return 0; goto L_021c;
L_021c: /* 021c mov byte [0x1ef3],al */
  WB(c.s[3], (uint16_t)(0x1ef3), R8(0)); c.ip = 0x21f; if (pc86_tick()) return 0; goto L_021f;
L_021f: /* 021f mov word [0x1497],0x101 */
  WW(c.s[3], (uint16_t)(0x1497), 0x101); c.ip = 0x225; if (pc86_tick()) return 0; goto L_0225;
L_0225: /* 0225 mov word [0x1499],0x101 */
  WW(c.s[3], (uint16_t)(0x1499), 0x101); c.ip = 0x22b; if (pc86_tick()) return 0; goto L_022b;
L_022b: /* 022b mov word [0x149b],0x101 */
  WW(c.s[3], (uint16_t)(0x149b), 0x101); c.ip = 0x231; if (pc86_tick()) return 0; goto L_0231;
L_0231: /* 0231 call 0x2d0 */
  pc86_push(0x234); c.ip = 0x2d0; if (pc86_tick()) return 0; goto L_02d0;
L_0234: /* 0234 mov al,byte [0x1fb7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb7)); c.ip = 0x237; if (pc86_tick()) return 0; goto L_0237;
L_0237: /* 0237 cmp al,byte [0x1ef4] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x1ef4)), 0); c.ip = 0x23b; if (pc86_tick()) return 0; goto L_023b;
L_023b: /* 023b jnz 0x241 */
  if (pc86_cond(5)) { c.ip = 0x241; if (pc86_tick()) return 0; goto L_0241; } c.ip = 0x23d; if (pc86_tick()) return 0; goto L_023d;
L_023d: /* 023d nop */
  ; c.ip = 0x23e; if (pc86_tick()) return 0; goto L_023e;
L_023e: /* 023e nop */
  ; c.ip = 0x23f; if (pc86_tick()) return 0; goto L_023f;
L_023f: /* 023f nop */
  ; c.ip = 0x240; if (pc86_tick()) return 0; goto L_0240;
L_0240: /* 0240 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0241: /* 0241 mov byte [0x1ef4],al */
  WB(c.s[3], (uint16_t)(0x1ef4), R8(0)); c.ip = 0x244; if (pc86_tick()) return 0; goto L_0244;
L_0244: /* 0244 mov word [0x149f],0x101 */
  WW(c.s[3], (uint16_t)(0x149f), 0x101); c.ip = 0x24a; if (pc86_tick()) return 0; goto L_024a;
L_024a: /* 024a mov word [0x14a1],0x101 */
  WW(c.s[3], (uint16_t)(0x14a1), 0x101); c.ip = 0x250; if (pc86_tick()) return 0; goto L_0250;
L_0250: /* 0250 mov word [0x14a3],0x101 */
  WW(c.s[3], (uint16_t)(0x14a3), 0x101); c.ip = 0x256; if (pc86_tick()) return 0; goto L_0256;
L_0256: /* 0256 call 0x2df */
  pc86_push(0x259); c.ip = 0x2df; if (pc86_tick()) return 0; goto L_02df;
L_0259: /* 0259 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_025a: /* 025a push bx */
  pc86_push(c.r[3]); c.ip = 0x25b; if (pc86_tick()) return 0; goto L_025b;
L_025b: /* 025b push cx */
  pc86_push(c.r[1]); c.ip = 0x25c; if (pc86_tick()) return 0; goto L_025c;
L_025c: /* 025c mov bx,word [0x1fb8] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1fb8)); c.ip = 0x260; if (pc86_tick()) return 0; goto L_0260;
L_0260: /* 0260 add bx,word [0x1fba] */
  { uint32_t v = pc86_alu(0, c.r[3], RW(c.s[3], (uint16_t)(0x1fba)), 1); c.r[3] = v; } c.ip = 0x264; if (pc86_tick()) return 0; goto L_0264;
L_0264: /* 0264 add bx,0xd */
  { uint32_t v = pc86_alu(0, c.r[3], 0xd, 1); c.r[3] = v; } c.ip = 0x267; if (pc86_tick()) return 0; goto L_0267;
L_0267: /* 0267 mov cx,word [0x1fbc] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x1fbc)); c.ip = 0x26b; if (pc86_tick()) return 0; goto L_026b;
L_026b: /* 026b add bx,cx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[1], 1); c.r[3] = v; } c.ip = 0x26d; if (pc86_tick()) return 0; goto L_026d;
L_026d: /* 026d sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x26f; if (pc86_tick()) return 0; goto L_026f;
L_026f: /* 026f xor al,bl */
  { uint32_t v = pc86_alu(6, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x271; if (pc86_tick()) return 0; goto L_0271;
L_0271: /* 0271 xor al,ch */
  { uint32_t v = pc86_alu(6, R8(0), R8(5), 0); R8(0) = v; } c.ip = 0x273; if (pc86_tick()) return 0; goto L_0273;
L_0273: /* 0273 xor al,cl */
  { uint32_t v = pc86_alu(6, R8(0), R8(1), 0); R8(0) = v; } c.ip = 0x275; if (pc86_tick()) return 0; goto L_0275;
L_0275: /* 0275 xor al,bh */
  { uint32_t v = pc86_alu(6, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x277; if (pc86_tick()) return 0; goto L_0277;
L_0277: /* 0277 mov bl,al */
  R8(3) = R8(0); c.ip = 0x279; if (pc86_tick()) return 0; goto L_0279;
L_0279: /* 0279 mov word [0x1fb8],bx */
  WW(c.s[3], (uint16_t)(0x1fb8), c.r[3]); c.ip = 0x27d; if (pc86_tick()) return 0; goto L_027d;
L_027d: /* 027d pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x27e; if (pc86_tick()) return 0; goto L_027e;
L_027e: /* 027e pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x27f; if (pc86_tick()) return 0; goto L_027f;
L_027f: /* 027f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0280: /* 0280 add word [0x1fba],0x1 */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x1fba)), 0x1, 1); WW(c.s[3], (uint16_t)(0x1fba), v); } c.ip = 0x285; if (pc86_tick()) return 0; goto L_0285;
L_0285: /* 0285 adc word [0x1fbc],0x0 */
  { uint32_t v = pc86_alu(2, RW(c.s[3], (uint16_t)(0x1fbc)), 0x0, 1); WW(c.s[3], (uint16_t)(0x1fbc), v); } c.ip = 0x28a; if (pc86_tick()) return 0; goto L_028a;
L_028a: /* 028a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_028b: /* 028b push ds */
  pc86_push(c.s[3]); c.ip = 0x28c; if (pc86_tick()) return 0; goto L_028c;
L_028c: /* 028c mov di,0x14a */
  c.r[7] = 0x14a; c.ip = 0x28f; if (pc86_tick()) return 0; goto L_028f;
L_028f: /* 028f nop */
  ; c.ip = 0x290; if (pc86_tick()) return 0; goto L_0290;
L_0290: /* 0290 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x293; if (pc86_tick()) return 0; goto L_0293;
L_0293: /* 0293 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x295; if (pc86_tick()) return 0; goto L_0295;
L_0295: /* 0295 mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x298; if (pc86_tick()) return 0; goto L_0298;
L_0298: /* 0298 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x29a; if (pc86_tick()) return 0; goto L_029a;
L_029a: /* 029a mov bx,0x90c */
  c.r[3] = 0x90c; c.ip = 0x29d; if (pc86_tick()) return 0; goto L_029d;
L_029d: /* 029d call 0x1ea4 */
  pc86_push(0x2a0); c.ip = 0x1ea4; if (pc86_tick()) return 0; return 0;
L_02a0: /* 02a0 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2a1; if (pc86_tick()) return 0; goto L_02a1;
L_02a1: /* 02a1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_02a2: /* 02a2 push ds */
  pc86_push(c.s[3]); c.ip = 0x2a3; if (pc86_tick()) return 0; goto L_02a3;
L_02a3: /* 02a3 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x2a6; if (pc86_tick()) return 0; goto L_02a6;
L_02a6: /* 02a6 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2a8; if (pc86_tick()) return 0; goto L_02a8;
L_02a8: /* 02a8 add si,0x4 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x4, 1); c.r[6] = v; } c.ip = 0x2ab; if (pc86_tick()) return 0; goto L_02ab;
L_02ab: /* 02ab mov di,0x911 */
  c.r[7] = 0x911; c.ip = 0x2ae; if (pc86_tick()) return 0; goto L_02ae;
L_02ae: /* 02ae mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x2b1; if (pc86_tick()) return 0; goto L_02b1;
L_02b1: /* 02b1 clc */
  SETF(F_CF, 0); c.ip = 0x2b2; if (pc86_tick()) return 0; goto L_02b2;
L_02b2: /* 02b2 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2b4; if (pc86_tick()) return 0; goto L_02b4;
L_02b4: /* 02b4 adc al,byte [si] */
  { uint32_t v = pc86_alu(2, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0x2b6; if (pc86_tick()) return 0; goto L_02b6;
L_02b6: /* 02b6 cmp al,0x3a */
  pc86_alu(7, R8(0), 0x3a, 0); c.ip = 0x2b8; if (pc86_tick()) return 0; goto L_02b8;
L_02b8: /* 02b8 jc 0x2c0 */
  if (pc86_cond(2)) { c.ip = 0x2c0; if (pc86_tick()) return 0; goto L_02c0; } c.ip = 0x2ba; if (pc86_tick()) return 0; goto L_02ba;
L_02ba: /* 02ba nop */
  ; c.ip = 0x2bb; if (pc86_tick()) return 0; goto L_02bb;
L_02bb: /* 02bb nop */
  ; c.ip = 0x2bc; if (pc86_tick()) return 0; goto L_02bc;
L_02bc: /* 02bc nop */
  ; c.ip = 0x2bd; if (pc86_tick()) return 0; goto L_02bd;
L_02bd: /* 02bd sub al,0xa */
  { uint32_t v = pc86_alu(5, R8(0), 0xa, 0); R8(0) = v; } c.ip = 0x2bf; if (pc86_tick()) return 0; goto L_02bf;
L_02bf: /* 02bf clc */
  SETF(F_CF, 0); c.ip = 0x2c0; if (pc86_tick()) return 0; goto L_02c0;
L_02c0: /* 02c0 cmc */
  c.flags ^= F_CF; c.ip = 0x2c1; if (pc86_tick()) return 0; goto L_02c1;
L_02c1: /* 02c1 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2c3; if (pc86_tick()) return 0; goto L_02c3;
L_02c3: /* 02c3 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2c4; if (pc86_tick()) return 0; goto L_02c4;
L_02c4: /* 02c4 dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x2c5; if (pc86_tick()) return 0; goto L_02c5;
L_02c5: /* 02c5 loop 0x2b2 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2b2; if (pc86_tick()) return 0; goto L_02b2; } c.ip = 0x2c7; if (pc86_tick()) return 0; goto L_02c7;
L_02c7: /* 02c7 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2c9; if (pc86_tick()) return 0; goto L_02c9;
L_02c9: /* 02c9 adc al,0x0 */
  { uint32_t v = pc86_alu(2, R8(0), 0x0, 0); R8(0) = v; } c.ip = 0x2cb; if (pc86_tick()) return 0; goto L_02cb;
L_02cb: /* 02cb mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2cd; if (pc86_tick()) return 0; goto L_02cd;
L_02cd: /* 02cd pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2ce; if (pc86_tick()) return 0; goto L_02ce;
L_02ce: /* 02ce jmp 0x28b */
  c.ip = 0x28b; if (pc86_tick()) return 0; goto L_028b;
L_02d0: /* 02d0 mov cl,byte [0x1fb5] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb5)); c.ip = 0x2d4; if (pc86_tick()) return 0; goto L_02d4;
L_02d4: /* 02d4 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2d6; if (pc86_tick()) return 0; goto L_02d6;
L_02d6: /* 02d6 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x2d8; if (pc86_tick()) return 0; goto L_02d8;
L_02d8: /* 02d8 mov di,0x15a */
  c.r[7] = 0x15a; c.ip = 0x2db; if (pc86_tick()) return 0; goto L_02db;
L_02db: /* 02db nop */
  ; c.ip = 0x2dc; if (pc86_tick()) return 0; goto L_02dc;
L_02dc: /* 02dc jmp 0x2fa */
  c.ip = 0x2fa; if (pc86_tick()) return 0; goto L_02fa;
L_02de: /* 02de nop */
  ; c.ip = 0x2df; if (pc86_tick()) return 0; goto L_02df;
L_02df: /* 02df mov cl,byte [0x1fb7] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb7)); c.ip = 0x2e3; if (pc86_tick()) return 0; goto L_02e3;
L_02e3: /* 02e3 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2e5; if (pc86_tick()) return 0; goto L_02e5;
L_02e5: /* 02e5 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2e7; if (pc86_tick()) return 0; goto L_02e7;
L_02e7: /* 02e7 mov di,0x16a */
  c.r[7] = 0x16a; c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02ea: /* 02ea nop */
  ; c.ip = 0x2eb; if (pc86_tick()) return 0; goto L_02eb;
L_02eb: /* 02eb jmp 0x2fa */
  c.ip = 0x2fa; if (pc86_tick()) return 0; goto L_02fa;
L_02ed: /* 02ed nop */
  ; c.ip = 0x2ee; if (pc86_tick()) return 0; goto L_02ee;
L_02ee: /* 02ee mov cl,byte [0x1fb6] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb6)); c.ip = 0x2f2; if (pc86_tick()) return 0; goto L_02f2;
L_02f2: /* 02f2 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2f4; if (pc86_tick()) return 0; goto L_02f4;
L_02f4: /* 02f4 mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x2f6; if (pc86_tick()) return 0; goto L_02f6;
L_02f6: /* 02f6 mov di,0x17a */
  c.r[7] = 0x17a; c.ip = 0x2f9; if (pc86_tick()) return 0; goto L_02f9;
L_02f9: /* 02f9 nop */
  ; c.ip = 0x2fa; if (pc86_tick()) return 0; goto L_02fa;
L_02fa: /* 02fa cmp cx,0x0 */
  pc86_alu(7, c.r[1], 0x0, 1); c.ip = 0x2fd; if (pc86_tick()) return 0; goto L_02fd;
L_02fd: /* 02fd jnz 0x303 */
  if (pc86_cond(5)) { c.ip = 0x303; if (pc86_tick()) return 0; return 0; } c.ip = 0x2ff; if (pc86_tick()) return 0; goto L_02ff;
L_02ff: /* 02ff nop */
  ; c.ip = 0x300; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_03(void)
{
  switch (c.ip) {
  case 0x300: goto L_0300;
  case 0x301: goto L_0301;
  case 0x302: goto L_0302;
  case 0x303: goto L_0303;
  case 0x304: goto L_0304;
  case 0x307: goto L_0307;
  case 0x309: goto L_0309;
  case 0x30c: goto L_030c;
  case 0x30e: goto L_030e;
  case 0x30f: goto L_030f;
  case 0x310: goto L_0310;
  case 0x313: goto L_0313;
  case 0x314: goto L_0314;
  case 0x315: goto L_0315;
  case 0x317: goto L_0317;
  case 0x318: goto L_0318;
  case 0x319: goto L_0319;
  case 0x31c: goto L_031c;
  case 0x31f: goto L_031f;
  case 0x322: goto L_0322;
  case 0x324: goto L_0324;
  case 0x325: goto L_0325;
  case 0x327: goto L_0327;
  case 0x329: goto L_0329;
  case 0x32b: goto L_032b;
  case 0x32e: goto L_032e;
  case 0x330: goto L_0330;
  case 0x334: goto L_0334;
  case 0x338: goto L_0338;
  case 0x33a: goto L_033a;
  case 0x33c: goto L_033c;
  case 0x33e: goto L_033e;
  case 0x340: goto L_0340;
  case 0x343: goto L_0343;
  case 0x345: goto L_0345;
  case 0x346: goto L_0346;
  case 0x347: goto L_0347;
  case 0x348: goto L_0348;
  case 0x34c: goto L_034c;
  case 0x350: goto L_0350;
  case 0x352: goto L_0352;
  case 0x354: goto L_0354;
  case 0x356: goto L_0356;
  case 0x357: goto L_0357;
  case 0x358: goto L_0358;
  case 0x359: goto L_0359;
  case 0x35a: goto L_035a;
  case 0x35b: goto L_035b;
  case 0x35e: goto L_035e;
  case 0x360: goto L_0360;
  case 0x362: goto L_0362;
  case 0x365: goto L_0365;
  case 0x367: goto L_0367;
  case 0x369: goto L_0369;
  case 0x36b: goto L_036b;
  case 0x36d: goto L_036d;
  case 0x36f: goto L_036f;
  case 0x370: goto L_0370;
  case 0x373: goto L_0373;
  case 0x375: goto L_0375;
  case 0x378: goto L_0378;
  case 0x37a: goto L_037a;
  case 0x37b: goto L_037b;
  case 0x37c: goto L_037c;
  case 0x37d: goto L_037d;
  case 0x381: goto L_0381;
  case 0x383: goto L_0383;
  case 0x385: goto L_0385;
  case 0x387: goto L_0387;
  case 0x388: goto L_0388;
  case 0x389: goto L_0389;
  case 0x38a: goto L_038a;
  case 0x38d: goto L_038d;
  case 0x390: goto L_0390;
  case 0x392: goto L_0392;
  case 0x394: goto L_0394;
  case 0x395: goto L_0395;
  case 0x396: goto L_0396;
  case 0x397: goto L_0397;
  case 0x39a: goto L_039a;
  case 0x39d: goto L_039d;
  case 0x39f: goto L_039f;
  case 0x3a1: goto L_03a1;
  case 0x3a2: goto L_03a2;
  case 0x3a3: goto L_03a3;
  case 0x3a4: goto L_03a4;
  case 0x3a7: goto L_03a7;
  case 0x3aa: goto L_03aa;
  case 0x3ac: goto L_03ac;
  case 0x3ae: goto L_03ae;
  case 0x3af: goto L_03af;
  case 0x3b0: goto L_03b0;
  case 0x3b1: goto L_03b1;
  case 0x3b4: goto L_03b4;
  case 0x3b6: goto L_03b6;
  case 0x3b7: goto L_03b7;
  case 0x3b9: goto L_03b9;
  case 0x3bb: goto L_03bb;
  case 0x3bc: goto L_03bc;
  case 0x3bd: goto L_03bd;
  case 0x3be: goto L_03be;
  case 0x3c1: goto L_03c1;
  case 0x3c3: goto L_03c3;
  case 0x3c4: goto L_03c4;
  case 0x3c6: goto L_03c6;
  case 0x3c8: goto L_03c8;
  case 0x3c9: goto L_03c9;
  case 0x3ca: goto L_03ca;
  case 0x3cb: goto L_03cb;
  case 0x3ce: goto L_03ce;
  case 0x3d0: goto L_03d0;
  case 0x3d1: goto L_03d1;
  case 0x3d3: goto L_03d3;
  case 0x3d5: goto L_03d5;
  case 0x3d6: goto L_03d6;
  case 0x3d7: goto L_03d7;
  case 0x3d8: goto L_03d8;
  case 0x3db: goto L_03db;
  case 0x3dd: goto L_03dd;
  case 0x3de: goto L_03de;
  case 0x3e2: goto L_03e2;
  case 0x3e4: goto L_03e4;
  case 0x3e6: goto L_03e6;
  case 0x3e7: goto L_03e7;
  case 0x3e8: goto L_03e8;
  case 0x3e9: goto L_03e9;
  case 0x3ec: goto L_03ec;
  case 0x3ee: goto L_03ee;
  case 0x3ef: goto L_03ef;
  case 0x3f1: goto L_03f1;
  case 0x3f3: goto L_03f3;
  case 0x3f4: goto L_03f4;
  case 0x3f5: goto L_03f5;
  case 0x3f6: goto L_03f6;
  case 0x3f9: goto L_03f9;
  case 0x3fb: goto L_03fb;
  case 0x3fc: goto L_03fc;
  case 0x3fe: goto L_03fe;
  default: return 2;
  }
L_0300: /* 0300 nop */
  ; c.ip = 0x301; if (pc86_tick()) return 0; goto L_0301;
L_0301: /* 0301 nop */
  ; c.ip = 0x302; if (pc86_tick()) return 0; goto L_0302;
L_0302: /* 0302 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0303: /* 0303 push ds */
  pc86_push(c.s[3]); c.ip = 0x304; if (pc86_tick()) return 0; goto L_0304;
L_0304: /* 0304 mov bx,0xaf0 */
  c.r[3] = 0xaf0; c.ip = 0x307; if (pc86_tick()) return 0; goto L_0307;
L_0307: /* 0307 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x309; if (pc86_tick()) return 0; goto L_0309;
L_0309: /* 0309 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x30c; if (pc86_tick()) return 0; goto L_030c;
L_030c: /* 030c mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x30e; if (pc86_tick()) return 0; goto L_030e;
L_030e: /* 030e push cx */
  pc86_push(c.r[1]); c.ip = 0x30f; if (pc86_tick()) return 0; goto L_030f;
L_030f: /* 030f push ax */
  pc86_push(c.r[0]); c.ip = 0x310; if (pc86_tick()) return 0; goto L_0310;
L_0310: /* 0310 call 0x1ecf */
  pc86_push(0x313); c.ip = 0x1ecf; if (pc86_tick()) return 0; return 0;
L_0313: /* 0313 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x314; if (pc86_tick()) return 0; goto L_0314;
L_0314: /* 0314 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x315; if (pc86_tick()) return 0; goto L_0315;
L_0315: /* 0315 loop 0x30e */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x30e; if (pc86_tick()) return 0; goto L_030e; } c.ip = 0x317; if (pc86_tick()) return 0; goto L_0317;
L_0317: /* 0317 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x318; if (pc86_tick()) return 0; goto L_0318;
L_0318: /* 0318 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0319: /* 0319 call 0x28b */
  pc86_push(0x31c); c.ip = 0x28b; if (pc86_tick()) return 0; return 0;
L_031c: /* 031c call 0x2d0 */
  pc86_push(0x31f); c.ip = 0x2d0; if (pc86_tick()) return 0; return 0;
L_031f: /* 031f call 0x2df */
  pc86_push(0x322); c.ip = 0x2df; if (pc86_tick()) return 0; return 0;
L_0322: /* 0322 jmp 0x2ee */
  c.ip = 0x2ee; if (pc86_tick()) return 0; return 0;
L_0324: /* 0324 push ds */
  pc86_push(c.s[3]); c.ip = 0x325; if (pc86_tick()) return 0; goto L_0325;
L_0325: /* 0325 mov ah,0x35 */
  R8(4) = 0x35; c.ip = 0x327; if (pc86_tick()) return 0; goto L_0327;
L_0327: /* 0327 mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x329; if (pc86_tick()) return 0; goto L_0329;
L_0329: /* 0329 int 0x21 */
  c.ip = 0x32b; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_032b: /* 032b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x32e; if (pc86_tick()) return 0; goto L_032e;
L_032e: /* 032e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x330; if (pc86_tick()) return 0; goto L_0330;
L_0330: /* 0330 mov word [0x1fae],es */
  WW(c.s[3], (uint16_t)(0x1fae), c.s[0]); c.ip = 0x334; if (pc86_tick()) return 0; goto L_0334;
L_0334: /* 0334 mov word [0x1fb0],bx */
  WW(c.s[3], (uint16_t)(0x1fb0), c.r[3]); c.ip = 0x338; if (pc86_tick()) return 0; goto L_0338;
L_0338: /* 0338 mov ah,0x25 */
  R8(4) = 0x25; c.ip = 0x33a; if (pc86_tick()) return 0; goto L_033a;
L_033a: /* 033a mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x33c; if (pc86_tick()) return 0; goto L_033c;
L_033c: /* 033c mov dx,cs */
  c.r[2] = c.s[1]; c.ip = 0x33e; if (pc86_tick()) return 0; goto L_033e;
L_033e: /* 033e mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x340; if (pc86_tick()) return 0; goto L_0340;
L_0340: /* 0340 mov dx,0x358 */
  c.r[2] = 0x358; c.ip = 0x343; if (pc86_tick()) return 0; goto L_0343;
L_0343: /* 0343 int 0x21 */
  c.ip = 0x345; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0345: /* 0345 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x346; if (pc86_tick()) return 0; goto L_0346;
L_0346: /* 0346 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0347: /* 0347 push ds */
  pc86_push(c.s[3]); c.ip = 0x348; if (pc86_tick()) return 0; goto L_0348;
L_0348: /* 0348 mov dx,word [0x1fb0] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1fb0)); c.ip = 0x34c; if (pc86_tick()) return 0; goto L_034c;
L_034c: /* 034c mov ds,word [0x1fae] */
  c.s[3] = RW(c.s[3], (uint16_t)(0x1fae)); c.ip = 0x350; if (pc86_tick()) return 0; goto L_0350;
L_0350: /* 0350 mov ah,0x25 */
  R8(4) = 0x25; c.ip = 0x352; if (pc86_tick()) return 0; goto L_0352;
L_0352: /* 0352 mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x354; if (pc86_tick()) return 0; goto L_0354;
L_0354: /* 0354 int 0x21 */
  c.ip = 0x356; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0356: /* 0356 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x357; if (pc86_tick()) return 0; goto L_0357;
L_0357: /* 0357 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0358: /* 0358 sti */
  SETF(F_IF, 1); c.ip = 0x359; if (pc86_tick()) return 0; goto L_0359;
L_0359: /* 0359 push ax */
  pc86_push(c.r[0]); c.ip = 0x35a; if (pc86_tick()) return 0; goto L_035a;
L_035a: /* 035a push ds */
  pc86_push(c.s[3]); c.ip = 0x35b; if (pc86_tick()) return 0; goto L_035b;
L_035b: /* 035b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x35e; if (pc86_tick()) return 0; goto L_035e;
L_035e: /* 035e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x360; if (pc86_tick()) return 0; goto L_0360;
L_0360: /* 0360 in al,0x60 */
  R8(0) = pc86_in(0x60); c.ip = 0x362; if (pc86_tick()) return 0; goto L_0362;
L_0362: /* 0362 mov byte [0x1fb3],al */
  WB(c.s[3], (uint16_t)(0x1fb3), R8(0)); c.ip = 0x365; if (pc86_tick()) return 0; goto L_0365;
L_0365: /* 0365 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x367; if (pc86_tick()) return 0; goto L_0367;
L_0367: /* 0367 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x369; if (pc86_tick()) return 0; goto L_0369;
L_0369: /* 0369 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x36b; if (pc86_tick()) return 0; goto L_036b;
L_036b: /* 036b and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x36d; if (pc86_tick()) return 0; goto L_036d;
L_036d: /* 036d out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x36f; if (pc86_tick()) return 0; goto L_036f;
L_036f: /* 036f push bx */
  pc86_push(c.r[3]); c.ip = 0x370; if (pc86_tick()) return 0; goto L_0370;
L_0370: /* 0370 mov al,byte [0x1fb3] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb3)); c.ip = 0x373; if (pc86_tick()) return 0; goto L_0373;
L_0373: /* 0373 mov ah,al */
  R8(4) = R8(0); c.ip = 0x375; if (pc86_tick()) return 0; goto L_0375;
L_0375: /* 0375 and ah,0x80 */
  { uint32_t v = pc86_alu(4, R8(4), 0x80, 0); R8(4) = v; } c.ip = 0x378; if (pc86_tick()) return 0; goto L_0378;
L_0378: /* 0378 jz 0x3de */
  if (pc86_cond(4)) { c.ip = 0x3de; if (pc86_tick()) return 0; goto L_03de; } c.ip = 0x37a; if (pc86_tick()) return 0; goto L_037a;
L_037a: /* 037a nop */
  ; c.ip = 0x37b; if (pc86_tick()) return 0; goto L_037b;
L_037b: /* 037b nop */
  ; c.ip = 0x37c; if (pc86_tick()) return 0; goto L_037c;
L_037c: /* 037c nop */
  ; c.ip = 0x37d; if (pc86_tick()) return 0; goto L_037d;
L_037d: /* 037d mov bl,byte [0x1fb4] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x381; if (pc86_tick()) return 0; goto L_0381;
L_0381: /* 0381 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x383; if (pc86_tick()) return 0; goto L_0383;
L_0383: /* 0383 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x385; if (pc86_tick()) return 0; goto L_0385;
L_0385: /* 0385 jnz 0x390 */
  if (pc86_cond(5)) { c.ip = 0x390; if (pc86_tick()) return 0; goto L_0390; } c.ip = 0x387; if (pc86_tick()) return 0; goto L_0387;
L_0387: /* 0387 nop */
  ; c.ip = 0x388; if (pc86_tick()) return 0; goto L_0388;
L_0388: /* 0388 nop */
  ; c.ip = 0x389; if (pc86_tick()) return 0; goto L_0389;
L_0389: /* 0389 nop */
  ; c.ip = 0x38a; if (pc86_tick()) return 0; goto L_038a;
L_038a: /* 038a and bl,0xf7 */
  { uint32_t v = pc86_alu(4, R8(3), 0xf7, 0); R8(3) = v; } c.ip = 0x38d; if (pc86_tick()) return 0; goto L_038d;
L_038d: /* 038d jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_0390: /* 0390 cmp al,0x25 */
  pc86_alu(7, R8(0), 0x25, 0); c.ip = 0x392; if (pc86_tick()) return 0; goto L_0392;
L_0392: /* 0392 jnz 0x39d */
  if (pc86_cond(5)) { c.ip = 0x39d; if (pc86_tick()) return 0; goto L_039d; } c.ip = 0x394; if (pc86_tick()) return 0; goto L_0394;
L_0394: /* 0394 nop */
  ; c.ip = 0x395; if (pc86_tick()) return 0; goto L_0395;
L_0395: /* 0395 nop */
  ; c.ip = 0x396; if (pc86_tick()) return 0; goto L_0396;
L_0396: /* 0396 nop */
  ; c.ip = 0x397; if (pc86_tick()) return 0; goto L_0397;
L_0397: /* 0397 and bl,0xfb */
  { uint32_t v = pc86_alu(4, R8(3), 0xfb, 0); R8(3) = v; } c.ip = 0x39a; if (pc86_tick()) return 0; goto L_039a;
L_039a: /* 039a jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_039d: /* 039d cmp al,0x2c */
  pc86_alu(7, R8(0), 0x2c, 0); c.ip = 0x39f; if (pc86_tick()) return 0; goto L_039f;
L_039f: /* 039f jnz 0x3aa */
  if (pc86_cond(5)) { c.ip = 0x3aa; if (pc86_tick()) return 0; goto L_03aa; } c.ip = 0x3a1; if (pc86_tick()) return 0; goto L_03a1;
L_03a1: /* 03a1 nop */
  ; c.ip = 0x3a2; if (pc86_tick()) return 0; goto L_03a2;
L_03a2: /* 03a2 nop */
  ; c.ip = 0x3a3; if (pc86_tick()) return 0; goto L_03a3;
L_03a3: /* 03a3 nop */
  ; c.ip = 0x3a4; if (pc86_tick()) return 0; goto L_03a4;
L_03a4: /* 03a4 and bl,0xfd */
  { uint32_t v = pc86_alu(4, R8(3), 0xfd, 0); R8(3) = v; } c.ip = 0x3a7; if (pc86_tick()) return 0; goto L_03a7;
L_03a7: /* 03a7 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_03aa: /* 03aa cmp al,0x2d */
  pc86_alu(7, R8(0), 0x2d, 0); c.ip = 0x3ac; if (pc86_tick()) return 0; goto L_03ac;
L_03ac: /* 03ac jnz 0x3b7 */
  if (pc86_cond(5)) { c.ip = 0x3b7; if (pc86_tick()) return 0; goto L_03b7; } c.ip = 0x3ae; if (pc86_tick()) return 0; goto L_03ae;
L_03ae: /* 03ae nop */
  ; c.ip = 0x3af; if (pc86_tick()) return 0; goto L_03af;
L_03af: /* 03af nop */
  ; c.ip = 0x3b0; if (pc86_tick()) return 0; goto L_03b0;
L_03b0: /* 03b0 nop */
  ; c.ip = 0x3b1; if (pc86_tick()) return 0; goto L_03b1;
L_03b1: /* 03b1 and bl,0xfe */
  { uint32_t v = pc86_alu(4, R8(3), 0xfe, 0); R8(3) = v; } c.ip = 0x3b4; if (pc86_tick()) return 0; goto L_03b4;
L_03b4: /* 03b4 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_03b6: /* 03b6 nop */
  ; c.ip = 0x3b7; if (pc86_tick()) return 0; goto L_03b7;
L_03b7: /* 03b7 cmp al,0x39 */
  pc86_alu(7, R8(0), 0x39, 0); c.ip = 0x3b9; if (pc86_tick()) return 0; goto L_03b9;
L_03b9: /* 03b9 jnz 0x3c4 */
  if (pc86_cond(5)) { c.ip = 0x3c4; if (pc86_tick()) return 0; goto L_03c4; } c.ip = 0x3bb; if (pc86_tick()) return 0; goto L_03bb;
L_03bb: /* 03bb nop */
  ; c.ip = 0x3bc; if (pc86_tick()) return 0; goto L_03bc;
L_03bc: /* 03bc nop */
  ; c.ip = 0x3bd; if (pc86_tick()) return 0; goto L_03bd;
L_03bd: /* 03bd nop */
  ; c.ip = 0x3be; if (pc86_tick()) return 0; goto L_03be;
L_03be: /* 03be and bl,0xef */
  { uint32_t v = pc86_alu(4, R8(3), 0xef, 0); R8(3) = v; } c.ip = 0x3c1; if (pc86_tick()) return 0; goto L_03c1;
L_03c1: /* 03c1 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_03c3: /* 03c3 nop */
  ; c.ip = 0x3c4; if (pc86_tick()) return 0; goto L_03c4;
L_03c4: /* 03c4 cmp al,0x19 */
  pc86_alu(7, R8(0), 0x19, 0); c.ip = 0x3c6; if (pc86_tick()) return 0; goto L_03c6;
L_03c6: /* 03c6 jnz 0x3d1 */
  if (pc86_cond(5)) { c.ip = 0x3d1; if (pc86_tick()) return 0; goto L_03d1; } c.ip = 0x3c8; if (pc86_tick()) return 0; goto L_03c8;
L_03c8: /* 03c8 nop */
  ; c.ip = 0x3c9; if (pc86_tick()) return 0; goto L_03c9;
L_03c9: /* 03c9 nop */
  ; c.ip = 0x3ca; if (pc86_tick()) return 0; goto L_03ca;
L_03ca: /* 03ca nop */
  ; c.ip = 0x3cb; if (pc86_tick()) return 0; goto L_03cb;
L_03cb: /* 03cb and bl,0x7f */
  { uint32_t v = pc86_alu(4, R8(3), 0x7f, 0); R8(3) = v; } c.ip = 0x3ce; if (pc86_tick()) return 0; goto L_03ce;
L_03ce: /* 03ce jmp 0x437 */
  c.ip = 0x437; if (pc86_tick()) return 0; return 0;
L_03d0: /* 03d0 nop */
  ; c.ip = 0x3d1; if (pc86_tick()) return 0; goto L_03d1;
L_03d1: /* 03d1 cmp al,0x12 */
  pc86_alu(7, R8(0), 0x12, 0); c.ip = 0x3d3; if (pc86_tick()) return 0; goto L_03d3;
L_03d3: /* 03d3 jnz 0x437 */
  if (pc86_cond(5)) { c.ip = 0x437; if (pc86_tick()) return 0; return 0; } c.ip = 0x3d5; if (pc86_tick()) return 0; goto L_03d5;
L_03d5: /* 03d5 nop */
  ; c.ip = 0x3d6; if (pc86_tick()) return 0; goto L_03d6;
L_03d6: /* 03d6 nop */
  ; c.ip = 0x3d7; if (pc86_tick()) return 0; goto L_03d7;
L_03d7: /* 03d7 nop */
  ; c.ip = 0x3d8; if (pc86_tick()) return 0; goto L_03d8;
L_03d8: /* 03d8 and bl,0xbf */
  { uint32_t v = pc86_alu(4, R8(3), 0xbf, 0); R8(3) = v; } c.ip = 0x3db; if (pc86_tick()) return 0; goto L_03db;
L_03db: /* 03db jmp 0x437 */
  c.ip = 0x437; if (pc86_tick()) return 0; return 0;
L_03dd: /* 03dd nop */
  ; c.ip = 0x3de; if (pc86_tick()) return 0; goto L_03de;
L_03de: /* 03de mov bl,byte [0x1fb4] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x3e2; if (pc86_tick()) return 0; goto L_03e2;
L_03e2: /* 03e2 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x3e4; if (pc86_tick()) return 0; goto L_03e4;
L_03e4: /* 03e4 jnz 0x3ef */
  if (pc86_cond(5)) { c.ip = 0x3ef; if (pc86_tick()) return 0; goto L_03ef; } c.ip = 0x3e6; if (pc86_tick()) return 0; goto L_03e6;
L_03e6: /* 03e6 nop */
  ; c.ip = 0x3e7; if (pc86_tick()) return 0; goto L_03e7;
L_03e7: /* 03e7 nop */
  ; c.ip = 0x3e8; if (pc86_tick()) return 0; goto L_03e8;
L_03e8: /* 03e8 nop */
  ; c.ip = 0x3e9; if (pc86_tick()) return 0; goto L_03e9;
L_03e9: /* 03e9 or bl,0x8 */
  { uint32_t v = pc86_alu(1, R8(3), 0x8, 0); R8(3) = v; } c.ip = 0x3ec; if (pc86_tick()) return 0; goto L_03ec;
L_03ec: /* 03ec jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_03ee: /* 03ee nop */
  ; c.ip = 0x3ef; if (pc86_tick()) return 0; goto L_03ef;
L_03ef: /* 03ef cmp al,0x25 */
  pc86_alu(7, R8(0), 0x25, 0); c.ip = 0x3f1; if (pc86_tick()) return 0; goto L_03f1;
L_03f1: /* 03f1 jnz 0x3fc */
  if (pc86_cond(5)) { c.ip = 0x3fc; if (pc86_tick()) return 0; goto L_03fc; } c.ip = 0x3f3; if (pc86_tick()) return 0; goto L_03f3;
L_03f3: /* 03f3 nop */
  ; c.ip = 0x3f4; if (pc86_tick()) return 0; goto L_03f4;
L_03f4: /* 03f4 nop */
  ; c.ip = 0x3f5; if (pc86_tick()) return 0; goto L_03f5;
L_03f5: /* 03f5 nop */
  ; c.ip = 0x3f6; if (pc86_tick()) return 0; goto L_03f6;
L_03f6: /* 03f6 or bl,0x4 */
  { uint32_t v = pc86_alu(1, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x3f9; if (pc86_tick()) return 0; goto L_03f9;
L_03f9: /* 03f9 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; return 0;
L_03fb: /* 03fb nop */
  ; c.ip = 0x3fc; if (pc86_tick()) return 0; goto L_03fc;
L_03fc: /* 03fc cmp al,0x2c */
  pc86_alu(7, R8(0), 0x2c, 0); c.ip = 0x3fe; if (pc86_tick()) return 0; goto L_03fe;
L_03fe: /* 03fe jnz 0x409 */
  if (pc86_cond(5)) { c.ip = 0x409; if (pc86_tick()) return 0; return 0; } c.ip = 0x400; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_04(void)
{
  switch (c.ip) {
  case 0x400: goto L_0400;
  case 0x401: goto L_0401;
  case 0x402: goto L_0402;
  case 0x403: goto L_0403;
  case 0x406: goto L_0406;
  case 0x408: goto L_0408;
  case 0x409: goto L_0409;
  case 0x40b: goto L_040b;
  case 0x40d: goto L_040d;
  case 0x40e: goto L_040e;
  case 0x40f: goto L_040f;
  case 0x410: goto L_0410;
  case 0x413: goto L_0413;
  case 0x415: goto L_0415;
  case 0x416: goto L_0416;
  case 0x418: goto L_0418;
  case 0x41a: goto L_041a;
  case 0x41b: goto L_041b;
  case 0x41c: goto L_041c;
  case 0x41d: goto L_041d;
  case 0x420: goto L_0420;
  case 0x422: goto L_0422;
  case 0x423: goto L_0423;
  case 0x425: goto L_0425;
  case 0x427: goto L_0427;
  case 0x428: goto L_0428;
  case 0x429: goto L_0429;
  case 0x42a: goto L_042a;
  case 0x42d: goto L_042d;
  case 0x42f: goto L_042f;
  case 0x431: goto L_0431;
  case 0x432: goto L_0432;
  case 0x433: goto L_0433;
  case 0x434: goto L_0434;
  case 0x437: goto L_0437;
  case 0x43b: goto L_043b;
  case 0x43c: goto L_043c;
  case 0x43d: goto L_043d;
  case 0x43f: goto L_043f;
  case 0x441: goto L_0441;
  case 0x442: goto L_0442;
  case 0x443: goto L_0443;
  case 0x446: goto L_0446;
  case 0x448: goto L_0448;
  case 0x44a: goto L_044a;
  case 0x44b: goto L_044b;
  case 0x44c: goto L_044c;
  case 0x44d: goto L_044d;
  case 0x44f: goto L_044f;
  case 0x450: goto L_0450;
  case 0x452: goto L_0452;
  case 0x454: goto L_0454;
  case 0x455: goto L_0455;
  case 0x458: goto L_0458;
  case 0x45a: goto L_045a;
  case 0x45c: goto L_045c;
  case 0x45d: goto L_045d;
  case 0x460: goto L_0460;
  case 0x462: goto L_0462;
  case 0x464: goto L_0464;
  case 0x465: goto L_0465;
  case 0x468: goto L_0468;
  case 0x46a: goto L_046a;
  case 0x46c: goto L_046c;
  case 0x46d: goto L_046d;
  case 0x46e: goto L_046e;
  case 0x470: goto L_0470;
  case 0x472: goto L_0472;
  case 0x474: goto L_0474;
  case 0x476: goto L_0476;
  case 0x477: goto L_0477;
  case 0x478: goto L_0478;
  case 0x479: goto L_0479;
  case 0x47c: goto L_047c;
  case 0x47e: goto L_047e;
  case 0x480: goto L_0480;
  case 0x482: goto L_0482;
  case 0x484: goto L_0484;
  case 0x486: goto L_0486;
  case 0x487: goto L_0487;
  case 0x488: goto L_0488;
  case 0x48d: goto L_048d;
  case 0x48f: goto L_048f;
  case 0x491: goto L_0491;
  case 0x493: goto L_0493;
  case 0x495: goto L_0495;
  case 0x496: goto L_0496;
  case 0x497: goto L_0497;
  case 0x498: goto L_0498;
  case 0x49b: goto L_049b;
  case 0x49c: goto L_049c;
  case 0x4a1: goto L_04a1;
  case 0x4a2: goto L_04a2;
  case 0x4a7: goto L_04a7;
  case 0x4ab: goto L_04ab;
  case 0x4ad: goto L_04ad;
  case 0x4af: goto L_04af;
  case 0x4b1: goto L_04b1;
  case 0x4b2: goto L_04b2;
  case 0x4b3: goto L_04b3;
  case 0x4b4: goto L_04b4;
  case 0x4b5: goto L_04b5;
  case 0x4ba: goto L_04ba;
  case 0x4bb: goto L_04bb;
  case 0x4c0: goto L_04c0;
  case 0x4c4: goto L_04c4;
  case 0x4c5: goto L_04c5;
  case 0x4c8: goto L_04c8;
  case 0x4ca: goto L_04ca;
  case 0x4cc: goto L_04cc;
  case 0x4ce: goto L_04ce;
  case 0x4cf: goto L_04cf;
  case 0x4d1: goto L_04d1;
  case 0x4d2: goto L_04d2;
  case 0x4d3: goto L_04d3;
  case 0x4d4: goto L_04d4;
  case 0x4d6: goto L_04d6;
  case 0x4d8: goto L_04d8;
  case 0x4d9: goto L_04d9;
  case 0x4da: goto L_04da;
  case 0x4db: goto L_04db;
  case 0x4dc: goto L_04dc;
  case 0x4e1: goto L_04e1;
  case 0x4e2: goto L_04e2;
  case 0x4e7: goto L_04e7;
  case 0x4e8: goto L_04e8;
  case 0x4ea: goto L_04ea;
  case 0x4ee: goto L_04ee;
  case 0x4f0: goto L_04f0;
  case 0x4f2: goto L_04f2;
  case 0x4f3: goto L_04f3;
  case 0x4f4: goto L_04f4;
  case 0x4f5: goto L_04f5;
  case 0x4f6: goto L_04f6;
  case 0x4fb: goto L_04fb;
  case 0x4fc: goto L_04fc;
  case 0x4fd: goto L_04fd;
  default: return 2;
  }
L_0400: /* 0400 nop */
  ; c.ip = 0x401; if (pc86_tick()) return 0; goto L_0401;
L_0401: /* 0401 nop */
  ; c.ip = 0x402; if (pc86_tick()) return 0; goto L_0402;
L_0402: /* 0402 nop */
  ; c.ip = 0x403; if (pc86_tick()) return 0; goto L_0403;
L_0403: /* 0403 or bl,0x2 */
  { uint32_t v = pc86_alu(1, R8(3), 0x2, 0); R8(3) = v; } c.ip = 0x406; if (pc86_tick()) return 0; goto L_0406;
L_0406: /* 0406 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d;
L_0408: /* 0408 nop */
  ; c.ip = 0x409; if (pc86_tick()) return 0; goto L_0409;
L_0409: /* 0409 cmp al,0x2d */
  pc86_alu(7, R8(0), 0x2d, 0); c.ip = 0x40b; if (pc86_tick()) return 0; goto L_040b;
L_040b: /* 040b jnz 0x416 */
  if (pc86_cond(5)) { c.ip = 0x416; if (pc86_tick()) return 0; goto L_0416; } c.ip = 0x40d; if (pc86_tick()) return 0; goto L_040d;
L_040d: /* 040d nop */
  ; c.ip = 0x40e; if (pc86_tick()) return 0; goto L_040e;
L_040e: /* 040e nop */
  ; c.ip = 0x40f; if (pc86_tick()) return 0; goto L_040f;
L_040f: /* 040f nop */
  ; c.ip = 0x410; if (pc86_tick()) return 0; goto L_0410;
L_0410: /* 0410 or bl,0x1 */
  { uint32_t v = pc86_alu(1, R8(3), 0x1, 0); R8(3) = v; } c.ip = 0x413; if (pc86_tick()) return 0; goto L_0413;
L_0413: /* 0413 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d;
L_0415: /* 0415 nop */
  ; c.ip = 0x416; if (pc86_tick()) return 0; goto L_0416;
L_0416: /* 0416 cmp al,0x39 */
  pc86_alu(7, R8(0), 0x39, 0); c.ip = 0x418; if (pc86_tick()) return 0; goto L_0418;
L_0418: /* 0418 jnz 0x423 */
  if (pc86_cond(5)) { c.ip = 0x423; if (pc86_tick()) return 0; goto L_0423; } c.ip = 0x41a; if (pc86_tick()) return 0; goto L_041a;
L_041a: /* 041a nop */
  ; c.ip = 0x41b; if (pc86_tick()) return 0; goto L_041b;
L_041b: /* 041b nop */
  ; c.ip = 0x41c; if (pc86_tick()) return 0; goto L_041c;
L_041c: /* 041c nop */
  ; c.ip = 0x41d; if (pc86_tick()) return 0; goto L_041d;
L_041d: /* 041d or bl,0x10 */
  { uint32_t v = pc86_alu(1, R8(3), 0x10, 0); R8(3) = v; } c.ip = 0x420; if (pc86_tick()) return 0; goto L_0420;
L_0420: /* 0420 jmp 0x42d */
  c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d;
L_0422: /* 0422 nop */
  ; c.ip = 0x423; if (pc86_tick()) return 0; goto L_0423;
L_0423: /* 0423 cmp al,0x19 */
  pc86_alu(7, R8(0), 0x19, 0); c.ip = 0x425; if (pc86_tick()) return 0; goto L_0425;
L_0425: /* 0425 jnz 0x42d */
  if (pc86_cond(5)) { c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d; } c.ip = 0x427; if (pc86_tick()) return 0; goto L_0427;
L_0427: /* 0427 nop */
  ; c.ip = 0x428; if (pc86_tick()) return 0; goto L_0428;
L_0428: /* 0428 nop */
  ; c.ip = 0x429; if (pc86_tick()) return 0; goto L_0429;
L_0429: /* 0429 nop */
  ; c.ip = 0x42a; if (pc86_tick()) return 0; goto L_042a;
L_042a: /* 042a or bl,0x80 */
  { uint32_t v = pc86_alu(1, R8(3), 0x80, 0); R8(3) = v; } c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d;
L_042d: /* 042d cmp al,0x12 */
  pc86_alu(7, R8(0), 0x12, 0); c.ip = 0x42f; if (pc86_tick()) return 0; goto L_042f;
L_042f: /* 042f jnz 0x437 */
  if (pc86_cond(5)) { c.ip = 0x437; if (pc86_tick()) return 0; goto L_0437; } c.ip = 0x431; if (pc86_tick()) return 0; goto L_0431;
L_0431: /* 0431 nop */
  ; c.ip = 0x432; if (pc86_tick()) return 0; goto L_0432;
L_0432: /* 0432 nop */
  ; c.ip = 0x433; if (pc86_tick()) return 0; goto L_0433;
L_0433: /* 0433 nop */
  ; c.ip = 0x434; if (pc86_tick()) return 0; goto L_0434;
L_0434: /* 0434 or bl,0x40 */
  { uint32_t v = pc86_alu(1, R8(3), 0x40, 0); R8(3) = v; } c.ip = 0x437; if (pc86_tick()) return 0; goto L_0437;
L_0437: /* 0437 mov byte [0x1fb4],bl */
  WB(c.s[3], (uint16_t)(0x1fb4), R8(3)); c.ip = 0x43b; if (pc86_tick()) return 0; goto L_043b;
L_043b: /* 043b pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x43c; if (pc86_tick()) return 0; goto L_043c;
L_043c: /* 043c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x43d; if (pc86_tick()) return 0; goto L_043d;
L_043d: /* 043d mov al,0x61 */
  R8(0) = 0x61; c.ip = 0x43f; if (pc86_tick()) return 0; goto L_043f;
L_043f: /* 043f out 0x20,al */
  pc86_out(0x20, R8(0)); c.ip = 0x441; if (pc86_tick()) return 0; goto L_0441;
L_0441: /* 0441 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x442; if (pc86_tick()) return 0; goto L_0442;
L_0442: /* 0442 iret */
  c.ip = pc86_pop(); c.s[1] = pc86_pop(); c.flags = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0443: /* 0443 mov al,byte [0x1fb4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x446; if (pc86_tick()) return 0; goto L_0446;
L_0446: /* 0446 and al,0x10 */
  { uint32_t v = pc86_alu(4, R8(0), 0x10, 0); R8(0) = v; } c.ip = 0x448; if (pc86_tick()) return 0; goto L_0448;
L_0448: /* 0448 jz 0x450 */
  if (pc86_cond(4)) { c.ip = 0x450; if (pc86_tick()) return 0; goto L_0450; } c.ip = 0x44a; if (pc86_tick()) return 0; goto L_044a;
L_044a: /* 044a nop */
  ; c.ip = 0x44b; if (pc86_tick()) return 0; goto L_044b;
L_044b: /* 044b nop */
  ; c.ip = 0x44c; if (pc86_tick()) return 0; goto L_044c;
L_044c: /* 044c nop */
  ; c.ip = 0x44d; if (pc86_tick()) return 0; goto L_044d;
L_044d: /* 044d sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x44f; if (pc86_tick()) return 0; goto L_044f;
L_044f: /* 044f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0450: /* 0450 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x452; if (pc86_tick()) return 0; goto L_0452;
L_0452: /* 0452 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x454; if (pc86_tick()) return 0; goto L_0454;
L_0454: /* 0454 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0455: /* 0455 mov al,byte [0x1fb4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x458; if (pc86_tick()) return 0; goto L_0458;
L_0458: /* 0458 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x45a; if (pc86_tick()) return 0; goto L_045a;
L_045a: /* 045a cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x45c; if (pc86_tick()) return 0; goto L_045c;
L_045c: /* 045c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_045d: /* 045d mov al,byte [0x1fb4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x460; if (pc86_tick()) return 0; goto L_0460;
L_0460: /* 0460 and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0x462; if (pc86_tick()) return 0; goto L_0462;
L_0462: /* 0462 cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x464; if (pc86_tick()) return 0; goto L_0464;
L_0464: /* 0464 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0465: /* 0465 mov al,byte [0x1fb4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x468; if (pc86_tick()) return 0; goto L_0468;
L_0468: /* 0468 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x46a; if (pc86_tick()) return 0; goto L_046a;
L_046a: /* 046a cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x46c; if (pc86_tick()) return 0; goto L_046c;
L_046c: /* 046c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_046d: /* 046d push bp */
  pc86_push(c.r[5]); c.ip = 0x46e; if (pc86_tick()) return 0; goto L_046e;
L_046e: /* 046e mov bp,sp */
  c.r[5] = c.r[4]; c.ip = 0x470; if (pc86_tick()) return 0; goto L_0470;
L_0470: /* 0470 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x472; if (pc86_tick()) return 0; goto L_0472;
L_0472: /* 0472 int 0x16 */
  c.ip = 0x474; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0474: /* 0474 jnz 0x486 */
  if (pc86_cond(5)) { c.ip = 0x486; if (pc86_tick()) return 0; goto L_0486; } c.ip = 0x476; if (pc86_tick()) return 0; goto L_0476;
L_0476: /* 0476 nop */
  ; c.ip = 0x477; if (pc86_tick()) return 0; goto L_0477;
L_0477: /* 0477 nop */
  ; c.ip = 0x478; if (pc86_tick()) return 0; goto L_0478;
L_0478: /* 0478 nop */
  ; c.ip = 0x479; if (pc86_tick()) return 0; goto L_0479;
L_0479: /* 0479 call 0x256f */
  pc86_push(0x47c); c.ip = 0x256f; if (pc86_tick()) return 0; return 0;
L_047c: /* 047c sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x47e; if (pc86_tick()) return 0; goto L_047e;
L_047e: /* 047e int 0x16 */
  c.ip = 0x480; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0480: /* 0480 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x482; if (pc86_tick()) return 0; goto L_0482;
L_0482: /* 0482 int 0x16 */
  c.ip = 0x484; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0484: /* 0484 jz 0x474 */
  if (pc86_cond(4)) { c.ip = 0x474; if (pc86_tick()) return 0; goto L_0474; } c.ip = 0x486; if (pc86_tick()) return 0; goto L_0486;
L_0486: /* 0486 pop bp */
  { uint16_t v = pc86_pop(); c.r[5] = v; } c.ip = 0x487; if (pc86_tick()) return 0; goto L_0487;
L_0487: /* 0487 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0488: /* 0488 mov byte [0x36ee],0x0 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x0); c.ip = 0x48d; if (pc86_tick()) return 0; goto L_048d;
L_048d: /* 048d mov ah,0x3d */
  R8(4) = 0x3d; c.ip = 0x48f; if (pc86_tick()) return 0; goto L_048f;
L_048f: /* 048f mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x491; if (pc86_tick()) return 0; goto L_0491;
L_0491: /* 0491 int 0x21 */
  c.ip = 0x493; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0493: /* 0493 jc 0x49c */
  if (pc86_cond(2)) { c.ip = 0x49c; if (pc86_tick()) return 0; goto L_049c; } c.ip = 0x495; if (pc86_tick()) return 0; goto L_0495;
L_0495: /* 0495 nop */
  ; c.ip = 0x496; if (pc86_tick()) return 0; goto L_0496;
L_0496: /* 0496 nop */
  ; c.ip = 0x497; if (pc86_tick()) return 0; goto L_0497;
L_0497: /* 0497 nop */
  ; c.ip = 0x498; if (pc86_tick()) return 0; goto L_0498;
L_0498: /* 0498 mov word [0x36ef],ax */
  WW(c.s[3], (uint16_t)(0x36ef), c.r[0]); c.ip = 0x49b; if (pc86_tick()) return 0; goto L_049b;
L_049b: /* 049b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_049c: /* 049c mov byte [0x36ee],0x1 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x1); c.ip = 0x4a1; if (pc86_tick()) return 0; goto L_04a1;
L_04a1: /* 04a1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04a2: /* 04a2 mov byte [0x36ee],0x0 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x0); c.ip = 0x4a7; if (pc86_tick()) return 0; goto L_04a7;
L_04a7: /* 04a7 mov bx,word [0x36ef] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x36ef)); c.ip = 0x4ab; if (pc86_tick()) return 0; goto L_04ab;
L_04ab: /* 04ab mov ah,0x3f */
  R8(4) = 0x3f; c.ip = 0x4ad; if (pc86_tick()) return 0; goto L_04ad;
L_04ad: /* 04ad int 0x21 */
  c.ip = 0x4af; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04af: /* 04af jc 0x4b5 */
  if (pc86_cond(2)) { c.ip = 0x4b5; if (pc86_tick()) return 0; goto L_04b5; } c.ip = 0x4b1; if (pc86_tick()) return 0; goto L_04b1;
L_04b1: /* 04b1 nop */
  ; c.ip = 0x4b2; if (pc86_tick()) return 0; goto L_04b2;
L_04b2: /* 04b2 nop */
  ; c.ip = 0x4b3; if (pc86_tick()) return 0; goto L_04b3;
L_04b3: /* 04b3 nop */
  ; c.ip = 0x4b4; if (pc86_tick()) return 0; goto L_04b4;
L_04b4: /* 04b4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04b5: /* 04b5 mov byte [0x36ee],0x2 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x2); c.ip = 0x4ba; if (pc86_tick()) return 0; goto L_04ba;
L_04ba: /* 04ba ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04bb: /* 04bb mov byte [0x36ee],0x0 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x0); c.ip = 0x4c0; if (pc86_tick()) return 0; goto L_04c0;
L_04c0: /* 04c0 mov bx,word [0x36ef] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x36ef)); c.ip = 0x4c4; if (pc86_tick()) return 0; goto L_04c4;
L_04c4: /* 04c4 push cx */
  pc86_push(c.r[1]); c.ip = 0x4c5; if (pc86_tick()) return 0; goto L_04c5;
L_04c5: /* 04c5 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x4c8; if (pc86_tick()) return 0; goto L_04c8;
L_04c8: /* 04c8 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x4ca; if (pc86_tick()) return 0; goto L_04ca;
L_04ca: /* 04ca mov ah,0x40 */
  R8(4) = 0x40; c.ip = 0x4cc; if (pc86_tick()) return 0; goto L_04cc;
L_04cc: /* 04cc int 0x21 */
  c.ip = 0x4ce; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04ce: /* 04ce pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x4cf; if (pc86_tick()) return 0; goto L_04cf;
L_04cf: /* 04cf jc 0x4e2 */
  if (pc86_cond(2)) { c.ip = 0x4e2; if (pc86_tick()) return 0; goto L_04e2; } c.ip = 0x4d1; if (pc86_tick()) return 0; goto L_04d1;
L_04d1: /* 04d1 nop */
  ; c.ip = 0x4d2; if (pc86_tick()) return 0; goto L_04d2;
L_04d2: /* 04d2 nop */
  ; c.ip = 0x4d3; if (pc86_tick()) return 0; goto L_04d3;
L_04d3: /* 04d3 nop */
  ; c.ip = 0x4d4; if (pc86_tick()) return 0; goto L_04d4;
L_04d4: /* 04d4 cmp ax,cx */
  pc86_alu(7, c.r[0], c.r[1], 1); c.ip = 0x4d6; if (pc86_tick()) return 0; goto L_04d6;
L_04d6: /* 04d6 jnz 0x4dc */
  if (pc86_cond(5)) { c.ip = 0x4dc; if (pc86_tick()) return 0; goto L_04dc; } c.ip = 0x4d8; if (pc86_tick()) return 0; goto L_04d8;
L_04d8: /* 04d8 nop */
  ; c.ip = 0x4d9; if (pc86_tick()) return 0; goto L_04d9;
L_04d9: /* 04d9 nop */
  ; c.ip = 0x4da; if (pc86_tick()) return 0; goto L_04da;
L_04da: /* 04da nop */
  ; c.ip = 0x4db; if (pc86_tick()) return 0; goto L_04db;
L_04db: /* 04db ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04dc: /* 04dc mov byte [0x36ee],0x5 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x5); c.ip = 0x4e1; if (pc86_tick()) return 0; goto L_04e1;
L_04e1: /* 04e1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e2: /* 04e2 mov byte [0x36ee],0x4 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x4); c.ip = 0x4e7; if (pc86_tick()) return 0; goto L_04e7;
L_04e7: /* 04e7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e8: /* 04e8 mov ah,0x3f */
  R8(4) = 0x3f; c.ip = 0x4ea; if (pc86_tick()) return 0; goto L_04ea;
L_04ea: /* 04ea mov bx,word [0x36ef] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x36ef)); c.ip = 0x4ee; if (pc86_tick()) return 0; goto L_04ee;
L_04ee: /* 04ee int 0x21 */
  c.ip = 0x4f0; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04f0: /* 04f0 jc 0x4f6 */
  if (pc86_cond(2)) { c.ip = 0x4f6; if (pc86_tick()) return 0; goto L_04f6; } c.ip = 0x4f2; if (pc86_tick()) return 0; goto L_04f2;
L_04f2: /* 04f2 nop */
  ; c.ip = 0x4f3; if (pc86_tick()) return 0; goto L_04f3;
L_04f3: /* 04f3 nop */
  ; c.ip = 0x4f4; if (pc86_tick()) return 0; goto L_04f4;
L_04f4: /* 04f4 nop */
  ; c.ip = 0x4f5; if (pc86_tick()) return 0; goto L_04f5;
L_04f5: /* 04f5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04f6: /* 04f6 mov byte [0x36ee],0x3 */
  WB(c.s[3], (uint16_t)(0x36ee), 0x3); c.ip = 0x4fb; if (pc86_tick()) return 0; goto L_04fb;
L_04fb: /* 04fb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04fc: /* 04fc push bx */
  pc86_push(c.r[3]); c.ip = 0x4fd; if (pc86_tick()) return 0; goto L_04fd;
L_04fd: /* 04fd mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x500; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_05(void)
{
  switch (c.ip) {
  case 0x500: goto L_0500;
  case 0x502: goto L_0502;
  case 0x504: goto L_0504;
  case 0x506: goto L_0506;
  case 0x508: goto L_0508;
  case 0x50a: goto L_050a;
  case 0x50b: goto L_050b;
  case 0x50f: goto L_050f;
  case 0x511: goto L_0511;
  case 0x515: goto L_0515;
  case 0x516: goto L_0516;
  case 0x517: goto L_0517;
  case 0x51b: goto L_051b;
  case 0x51d: goto L_051d;
  case 0x521: goto L_0521;
  case 0x522: goto L_0522;
  case 0x526: goto L_0526;
  case 0x528: goto L_0528;
  case 0x52b: goto L_052b;
  case 0x52e: goto L_052e;
  case 0x530: goto L_0530;
  case 0x532: goto L_0532;
  case 0x533: goto L_0533;
  case 0x534: goto L_0534;
  case 0x535: goto L_0535;
  case 0x538: goto L_0538;
  case 0x53a: goto L_053a;
  case 0x53e: goto L_053e;
  case 0x542: goto L_0542;
  case 0x545: goto L_0545;
  case 0x548: goto L_0548;
  case 0x54a: goto L_054a;
  case 0x54c: goto L_054c;
  case 0x54d: goto L_054d;
  case 0x54e: goto L_054e;
  case 0x54f: goto L_054f;
  case 0x552: goto L_0552;
  case 0x555: goto L_0555;
  case 0x557: goto L_0557;
  case 0x559: goto L_0559;
  case 0x55a: goto L_055a;
  case 0x55b: goto L_055b;
  case 0x55c: goto L_055c;
  case 0x55d: goto L_055d;
  case 0x55e: goto L_055e;
  case 0x560: goto L_0560;
  case 0x564: goto L_0564;
  case 0x566: goto L_0566;
  case 0x568: goto L_0568;
  case 0x56c: goto L_056c;
  case 0x56e: goto L_056e;
  case 0x570: goto L_0570;
  case 0x572: goto L_0572;
  case 0x574: goto L_0574;
  case 0x576: goto L_0576;
  case 0x577: goto L_0577;
  case 0x578: goto L_0578;
  case 0x57b: goto L_057b;
  case 0x57d: goto L_057d;
  case 0x580: goto L_0580;
  case 0x583: goto L_0583;
  case 0x585: goto L_0585;
  case 0x587: goto L_0587;
  case 0x589: goto L_0589;
  case 0x58b: goto L_058b;
  case 0x58d: goto L_058d;
  case 0x58e: goto L_058e;
  case 0x58f: goto L_058f;
  case 0x590: goto L_0590;
  case 0x593: goto L_0593;
  case 0x596: goto L_0596;
  case 0x598: goto L_0598;
  case 0x59a: goto L_059a;
  case 0x59c: goto L_059c;
  case 0x59e: goto L_059e;
  case 0x59f: goto L_059f;
  case 0x5a0: goto L_05a0;
  case 0x5a1: goto L_05a1;
  case 0x5a4: goto L_05a4;
  case 0x5a7: goto L_05a7;
  case 0x5a9: goto L_05a9;
  case 0x5aa: goto L_05aa;
  case 0x5ac: goto L_05ac;
  case 0x5af: goto L_05af;
  case 0x5b1: goto L_05b1;
  case 0x5b3: goto L_05b3;
  case 0x5b6: goto L_05b6;
  case 0x5b9: goto L_05b9;
  case 0x5bc: goto L_05bc;
  case 0x5bf: goto L_05bf;
  case 0x5c2: goto L_05c2;
  case 0x5c5: goto L_05c5;
  case 0x5c8: goto L_05c8;
  case 0x5cb: goto L_05cb;
  case 0x5ce: goto L_05ce;
  case 0x5d0: goto L_05d0;
  case 0x5d2: goto L_05d2;
  case 0x5d5: goto L_05d5;
  case 0x5d8: goto L_05d8;
  case 0x5db: goto L_05db;
  case 0x5dd: goto L_05dd;
  case 0x5e0: goto L_05e0;
  case 0x5e3: goto L_05e3;
  case 0x5e6: goto L_05e6;
  case 0x5e8: goto L_05e8;
  case 0x5eb: goto L_05eb;
  case 0x5ee: goto L_05ee;
  case 0x5f1: goto L_05f1;
  case 0x5f2: goto L_05f2;
  case 0x5f5: goto L_05f5;
  case 0x5f7: goto L_05f7;
  case 0x5fa: goto L_05fa;
  case 0x5fc: goto L_05fc;
  case 0x5ff: goto L_05ff;
  default: return 2;
  }
L_0500: /* 0500 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x502; if (pc86_tick()) return 0; goto L_0502;
L_0502: /* 0502 mov ah,0xd */
  R8(4) = 0xd; c.ip = 0x504; if (pc86_tick()) return 0; goto L_0504;
L_0504: /* 0504 int 0x21 */
  c.ip = 0x506; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0506: /* 0506 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x508; if (pc86_tick()) return 0; goto L_0508;
L_0508: /* 0508 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x50a; if (pc86_tick()) return 0; goto L_050a;
L_050a: /* 050a push bx */
  pc86_push(c.r[3]); c.ip = 0x50b; if (pc86_tick()) return 0; goto L_050b;
L_050b: /* 050b add bx,0x37a8 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x37a8, 1); c.r[3] = v; } c.ip = 0x50f; if (pc86_tick()) return 0; goto L_050f;
L_050f: /* 050f mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x511; if (pc86_tick()) return 0; goto L_0511;
L_0511: /* 0511 mov word [0x37d3],dx */
  WW(c.s[3], (uint16_t)(0x37d3), c.r[2]); c.ip = 0x515; if (pc86_tick()) return 0; goto L_0515;
L_0515: /* 0515 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x516; if (pc86_tick()) return 0; goto L_0516;
L_0516: /* 0516 push bx */
  pc86_push(c.r[3]); c.ip = 0x517; if (pc86_tick()) return 0; goto L_0517;
L_0517: /* 0517 add bx,0x3790 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3790, 1); c.r[3] = v; } c.ip = 0x51b; if (pc86_tick()) return 0; goto L_051b;
L_051b: /* 051b mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x51d; if (pc86_tick()) return 0; goto L_051d;
L_051d: /* 051d mov word [0x37d5],dx */
  WW(c.s[3], (uint16_t)(0x37d5), c.r[2]); c.ip = 0x521; if (pc86_tick()) return 0; goto L_0521;
L_0521: /* 0521 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x522; if (pc86_tick()) return 0; goto L_0522;
L_0522: /* 0522 add bx,0x3778 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3778, 1); c.r[3] = v; } c.ip = 0x526; if (pc86_tick()) return 0; goto L_0526;
L_0526: /* 0526 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x528; if (pc86_tick()) return 0; goto L_0528;
L_0528: /* 0528 call 0x488 */
  pc86_push(0x52b); c.ip = 0x488; if (pc86_tick()) return 0; return 0;
L_052b: /* 052b mov al,byte [0x36ee] */
  R8(0) = RB(c.s[3], (uint16_t)(0x36ee)); c.ip = 0x52e; if (pc86_tick()) return 0; goto L_052e;
L_052e: /* 052e cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x530; if (pc86_tick()) return 0; goto L_0530;
L_0530: /* 0530 jnz 0x55e */
  if (pc86_cond(5)) { c.ip = 0x55e; if (pc86_tick()) return 0; goto L_055e; } c.ip = 0x532; if (pc86_tick()) return 0; goto L_0532;
L_0532: /* 0532 nop */
  ; c.ip = 0x533; if (pc86_tick()) return 0; goto L_0533;
L_0533: /* 0533 nop */
  ; c.ip = 0x534; if (pc86_tick()) return 0; goto L_0534;
L_0534: /* 0534 nop */
  ; c.ip = 0x535; if (pc86_tick()) return 0; goto L_0535;
L_0535: /* 0535 mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x538; if (pc86_tick()) return 0; goto L_0538;
L_0538: /* 0538 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x53a; if (pc86_tick()) return 0; goto L_053a;
L_053a: /* 053a mov dx,word [0x37d5] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x37d5)); c.ip = 0x53e; if (pc86_tick()) return 0; goto L_053e;
L_053e: /* 053e mov cx,word [0x37d3] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x37d3)); c.ip = 0x542; if (pc86_tick()) return 0; goto L_0542;
L_0542: /* 0542 call 0x4a2 */
  pc86_push(0x545); c.ip = 0x4a2; if (pc86_tick()) return 0; return 0;
L_0545: /* 0545 mov al,byte [0x36ee] */
  R8(0) = RB(c.s[3], (uint16_t)(0x36ee)); c.ip = 0x548; if (pc86_tick()) return 0; goto L_0548;
L_0548: /* 0548 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x54a; if (pc86_tick()) return 0; goto L_054a;
L_054a: /* 054a jnz 0x55e */
  if (pc86_cond(5)) { c.ip = 0x55e; if (pc86_tick()) return 0; goto L_055e; } c.ip = 0x54c; if (pc86_tick()) return 0; goto L_054c;
L_054c: /* 054c nop */
  ; c.ip = 0x54d; if (pc86_tick()) return 0; goto L_054d;
L_054d: /* 054d nop */
  ; c.ip = 0x54e; if (pc86_tick()) return 0; goto L_054e;
L_054e: /* 054e nop */
  ; c.ip = 0x54f; if (pc86_tick()) return 0; goto L_054f;
L_054f: /* 054f call 0x4e8 */
  pc86_push(0x552); c.ip = 0x4e8; if (pc86_tick()) return 0; return 0;
L_0552: /* 0552 mov al,byte [0x36ee] */
  R8(0) = RB(c.s[3], (uint16_t)(0x36ee)); c.ip = 0x555; if (pc86_tick()) return 0; goto L_0555;
L_0555: /* 0555 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x557; if (pc86_tick()) return 0; goto L_0557;
L_0557: /* 0557 jnz 0x55e */
  if (pc86_cond(5)) { c.ip = 0x55e; if (pc86_tick()) return 0; goto L_055e; } c.ip = 0x559; if (pc86_tick()) return 0; goto L_0559;
L_0559: /* 0559 nop */
  ; c.ip = 0x55a; if (pc86_tick()) return 0; goto L_055a;
L_055a: /* 055a nop */
  ; c.ip = 0x55b; if (pc86_tick()) return 0; goto L_055b;
L_055b: /* 055b nop */
  ; c.ip = 0x55c; if (pc86_tick()) return 0; goto L_055c;
L_055c: /* 055c pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x55d; if (pc86_tick()) return 0; goto L_055d;
L_055d: /* 055d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_055e: /* 055e mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x560; if (pc86_tick()) return 0; goto L_0560;
L_0560: /* 0560 mov bl,byte [0x36ee] */
  R8(3) = RB(c.s[3], (uint16_t)(0x36ee)); c.ip = 0x564; if (pc86_tick()) return 0; goto L_0564;
L_0564: /* 0564 dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x566; if (pc86_tick()) return 0; goto L_0566;
L_0566: /* 0566 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x568; if (pc86_tick()) return 0; goto L_0568;
L_0568: /* 0568 add bx,0x3847 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3847, 1); c.r[3] = v; } c.ip = 0x56c; if (pc86_tick()) return 0; goto L_056c;
L_056c: /* 056c mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x56e; if (pc86_tick()) return 0; goto L_056e;
L_056e: /* 056e mov ah,0x9 */
  R8(4) = 0x9; c.ip = 0x570; if (pc86_tick()) return 0; goto L_0570;
L_0570: /* 0570 int 0x21 */
  c.ip = 0x572; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0572: /* 0572 mov ah,0x8 */
  R8(4) = 0x8; c.ip = 0x574; if (pc86_tick()) return 0; goto L_0574;
L_0574: /* 0574 int 0x21 */
  c.ip = 0x576; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0576: /* 0576 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x577; if (pc86_tick()) return 0; goto L_0577;
L_0577: /* 0577 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0578: /* 0578 mov ax,0xda0 */
  c.r[0] = 0xda0; c.ip = 0x57b; if (pc86_tick()) return 0; goto L_057b;
L_057b: /* 057b mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x57d; if (pc86_tick()) return 0; goto L_057d;
L_057d: /* 057d mov cx,0x1f8 */
  c.r[1] = 0x1f8; c.ip = 0x580; if (pc86_tick()) return 0; goto L_0580;
L_0580: /* 0580 mov bx,0x4150 */
  c.r[3] = 0x4150; c.ip = 0x583; if (pc86_tick()) return 0; goto L_0583;
L_0583: /* 0583 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x585; if (pc86_tick()) return 0; goto L_0585;
L_0585: /* 0585 mov ah,al */
  R8(4) = R8(0); c.ip = 0x587; if (pc86_tick()) return 0; goto L_0587;
L_0587: /* 0587 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x589; if (pc86_tick()) return 0; goto L_0589;
L_0589: /* 0589 cmp al,0xc0 */
  pc86_alu(7, R8(0), 0xc0, 0); c.ip = 0x58b; if (pc86_tick()) return 0; goto L_058b;
L_058b: /* 058b jnz 0x596 */
  if (pc86_cond(5)) { c.ip = 0x596; if (pc86_tick()) return 0; goto L_0596; } c.ip = 0x58d; if (pc86_tick()) return 0; goto L_058d;
L_058d: /* 058d nop */
  ; c.ip = 0x58e; if (pc86_tick()) return 0; goto L_058e;
L_058e: /* 058e nop */
  ; c.ip = 0x58f; if (pc86_tick()) return 0; goto L_058f;
L_058f: /* 058f nop */
  ; c.ip = 0x590; if (pc86_tick()) return 0; goto L_0590;
L_0590: /* 0590 and ah,0xf */
  { uint32_t v = pc86_alu(4, R8(4), 0xf, 0); R8(4) = v; } c.ip = 0x593; if (pc86_tick()) return 0; goto L_0593;
L_0593: /* 0593 or ah,0xe0 */
  { uint32_t v = pc86_alu(1, R8(4), 0xe0, 0); R8(4) = v; } c.ip = 0x596; if (pc86_tick()) return 0; goto L_0596;
L_0596: /* 0596 mov al,ah */
  R8(0) = R8(4); c.ip = 0x598; if (pc86_tick()) return 0; goto L_0598;
L_0598: /* 0598 and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x59a; if (pc86_tick()) return 0; goto L_059a;
L_059a: /* 059a cmp al,0xc */
  pc86_alu(7, R8(0), 0xc, 0); c.ip = 0x59c; if (pc86_tick()) return 0; goto L_059c;
L_059c: /* 059c jnz 0x5a7 */
  if (pc86_cond(5)) { c.ip = 0x5a7; if (pc86_tick()) return 0; goto L_05a7; } c.ip = 0x59e; if (pc86_tick()) return 0; goto L_059e;
L_059e: /* 059e nop */
  ; c.ip = 0x59f; if (pc86_tick()) return 0; goto L_059f;
L_059f: /* 059f nop */
  ; c.ip = 0x5a0; if (pc86_tick()) return 0; goto L_05a0;
L_05a0: /* 05a0 nop */
  ; c.ip = 0x5a1; if (pc86_tick()) return 0; goto L_05a1;
L_05a1: /* 05a1 and ah,0xf0 */
  { uint32_t v = pc86_alu(4, R8(4), 0xf0, 0); R8(4) = v; } c.ip = 0x5a4; if (pc86_tick()) return 0; goto L_05a4;
L_05a4: /* 05a4 or ah,0xe */
  { uint32_t v = pc86_alu(1, R8(4), 0xe, 0); R8(4) = v; } c.ip = 0x5a7; if (pc86_tick()) return 0; goto L_05a7;
L_05a7: /* 05a7 mov byte [bx],ah */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(4)); c.ip = 0x5a9; if (pc86_tick()) return 0; goto L_05a9;
L_05a9: /* 05a9 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x5aa; if (pc86_tick()) return 0; goto L_05aa;
L_05aa: /* 05aa loop 0x583 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x583; if (pc86_tick()) return 0; goto L_0583; } c.ip = 0x5ac; if (pc86_tick()) return 0; goto L_05ac;
L_05ac: /* 05ac mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5af; if (pc86_tick()) return 0; goto L_05af;
L_05af: /* 05af mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5b1; if (pc86_tick()) return 0; goto L_05b1;
L_05b1: /* 05b1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5b3; if (pc86_tick()) return 0; goto L_05b3;
L_05b3: /* 05b3 mov ax,0xda0 */
  c.r[0] = 0xda0; c.ip = 0x5b6; if (pc86_tick()) return 0; goto L_05b6;
L_05b6: /* 05b6 mov word [0x3853],ax */
  WW(c.s[3], (uint16_t)(0x3853), c.r[0]); c.ip = 0x5b9; if (pc86_tick()) return 0; goto L_05b9;
L_05b9: /* 05b9 mov ax,0x1940 */
  c.r[0] = 0x1940; c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc;
L_05bc: /* 05bc mov word [0x3855],ax */
  WW(c.s[3], (uint16_t)(0x3855), c.r[0]); c.ip = 0x5bf; if (pc86_tick()) return 0; goto L_05bf;
L_05bf: /* 05bf mov ax,0x1f97 */
  c.r[0] = 0x1f97; c.ip = 0x5c2; if (pc86_tick()) return 0; goto L_05c2;
L_05c2: /* 05c2 mov word [0x3857],ax */
  WW(c.s[3], (uint16_t)(0x3857), c.r[0]); c.ip = 0x5c5; if (pc86_tick()) return 0; goto L_05c5;
L_05c5: /* 05c5 mov ax,0x25ee */
  c.r[0] = 0x25ee; c.ip = 0x5c8; if (pc86_tick()) return 0; goto L_05c8;
L_05c8: /* 05c8 mov word [0x3859],ax */
  WW(c.s[3], (uint16_t)(0x3859), c.r[0]); c.ip = 0x5cb; if (pc86_tick()) return 0; goto L_05cb;
L_05cb: /* 05cb mov ax,0x8 */
  c.r[0] = 0x8; c.ip = 0x5ce; if (pc86_tick()) return 0; goto L_05ce;
L_05ce: /* 05ce int 0x10 */
  c.ip = 0x5d0; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_05d0: /* 05d0 mov bl,0x9 */
  R8(3) = 0x9; c.ip = 0x5d2; if (pc86_tick()) return 0; goto L_05d2;
L_05d2: /* 05d2 mov si,0x36e */
  c.r[6] = 0x36e; c.ip = 0x5d5; if (pc86_tick()) return 0; goto L_05d5;
L_05d5: /* 05d5 mov di,0x1a8 */
  c.r[7] = 0x1a8; c.ip = 0x5d8; if (pc86_tick()) return 0; goto L_05d8;
L_05d8: /* 05d8 mov cx,0x2a00 */
  c.r[1] = 0x2a00; c.ip = 0x5db; if (pc86_tick()) return 0; goto L_05db;
L_05db: /* 05db mov bl,0xa */
  R8(3) = 0xa; c.ip = 0x5dd; if (pc86_tick()) return 0; goto L_05dd;
L_05dd: /* 05dd mov si,0x36e */
  c.r[6] = 0x36e; c.ip = 0x5e0; if (pc86_tick()) return 0; goto L_05e0;
L_05e0: /* 05e0 mov di,0x2ba8 */
  c.r[7] = 0x2ba8; c.ip = 0x5e3; if (pc86_tick()) return 0; goto L_05e3;
L_05e3: /* 05e3 mov cx,0x2a00 */
  c.r[1] = 0x2a00; c.ip = 0x5e6; if (pc86_tick()) return 0; goto L_05e6;
L_05e6: /* 05e6 mov bl,0xb */
  R8(3) = 0xb; c.ip = 0x5e8; if (pc86_tick()) return 0; goto L_05e8;
L_05e8: /* 05e8 mov si,0x36e */
  c.r[6] = 0x36e; c.ip = 0x5eb; if (pc86_tick()) return 0; goto L_05eb;
L_05eb: /* 05eb mov di,0x55a8 */
  c.r[7] = 0x55a8; c.ip = 0x5ee; if (pc86_tick()) return 0; goto L_05ee;
L_05ee: /* 05ee mov cx,0x1068 */
  c.r[1] = 0x1068; c.ip = 0x5f1; if (pc86_tick()) return 0; goto L_05f1;
L_05f1: /* 05f1 push ds */
  pc86_push(c.s[3]); c.ip = 0x5f2; if (pc86_tick()) return 0; goto L_05f2;
L_05f2: /* 05f2 mov ax,0xda0 */
  c.r[0] = 0xda0; c.ip = 0x5f5; if (pc86_tick()) return 0; goto L_05f5;
L_05f5: /* 05f5 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5f7; if (pc86_tick()) return 0; goto L_05f7;
L_05f7: /* 05f7 mov ax,0x1940 */
  c.r[0] = 0x1940; c.ip = 0x5fa; if (pc86_tick()) return 0; goto L_05fa;
L_05fa: /* 05fa mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5fc; if (pc86_tick()) return 0; goto L_05fc;
L_05fc: /* 05fc call 0xb8b */
  pc86_push(0x5ff); c.ip = 0xb8b; if (pc86_tick()) return 0; return 0;
L_05ff: /* 05ff mov ax,0x1940 */
  c.r[0] = 0x1940; c.ip = 0x602; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_06(void)
{
  switch (c.ip) {
  case 0x602: goto L_0602;
  case 0x604: goto L_0604;
  case 0x607: goto L_0607;
  case 0x609: goto L_0609;
  case 0x60c: goto L_060c;
  case 0x60f: goto L_060f;
  case 0x611: goto L_0611;
  case 0x614: goto L_0614;
  case 0x616: goto L_0616;
  case 0x619: goto L_0619;
  case 0x61a: goto L_061a;
  case 0x61c: goto L_061c;
  case 0x61e: goto L_061e;
  case 0x621: goto L_0621;
  case 0x623: goto L_0623;
  case 0x626: goto L_0626;
  case 0x629: goto L_0629;
  case 0x62c: goto L_062c;
  case 0x62e: goto L_062e;
  case 0x630: goto L_0630;
  case 0x632: goto L_0632;
  case 0x634: goto L_0634;
  case 0x636: goto L_0636;
  case 0x638: goto L_0638;
  case 0x63a: goto L_063a;
  case 0x63d: goto L_063d;
  case 0x63e: goto L_063e;
  case 0x63f: goto L_063f;
  case 0x642: goto L_0642;
  case 0x644: goto L_0644;
  case 0x647: goto L_0647;
  case 0x649: goto L_0649;
  case 0x64a: goto L_064a;
  case 0x64b: goto L_064b;
  case 0x64c: goto L_064c;
  case 0x64f: goto L_064f;
  case 0x651: goto L_0651;
  case 0x653: goto L_0653;
  case 0x654: goto L_0654;
  case 0x655: goto L_0655;
  case 0x656: goto L_0656;
  case 0x657: goto L_0657;
  case 0x658: goto L_0658;
  case 0x65b: goto L_065b;
  case 0x65d: goto L_065d;
  case 0x662: goto L_0662;
  case 0x665: goto L_0665;
  case 0x669: goto L_0669;
  case 0x66b: goto L_066b;
  case 0x66d: goto L_066d;
  case 0x66e: goto L_066e;
  case 0x672: goto L_0672;
  case 0x673: goto L_0673;
  case 0x674: goto L_0674;
  case 0x675: goto L_0675;
  case 0x676: goto L_0676;
  case 0x679: goto L_0679;
  case 0x67b: goto L_067b;
  case 0x67d: goto L_067d;
  case 0x680: goto L_0680;
  case 0x683: goto L_0683;
  case 0x685: goto L_0685;
  case 0x686: goto L_0686;
  case 0x688: goto L_0688;
  case 0x68a: goto L_068a;
  case 0x68d: goto L_068d;
  case 0x68f: goto L_068f;
  case 0x690: goto L_0690;
  case 0x693: goto L_0693;
  case 0x694: goto L_0694;
  case 0x696: goto L_0696;
  case 0x698: goto L_0698;
  case 0x699: goto L_0699;
  case 0x69b: goto L_069b;
  case 0x69d: goto L_069d;
  case 0x69e: goto L_069e;
  case 0x6a3: goto L_06a3;
  case 0x6a5: goto L_06a5;
  case 0x6aa: goto L_06aa;
  case 0x6ac: goto L_06ac;
  case 0x6b1: goto L_06b1;
  case 0x6b3: goto L_06b3;
  case 0x6b4: goto L_06b4;
  case 0x6b7: goto L_06b7;
  case 0x6b9: goto L_06b9;
  case 0x6bb: goto L_06bb;
  case 0x6be: goto L_06be;
  case 0x6c1: goto L_06c1;
  case 0x6c4: goto L_06c4;
  case 0x6c7: goto L_06c7;
  case 0x6ca: goto L_06ca;
  case 0x6cc: goto L_06cc;
  case 0x6ce: goto L_06ce;
  case 0x6d0: goto L_06d0;
  case 0x6d1: goto L_06d1;
  case 0x6d2: goto L_06d2;
  case 0x6d3: goto L_06d3;
  case 0x6d5: goto L_06d5;
  case 0x6d7: goto L_06d7;
  case 0x6d8: goto L_06d8;
  case 0x6d9: goto L_06d9;
  case 0x6da: goto L_06da;
  case 0x6dd: goto L_06dd;
  case 0x6e0: goto L_06e0;
  case 0x6e2: goto L_06e2;
  case 0x6e3: goto L_06e3;
  case 0x6e4: goto L_06e4;
  case 0x6e7: goto L_06e7;
  case 0x6e9: goto L_06e9;
  case 0x6eb: goto L_06eb;
  case 0x6ef: goto L_06ef;
  case 0x6f1: goto L_06f1;
  case 0x6f4: goto L_06f4;
  case 0x6f5: goto L_06f5;
  case 0x6f8: goto L_06f8;
  case 0x6fa: goto L_06fa;
  case 0x6fd: goto L_06fd;
  case 0x6ff: goto L_06ff;
  default: return 2;
  }
L_0602: /* 0602 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x604; if (pc86_tick()) return 0; goto L_0604;
L_0604: /* 0604 mov ax,0x1f97 */
  c.r[0] = 0x1f97; c.ip = 0x607; if (pc86_tick()) return 0; goto L_0607;
L_0607: /* 0607 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x609; if (pc86_tick()) return 0; goto L_0609;
L_0609: /* 0609 call 0xb8b */
  pc86_push(0x60c); c.ip = 0xb8b; if (pc86_tick()) return 0; return 0;
L_060c: /* 060c mov ax,0x1f97 */
  c.r[0] = 0x1f97; c.ip = 0x60f; if (pc86_tick()) return 0; goto L_060f;
L_060f: /* 060f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x611; if (pc86_tick()) return 0; goto L_0611;
L_0611: /* 0611 mov ax,0x25ee */
  c.r[0] = 0x25ee; c.ip = 0x614; if (pc86_tick()) return 0; goto L_0614;
L_0614: /* 0614 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x616; if (pc86_tick()) return 0; goto L_0616;
L_0616: /* 0616 call 0xb8b */
  pc86_push(0x619); c.ip = 0xb8b; if (pc86_tick()) return 0; return 0;
L_0619: /* 0619 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x61a; if (pc86_tick()) return 0; goto L_061a;
L_061a: /* 061a mov bl,0x5 */
  R8(3) = 0x5; c.ip = 0x61c; if (pc86_tick()) return 0; goto L_061c;
L_061c: /* 061c mov bl,0x6 */
  R8(3) = 0x6; c.ip = 0x61e; if (pc86_tick()) return 0; goto L_061e;
L_061e: /* 061e mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x621; if (pc86_tick()) return 0; goto L_0621;
L_0621: /* 0621 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x623; if (pc86_tick()) return 0; goto L_0623;
L_0623: /* 0623 mov si,0x3a00 */
  c.r[6] = 0x3a00; c.ip = 0x626; if (pc86_tick()) return 0; goto L_0626;
L_0626: /* 0626 mov di,0xa00 */
  c.r[7] = 0xa00; c.ip = 0x629; if (pc86_tick()) return 0; goto L_0629;
L_0629: /* 0629 mov cx,0x1000 */
  c.r[1] = 0x1000; c.ip = 0x62c; if (pc86_tick()) return 0; goto L_062c;
L_062c: /* 062c mov bl,0x7 */
  R8(3) = 0x7; c.ip = 0x62e; if (pc86_tick()) return 0; goto L_062e;
L_062e: /* 062e mov bl,0x8 */
  R8(3) = 0x8; c.ip = 0x630; if (pc86_tick()) return 0; goto L_0630;
L_0630: /* 0630 mov bl,0x0 */
  R8(3) = 0x0; c.ip = 0x632; if (pc86_tick()) return 0; goto L_0632;
L_0632: /* 0632 mov bl,0x1 */
  R8(3) = 0x1; c.ip = 0x634; if (pc86_tick()) return 0; goto L_0634;
L_0634: /* 0634 mov bl,0x2 */
  R8(3) = 0x2; c.ip = 0x636; if (pc86_tick()) return 0; goto L_0636;
L_0636: /* 0636 mov bl,0x3 */
  R8(3) = 0x3; c.ip = 0x638; if (pc86_tick()) return 0; goto L_0638;
L_0638: /* 0638 mov bl,0x4 */
  R8(3) = 0x4; c.ip = 0x63a; if (pc86_tick()) return 0; goto L_063a;
L_063a: /* 063a call 0x676 */
  pc86_push(0x63d); c.ip = 0x676; if (pc86_tick()) return 0; goto L_0676;
L_063d: /* 063d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_063e: /* 063e push ds */
  pc86_push(c.s[3]); c.ip = 0x63f; if (pc86_tick()) return 0; goto L_063f;
L_063f: /* 063f mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x642; if (pc86_tick()) return 0; goto L_0642;
L_0642: /* 0642 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x644; if (pc86_tick()) return 0; goto L_0644;
L_0644: /* 0644 mov ax,0x3 */
  c.r[0] = 0x3; c.ip = 0x647; if (pc86_tick()) return 0; goto L_0647;
L_0647: /* 0647 int 0x10 */
  c.ip = 0x649; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_0649: /* 0649 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x64a; if (pc86_tick()) return 0; goto L_064a;
L_064a: /* 064a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_064b: /* 064b push es */
  pc86_push(c.s[0]); c.ip = 0x64c; if (pc86_tick()) return 0; goto L_064c;
L_064c: /* 064c mov ax,0xda0 */
  c.r[0] = 0xda0; c.ip = 0x64f; if (pc86_tick()) return 0; goto L_064f;
L_064f: /* 064f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x651; if (pc86_tick()) return 0; goto L_0651;
L_0651: /* 0651 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x653; if (pc86_tick()) return 0; goto L_0653;
L_0653: /* 0653 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x654; if (pc86_tick()) return 0; goto L_0654;
L_0654: /* 0654 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0655: /* 0655 push es */
  pc86_push(c.s[0]); c.ip = 0x656; if (pc86_tick()) return 0; goto L_0656;
L_0656: /* 0656 push dx */
  pc86_push(c.r[2]); c.ip = 0x657; if (pc86_tick()) return 0; goto L_0657;
L_0657: /* 0657 push ax */
  pc86_push(c.r[0]); c.ip = 0x658; if (pc86_tick()) return 0; goto L_0658;
L_0658: /* 0658 mov ax,0x40 */
  c.r[0] = 0x40; c.ip = 0x65b; if (pc86_tick()) return 0; goto L_065b;
L_065b: /* 065b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x65d; if (pc86_tick()) return 0; goto L_065d;
L_065d: /* 065d mov dx,word [es:0x63] */
  c.r[2] = RW(c.s[0], (uint16_t)(0x63)); c.ip = 0x662; if (pc86_tick()) return 0; goto L_0662;
L_0662: /* 0662 add dl,0x5 */
  { uint32_t v = pc86_alu(0, R8(2), 0x5, 0); R8(2) = v; } c.ip = 0x665; if (pc86_tick()) return 0; goto L_0665;
L_0665: /* 0665 mov al,byte [es:0x66] */
  R8(0) = RB(c.s[0], (uint16_t)(0x66)); c.ip = 0x669; if (pc86_tick()) return 0; goto L_0669;
L_0669: /* 0669 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x66b; if (pc86_tick()) return 0; goto L_066b;
L_066b: /* 066b or al,0x1 */
  { uint32_t v = pc86_alu(1, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x66d; if (pc86_tick()) return 0; goto L_066d;
L_066d: /* 066d out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x66e; if (pc86_tick()) return 0; goto L_066e;
L_066e: /* 066e mov byte [es:0x66],al */
  WB(c.s[0], (uint16_t)(0x66), R8(0)); c.ip = 0x672; if (pc86_tick()) return 0; goto L_0672;
L_0672: /* 0672 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x673; if (pc86_tick()) return 0; goto L_0673;
L_0673: /* 0673 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x674; if (pc86_tick()) return 0; goto L_0674;
L_0674: /* 0674 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x675; if (pc86_tick()) return 0; goto L_0675;
L_0675: /* 0675 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0676: /* 0676 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x679; if (pc86_tick()) return 0; goto L_0679;
L_0679: /* 0679 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x67b; if (pc86_tick()) return 0; goto L_067b;
L_067b: /* 067b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x67d; if (pc86_tick()) return 0; goto L_067d;
L_067d: /* 067d mov dx,0x37c2 */
  c.r[2] = 0x37c2; c.ip = 0x680; if (pc86_tick()) return 0; goto L_0680;
L_0680: /* 0680 mov ax,0x1002 */
  c.r[0] = 0x1002; c.ip = 0x683; if (pc86_tick()) return 0; goto L_0683;
L_0683: /* 0683 int 0x10 */
  c.ip = 0x685; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_0685: /* 0685 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0686: /* 0686 sub di,di */
  { uint32_t v = pc86_alu(5, c.r[7], c.r[7], 1); c.r[7] = v; } c.ip = 0x688; if (pc86_tick()) return 0; goto L_0688;
L_0688: /* 0688 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x68a; if (pc86_tick()) return 0; goto L_068a;
L_068a: /* 068a mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x68d; if (pc86_tick()) return 0; goto L_068d;
L_068d: /* 068d rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0x68f; if (pc86_tick()) return 0; goto L_068f;
L_068f: /* 068f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0690: /* 0690 mov dx,0x3da */
  c.r[2] = 0x3da; c.ip = 0x693; if (pc86_tick()) return 0; goto L_0693;
L_0693: /* 0693 in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x694; if (pc86_tick()) return 0; goto L_0694;
L_0694: /* 0694 and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x696; if (pc86_tick()) return 0; goto L_0696;
L_0696: /* 0696 jnz 0x693 */
  if (pc86_cond(5)) { c.ip = 0x693; if (pc86_tick()) return 0; goto L_0693; } c.ip = 0x698; if (pc86_tick()) return 0; goto L_0698;
L_0698: /* 0698 in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x699; if (pc86_tick()) return 0; goto L_0699;
L_0699: /* 0699 and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x69b; if (pc86_tick()) return 0; goto L_069b;
L_069b: /* 069b jz 0x698 */
  if (pc86_cond(4)) { c.ip = 0x698; if (pc86_tick()) return 0; goto L_0698; } c.ip = 0x69d; if (pc86_tick()) return 0; goto L_069d;
L_069d: /* 069d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_069e: /* 069e cmp byte [0x1fb3],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fb3)), 0x39, 0); c.ip = 0x6a3; if (pc86_tick()) return 0; goto L_06a3;
L_06a3: /* 06a3 jnz 0x69e */
  if (pc86_cond(5)) { c.ip = 0x69e; if (pc86_tick()) return 0; goto L_069e; } c.ip = 0x6a5; if (pc86_tick()) return 0; goto L_06a5;
L_06a5: /* 06a5 cmp byte [0x1fb3],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fb3)), 0x39, 0); c.ip = 0x6aa; if (pc86_tick()) return 0; goto L_06aa;
L_06aa: /* 06aa jz 0x6a5 */
  if (pc86_cond(4)) { c.ip = 0x6a5; if (pc86_tick()) return 0; goto L_06a5; } c.ip = 0x6ac; if (pc86_tick()) return 0; goto L_06ac;
L_06ac: /* 06ac cmp byte [0x1fb3],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fb3)), 0x39, 0); c.ip = 0x6b1; if (pc86_tick()) return 0; goto L_06b1;
L_06b1: /* 06b1 jnz 0x6ac */
  if (pc86_cond(5)) { c.ip = 0x6ac; if (pc86_tick()) return 0; goto L_06ac; } c.ip = 0x6b3; if (pc86_tick()) return 0; goto L_06b3;
L_06b3: /* 06b3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_06b4: /* 06b4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x6b7; if (pc86_tick()) return 0; goto L_06b7;
L_06b7: /* 06b7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x6b9; if (pc86_tick()) return 0; goto L_06b9;
L_06b9: /* 06b9 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x6bb; if (pc86_tick()) return 0; goto L_06bb;
L_06bb: /* 06bb mov ax,0x36e */
  c.r[0] = 0x36e; c.ip = 0x6be; if (pc86_tick()) return 0; goto L_06be;
L_06be: /* 06be mov word [0x1ef6],ax */
  WW(c.s[3], (uint16_t)(0x1ef6), c.r[0]); c.ip = 0x6c1; if (pc86_tick()) return 0; goto L_06c1;
L_06c1: /* 06c1 mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x6c4; if (pc86_tick()) return 0; goto L_06c4;
L_06c4: /* 06c4 mov word [0x1f9c],ax */
  WW(c.s[3], (uint16_t)(0x1f9c), c.r[0]); c.ip = 0x6c7; if (pc86_tick()) return 0; goto L_06c7;
L_06c7: /* 06c7 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x6ca; if (pc86_tick()) return 0; goto L_06ca;
L_06ca: /* 06ca mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x6cc; if (pc86_tick()) return 0; goto L_06cc;
L_06cc: /* 06cc or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x6ce; if (pc86_tick()) return 0; goto L_06ce;
L_06ce: /* 06ce jz 0x6dd */
  if (pc86_cond(4)) { c.ip = 0x6dd; if (pc86_tick()) return 0; goto L_06dd; } c.ip = 0x6d0; if (pc86_tick()) return 0; goto L_06d0;
L_06d0: /* 06d0 nop */
  ; c.ip = 0x6d1; if (pc86_tick()) return 0; goto L_06d1;
L_06d1: /* 06d1 nop */
  ; c.ip = 0x6d2; if (pc86_tick()) return 0; goto L_06d2;
L_06d2: /* 06d2 nop */
  ; c.ip = 0x6d3; if (pc86_tick()) return 0; goto L_06d3;
L_06d3: /* 06d3 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x6d5; if (pc86_tick()) return 0; goto L_06d5;
L_06d5: /* 06d5 jz 0x6e2 */
  if (pc86_cond(4)) { c.ip = 0x6e2; if (pc86_tick()) return 0; goto L_06e2; } c.ip = 0x6d7; if (pc86_tick()) return 0; goto L_06d7;
L_06d7: /* 06d7 nop */
  ; c.ip = 0x6d8; if (pc86_tick()) return 0; goto L_06d8;
L_06d8: /* 06d8 nop */
  ; c.ip = 0x6d9; if (pc86_tick()) return 0; goto L_06d9;
L_06d9: /* 06d9 nop */
  ; c.ip = 0x6da; if (pc86_tick()) return 0; goto L_06da;
L_06da: /* 06da call 0x6e3 */
  pc86_push(0x6dd); c.ip = 0x6e3; if (pc86_tick()) return 0; goto L_06e3;
L_06dd: /* 06dd add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x6e0; if (pc86_tick()) return 0; goto L_06e0;
L_06e0: /* 06e0 jmp 0x6ca */
  c.ip = 0x6ca; if (pc86_tick()) return 0; goto L_06ca;
L_06e2: /* 06e2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_06e3: /* 06e3 push si */
  pc86_push(c.r[6]); c.ip = 0x6e4; if (pc86_tick()) return 0; goto L_06e4;
L_06e4: /* 06e4 mov bl,byte [si+0x8] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x8)); c.ip = 0x6e7; if (pc86_tick()) return 0; goto L_06e7;
L_06e7: /* 06e7 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x6e9; if (pc86_tick()) return 0; goto L_06e9;
L_06e9: /* 06e9 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x6eb; if (pc86_tick()) return 0; goto L_06eb;
L_06eb: /* 06eb add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x6ef; if (pc86_tick()) return 0; goto L_06ef;
L_06ef: /* 06ef mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x6f1; if (pc86_tick()) return 0; goto L_06f1;
L_06f1: /* 06f1 add ax,0x100 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x100, 1); c.r[0] = v; } c.ip = 0x6f4; if (pc86_tick()) return 0; goto L_06f4;
L_06f4: /* 06f4 push ax */
  pc86_push(c.r[0]); c.ip = 0x6f5; if (pc86_tick()) return 0; goto L_06f5;
L_06f5: /* 06f5 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x6f8; if (pc86_tick()) return 0; goto L_06f8;
L_06f8: /* 06f8 mov dl,al */
  R8(2) = R8(0); c.ip = 0x6fa; if (pc86_tick()) return 0; goto L_06fa;
L_06fa: /* 06fa and ax,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x1f8, 1); c.r[0] = v; } c.ip = 0x6fd; if (pc86_tick()) return 0; goto L_06fd;
L_06fd: /* 06fd add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x6ff; if (pc86_tick()) return 0; goto L_06ff;
L_06ff: /* 06ff add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x701; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_07(void)
{
  switch (c.ip) {
  case 0x701: goto L_0701;
  case 0x704: goto L_0704;
  case 0x706: goto L_0706;
  case 0x708: goto L_0708;
  case 0x70a: goto L_070a;
  case 0x70c: goto L_070c;
  case 0x70f: goto L_070f;
  case 0x711: goto L_0711;
  case 0x714: goto L_0714;
  case 0x717: goto L_0717;
  case 0x719: goto L_0719;
  case 0x71a: goto L_071a;
  case 0x71b: goto L_071b;
  case 0x71c: goto L_071c;
  case 0x71e: goto L_071e;
  case 0x71f: goto L_071f;
  case 0x723: goto L_0723;
  case 0x726: goto L_0726;
  case 0x729: goto L_0729;
  case 0x72c: goto L_072c;
  case 0x72f: goto L_072f;
  case 0x732: goto L_0732;
  case 0x735: goto L_0735;
  case 0x738: goto L_0738;
  case 0x73b: goto L_073b;
  case 0x73e: goto L_073e;
  case 0x741: goto L_0741;
  case 0x744: goto L_0744;
  case 0x747: goto L_0747;
  case 0x74a: goto L_074a;
  case 0x74d: goto L_074d;
  case 0x750: goto L_0750;
  case 0x753: goto L_0753;
  case 0x756: goto L_0756;
  case 0x759: goto L_0759;
  case 0x75c: goto L_075c;
  case 0x75f: goto L_075f;
  case 0x762: goto L_0762;
  case 0x765: goto L_0765;
  case 0x768: goto L_0768;
  case 0x76c: goto L_076c;
  case 0x770: goto L_0770;
  case 0x772: goto L_0772;
  case 0x774: goto L_0774;
  case 0x776: goto L_0776;
  case 0x778: goto L_0778;
  case 0x77a: goto L_077a;
  case 0x77b: goto L_077b;
  case 0x77d: goto L_077d;
  case 0x77f: goto L_077f;
  case 0x782: goto L_0782;
  case 0x785: goto L_0785;
  case 0x787: goto L_0787;
  case 0x789: goto L_0789;
  case 0x78a: goto L_078a;
  case 0x78c: goto L_078c;
  case 0x78f: goto L_078f;
  case 0x792: goto L_0792;
  case 0x796: goto L_0796;
  case 0x799: goto L_0799;
  case 0x79c: goto L_079c;
  case 0x79f: goto L_079f;
  case 0x7a2: goto L_07a2;
  case 0x7a5: goto L_07a5;
  case 0x7a8: goto L_07a8;
  case 0x7ab: goto L_07ab;
  case 0x7ae: goto L_07ae;
  case 0x7b1: goto L_07b1;
  case 0x7b4: goto L_07b4;
  case 0x7b7: goto L_07b7;
  case 0x7ba: goto L_07ba;
  case 0x7bd: goto L_07bd;
  case 0x7c0: goto L_07c0;
  case 0x7c3: goto L_07c3;
  case 0x7c6: goto L_07c6;
  case 0x7c9: goto L_07c9;
  case 0x7cc: goto L_07cc;
  case 0x7cf: goto L_07cf;
  case 0x7d2: goto L_07d2;
  case 0x7d5: goto L_07d5;
  case 0x7d8: goto L_07d8;
  case 0x7db: goto L_07db;
  case 0x7de: goto L_07de;
  case 0x7e1: goto L_07e1;
  case 0x7e4: goto L_07e4;
  case 0x7e7: goto L_07e7;
  case 0x7ea: goto L_07ea;
  case 0x7ed: goto L_07ed;
  case 0x7f0: goto L_07f0;
  case 0x7f3: goto L_07f3;
  case 0x7f7: goto L_07f7;
  case 0x7fb: goto L_07fb;
  case 0x7fc: goto L_07fc;
  case 0x7fe: goto L_07fe;
  default: return 2;
  }
L_0701: /* 0701 mov bx,word [si+0x2] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x704; if (pc86_tick()) return 0; goto L_0704;
L_0704: /* 0704 mov dh,bl */
  R8(6) = R8(3); c.ip = 0x706; if (pc86_tick()) return 0; goto L_0706;
L_0706: /* 0706 mov cl,0x3 */
  R8(1) = 0x3; c.ip = 0x708; if (pc86_tick()) return 0; goto L_0708;
L_0708: /* 0708 shr bx,cl */
  { uint32_t v = pc86_shift(5, c.r[3], R8(1), 1); c.r[3] = v; } c.ip = 0x70a; if (pc86_tick()) return 0; goto L_070a;
L_070a: /* 070a add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0x70c; if (pc86_tick()) return 0; goto L_070c;
L_070c: /* 070c add ax,0x18ee */
  { uint32_t v = pc86_alu(0, c.r[0], 0x18ee, 1); c.r[0] = v; } c.ip = 0x70f; if (pc86_tick()) return 0; goto L_070f;
L_070f: /* 070f mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x711; if (pc86_tick()) return 0; goto L_0711;
L_0711: /* 0711 and dl,0x6 */
  { uint32_t v = pc86_alu(4, R8(2), 0x6, 0); R8(2) = v; } c.ip = 0x714; if (pc86_tick()) return 0; goto L_0714;
L_0714: /* 0714 test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0x717; if (pc86_tick()) return 0; goto L_0717;
L_0717: /* 0717 jz 0x71f */
  if (pc86_cond(4)) { c.ip = 0x71f; if (pc86_tick()) return 0; goto L_071f; } c.ip = 0x719; if (pc86_tick()) return 0; goto L_0719;
L_0719: /* 0719 nop */
  ; c.ip = 0x71a; if (pc86_tick()) return 0; goto L_071a;
L_071a: /* 071a nop */
  ; c.ip = 0x71b; if (pc86_tick()) return 0; goto L_071b;
L_071b: /* 071b nop */
  ; c.ip = 0x71c; if (pc86_tick()) return 0; goto L_071c;
L_071c: /* 071c jmp 0x792 */
  c.ip = 0x792; if (pc86_tick()) return 0; goto L_0792;
L_071e: /* 071e nop */
  ; c.ip = 0x71f; if (pc86_tick()) return 0; goto L_071f;
L_071f: /* 071f mov di,word [0x1ef6] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x1ef6)); c.ip = 0x723; if (pc86_tick()) return 0; goto L_0723;
L_0723: /* 0723 call 0x97e */
  pc86_push(0x726); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0726: /* 0726 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x729; if (pc86_tick()) return 0; goto L_0729;
L_0729: /* 0729 call 0x97e */
  pc86_push(0x72c); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_072c: /* 072c add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x72f; if (pc86_tick()) return 0; goto L_072f;
L_072f: /* 072f call 0x97e */
  pc86_push(0x732); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0732: /* 0732 add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x735; if (pc86_tick()) return 0; goto L_0735;
L_0735: /* 0735 call 0x97e */
  pc86_push(0x738); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0738: /* 0738 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x73b; if (pc86_tick()) return 0; goto L_073b;
L_073b: /* 073b call 0x97e */
  pc86_push(0x73e); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_073e: /* 073e add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x741; if (pc86_tick()) return 0; goto L_0741;
L_0741: /* 0741 call 0x97e */
  pc86_push(0x744); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0744: /* 0744 add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x747; if (pc86_tick()) return 0; goto L_0747;
L_0747: /* 0747 call 0x97e */
  pc86_push(0x74a); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_074a: /* 074a add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x74d; if (pc86_tick()) return 0; goto L_074d;
L_074d: /* 074d call 0x97e */
  pc86_push(0x750); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0750: /* 0750 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x753; if (pc86_tick()) return 0; goto L_0753;
L_0753: /* 0753 call 0x97e */
  pc86_push(0x756); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0756: /* 0756 add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x759; if (pc86_tick()) return 0; goto L_0759;
L_0759: /* 0759 call 0x97e */
  pc86_push(0x75c); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_075c: /* 075c add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x75f; if (pc86_tick()) return 0; goto L_075f;
L_075f: /* 075f call 0x97e */
  pc86_push(0x762); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0762: /* 0762 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x765; if (pc86_tick()) return 0; goto L_0765;
L_0765: /* 0765 call 0x97e */
  pc86_push(0x768); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0768: /* 0768 mov word [0x1ef6],di */
  WW(c.s[3], (uint16_t)(0x1ef6), c.r[7]); c.ip = 0x76c; if (pc86_tick()) return 0; goto L_076c;
L_076c: /* 076c sub di,0xc0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0xc0, 1); c.r[7] = v; } c.ip = 0x770; if (pc86_tick()) return 0; goto L_0770;
L_0770: /* 0770 mov al,dl */
  R8(0) = R8(2); c.ip = 0x772; if (pc86_tick()) return 0; goto L_0772;
L_0772: /* 0772 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x774; if (pc86_tick()) return 0; goto L_0774;
L_0774: /* 0774 or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x776; if (pc86_tick()) return 0; goto L_0776;
L_0776: /* 0776 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x778; if (pc86_tick()) return 0; goto L_0778;
L_0778: /* 0778 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x77a; if (pc86_tick()) return 0; goto L_077a;
L_077a: /* 077a pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x77b; if (pc86_tick()) return 0; goto L_077b;
L_077b: /* 077b mov bl,dh */
  R8(3) = R8(6); c.ip = 0x77d; if (pc86_tick()) return 0; goto L_077d;
L_077d: /* 077d mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x77f; if (pc86_tick()) return 0; goto L_077f;
L_077f: /* 077f and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0x782; if (pc86_tick()) return 0; goto L_0782;
L_0782: /* 0782 mov ax,0x3853 */
  c.r[0] = 0x3853; c.ip = 0x785; if (pc86_tick()) return 0; goto L_0785;
L_0785: /* 0785 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x787; if (pc86_tick()) return 0; goto L_0787;
L_0787: /* 0787 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x789; if (pc86_tick()) return 0; goto L_0789;
L_0789: /* 0789 push ds */
  pc86_push(c.s[3]); c.ip = 0x78a; if (pc86_tick()) return 0; goto L_078a;
L_078a: /* 078a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x78c; if (pc86_tick()) return 0; goto L_078c;
L_078c: /* 078c mov dx,0x6 */
  c.r[2] = 0x6; c.ip = 0x78f; if (pc86_tick()) return 0; goto L_078f;
L_078f: /* 078f jmp 0x81a */
  c.ip = 0x81a; if (pc86_tick()) return 0; return 0;
L_0792: /* 0792 mov di,word [0x1ef6] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x1ef6)); c.ip = 0x796; if (pc86_tick()) return 0; goto L_0796;
L_0796: /* 0796 call 0x97e */
  pc86_push(0x799); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_0799: /* 0799 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x79c; if (pc86_tick()) return 0; goto L_079c;
L_079c: /* 079c call 0x97e */
  pc86_push(0x79f); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_079f: /* 079f add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7a2; if (pc86_tick()) return 0; goto L_07a2;
L_07a2: /* 07a2 call 0x97e */
  pc86_push(0x7a5); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07a5: /* 07a5 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7a8; if (pc86_tick()) return 0; goto L_07a8;
L_07a8: /* 07a8 call 0x97e */
  pc86_push(0x7ab); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07ab: /* 07ab add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x7ae; if (pc86_tick()) return 0; goto L_07ae;
L_07ae: /* 07ae call 0x97e */
  pc86_push(0x7b1); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07b1: /* 07b1 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7b4; if (pc86_tick()) return 0; goto L_07b4;
L_07b4: /* 07b4 call 0x97e */
  pc86_push(0x7b7); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07b7: /* 07b7 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7ba; if (pc86_tick()) return 0; goto L_07ba;
L_07ba: /* 07ba call 0x97e */
  pc86_push(0x7bd); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07bd: /* 07bd add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7c0; if (pc86_tick()) return 0; goto L_07c0;
L_07c0: /* 07c0 call 0x97e */
  pc86_push(0x7c3); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07c3: /* 07c3 add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x7c6; if (pc86_tick()) return 0; goto L_07c6;
L_07c6: /* 07c6 call 0x97e */
  pc86_push(0x7c9); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07c9: /* 07c9 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7cc; if (pc86_tick()) return 0; goto L_07cc;
L_07cc: /* 07cc call 0x97e */
  pc86_push(0x7cf); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07cf: /* 07cf add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7d2; if (pc86_tick()) return 0; goto L_07d2;
L_07d2: /* 07d2 call 0x97e */
  pc86_push(0x7d5); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07d5: /* 07d5 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7d8; if (pc86_tick()) return 0; goto L_07d8;
L_07d8: /* 07d8 call 0x97e */
  pc86_push(0x7db); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07db: /* 07db add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x7de; if (pc86_tick()) return 0; goto L_07de;
L_07de: /* 07de call 0x97e */
  pc86_push(0x7e1); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07e1: /* 07e1 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7e4; if (pc86_tick()) return 0; goto L_07e4;
L_07e4: /* 07e4 call 0x97e */
  pc86_push(0x7e7); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07e7: /* 07e7 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7ea; if (pc86_tick()) return 0; goto L_07ea;
L_07ea: /* 07ea call 0x97e */
  pc86_push(0x7ed); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07ed: /* 07ed add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x7f0; if (pc86_tick()) return 0; goto L_07f0;
L_07f0: /* 07f0 call 0x97e */
  pc86_push(0x7f3); c.ip = 0x97e; if (pc86_tick()) return 0; return 0;
L_07f3: /* 07f3 mov word [0x1ef6],di */
  WW(c.s[3], (uint16_t)(0x1ef6), c.r[7]); c.ip = 0x7f7; if (pc86_tick()) return 0; goto L_07f7;
L_07f7: /* 07f7 sub di,0x100 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0x7fb; if (pc86_tick()) return 0; goto L_07fb;
L_07fb: /* 07fb pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x7fc; if (pc86_tick()) return 0; goto L_07fc;
L_07fc: /* 07fc mov al,dl */
  R8(0) = R8(2); c.ip = 0x7fe; if (pc86_tick()) return 0; goto L_07fe;
L_07fe: /* 07fe add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x800; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_08(void)
{
  switch (c.ip) {
  case 0x800: goto L_0800;
  case 0x802: goto L_0802;
  case 0x804: goto L_0804;
  case 0x806: goto L_0806;
  case 0x808: goto L_0808;
  case 0x80a: goto L_080a;
  case 0x80d: goto L_080d;
  case 0x810: goto L_0810;
  case 0x812: goto L_0812;
  case 0x814: goto L_0814;
  case 0x815: goto L_0815;
  case 0x817: goto L_0817;
  case 0x81a: goto L_081a;
  case 0x81c: goto L_081c;
  case 0x81f: goto L_081f;
  case 0x822: goto L_0822;
  case 0x825: goto L_0825;
  case 0x828: goto L_0828;
  case 0x829: goto L_0829;
  case 0x82a: goto L_082a;
  case 0x82b: goto L_082b;
  case 0x82e: goto L_082e;
  case 0x82f: goto L_082f;
  case 0x831: goto L_0831;
  case 0x833: goto L_0833;
  case 0x835: goto L_0835;
  case 0x837: goto L_0837;
  case 0x839: goto L_0839;
  case 0x83a: goto L_083a;
  case 0x83b: goto L_083b;
  case 0x83e: goto L_083e;
  case 0x83f: goto L_083f;
  case 0x841: goto L_0841;
  case 0x843: goto L_0843;
  case 0x845: goto L_0845;
  case 0x847: goto L_0847;
  case 0x849: goto L_0849;
  case 0x84a: goto L_084a;
  case 0x84b: goto L_084b;
  case 0x84e: goto L_084e;
  case 0x84f: goto L_084f;
  case 0x851: goto L_0851;
  case 0x853: goto L_0853;
  case 0x855: goto L_0855;
  case 0x857: goto L_0857;
  case 0x859: goto L_0859;
  case 0x85a: goto L_085a;
  case 0x85b: goto L_085b;
  case 0x85e: goto L_085e;
  case 0x85f: goto L_085f;
  case 0x861: goto L_0861;
  case 0x863: goto L_0863;
  case 0x865: goto L_0865;
  case 0x867: goto L_0867;
  case 0x869: goto L_0869;
  case 0x86a: goto L_086a;
  case 0x86b: goto L_086b;
  case 0x86e: goto L_086e;
  case 0x86f: goto L_086f;
  case 0x871: goto L_0871;
  case 0x873: goto L_0873;
  case 0x875: goto L_0875;
  case 0x877: goto L_0877;
  case 0x879: goto L_0879;
  case 0x87a: goto L_087a;
  case 0x87b: goto L_087b;
  case 0x87e: goto L_087e;
  case 0x87f: goto L_087f;
  case 0x881: goto L_0881;
  case 0x883: goto L_0883;
  case 0x885: goto L_0885;
  case 0x887: goto L_0887;
  case 0x889: goto L_0889;
  case 0x88a: goto L_088a;
  case 0x88b: goto L_088b;
  case 0x88e: goto L_088e;
  case 0x88f: goto L_088f;
  case 0x891: goto L_0891;
  case 0x893: goto L_0893;
  case 0x895: goto L_0895;
  case 0x897: goto L_0897;
  case 0x899: goto L_0899;
  case 0x89a: goto L_089a;
  case 0x89b: goto L_089b;
  case 0x89e: goto L_089e;
  case 0x89f: goto L_089f;
  case 0x8a1: goto L_08a1;
  case 0x8a3: goto L_08a3;
  case 0x8a5: goto L_08a5;
  case 0x8a7: goto L_08a7;
  case 0x8a9: goto L_08a9;
  case 0x8aa: goto L_08aa;
  case 0x8ab: goto L_08ab;
  case 0x8ae: goto L_08ae;
  case 0x8af: goto L_08af;
  case 0x8b1: goto L_08b1;
  case 0x8b3: goto L_08b3;
  case 0x8b5: goto L_08b5;
  case 0x8b7: goto L_08b7;
  case 0x8b9: goto L_08b9;
  case 0x8ba: goto L_08ba;
  case 0x8bb: goto L_08bb;
  case 0x8be: goto L_08be;
  case 0x8bf: goto L_08bf;
  case 0x8c1: goto L_08c1;
  case 0x8c3: goto L_08c3;
  case 0x8c5: goto L_08c5;
  case 0x8c7: goto L_08c7;
  case 0x8c9: goto L_08c9;
  case 0x8ca: goto L_08ca;
  case 0x8cb: goto L_08cb;
  case 0x8ce: goto L_08ce;
  case 0x8cf: goto L_08cf;
  case 0x8d1: goto L_08d1;
  case 0x8d3: goto L_08d3;
  case 0x8d5: goto L_08d5;
  case 0x8d7: goto L_08d7;
  case 0x8d9: goto L_08d9;
  case 0x8da: goto L_08da;
  case 0x8db: goto L_08db;
  case 0x8de: goto L_08de;
  case 0x8df: goto L_08df;
  case 0x8e1: goto L_08e1;
  case 0x8e3: goto L_08e3;
  case 0x8e5: goto L_08e5;
  case 0x8e7: goto L_08e7;
  case 0x8e9: goto L_08e9;
  case 0x8ea: goto L_08ea;
  case 0x8eb: goto L_08eb;
  case 0x8ee: goto L_08ee;
  case 0x8ef: goto L_08ef;
  case 0x8f1: goto L_08f1;
  case 0x8f3: goto L_08f3;
  case 0x8f5: goto L_08f5;
  case 0x8f7: goto L_08f7;
  case 0x8f9: goto L_08f9;
  case 0x8fa: goto L_08fa;
  case 0x8fb: goto L_08fb;
  case 0x8fe: goto L_08fe;
  case 0x8ff: goto L_08ff;
  default: return 2;
  }
L_0800: /* 0800 or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x802; if (pc86_tick()) return 0; goto L_0802;
L_0802: /* 0802 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x804; if (pc86_tick()) return 0; goto L_0804;
L_0804: /* 0804 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x806; if (pc86_tick()) return 0; goto L_0806;
L_0806: /* 0806 mov bl,dh */
  R8(3) = R8(6); c.ip = 0x808; if (pc86_tick()) return 0; goto L_0808;
L_0808: /* 0808 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x80a; if (pc86_tick()) return 0; goto L_080a;
L_080a: /* 080a and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0x80d; if (pc86_tick()) return 0; goto L_080d;
L_080d: /* 080d mov ax,0x3853 */
  c.r[0] = 0x3853; c.ip = 0x810; if (pc86_tick()) return 0; goto L_0810;
L_0810: /* 0810 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x812; if (pc86_tick()) return 0; goto L_0812;
L_0812: /* 0812 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x814; if (pc86_tick()) return 0; goto L_0814;
L_0814: /* 0814 push ds */
  pc86_push(c.s[3]); c.ip = 0x815; if (pc86_tick()) return 0; goto L_0815;
L_0815: /* 0815 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x817; if (pc86_tick()) return 0; goto L_0817;
L_0817: /* 0817 mov dx,0x16 */
  c.r[2] = 0x16; c.ip = 0x81a; if (pc86_tick()) return 0; goto L_081a;
L_081a: /* 081a mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x81c; if (pc86_tick()) return 0; goto L_081c;
L_081c: /* 081c call 0x82b */
  pc86_push(0x81f); c.ip = 0x82b; if (pc86_tick()) return 0; goto L_082b;
L_081f: /* 081f call 0x82b */
  pc86_push(0x822); c.ip = 0x82b; if (pc86_tick()) return 0; goto L_082b;
L_0822: /* 0822 call 0x82b */
  pc86_push(0x825); c.ip = 0x82b; if (pc86_tick()) return 0; goto L_082b;
L_0825: /* 0825 call 0x82b */
  pc86_push(0x828); c.ip = 0x82b; if (pc86_tick()) return 0; goto L_082b;
L_0828: /* 0828 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x829; if (pc86_tick()) return 0; goto L_0829;
L_0829: /* 0829 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x82a; if (pc86_tick()) return 0; goto L_082a;
L_082a: /* 082a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_082b: /* 082b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x82e; if (pc86_tick()) return 0; goto L_082e;
L_082e: /* 082e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x82f; if (pc86_tick()) return 0; goto L_082f;
L_082f: /* 082f mov bl,al */
  R8(3) = R8(0); c.ip = 0x831; if (pc86_tick()) return 0; goto L_0831;
L_0831: /* 0831 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x833; if (pc86_tick()) return 0; goto L_0833;
L_0833: /* 0833 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x835; if (pc86_tick()) return 0; goto L_0835;
L_0835: /* 0835 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x837; if (pc86_tick()) return 0; goto L_0837;
L_0837: /* 0837 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x839; if (pc86_tick()) return 0; goto L_0839;
L_0839: /* 0839 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x83a; if (pc86_tick()) return 0; goto L_083a;
L_083a: /* 083a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x83b; if (pc86_tick()) return 0; goto L_083b;
L_083b: /* 083b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x83e; if (pc86_tick()) return 0; goto L_083e;
L_083e: /* 083e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x83f; if (pc86_tick()) return 0; goto L_083f;
L_083f: /* 083f mov bl,al */
  R8(3) = R8(0); c.ip = 0x841; if (pc86_tick()) return 0; goto L_0841;
L_0841: /* 0841 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x843; if (pc86_tick()) return 0; goto L_0843;
L_0843: /* 0843 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x845; if (pc86_tick()) return 0; goto L_0845;
L_0845: /* 0845 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x847; if (pc86_tick()) return 0; goto L_0847;
L_0847: /* 0847 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x849; if (pc86_tick()) return 0; goto L_0849;
L_0849: /* 0849 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x84a; if (pc86_tick()) return 0; goto L_084a;
L_084a: /* 084a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x84b; if (pc86_tick()) return 0; goto L_084b;
L_084b: /* 084b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x84e; if (pc86_tick()) return 0; goto L_084e;
L_084e: /* 084e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x84f; if (pc86_tick()) return 0; goto L_084f;
L_084f: /* 084f mov bl,al */
  R8(3) = R8(0); c.ip = 0x851; if (pc86_tick()) return 0; goto L_0851;
L_0851: /* 0851 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x853; if (pc86_tick()) return 0; goto L_0853;
L_0853: /* 0853 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x855; if (pc86_tick()) return 0; goto L_0855;
L_0855: /* 0855 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x857; if (pc86_tick()) return 0; goto L_0857;
L_0857: /* 0857 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x859; if (pc86_tick()) return 0; goto L_0859;
L_0859: /* 0859 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x85a; if (pc86_tick()) return 0; goto L_085a;
L_085a: /* 085a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x85b; if (pc86_tick()) return 0; goto L_085b;
L_085b: /* 085b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x85e; if (pc86_tick()) return 0; goto L_085e;
L_085e: /* 085e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x85f; if (pc86_tick()) return 0; goto L_085f;
L_085f: /* 085f mov bl,al */
  R8(3) = R8(0); c.ip = 0x861; if (pc86_tick()) return 0; goto L_0861;
L_0861: /* 0861 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x863; if (pc86_tick()) return 0; goto L_0863;
L_0863: /* 0863 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x865; if (pc86_tick()) return 0; goto L_0865;
L_0865: /* 0865 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x867; if (pc86_tick()) return 0; goto L_0867;
L_0867: /* 0867 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x869; if (pc86_tick()) return 0; goto L_0869;
L_0869: /* 0869 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x86a; if (pc86_tick()) return 0; goto L_086a;
L_086a: /* 086a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x86b; if (pc86_tick()) return 0; goto L_086b;
L_086b: /* 086b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x86e; if (pc86_tick()) return 0; goto L_086e;
L_086e: /* 086e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x86f; if (pc86_tick()) return 0; goto L_086f;
L_086f: /* 086f mov bl,al */
  R8(3) = R8(0); c.ip = 0x871; if (pc86_tick()) return 0; goto L_0871;
L_0871: /* 0871 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x873; if (pc86_tick()) return 0; goto L_0873;
L_0873: /* 0873 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x875; if (pc86_tick()) return 0; goto L_0875;
L_0875: /* 0875 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x877; if (pc86_tick()) return 0; goto L_0877;
L_0877: /* 0877 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x879; if (pc86_tick()) return 0; goto L_0879;
L_0879: /* 0879 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x87a; if (pc86_tick()) return 0; goto L_087a;
L_087a: /* 087a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x87b; if (pc86_tick()) return 0; goto L_087b;
L_087b: /* 087b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x87e; if (pc86_tick()) return 0; goto L_087e;
L_087e: /* 087e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x87f; if (pc86_tick()) return 0; goto L_087f;
L_087f: /* 087f mov bl,al */
  R8(3) = R8(0); c.ip = 0x881; if (pc86_tick()) return 0; goto L_0881;
L_0881: /* 0881 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x883; if (pc86_tick()) return 0; goto L_0883;
L_0883: /* 0883 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x885; if (pc86_tick()) return 0; goto L_0885;
L_0885: /* 0885 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x887; if (pc86_tick()) return 0; goto L_0887;
L_0887: /* 0887 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x889; if (pc86_tick()) return 0; goto L_0889;
L_0889: /* 0889 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x88a; if (pc86_tick()) return 0; goto L_088a;
L_088a: /* 088a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x88b; if (pc86_tick()) return 0; goto L_088b;
L_088b: /* 088b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x88e; if (pc86_tick()) return 0; goto L_088e;
L_088e: /* 088e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x88f; if (pc86_tick()) return 0; goto L_088f;
L_088f: /* 088f mov bl,al */
  R8(3) = R8(0); c.ip = 0x891; if (pc86_tick()) return 0; goto L_0891;
L_0891: /* 0891 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x893; if (pc86_tick()) return 0; goto L_0893;
L_0893: /* 0893 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x895; if (pc86_tick()) return 0; goto L_0895;
L_0895: /* 0895 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x897; if (pc86_tick()) return 0; goto L_0897;
L_0897: /* 0897 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x899; if (pc86_tick()) return 0; goto L_0899;
L_0899: /* 0899 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x89a; if (pc86_tick()) return 0; goto L_089a;
L_089a: /* 089a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x89b; if (pc86_tick()) return 0; goto L_089b;
L_089b: /* 089b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x89e; if (pc86_tick()) return 0; goto L_089e;
L_089e: /* 089e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x89f; if (pc86_tick()) return 0; goto L_089f;
L_089f: /* 089f mov bl,al */
  R8(3) = R8(0); c.ip = 0x8a1; if (pc86_tick()) return 0; goto L_08a1;
L_08a1: /* 08a1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8a3; if (pc86_tick()) return 0; goto L_08a3;
L_08a3: /* 08a3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8a5; if (pc86_tick()) return 0; goto L_08a5;
L_08a5: /* 08a5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8a7; if (pc86_tick()) return 0; goto L_08a7;
L_08a7: /* 08a7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8a9; if (pc86_tick()) return 0; goto L_08a9;
L_08a9: /* 08a9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8aa; if (pc86_tick()) return 0; goto L_08aa;
L_08aa: /* 08aa stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8ab; if (pc86_tick()) return 0; goto L_08ab;
L_08ab: /* 08ab mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8ae; if (pc86_tick()) return 0; goto L_08ae;
L_08ae: /* 08ae lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8af; if (pc86_tick()) return 0; goto L_08af;
L_08af: /* 08af mov bl,al */
  R8(3) = R8(0); c.ip = 0x8b1; if (pc86_tick()) return 0; goto L_08b1;
L_08b1: /* 08b1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8b3; if (pc86_tick()) return 0; goto L_08b3;
L_08b3: /* 08b3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8b5; if (pc86_tick()) return 0; goto L_08b5;
L_08b5: /* 08b5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8b7; if (pc86_tick()) return 0; goto L_08b7;
L_08b7: /* 08b7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8b9; if (pc86_tick()) return 0; goto L_08b9;
L_08b9: /* 08b9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8ba; if (pc86_tick()) return 0; goto L_08ba;
L_08ba: /* 08ba stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8bb; if (pc86_tick()) return 0; goto L_08bb;
L_08bb: /* 08bb mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8be; if (pc86_tick()) return 0; goto L_08be;
L_08be: /* 08be lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8bf; if (pc86_tick()) return 0; goto L_08bf;
L_08bf: /* 08bf mov bl,al */
  R8(3) = R8(0); c.ip = 0x8c1; if (pc86_tick()) return 0; goto L_08c1;
L_08c1: /* 08c1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8c3; if (pc86_tick()) return 0; goto L_08c3;
L_08c3: /* 08c3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8c5; if (pc86_tick()) return 0; goto L_08c5;
L_08c5: /* 08c5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8c7; if (pc86_tick()) return 0; goto L_08c7;
L_08c7: /* 08c7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8c9; if (pc86_tick()) return 0; goto L_08c9;
L_08c9: /* 08c9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8ca; if (pc86_tick()) return 0; goto L_08ca;
L_08ca: /* 08ca stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8cb; if (pc86_tick()) return 0; goto L_08cb;
L_08cb: /* 08cb mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8ce; if (pc86_tick()) return 0; goto L_08ce;
L_08ce: /* 08ce lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8cf; if (pc86_tick()) return 0; goto L_08cf;
L_08cf: /* 08cf mov bl,al */
  R8(3) = R8(0); c.ip = 0x8d1; if (pc86_tick()) return 0; goto L_08d1;
L_08d1: /* 08d1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8d3; if (pc86_tick()) return 0; goto L_08d3;
L_08d3: /* 08d3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8d5; if (pc86_tick()) return 0; goto L_08d5;
L_08d5: /* 08d5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8d7; if (pc86_tick()) return 0; goto L_08d7;
L_08d7: /* 08d7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8d9; if (pc86_tick()) return 0; goto L_08d9;
L_08d9: /* 08d9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8da; if (pc86_tick()) return 0; goto L_08da;
L_08da: /* 08da stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8db; if (pc86_tick()) return 0; goto L_08db;
L_08db: /* 08db mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8de; if (pc86_tick()) return 0; goto L_08de;
L_08de: /* 08de lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8df; if (pc86_tick()) return 0; goto L_08df;
L_08df: /* 08df mov bl,al */
  R8(3) = R8(0); c.ip = 0x8e1; if (pc86_tick()) return 0; goto L_08e1;
L_08e1: /* 08e1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8e3; if (pc86_tick()) return 0; goto L_08e3;
L_08e3: /* 08e3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8e5; if (pc86_tick()) return 0; goto L_08e5;
L_08e5: /* 08e5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8e7; if (pc86_tick()) return 0; goto L_08e7;
L_08e7: /* 08e7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8e9; if (pc86_tick()) return 0; goto L_08e9;
L_08e9: /* 08e9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8ea; if (pc86_tick()) return 0; goto L_08ea;
L_08ea: /* 08ea stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8eb; if (pc86_tick()) return 0; goto L_08eb;
L_08eb: /* 08eb mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8ee; if (pc86_tick()) return 0; goto L_08ee;
L_08ee: /* 08ee lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8ef; if (pc86_tick()) return 0; goto L_08ef;
L_08ef: /* 08ef mov bl,al */
  R8(3) = R8(0); c.ip = 0x8f1; if (pc86_tick()) return 0; goto L_08f1;
L_08f1: /* 08f1 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x8f3; if (pc86_tick()) return 0; goto L_08f3;
L_08f3: /* 08f3 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x8f5; if (pc86_tick()) return 0; goto L_08f5;
L_08f5: /* 08f5 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x8f7; if (pc86_tick()) return 0; goto L_08f7;
L_08f7: /* 08f7 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x8f9; if (pc86_tick()) return 0; goto L_08f9;
L_08f9: /* 08f9 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x8fa; if (pc86_tick()) return 0; goto L_08fa;
L_08fa: /* 08fa stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x8fb; if (pc86_tick()) return 0; goto L_08fb;
L_08fb: /* 08fb mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x8fe; if (pc86_tick()) return 0; goto L_08fe;
L_08fe: /* 08fe lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x8ff; if (pc86_tick()) return 0; goto L_08ff;
L_08ff: /* 08ff mov bl,al */
  R8(3) = R8(0); c.ip = 0x901; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_09(void)
{
  switch (c.ip) {
  case 0x901: goto L_0901;
  case 0x903: goto L_0903;
  case 0x905: goto L_0905;
  case 0x907: goto L_0907;
  case 0x909: goto L_0909;
  case 0x90a: goto L_090a;
  case 0x90b: goto L_090b;
  case 0x90e: goto L_090e;
  case 0x90f: goto L_090f;
  case 0x911: goto L_0911;
  case 0x913: goto L_0913;
  case 0x915: goto L_0915;
  case 0x917: goto L_0917;
  case 0x919: goto L_0919;
  case 0x91a: goto L_091a;
  case 0x91b: goto L_091b;
  case 0x91e: goto L_091e;
  case 0x91f: goto L_091f;
  case 0x921: goto L_0921;
  case 0x923: goto L_0923;
  case 0x925: goto L_0925;
  case 0x927: goto L_0927;
  case 0x929: goto L_0929;
  case 0x92a: goto L_092a;
  case 0x92b: goto L_092b;
  case 0x92e: goto L_092e;
  case 0x92f: goto L_092f;
  case 0x931: goto L_0931;
  case 0x933: goto L_0933;
  case 0x935: goto L_0935;
  case 0x937: goto L_0937;
  case 0x939: goto L_0939;
  case 0x93a: goto L_093a;
  case 0x93b: goto L_093b;
  case 0x93e: goto L_093e;
  case 0x93f: goto L_093f;
  case 0x941: goto L_0941;
  case 0x943: goto L_0943;
  case 0x945: goto L_0945;
  case 0x947: goto L_0947;
  case 0x949: goto L_0949;
  case 0x94a: goto L_094a;
  case 0x94b: goto L_094b;
  case 0x94e: goto L_094e;
  case 0x94f: goto L_094f;
  case 0x951: goto L_0951;
  case 0x953: goto L_0953;
  case 0x955: goto L_0955;
  case 0x957: goto L_0957;
  case 0x959: goto L_0959;
  case 0x95a: goto L_095a;
  case 0x95b: goto L_095b;
  case 0x95e: goto L_095e;
  case 0x95f: goto L_095f;
  case 0x961: goto L_0961;
  case 0x963: goto L_0963;
  case 0x965: goto L_0965;
  case 0x967: goto L_0967;
  case 0x969: goto L_0969;
  case 0x96a: goto L_096a;
  case 0x96b: goto L_096b;
  case 0x96e: goto L_096e;
  case 0x96f: goto L_096f;
  case 0x971: goto L_0971;
  case 0x973: goto L_0973;
  case 0x975: goto L_0975;
  case 0x977: goto L_0977;
  case 0x979: goto L_0979;
  case 0x97a: goto L_097a;
  case 0x97b: goto L_097b;
  case 0x97d: goto L_097d;
  case 0x97e: goto L_097e;
  case 0x981: goto L_0981;
  case 0x983: goto L_0983;
  case 0x985: goto L_0985;
  case 0x987: goto L_0987;
  case 0x989: goto L_0989;
  case 0x98b: goto L_098b;
  case 0x98d: goto L_098d;
  case 0x98e: goto L_098e;
  case 0x98f: goto L_098f;
  case 0x990: goto L_0990;
  case 0x994: goto L_0994;
  case 0x997: goto L_0997;
  case 0x998: goto L_0998;
  case 0x999: goto L_0999;
  case 0x99d: goto L_099d;
  case 0x9a1: goto L_09a1;
  case 0x9a5: goto L_09a5;
  case 0x9a7: goto L_09a7;
  case 0x9aa: goto L_09aa;
  case 0x9ac: goto L_09ac;
  case 0x9ad: goto L_09ad;
  case 0x9ae: goto L_09ae;
  case 0x9af: goto L_09af;
  case 0x9b1: goto L_09b1;
  case 0x9b4: goto L_09b4;
  case 0x9b8: goto L_09b8;
  case 0x9ba: goto L_09ba;
  case 0x9bb: goto L_09bb;
  case 0x9bf: goto L_09bf;
  case 0x9c1: goto L_09c1;
  case 0x9c3: goto L_09c3;
  case 0x9c5: goto L_09c5;
  case 0x9c7: goto L_09c7;
  case 0x9c9: goto L_09c9;
  case 0x9cb: goto L_09cb;
  case 0x9cc: goto L_09cc;
  case 0x9cd: goto L_09cd;
  case 0x9ce: goto L_09ce;
  case 0x9cf: goto L_09cf;
  case 0x9d0: goto L_09d0;
  case 0x9d1: goto L_09d1;
  case 0x9d2: goto L_09d2;
  case 0x9d3: goto L_09d3;
  case 0x9d4: goto L_09d4;
  case 0x9d5: goto L_09d5;
  case 0x9d8: goto L_09d8;
  case 0x9da: goto L_09da;
  case 0x9dc: goto L_09dc;
  case 0x9df: goto L_09df;
  case 0x9e2: goto L_09e2;
  case 0x9e4: goto L_09e4;
  case 0x9e7: goto L_09e7;
  case 0x9ea: goto L_09ea;
  case 0x9ed: goto L_09ed;
  case 0x9f0: goto L_09f0;
  case 0x9f2: goto L_09f2;
  case 0x9f4: goto L_09f4;
  case 0x9f6: goto L_09f6;
  case 0x9f7: goto L_09f7;
  case 0x9f8: goto L_09f8;
  case 0x9f9: goto L_09f9;
  case 0x9fa: goto L_09fa;
  case 0x9fb: goto L_09fb;
  case 0x9fc: goto L_09fc;
  case 0x9fe: goto L_09fe;
  default: return 2;
  }
L_0901: /* 0901 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x903; if (pc86_tick()) return 0; goto L_0903;
L_0903: /* 0903 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x905; if (pc86_tick()) return 0; goto L_0905;
L_0905: /* 0905 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x907; if (pc86_tick()) return 0; goto L_0907;
L_0907: /* 0907 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x909; if (pc86_tick()) return 0; goto L_0909;
L_0909: /* 0909 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x90a; if (pc86_tick()) return 0; goto L_090a;
L_090a: /* 090a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x90b; if (pc86_tick()) return 0; goto L_090b;
L_090b: /* 090b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x90e; if (pc86_tick()) return 0; goto L_090e;
L_090e: /* 090e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x90f; if (pc86_tick()) return 0; goto L_090f;
L_090f: /* 090f mov bl,al */
  R8(3) = R8(0); c.ip = 0x911; if (pc86_tick()) return 0; goto L_0911;
L_0911: /* 0911 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x913; if (pc86_tick()) return 0; goto L_0913;
L_0913: /* 0913 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x915; if (pc86_tick()) return 0; goto L_0915;
L_0915: /* 0915 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x917; if (pc86_tick()) return 0; goto L_0917;
L_0917: /* 0917 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x919; if (pc86_tick()) return 0; goto L_0919;
L_0919: /* 0919 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x91a; if (pc86_tick()) return 0; goto L_091a;
L_091a: /* 091a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x91b; if (pc86_tick()) return 0; goto L_091b;
L_091b: /* 091b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x91e; if (pc86_tick()) return 0; goto L_091e;
L_091e: /* 091e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x91f; if (pc86_tick()) return 0; goto L_091f;
L_091f: /* 091f mov bl,al */
  R8(3) = R8(0); c.ip = 0x921; if (pc86_tick()) return 0; goto L_0921;
L_0921: /* 0921 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x923; if (pc86_tick()) return 0; goto L_0923;
L_0923: /* 0923 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x925; if (pc86_tick()) return 0; goto L_0925;
L_0925: /* 0925 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x927; if (pc86_tick()) return 0; goto L_0927;
L_0927: /* 0927 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x929; if (pc86_tick()) return 0; goto L_0929;
L_0929: /* 0929 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x92a; if (pc86_tick()) return 0; goto L_092a;
L_092a: /* 092a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x92b; if (pc86_tick()) return 0; goto L_092b;
L_092b: /* 092b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x92e; if (pc86_tick()) return 0; goto L_092e;
L_092e: /* 092e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x92f; if (pc86_tick()) return 0; goto L_092f;
L_092f: /* 092f mov bl,al */
  R8(3) = R8(0); c.ip = 0x931; if (pc86_tick()) return 0; goto L_0931;
L_0931: /* 0931 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x933; if (pc86_tick()) return 0; goto L_0933;
L_0933: /* 0933 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x935; if (pc86_tick()) return 0; goto L_0935;
L_0935: /* 0935 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x937; if (pc86_tick()) return 0; goto L_0937;
L_0937: /* 0937 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x939; if (pc86_tick()) return 0; goto L_0939;
L_0939: /* 0939 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x93a; if (pc86_tick()) return 0; goto L_093a;
L_093a: /* 093a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x93b; if (pc86_tick()) return 0; goto L_093b;
L_093b: /* 093b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x93e; if (pc86_tick()) return 0; goto L_093e;
L_093e: /* 093e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x93f; if (pc86_tick()) return 0; goto L_093f;
L_093f: /* 093f mov bl,al */
  R8(3) = R8(0); c.ip = 0x941; if (pc86_tick()) return 0; goto L_0941;
L_0941: /* 0941 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x943; if (pc86_tick()) return 0; goto L_0943;
L_0943: /* 0943 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x945; if (pc86_tick()) return 0; goto L_0945;
L_0945: /* 0945 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x947; if (pc86_tick()) return 0; goto L_0947;
L_0947: /* 0947 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x949; if (pc86_tick()) return 0; goto L_0949;
L_0949: /* 0949 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x94a; if (pc86_tick()) return 0; goto L_094a;
L_094a: /* 094a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x94b; if (pc86_tick()) return 0; goto L_094b;
L_094b: /* 094b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x94e; if (pc86_tick()) return 0; goto L_094e;
L_094e: /* 094e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x94f; if (pc86_tick()) return 0; goto L_094f;
L_094f: /* 094f mov bl,al */
  R8(3) = R8(0); c.ip = 0x951; if (pc86_tick()) return 0; goto L_0951;
L_0951: /* 0951 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x953; if (pc86_tick()) return 0; goto L_0953;
L_0953: /* 0953 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x955; if (pc86_tick()) return 0; goto L_0955;
L_0955: /* 0955 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x957; if (pc86_tick()) return 0; goto L_0957;
L_0957: /* 0957 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x959; if (pc86_tick()) return 0; goto L_0959;
L_0959: /* 0959 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x95a; if (pc86_tick()) return 0; goto L_095a;
L_095a: /* 095a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x95b; if (pc86_tick()) return 0; goto L_095b;
L_095b: /* 095b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x95e; if (pc86_tick()) return 0; goto L_095e;
L_095e: /* 095e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x95f; if (pc86_tick()) return 0; goto L_095f;
L_095f: /* 095f mov bl,al */
  R8(3) = R8(0); c.ip = 0x961; if (pc86_tick()) return 0; goto L_0961;
L_0961: /* 0961 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x963; if (pc86_tick()) return 0; goto L_0963;
L_0963: /* 0963 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x965; if (pc86_tick()) return 0; goto L_0965;
L_0965: /* 0965 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x967; if (pc86_tick()) return 0; goto L_0967;
L_0967: /* 0967 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x969; if (pc86_tick()) return 0; goto L_0969;
L_0969: /* 0969 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x96a; if (pc86_tick()) return 0; goto L_096a;
L_096a: /* 096a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x96b; if (pc86_tick()) return 0; goto L_096b;
L_096b: /* 096b mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x96e; if (pc86_tick()) return 0; goto L_096e;
L_096e: /* 096e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x96f; if (pc86_tick()) return 0; goto L_096f;
L_096f: /* 096f mov bl,al */
  R8(3) = R8(0); c.ip = 0x971; if (pc86_tick()) return 0; goto L_0971;
L_0971: /* 0971 and cl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(1), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(1) = v; } c.ip = 0x973; if (pc86_tick()) return 0; goto L_0973;
L_0973: /* 0973 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x975; if (pc86_tick()) return 0; goto L_0975;
L_0975: /* 0975 and ch,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(5), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(5) = v; } c.ip = 0x977; if (pc86_tick()) return 0; goto L_0977;
L_0977: /* 0977 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x979; if (pc86_tick()) return 0; goto L_0979;
L_0979: /* 0979 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x97a; if (pc86_tick()) return 0; goto L_097a;
L_097a: /* 097a stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x97b; if (pc86_tick()) return 0; goto L_097b;
L_097b: /* 097b add di,dx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[2], 1); c.r[7] = v; } c.ip = 0x97d; if (pc86_tick()) return 0; goto L_097d;
L_097d: /* 097d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_097e: /* 097e mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x981; if (pc86_tick()) return 0; goto L_0981;
L_0981: /* 0981 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x983; if (pc86_tick()) return 0; goto L_0983;
L_0983: /* 0983 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x985; if (pc86_tick()) return 0; goto L_0985;
L_0985: /* 0985 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x987; if (pc86_tick()) return 0; goto L_0987;
L_0987: /* 0987 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x989; if (pc86_tick()) return 0; goto L_0989;
L_0989: /* 0989 mov al,bl */
  R8(0) = R8(3); c.ip = 0x98b; if (pc86_tick()) return 0; goto L_098b;
L_098b: /* 098b jz 0x998 */
  if (pc86_cond(4)) { c.ip = 0x998; if (pc86_tick()) return 0; goto L_0998; } c.ip = 0x98d; if (pc86_tick()) return 0; goto L_098d;
L_098d: /* 098d nop */
  ; c.ip = 0x98e; if (pc86_tick()) return 0; goto L_098e;
L_098e: /* 098e nop */
  ; c.ip = 0x98f; if (pc86_tick()) return 0; goto L_098f;
L_098f: /* 098f nop */
  ; c.ip = 0x990; if (pc86_tick()) return 0; goto L_0990;
L_0990: /* 0990 inc word [0x1f9c] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x1f9c)), 1, 1); WW(c.s[3], (uint16_t)(0x1f9c), v); SETF(F_CF, cf); } c.ip = 0x994; if (pc86_tick()) return 0; goto L_0994;
L_0994: /* 0994 add di,0x10 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x10, 1); c.r[7] = v; } c.ip = 0x997; if (pc86_tick()) return 0; goto L_0997;
L_0997: /* 0997 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0998: /* 0998 push si */
  pc86_push(c.r[6]); c.ip = 0x999; if (pc86_tick()) return 0; goto L_0999;
L_0999: /* 0999 sub si,0x18ee */
  { uint32_t v = pc86_alu(5, c.r[6], 0x18ee, 1); c.r[6] = v; } c.ip = 0x99d; if (pc86_tick()) return 0; goto L_099d;
L_099d: /* 099d add si,0x136e */
  { uint32_t v = pc86_alu(0, c.r[6], 0x136e, 1); c.r[6] = v; } c.ip = 0x9a1; if (pc86_tick()) return 0; goto L_09a1;
L_09a1: /* 09a1 mov cx,word [0x1ebe] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x1ebe)); c.ip = 0x9a5; if (pc86_tick()) return 0; goto L_09a5;
L_09a5: /* 09a5 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x9a7; if (pc86_tick()) return 0; goto L_09a7;
L_09a7: /* 09a7 cmp bl,0x2 */
  pc86_alu(7, R8(3), 0x2, 0); c.ip = 0x9aa; if (pc86_tick()) return 0; goto L_09aa;
L_09aa: /* 09aa jc 0x9b4 */
  if (pc86_cond(2)) { c.ip = 0x9b4; if (pc86_tick()) return 0; goto L_09b4; } c.ip = 0x9ac; if (pc86_tick()) return 0; goto L_09ac;
L_09ac: /* 09ac nop */
  ; c.ip = 0x9ad; if (pc86_tick()) return 0; goto L_09ad;
L_09ad: /* 09ad nop */
  ; c.ip = 0x9ae; if (pc86_tick()) return 0; goto L_09ae;
L_09ae: /* 09ae nop */
  ; c.ip = 0x9af; if (pc86_tick()) return 0; goto L_09af;
L_09af: /* 09af mov al,bl */
  R8(0) = R8(3); c.ip = 0x9b1; if (pc86_tick()) return 0; goto L_09b1;
L_09b1: /* 09b1 mov cx,0x34e */
  c.r[1] = 0x34e; c.ip = 0x9b4; if (pc86_tick()) return 0; goto L_09b4;
L_09b4: /* 09b4 mov bx,word [0x1f9c] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1f9c)); c.ip = 0x9b8; if (pc86_tick()) return 0; goto L_09b8;
L_09b8: /* 09b8 mov byte [si],bl */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(3)); c.ip = 0x9ba; if (pc86_tick()) return 0; goto L_09ba;
L_09ba: /* 09ba inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x9bb; if (pc86_tick()) return 0; goto L_09bb;
L_09bb: /* 09bb mov word [0x1f9c],bx */
  WW(c.s[3], (uint16_t)(0x1f9c), c.r[3]); c.ip = 0x9bf; if (pc86_tick()) return 0; goto L_09bf;
L_09bf: /* 09bf add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x9c1; if (pc86_tick()) return 0; goto L_09c1;
L_09c1: /* 09c1 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x9c3; if (pc86_tick()) return 0; goto L_09c3;
L_09c3: /* 09c3 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x9c5; if (pc86_tick()) return 0; goto L_09c5;
L_09c5: /* 09c5 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x9c7; if (pc86_tick()) return 0; goto L_09c7;
L_09c7: /* 09c7 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x9c9; if (pc86_tick()) return 0; goto L_09c9;
L_09c9: /* 09c9 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x9cb; if (pc86_tick()) return 0; goto L_09cb;
L_09cb: /* 09cb movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9cc; if (pc86_tick()) return 0; goto L_09cc;
L_09cc: /* 09cc movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9cd; if (pc86_tick()) return 0; goto L_09cd;
L_09cd: /* 09cd movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9ce; if (pc86_tick()) return 0; goto L_09ce;
L_09ce: /* 09ce movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9cf; if (pc86_tick()) return 0; goto L_09cf;
L_09cf: /* 09cf movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9d0; if (pc86_tick()) return 0; goto L_09d0;
L_09d0: /* 09d0 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9d1; if (pc86_tick()) return 0; goto L_09d1;
L_09d1: /* 09d1 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9d2; if (pc86_tick()) return 0; goto L_09d2;
L_09d2: /* 09d2 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x9d3; if (pc86_tick()) return 0; goto L_09d3;
L_09d3: /* 09d3 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x9d4; if (pc86_tick()) return 0; goto L_09d4;
L_09d4: /* 09d4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_09d5: /* 09d5 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x9d8; if (pc86_tick()) return 0; goto L_09d8;
L_09d8: /* 09d8 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x9da; if (pc86_tick()) return 0; goto L_09da;
L_09da: /* 09da mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x9dc; if (pc86_tick()) return 0; goto L_09dc;
L_09dc: /* 09dc call 0xd67 */
  pc86_push(0x9df); c.ip = 0xd67; if (pc86_tick()) return 0; return 0;
L_09df: /* 09df mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x9e2; if (pc86_tick()) return 0; goto L_09e2;
L_09e2: /* 09e2 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x9e4; if (pc86_tick()) return 0; goto L_09e4;
L_09e4: /* 09e4 mov si,0x146e */
  c.r[6] = 0x146e; c.ip = 0x9e7; if (pc86_tick()) return 0; goto L_09e7;
L_09e7: /* 09e7 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x9ea; if (pc86_tick()) return 0; goto L_09ea;
L_09ea: /* 09ea mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0x9ed; if (pc86_tick()) return 0; goto L_09ed;
L_09ed: /* 09ed mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0x9f0; if (pc86_tick()) return 0; goto L_09f0;
L_09f0: /* 09f0 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x9f2; if (pc86_tick()) return 0; goto L_09f2;
L_09f2: /* 09f2 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0x9f4; if (pc86_tick()) return 0; goto L_09f4;
L_09f4: /* 09f4 jnz 0xa06 */
  if (pc86_cond(5)) { c.ip = 0xa06; if (pc86_tick()) return 0; return 0; } c.ip = 0x9f6; if (pc86_tick()) return 0; goto L_09f6;
L_09f6: /* 09f6 nop */
  ; c.ip = 0x9f7; if (pc86_tick()) return 0; goto L_09f7;
L_09f7: /* 09f7 nop */
  ; c.ip = 0x9f8; if (pc86_tick()) return 0; goto L_09f8;
L_09f8: /* 09f8 nop */
  ; c.ip = 0x9f9; if (pc86_tick()) return 0; goto L_09f9;
L_09f9: /* 09f9 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x9fa; if (pc86_tick()) return 0; goto L_09fa;
L_09fa: /* 09fa inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x9fb; if (pc86_tick()) return 0; goto L_09fb;
L_09fb: /* 09fb inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9fc; if (pc86_tick()) return 0; goto L_09fc;
L_09fc: /* 09fc loop 0x9f2 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x9f2; if (pc86_tick()) return 0; goto L_09f2; } c.ip = 0x9fe; if (pc86_tick()) return 0; goto L_09fe;
L_09fe: /* 09fe add di,0x100 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0xa02; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0a(void)
{
  switch (c.ip) {
  case 0xa02: goto L_0a02;
  case 0xa03: goto L_0a03;
  case 0xa05: goto L_0a05;
  case 0xa06: goto L_0a06;
  case 0xa07: goto L_0a07;
  case 0xa08: goto L_0a08;
  case 0xa09: goto L_0a09;
  case 0xa0a: goto L_0a0a;
  case 0xa0d: goto L_0a0d;
  case 0xa0f: goto L_0a0f;
  case 0xa10: goto L_0a10;
  case 0xa11: goto L_0a11;
  case 0xa12: goto L_0a12;
  case 0xa15: goto L_0a15;
  case 0xa19: goto L_0a19;
  case 0xa1d: goto L_0a1d;
  case 0xa1f: goto L_0a1f;
  case 0xa21: goto L_0a21;
  case 0xa25: goto L_0a25;
  case 0xa27: goto L_0a27;
  case 0xa29: goto L_0a29;
  case 0xa2b: goto L_0a2b;
  case 0xa2d: goto L_0a2d;
  case 0xa2f: goto L_0a2f;
  case 0xa31: goto L_0a31;
  case 0xa34: goto L_0a34;
  case 0xa37: goto L_0a37;
  case 0xa38: goto L_0a38;
  case 0xa3b: goto L_0a3b;
  case 0xa3d: goto L_0a3d;
  case 0xa3e: goto L_0a3e;
  case 0xa41: goto L_0a41;
  case 0xa43: goto L_0a43;
  case 0xa44: goto L_0a44;
  case 0xa47: goto L_0a47;
  case 0xa49: goto L_0a49;
  case 0xa4a: goto L_0a4a;
  case 0xa4d: goto L_0a4d;
  case 0xa4f: goto L_0a4f;
  case 0xa50: goto L_0a50;
  case 0xa53: goto L_0a53;
  case 0xa55: goto L_0a55;
  case 0xa56: goto L_0a56;
  case 0xa59: goto L_0a59;
  case 0xa5b: goto L_0a5b;
  case 0xa5c: goto L_0a5c;
  case 0xa5f: goto L_0a5f;
  case 0xa61: goto L_0a61;
  case 0xa63: goto L_0a63;
  case 0xa66: goto L_0a66;
  case 0xa67: goto L_0a67;
  case 0xa68: goto L_0a68;
  case 0xa69: goto L_0a69;
  case 0xa6a: goto L_0a6a;
  case 0xa6c: goto L_0a6c;
  case 0xa6e: goto L_0a6e;
  case 0xa71: goto L_0a71;
  case 0xa74: goto L_0a74;
  case 0xa76: goto L_0a76;
  case 0xa79: goto L_0a79;
  case 0xa7b: goto L_0a7b;
  case 0xa7d: goto L_0a7d;
  case 0xa80: goto L_0a80;
  case 0xa83: goto L_0a83;
  case 0xa85: goto L_0a85;
  case 0xa88: goto L_0a88;
  case 0xa8b: goto L_0a8b;
  case 0xa8e: goto L_0a8e;
  case 0xa91: goto L_0a91;
  case 0xa93: goto L_0a93;
  case 0xa95: goto L_0a95;
  case 0xa97: goto L_0a97;
  case 0xa98: goto L_0a98;
  case 0xa99: goto L_0a99;
  case 0xa9a: goto L_0a9a;
  case 0xa9b: goto L_0a9b;
  case 0xa9c: goto L_0a9c;
  case 0xa9d: goto L_0a9d;
  case 0xa9f: goto L_0a9f;
  case 0xaa3: goto L_0aa3;
  case 0xaa4: goto L_0aa4;
  case 0xaa6: goto L_0aa6;
  case 0xaa7: goto L_0aa7;
  case 0xaa8: goto L_0aa8;
  case 0xaa9: goto L_0aa9;
  case 0xaaa: goto L_0aaa;
  case 0xaab: goto L_0aab;
  case 0xaae: goto L_0aae;
  case 0xab0: goto L_0ab0;
  case 0xab1: goto L_0ab1;
  case 0xab2: goto L_0ab2;
  case 0xab3: goto L_0ab3;
  case 0xab6: goto L_0ab6;
  case 0xaba: goto L_0aba;
  case 0xabe: goto L_0abe;
  case 0xac0: goto L_0ac0;
  case 0xac2: goto L_0ac2;
  case 0xac6: goto L_0ac6;
  case 0xac8: goto L_0ac8;
  case 0xaca: goto L_0aca;
  case 0xacc: goto L_0acc;
  case 0xace: goto L_0ace;
  case 0xad0: goto L_0ad0;
  case 0xad2: goto L_0ad2;
  case 0xad5: goto L_0ad5;
  case 0xad8: goto L_0ad8;
  case 0xada: goto L_0ada;
  case 0xadb: goto L_0adb;
  case 0xadc: goto L_0adc;
  case 0xadf: goto L_0adf;
  case 0xae1: goto L_0ae1;
  case 0xae3: goto L_0ae3;
  case 0xae4: goto L_0ae4;
  case 0xae5: goto L_0ae5;
  case 0xae8: goto L_0ae8;
  case 0xaea: goto L_0aea;
  case 0xaec: goto L_0aec;
  case 0xaed: goto L_0aed;
  case 0xaee: goto L_0aee;
  case 0xaf1: goto L_0af1;
  case 0xaf3: goto L_0af3;
  case 0xaf5: goto L_0af5;
  case 0xaf6: goto L_0af6;
  case 0xaf7: goto L_0af7;
  case 0xafa: goto L_0afa;
  case 0xafc: goto L_0afc;
  case 0xafe: goto L_0afe;
  case 0xaff: goto L_0aff;
  default: return 2;
  }
L_0a02: /* 0a02 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xa03; if (pc86_tick()) return 0; goto L_0a03;
L_0a03: /* 0a03 jnz 0x9ed */
  if (pc86_cond(5)) { c.ip = 0x9ed; if (pc86_tick()) return 0; return 0; } c.ip = 0xa05; if (pc86_tick()) return 0; goto L_0a05;
L_0a05: /* 0a05 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0a06: /* 0a06 push bx */
  pc86_push(c.r[3]); c.ip = 0xa07; if (pc86_tick()) return 0; goto L_0a07;
L_0a07: /* 0a07 push cx */
  pc86_push(c.r[1]); c.ip = 0xa08; if (pc86_tick()) return 0; goto L_0a08;
L_0a08: /* 0a08 push di */
  pc86_push(c.r[7]); c.ip = 0xa09; if (pc86_tick()) return 0; goto L_0a09;
L_0a09: /* 0a09 push si */
  pc86_push(c.r[6]); c.ip = 0xa0a; if (pc86_tick()) return 0; goto L_0a0a;
L_0a0a: /* 0a0a cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xa0d; if (pc86_tick()) return 0; goto L_0a0d;
L_0a0d: /* 0a0d jnz 0xa6e */
  if (pc86_cond(5)) { c.ip = 0xa6e; if (pc86_tick()) return 0; goto L_0a6e; } c.ip = 0xa0f; if (pc86_tick()) return 0; goto L_0a0f;
L_0a0f: /* 0a0f nop */
  ; c.ip = 0xa10; if (pc86_tick()) return 0; goto L_0a10;
L_0a10: /* 0a10 nop */
  ; c.ip = 0xa11; if (pc86_tick()) return 0; goto L_0a11;
L_0a11: /* 0a11 nop */
  ; c.ip = 0xa12; if (pc86_tick()) return 0; goto L_0a12;
L_0a12: /* 0a12 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xa15; if (pc86_tick()) return 0; goto L_0a15;
L_0a15: /* 0a15 sub si,0x146e */
  { uint32_t v = pc86_alu(5, c.r[6], 0x146e, 1); c.r[6] = v; } c.ip = 0xa19; if (pc86_tick()) return 0; goto L_0a19;
L_0a19: /* 0a19 add si,0x19ee */
  { uint32_t v = pc86_alu(0, c.r[6], 0x19ee, 1); c.r[6] = v; } c.ip = 0xa1d; if (pc86_tick()) return 0; goto L_0a1d;
L_0a1d: /* 0a1d mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xa1f; if (pc86_tick()) return 0; goto L_0a1f;
L_0a1f: /* 0a1f mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xa21; if (pc86_tick()) return 0; goto L_0a21;
L_0a21: /* 0a21 mov bx,word [0x1ebe] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1ebe)); c.ip = 0xa25; if (pc86_tick()) return 0; goto L_0a25;
L_0a25: /* 0a25 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa27; if (pc86_tick()) return 0; goto L_0a27;
L_0a27: /* 0a27 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa29; if (pc86_tick()) return 0; goto L_0a29;
L_0a29: /* 0a29 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa2b; if (pc86_tick()) return 0; goto L_0a2b;
L_0a2b: /* 0a2b add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa2d; if (pc86_tick()) return 0; goto L_0a2d;
L_0a2d: /* 0a2d add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xa2f; if (pc86_tick()) return 0; goto L_0a2f;
L_0a2f: /* 0a2f mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xa31; if (pc86_tick()) return 0; goto L_0a31;
L_0a31: /* 0a31 mov bx,0xe050 */
  c.r[3] = 0xe050; c.ip = 0xa34; if (pc86_tick()) return 0; goto L_0a34;
L_0a34: /* 0a34 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0xa37; if (pc86_tick()) return 0; goto L_0a37;
L_0a37: /* 0a37 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa38; if (pc86_tick()) return 0; goto L_0a38;
L_0a38: /* 0a38 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa3b; if (pc86_tick()) return 0; goto L_0a3b;
L_0a3b: /* 0a3b add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xa3d; if (pc86_tick()) return 0; goto L_0a3d;
L_0a3d: /* 0a3d lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa3e; if (pc86_tick()) return 0; goto L_0a3e;
L_0a3e: /* 0a3e mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa41; if (pc86_tick()) return 0; goto L_0a41;
L_0a41: /* 0a41 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xa43; if (pc86_tick()) return 0; goto L_0a43;
L_0a43: /* 0a43 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa44; if (pc86_tick()) return 0; goto L_0a44;
L_0a44: /* 0a44 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa47; if (pc86_tick()) return 0; goto L_0a47;
L_0a47: /* 0a47 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xa49; if (pc86_tick()) return 0; goto L_0a49;
L_0a49: /* 0a49 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa4a; if (pc86_tick()) return 0; goto L_0a4a;
L_0a4a: /* 0a4a mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa4d; if (pc86_tick()) return 0; goto L_0a4d;
L_0a4d: /* 0a4d add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xa4f; if (pc86_tick()) return 0; goto L_0a4f;
L_0a4f: /* 0a4f lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa50; if (pc86_tick()) return 0; goto L_0a50;
L_0a50: /* 0a50 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa53; if (pc86_tick()) return 0; goto L_0a53;
L_0a53: /* 0a53 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xa55; if (pc86_tick()) return 0; goto L_0a55;
L_0a55: /* 0a55 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa56; if (pc86_tick()) return 0; goto L_0a56;
L_0a56: /* 0a56 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa59; if (pc86_tick()) return 0; goto L_0a59;
L_0a59: /* 0a59 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xa5b; if (pc86_tick()) return 0; goto L_0a5b;
L_0a5b: /* 0a5b lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa5c; if (pc86_tick()) return 0; goto L_0a5c;
L_0a5c: /* 0a5c mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa5f; if (pc86_tick()) return 0; goto L_0a5f;
L_0a5f: /* 0a5f add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xa61; if (pc86_tick()) return 0; goto L_0a61;
L_0a61: /* 0a61 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xa63; if (pc86_tick()) return 0; goto L_0a63;
L_0a63: /* 0a63 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xa66; if (pc86_tick()) return 0; goto L_0a66;
L_0a66: /* 0a66 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xa67; if (pc86_tick()) return 0; goto L_0a67;
L_0a67: /* 0a67 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xa68; if (pc86_tick()) return 0; goto L_0a68;
L_0a68: /* 0a68 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xa69; if (pc86_tick()) return 0; goto L_0a69;
L_0a69: /* 0a69 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xa6a; if (pc86_tick()) return 0; goto L_0a6a;
L_0a6a: /* 0a6a sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa6c; if (pc86_tick()) return 0; goto L_0a6c;
L_0a6c: /* 0a6c jmp 0x9f9 */
  c.ip = 0x9f9; if (pc86_tick()) return 0; return 0;
L_0a6e: /* 0a6e mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xa71; if (pc86_tick()) return 0; goto L_0a71;
L_0a71: /* 0a71 mov bx,0x34e */
  c.r[3] = 0x34e; c.ip = 0xa74; if (pc86_tick()) return 0; goto L_0a74;
L_0a74: /* 0a74 jmp 0xa25 */
  c.ip = 0xa25; if (pc86_tick()) return 0; goto L_0a25;
L_0a76: /* 0a76 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xa79; if (pc86_tick()) return 0; goto L_0a79;
L_0a79: /* 0a79 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xa7b; if (pc86_tick()) return 0; goto L_0a7b;
L_0a7b: /* 0a7b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa7d; if (pc86_tick()) return 0; goto L_0a7d;
L_0a7d: /* 0a7d call 0xd67 */
  pc86_push(0xa80); c.ip = 0xd67; if (pc86_tick()) return 0; return 0;
L_0a80: /* 0a80 mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0xa83; if (pc86_tick()) return 0; goto L_0a83;
L_0a83: /* 0a83 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa85; if (pc86_tick()) return 0; goto L_0a85;
L_0a85: /* 0a85 mov si,0x146e */
  c.r[6] = 0x146e; c.ip = 0xa88; if (pc86_tick()) return 0; goto L_0a88;
L_0a88: /* 0a88 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0xa8b; if (pc86_tick()) return 0; goto L_0a8b;
L_0a8b: /* 0a8b mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0xa8e; if (pc86_tick()) return 0; goto L_0a8e;
L_0a8e: /* 0a8e mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0xa91; if (pc86_tick()) return 0; goto L_0a91;
L_0a91: /* 0a91 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa93; if (pc86_tick()) return 0; goto L_0a93;
L_0a93: /* 0a93 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0xa95; if (pc86_tick()) return 0; goto L_0a95;
L_0a95: /* 0a95 jnz 0xaa7 */
  if (pc86_cond(5)) { c.ip = 0xaa7; if (pc86_tick()) return 0; goto L_0aa7; } c.ip = 0xa97; if (pc86_tick()) return 0; goto L_0a97;
L_0a97: /* 0a97 nop */
  ; c.ip = 0xa98; if (pc86_tick()) return 0; goto L_0a98;
L_0a98: /* 0a98 nop */
  ; c.ip = 0xa99; if (pc86_tick()) return 0; goto L_0a99;
L_0a99: /* 0a99 nop */
  ; c.ip = 0xa9a; if (pc86_tick()) return 0; goto L_0a9a;
L_0a9a: /* 0a9a inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xa9b; if (pc86_tick()) return 0; goto L_0a9b;
L_0a9b: /* 0a9b inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xa9c; if (pc86_tick()) return 0; goto L_0a9c;
L_0a9c: /* 0a9c inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xa9d; if (pc86_tick()) return 0; goto L_0a9d;
L_0a9d: /* 0a9d loop 0xa93 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xa93; if (pc86_tick()) return 0; goto L_0a93; } c.ip = 0xa9f; if (pc86_tick()) return 0; goto L_0a9f;
L_0a9f: /* 0a9f add di,0x100 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0xaa3; if (pc86_tick()) return 0; goto L_0aa3;
L_0aa3: /* 0aa3 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xaa4; if (pc86_tick()) return 0; goto L_0aa4;
L_0aa4: /* 0aa4 jnz 0xa8e */
  if (pc86_cond(5)) { c.ip = 0xa8e; if (pc86_tick()) return 0; goto L_0a8e; } c.ip = 0xaa6; if (pc86_tick()) return 0; goto L_0aa6;
L_0aa6: /* 0aa6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0aa7: /* 0aa7 push bx */
  pc86_push(c.r[3]); c.ip = 0xaa8; if (pc86_tick()) return 0; goto L_0aa8;
L_0aa8: /* 0aa8 push cx */
  pc86_push(c.r[1]); c.ip = 0xaa9; if (pc86_tick()) return 0; goto L_0aa9;
L_0aa9: /* 0aa9 push di */
  pc86_push(c.r[7]); c.ip = 0xaaa; if (pc86_tick()) return 0; goto L_0aaa;
L_0aaa: /* 0aaa push si */
  pc86_push(c.r[6]); c.ip = 0xaab; if (pc86_tick()) return 0; goto L_0aab;
L_0aab: /* 0aab cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xaae; if (pc86_tick()) return 0; goto L_0aae;
L_0aae: /* 0aae jnz 0xb25 */
  if (pc86_cond(5)) { c.ip = 0xb25; if (pc86_tick()) return 0; return 0; } c.ip = 0xab0; if (pc86_tick()) return 0; goto L_0ab0;
L_0ab0: /* 0ab0 nop */
  ; c.ip = 0xab1; if (pc86_tick()) return 0; goto L_0ab1;
L_0ab1: /* 0ab1 nop */
  ; c.ip = 0xab2; if (pc86_tick()) return 0; goto L_0ab2;
L_0ab2: /* 0ab2 nop */
  ; c.ip = 0xab3; if (pc86_tick()) return 0; goto L_0ab3;
L_0ab3: /* 0ab3 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xab6; if (pc86_tick()) return 0; goto L_0ab6;
L_0ab6: /* 0ab6 sub si,0x146e */
  { uint32_t v = pc86_alu(5, c.r[6], 0x146e, 1); c.r[6] = v; } c.ip = 0xaba; if (pc86_tick()) return 0; goto L_0aba;
L_0aba: /* 0aba add si,0x19ee */
  { uint32_t v = pc86_alu(0, c.r[6], 0x19ee, 1); c.r[6] = v; } c.ip = 0xabe; if (pc86_tick()) return 0; goto L_0abe;
L_0abe: /* 0abe mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xac0; if (pc86_tick()) return 0; goto L_0ac0;
L_0ac0: /* 0ac0 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xac2; if (pc86_tick()) return 0; goto L_0ac2;
L_0ac2: /* 0ac2 mov bx,word [0x1ebe] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1ebe)); c.ip = 0xac6; if (pc86_tick()) return 0; goto L_0ac6;
L_0ac6: /* 0ac6 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xac8; if (pc86_tick()) return 0; goto L_0ac8;
L_0ac8: /* 0ac8 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaca; if (pc86_tick()) return 0; goto L_0aca;
L_0aca: /* 0aca add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xacc; if (pc86_tick()) return 0; goto L_0acc;
L_0acc: /* 0acc add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xace; if (pc86_tick()) return 0; goto L_0ace;
L_0ace: /* 0ace add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xad0; if (pc86_tick()) return 0; goto L_0ad0;
L_0ad0: /* 0ad0 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xad2; if (pc86_tick()) return 0; goto L_0ad2;
L_0ad2: /* 0ad2 mov bx,0xe050 */
  c.r[3] = 0xe050; c.ip = 0xad5; if (pc86_tick()) return 0; goto L_0ad5;
L_0ad5: /* 0ad5 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0xad8; if (pc86_tick()) return 0; goto L_0ad8;
L_0ad8: /* 0ad8 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xada; if (pc86_tick()) return 0; goto L_0ada;
L_0ada: /* 0ada inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xadb; if (pc86_tick()) return 0; goto L_0adb;
L_0adb: /* 0adb inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xadc; if (pc86_tick()) return 0; goto L_0adc;
L_0adc: /* 0adc mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xadf; if (pc86_tick()) return 0; goto L_0adf;
L_0adf: /* 0adf add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xae1; if (pc86_tick()) return 0; goto L_0ae1;
L_0ae1: /* 0ae1 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xae3; if (pc86_tick()) return 0; goto L_0ae3;
L_0ae3: /* 0ae3 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xae4; if (pc86_tick()) return 0; goto L_0ae4;
L_0ae4: /* 0ae4 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xae5; if (pc86_tick()) return 0; goto L_0ae5;
L_0ae5: /* 0ae5 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xae8; if (pc86_tick()) return 0; goto L_0ae8;
L_0ae8: /* 0ae8 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xaea; if (pc86_tick()) return 0; goto L_0aea;
L_0aea: /* 0aea mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xaec; if (pc86_tick()) return 0; goto L_0aec;
L_0aec: /* 0aec inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaed; if (pc86_tick()) return 0; goto L_0aed;
L_0aed: /* 0aed inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaee; if (pc86_tick()) return 0; goto L_0aee;
L_0aee: /* 0aee mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xaf1; if (pc86_tick()) return 0; goto L_0af1;
L_0af1: /* 0af1 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xaf3; if (pc86_tick()) return 0; goto L_0af3;
L_0af3: /* 0af3 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xaf5; if (pc86_tick()) return 0; goto L_0af5;
L_0af5: /* 0af5 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaf6; if (pc86_tick()) return 0; goto L_0af6;
L_0af6: /* 0af6 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaf7; if (pc86_tick()) return 0; goto L_0af7;
L_0af7: /* 0af7 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xafa; if (pc86_tick()) return 0; goto L_0afa;
L_0afa: /* 0afa add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xafc; if (pc86_tick()) return 0; goto L_0afc;
L_0afc: /* 0afc mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xafe; if (pc86_tick()) return 0; goto L_0afe;
L_0afe: /* 0afe inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaff; if (pc86_tick()) return 0; goto L_0aff;
L_0aff: /* 0aff inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0b(void)
{
  switch (c.ip) {
  case 0xb00: goto L_0b00;
  case 0xb03: goto L_0b03;
  case 0xb05: goto L_0b05;
  case 0xb07: goto L_0b07;
  case 0xb08: goto L_0b08;
  case 0xb09: goto L_0b09;
  case 0xb0c: goto L_0b0c;
  case 0xb0e: goto L_0b0e;
  case 0xb10: goto L_0b10;
  case 0xb11: goto L_0b11;
  case 0xb12: goto L_0b12;
  case 0xb15: goto L_0b15;
  case 0xb17: goto L_0b17;
  case 0xb19: goto L_0b19;
  case 0xb1c: goto L_0b1c;
  case 0xb1d: goto L_0b1d;
  case 0xb1e: goto L_0b1e;
  case 0xb1f: goto L_0b1f;
  case 0xb20: goto L_0b20;
  case 0xb22: goto L_0b22;
  case 0xb25: goto L_0b25;
  case 0xb28: goto L_0b28;
  case 0xb2a: goto L_0b2a;
  case 0xb2d: goto L_0b2d;
  case 0xb2f: goto L_0b2f;
  case 0xb32: goto L_0b32;
  case 0xb35: goto L_0b35;
  case 0xb38: goto L_0b38;
  case 0xb39: goto L_0b39;
  case 0xb3b: goto L_0b3b;
  case 0xb3c: goto L_0b3c;
  case 0xb3d: goto L_0b3d;
  case 0xb40: goto L_0b40;
  case 0xb42: goto L_0b42;
  case 0xb45: goto L_0b45;
  case 0xb48: goto L_0b48;
  case 0xb4a: goto L_0b4a;
  case 0xb4c: goto L_0b4c;
  case 0xb4e: goto L_0b4e;
  case 0xb50: goto L_0b50;
  case 0xb51: goto L_0b51;
  case 0xb52: goto L_0b52;
  case 0xb53: goto L_0b53;
  case 0xb55: goto L_0b55;
  case 0xb57: goto L_0b57;
  case 0xb58: goto L_0b58;
  case 0xb59: goto L_0b59;
  case 0xb5a: goto L_0b5a;
  case 0xb5d: goto L_0b5d;
  case 0xb5f: goto L_0b5f;
  case 0xb61: goto L_0b61;
  case 0xb63: goto L_0b63;
  case 0xb64: goto L_0b64;
  case 0xb65: goto L_0b65;
  case 0xb66: goto L_0b66;
  case 0xb69: goto L_0b69;
  case 0xb6c: goto L_0b6c;
  case 0xb6e: goto L_0b6e;
  case 0xb70: goto L_0b70;
  case 0xb73: goto L_0b73;
  case 0xb75: goto L_0b75;
  case 0xb77: goto L_0b77;
  case 0xb7a: goto L_0b7a;
  case 0xb7c: goto L_0b7c;
  case 0xb7e: goto L_0b7e;
  case 0xb81: goto L_0b81;
  case 0xb83: goto L_0b83;
  case 0xb85: goto L_0b85;
  case 0xb87: goto L_0b87;
  case 0xb89: goto L_0b89;
  case 0xb8a: goto L_0b8a;
  case 0xb8b: goto L_0b8b;
  case 0xb8e: goto L_0b8e;
  case 0xb91: goto L_0b91;
  case 0xb92: goto L_0b92;
  case 0xb93: goto L_0b93;
  case 0xb96: goto L_0b96;
  case 0xb97: goto L_0b97;
  case 0xb9a: goto L_0b9a;
  case 0xb9e: goto L_0b9e;
  case 0xba2: goto L_0ba2;
  case 0xba6: goto L_0ba6;
  case 0xbaa: goto L_0baa;
  case 0xbae: goto L_0bae;
  case 0xbb2: goto L_0bb2;
  case 0xbb6: goto L_0bb6;
  case 0xbb9: goto L_0bb9;
  case 0xbbb: goto L_0bbb;
  case 0xbbd: goto L_0bbd;
  case 0xbbf: goto L_0bbf;
  case 0xbc1: goto L_0bc1;
  case 0xbc2: goto L_0bc2;
  case 0xbc4: goto L_0bc4;
  case 0xbc6: goto L_0bc6;
  case 0xbc9: goto L_0bc9;
  case 0xbcc: goto L_0bcc;
  case 0xbcf: goto L_0bcf;
  case 0xbd2: goto L_0bd2;
  case 0xbd5: goto L_0bd5;
  case 0xbd8: goto L_0bd8;
  case 0xbdb: goto L_0bdb;
  case 0xbdc: goto L_0bdc;
  case 0xbdd: goto L_0bdd;
  case 0xbde: goto L_0bde;
  case 0xbe0: goto L_0be0;
  case 0xbe1: goto L_0be1;
  case 0xbe2: goto L_0be2;
  case 0xbe6: goto L_0be6;
  case 0xbe8: goto L_0be8;
  case 0xbe9: goto L_0be9;
  case 0xbec: goto L_0bec;
  case 0xbef: goto L_0bef;
  case 0xbf2: goto L_0bf2;
  case 0xbf5: goto L_0bf5;
  case 0xbf8: goto L_0bf8;
  case 0xbfb: goto L_0bfb;
  case 0xbfe: goto L_0bfe;
  default: return 2;
  }
L_0b00: /* 0b00 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb03; if (pc86_tick()) return 0; goto L_0b03;
L_0b03: /* 0b03 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb05; if (pc86_tick()) return 0; goto L_0b05;
L_0b05: /* 0b05 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb07; if (pc86_tick()) return 0; goto L_0b07;
L_0b07: /* 0b07 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb08; if (pc86_tick()) return 0; goto L_0b08;
L_0b08: /* 0b08 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb09; if (pc86_tick()) return 0; goto L_0b09;
L_0b09: /* 0b09 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb0c; if (pc86_tick()) return 0; goto L_0b0c;
L_0b0c: /* 0b0c add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xb0e; if (pc86_tick()) return 0; goto L_0b0e;
L_0b0e: /* 0b0e mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb10; if (pc86_tick()) return 0; goto L_0b10;
L_0b10: /* 0b10 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb11; if (pc86_tick()) return 0; goto L_0b11;
L_0b11: /* 0b11 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb12; if (pc86_tick()) return 0; goto L_0b12;
L_0b12: /* 0b12 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb15; if (pc86_tick()) return 0; goto L_0b15;
L_0b15: /* 0b15 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb17; if (pc86_tick()) return 0; goto L_0b17;
L_0b17: /* 0b17 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb19; if (pc86_tick()) return 0; goto L_0b19;
L_0b19: /* 0b19 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb1c; if (pc86_tick()) return 0; goto L_0b1c;
L_0b1c: /* 0b1c pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xb1d; if (pc86_tick()) return 0; goto L_0b1d;
L_0b1d: /* 0b1d pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xb1e; if (pc86_tick()) return 0; goto L_0b1e;
L_0b1e: /* 0b1e pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xb1f; if (pc86_tick()) return 0; goto L_0b1f;
L_0b1f: /* 0b1f pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xb20; if (pc86_tick()) return 0; goto L_0b20;
L_0b20: /* 0b20 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb22; if (pc86_tick()) return 0; goto L_0b22;
L_0b22: /* 0b22 jmp 0xa9a */
  c.ip = 0xa9a; if (pc86_tick()) return 0; return 0;
L_0b25: /* 0b25 mov bx,0x34e */
  c.r[3] = 0x34e; c.ip = 0xb28; if (pc86_tick()) return 0; goto L_0b28;
L_0b28: /* 0b28 jmp 0xac6 */
  c.ip = 0xac6; if (pc86_tick()) return 0; return 0;
L_0b2a: /* 0b2a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xb2d; if (pc86_tick()) return 0; goto L_0b2d;
L_0b2d: /* 0b2d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xb2f; if (pc86_tick()) return 0; goto L_0b2f;
L_0b2f: /* 0b2f mov si,0x146e */
  c.r[6] = 0x146e; c.ip = 0xb32; if (pc86_tick()) return 0; goto L_0b32;
L_0b32: /* 0b32 mov cx,0x300 */
  c.r[1] = 0x300; c.ip = 0xb35; if (pc86_tick()) return 0; goto L_0b35;
L_0b35: /* 0b35 mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xb38; if (pc86_tick()) return 0; goto L_0b38;
L_0b38: /* 0b38 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb39; if (pc86_tick()) return 0; goto L_0b39;
L_0b39: /* 0b39 loop 0xb35 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xb35; if (pc86_tick()) return 0; goto L_0b35; } c.ip = 0xb3b; if (pc86_tick()) return 0; goto L_0b3b;
L_0b3b: /* 0b3b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0b3c: /* 0b3c push ds */
  pc86_push(c.s[3]); c.ip = 0xb3d; if (pc86_tick()) return 0; goto L_0b3d;
L_0b3d: /* 0b3d mov ax,0xda0 */
  c.r[0] = 0xda0; c.ip = 0xb40; if (pc86_tick()) return 0; goto L_0b40;
L_0b40: /* 0b40 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xb42; if (pc86_tick()) return 0; goto L_0b42;
L_0b42: /* 0b42 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xb45; if (pc86_tick()) return 0; goto L_0b45;
L_0b45: /* 0b45 mov cx,0x100 */
  c.r[1] = 0x100; c.ip = 0xb48; if (pc86_tick()) return 0; goto L_0b48;
L_0b48: /* 0b48 mov al,bl */
  R8(0) = R8(3); c.ip = 0xb4a; if (pc86_tick()) return 0; goto L_0b4a;
L_0b4a: /* 0b4a mov ah,0xff */
  R8(4) = 0xff; c.ip = 0xb4c; if (pc86_tick()) return 0; goto L_0b4c;
L_0b4c: /* 0b4c and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0xb4e; if (pc86_tick()) return 0; goto L_0b4e;
L_0b4e: /* 0b4e jz 0xb69 */
  if (pc86_cond(4)) { c.ip = 0xb69; if (pc86_tick()) return 0; goto L_0b69; } c.ip = 0xb50; if (pc86_tick()) return 0; goto L_0b50;
L_0b50: /* 0b50 nop */
  ; c.ip = 0xb51; if (pc86_tick()) return 0; goto L_0b51;
L_0b51: /* 0b51 nop */
  ; c.ip = 0xb52; if (pc86_tick()) return 0; goto L_0b52;
L_0b52: /* 0b52 nop */
  ; c.ip = 0xb53; if (pc86_tick()) return 0; goto L_0b53;
L_0b53: /* 0b53 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0xb55; if (pc86_tick()) return 0; goto L_0b55;
L_0b55: /* 0b55 jz 0xb5d */
  if (pc86_cond(4)) { c.ip = 0xb5d; if (pc86_tick()) return 0; goto L_0b5d; } c.ip = 0xb57; if (pc86_tick()) return 0; goto L_0b57;
L_0b57: /* 0b57 nop */
  ; c.ip = 0xb58; if (pc86_tick()) return 0; goto L_0b58;
L_0b58: /* 0b58 nop */
  ; c.ip = 0xb59; if (pc86_tick()) return 0; goto L_0b59;
L_0b59: /* 0b59 nop */
  ; c.ip = 0xb5a; if (pc86_tick()) return 0; goto L_0b5a;
L_0b5a: /* 0b5a and ah,0xf */
  { uint32_t v = pc86_alu(4, R8(4), 0xf, 0); R8(4) = v; } c.ip = 0xb5d; if (pc86_tick()) return 0; goto L_0b5d;
L_0b5d: /* 0b5d mov al,bl */
  R8(0) = R8(3); c.ip = 0xb5f; if (pc86_tick()) return 0; goto L_0b5f;
L_0b5f: /* 0b5f and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0xb61; if (pc86_tick()) return 0; goto L_0b61;
L_0b61: /* 0b61 jz 0xb69 */
  if (pc86_cond(4)) { c.ip = 0xb69; if (pc86_tick()) return 0; goto L_0b69; } c.ip = 0xb63; if (pc86_tick()) return 0; goto L_0b63;
L_0b63: /* 0b63 nop */
  ; c.ip = 0xb64; if (pc86_tick()) return 0; goto L_0b64;
L_0b64: /* 0b64 nop */
  ; c.ip = 0xb65; if (pc86_tick()) return 0; goto L_0b65;
L_0b65: /* 0b65 nop */
  ; c.ip = 0xb66; if (pc86_tick()) return 0; goto L_0b66;
L_0b66: /* 0b66 and ah,0xf0 */
  { uint32_t v = pc86_alu(4, R8(4), 0xf0, 0); R8(4) = v; } c.ip = 0xb69; if (pc86_tick()) return 0; goto L_0b69;
L_0b69: /* 0b69 mov dx,0xda0 */
  c.r[2] = 0xda0; c.ip = 0xb6c; if (pc86_tick()) return 0; goto L_0b6c;
L_0b6c: /* 0b6c mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0xb6e; if (pc86_tick()) return 0; goto L_0b6e;
L_0b6e: /* 0b6e mov byte [bx],ah */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(4)); c.ip = 0xb70; if (pc86_tick()) return 0; goto L_0b70;
L_0b70: /* 0b70 mov dx,0x1940 */
  c.r[2] = 0x1940; c.ip = 0xb73; if (pc86_tick()) return 0; goto L_0b73;
L_0b73: /* 0b73 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0xb75; if (pc86_tick()) return 0; goto L_0b75;
L_0b75: /* 0b75 mov byte [bx],ah */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(4)); c.ip = 0xb77; if (pc86_tick()) return 0; goto L_0b77;
L_0b77: /* 0b77 mov dx,0x1f97 */
  c.r[2] = 0x1f97; c.ip = 0xb7a; if (pc86_tick()) return 0; goto L_0b7a;
L_0b7a: /* 0b7a mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0xb7c; if (pc86_tick()) return 0; goto L_0b7c;
L_0b7c: /* 0b7c mov byte [bx],ah */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(4)); c.ip = 0xb7e; if (pc86_tick()) return 0; goto L_0b7e;
L_0b7e: /* 0b7e mov dx,0x25ee */
  c.r[2] = 0x25ee; c.ip = 0xb81; if (pc86_tick()) return 0; goto L_0b81;
L_0b81: /* 0b81 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0xb83; if (pc86_tick()) return 0; goto L_0b83;
L_0b83: /* 0b83 mov byte [bx],ah */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(4)); c.ip = 0xb85; if (pc86_tick()) return 0; goto L_0b85;
L_0b85: /* 0b85 inc bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0xb87; if (pc86_tick()) return 0; goto L_0b87;
L_0b87: /* 0b87 loop 0xb48 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xb48; if (pc86_tick()) return 0; goto L_0b48; } c.ip = 0xb89; if (pc86_tick()) return 0; goto L_0b89;
L_0b89: /* 0b89 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xb8a; if (pc86_tick()) return 0; goto L_0b8a;
L_0b8a: /* 0b8a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0b8b: /* 0b8b mov si,0x100 */
  c.r[6] = 0x100; c.ip = 0xb8e; if (pc86_tick()) return 0; goto L_0b8e;
L_0b8e: /* 0b8e mov cx,0x99 */
  c.r[1] = 0x99; c.ip = 0xb91; if (pc86_tick()) return 0; goto L_0b91;
L_0b91: /* 0b91 push si */
  pc86_push(c.r[6]); c.ip = 0xb92; if (pc86_tick()) return 0; goto L_0b92;
L_0b92: /* 0b92 push cx */
  pc86_push(c.r[1]); c.ip = 0xb93; if (pc86_tick()) return 0; goto L_0b93;
L_0b93: /* 0b93 mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0xb96; if (pc86_tick()) return 0; goto L_0b96;
L_0b96: /* 0b96 push cx */
  pc86_push(c.r[1]); c.ip = 0xb97; if (pc86_tick()) return 0; goto L_0b97;
L_0b97: /* 0b97 mov ah,byte [es:si] */
  R8(4) = RB(c.s[0], (uint16_t)(c.r[6])); c.ip = 0xb9a; if (pc86_tick()) return 0; goto L_0b9a;
L_0b9a: /* 0b9a mov al,byte [es:si+0x1] */
  R8(0) = RB(c.s[0], (uint16_t)(c.r[6] + 0x1)); c.ip = 0xb9e; if (pc86_tick()) return 0; goto L_0b9e;
L_0b9e: /* 0b9e mov bh,byte [es:si+0x2a] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0xba2; if (pc86_tick()) return 0; goto L_0ba2;
L_0ba2: /* 0ba2 mov bl,byte [es:si+0x2b] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[6] + 0x2b)); c.ip = 0xba6; if (pc86_tick()) return 0; goto L_0ba6;
L_0ba6: /* 0ba6 mov ch,byte [es:si+0x54] */
  R8(5) = RB(c.s[0], (uint16_t)(c.r[6] + 0x54)); c.ip = 0xbaa; if (pc86_tick()) return 0; goto L_0baa;
L_0baa: /* 0baa mov cl,byte [es:si+0x55] */
  R8(1) = RB(c.s[0], (uint16_t)(c.r[6] + 0x55)); c.ip = 0xbae; if (pc86_tick()) return 0; goto L_0bae;
L_0bae: /* 0bae mov dh,byte [es:si+0x7e] */
  R8(6) = RB(c.s[0], (uint16_t)(c.r[6] + 0x7e)); c.ip = 0xbb2; if (pc86_tick()) return 0; goto L_0bb2;
L_0bb2: /* 0bb2 mov dl,byte [es:si+0x7f] */
  R8(2) = RB(c.s[0], (uint16_t)(c.r[6] + 0x7f)); c.ip = 0xbb6; if (pc86_tick()) return 0; goto L_0bb6;
L_0bb6: /* 0bb6 mov di,0x4 */
  c.r[7] = 0x4; c.ip = 0xbb9; if (pc86_tick()) return 0; goto L_0bb9;
L_0bb9: /* 0bb9 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xbbb; if (pc86_tick()) return 0; goto L_0bbb;
L_0bbb: /* 0bbb rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0xbbd; if (pc86_tick()) return 0; goto L_0bbd;
L_0bbd: /* 0bbd rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0xbbf; if (pc86_tick()) return 0; goto L_0bbf;
L_0bbf: /* 0bbf rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0xbc1; if (pc86_tick()) return 0; goto L_0bc1;
L_0bc1: /* 0bc1 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xbc2; if (pc86_tick()) return 0; goto L_0bc2;
L_0bc2: /* 0bc2 jnz 0xbb9 */
  if (pc86_cond(5)) { c.ip = 0xbb9; if (pc86_tick()) return 0; goto L_0bb9; } c.ip = 0xbc4; if (pc86_tick()) return 0; goto L_0bc4;
L_0bc4: /* 0bc4 mov byte [si],ah */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(4)); c.ip = 0xbc6; if (pc86_tick()) return 0; goto L_0bc6;
L_0bc6: /* 0bc6 mov byte [si+0x1],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x1), R8(0)); c.ip = 0xbc9; if (pc86_tick()) return 0; goto L_0bc9;
L_0bc9: /* 0bc9 mov byte [si+0x2a],bh */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(7)); c.ip = 0xbcc; if (pc86_tick()) return 0; goto L_0bcc;
L_0bcc: /* 0bcc mov byte [si+0x2b],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2b), R8(3)); c.ip = 0xbcf; if (pc86_tick()) return 0; goto L_0bcf;
L_0bcf: /* 0bcf mov byte [si+0x54],ch */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x54), R8(5)); c.ip = 0xbd2; if (pc86_tick()) return 0; goto L_0bd2;
L_0bd2: /* 0bd2 mov byte [si+0x55],cl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x55), R8(1)); c.ip = 0xbd5; if (pc86_tick()) return 0; goto L_0bd5;
L_0bd5: /* 0bd5 mov byte [si+0x7e],dh */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x7e), R8(6)); c.ip = 0xbd8; if (pc86_tick()) return 0; goto L_0bd8;
L_0bd8: /* 0bd8 mov byte [si+0x7f],dl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x7f), R8(2)); c.ip = 0xbdb; if (pc86_tick()) return 0; goto L_0bdb;
L_0bdb: /* 0bdb inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xbdc; if (pc86_tick()) return 0; goto L_0bdc;
L_0bdc: /* 0bdc inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xbdd; if (pc86_tick()) return 0; goto L_0bdd;
L_0bdd: /* 0bdd pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xbde; if (pc86_tick()) return 0; goto L_0bde;
L_0bde: /* 0bde loop 0xb96 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xb96; if (pc86_tick()) return 0; goto L_0b96; } c.ip = 0xbe0; if (pc86_tick()) return 0; goto L_0be0;
L_0be0: /* 0be0 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xbe1; if (pc86_tick()) return 0; goto L_0be1;
L_0be1: /* 0be1 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xbe2; if (pc86_tick()) return 0; goto L_0be2;
L_0be2: /* 0be2 add si,0xa8 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xa8, 1); c.r[6] = v; } c.ip = 0xbe6; if (pc86_tick()) return 0; goto L_0be6;
L_0be6: /* 0be6 loop 0xb91 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xb91; if (pc86_tick()) return 0; goto L_0b91; } c.ip = 0xbe8; if (pc86_tick()) return 0; goto L_0be8;
L_0be8: /* 0be8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0be9: /* 0be9 mov al,byte [0x1ec8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec8)); c.ip = 0xbec; if (pc86_tick()) return 0; goto L_0bec;
L_0bec: /* 0bec mov byte [0x1ee8],al */
  WB(c.s[3], (uint16_t)(0x1ee8), R8(0)); c.ip = 0xbef; if (pc86_tick()) return 0; goto L_0bef;
L_0bef: /* 0bef mov ax,word [0x1ff2] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0xbf2; if (pc86_tick()) return 0; goto L_0bf2;
L_0bf2: /* 0bf2 mov word [0x1eea],ax */
  WW(c.s[3], (uint16_t)(0x1eea), c.r[0]); c.ip = 0xbf5; if (pc86_tick()) return 0; goto L_0bf5;
L_0bf5: /* 0bf5 mov al,byte [0x1ff0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0xbf8; if (pc86_tick()) return 0; goto L_0bf8;
L_0bf8: /* 0bf8 mov byte [0x1ee9],al */
  WB(c.s[3], (uint16_t)(0x1ee9), R8(0)); c.ip = 0xbfb; if (pc86_tick()) return 0; goto L_0bfb;
L_0bfb: /* 0bfb mov al,byte [0x1ffa] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ffa)); c.ip = 0xbfe; if (pc86_tick()) return 0; goto L_0bfe;
L_0bfe: /* 0bfe mov byte [0x1eec],al */
  WB(c.s[3], (uint16_t)(0x1eec), R8(0)); c.ip = 0xc01; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0c(void)
{
  switch (c.ip) {
  case 0xc01: goto L_0c01;
  case 0xc04: goto L_0c04;
  case 0xc06: goto L_0c06;
  case 0xc09: goto L_0c09;
  case 0xc0a: goto L_0c0a;
  case 0xc0d: goto L_0c0d;
  case 0xc10: goto L_0c10;
  case 0xc13: goto L_0c13;
  case 0xc16: goto L_0c16;
  case 0xc19: goto L_0c19;
  case 0xc1c: goto L_0c1c;
  case 0xc1f: goto L_0c1f;
  case 0xc22: goto L_0c22;
  case 0xc26: goto L_0c26;
  case 0xc2a: goto L_0c2a;
  case 0xc2f: goto L_0c2f;
  case 0xc33: goto L_0c33;
  case 0xc36: goto L_0c36;
  case 0xc3b: goto L_0c3b;
  case 0xc40: goto L_0c40;
  case 0xc44: goto L_0c44;
  case 0xc47: goto L_0c47;
  case 0xc49: goto L_0c49;
  case 0xc4b: goto L_0c4b;
  case 0xc4d: goto L_0c4d;
  case 0xc51: goto L_0c51;
  case 0xc53: goto L_0c53;
  case 0xc57: goto L_0c57;
  case 0xc59: goto L_0c59;
  case 0xc5b: goto L_0c5b;
  case 0xc5e: goto L_0c5e;
  case 0xc60: goto L_0c60;
  case 0xc63: goto L_0c63;
  case 0xc65: goto L_0c65;
  case 0xc67: goto L_0c67;
  case 0xc6a: goto L_0c6a;
  case 0xc6d: goto L_0c6d;
  case 0xc70: goto L_0c70;
  case 0xc74: goto L_0c74;
  case 0xc76: goto L_0c76;
  case 0xc78: goto L_0c78;
  case 0xc7b: goto L_0c7b;
  case 0xc7f: goto L_0c7f;
  case 0xc81: goto L_0c81;
  case 0xc82: goto L_0c82;
  case 0xc83: goto L_0c83;
  case 0xc84: goto L_0c84;
  case 0xc89: goto L_0c89;
  case 0xc8e: goto L_0c8e;
  case 0xc91: goto L_0c91;
  case 0xc93: goto L_0c93;
  case 0xc96: goto L_0c96;
  case 0xc98: goto L_0c98;
  case 0xc9a: goto L_0c9a;
  case 0xc9b: goto L_0c9b;
  case 0xc9c: goto L_0c9c;
  case 0xc9d: goto L_0c9d;
  case 0xca0: goto L_0ca0;
  case 0xca2: goto L_0ca2;
  case 0xca5: goto L_0ca5;
  case 0xca7: goto L_0ca7;
  case 0xcaa: goto L_0caa;
  case 0xcad: goto L_0cad;
  case 0xcb0: goto L_0cb0;
  case 0xcb3: goto L_0cb3;
  case 0xcb5: goto L_0cb5;
  case 0xcb6: goto L_0cb6;
  case 0xcb9: goto L_0cb9;
  case 0xcba: goto L_0cba;
  case 0xcbd: goto L_0cbd;
  case 0xcbf: goto L_0cbf;
  case 0xcc1: goto L_0cc1;
  case 0xcc2: goto L_0cc2;
  case 0xcc3: goto L_0cc3;
  case 0xcc4: goto L_0cc4;
  case 0xcc9: goto L_0cc9;
  case 0xcca: goto L_0cca;
  case 0xcce: goto L_0cce;
  case 0xcd0: goto L_0cd0;
  case 0xcd2: goto L_0cd2;
  case 0xcd4: goto L_0cd4;
  case 0xcd6: goto L_0cd6;
  case 0xcda: goto L_0cda;
  case 0xcdc: goto L_0cdc;
  case 0xcdf: goto L_0cdf;
  case 0xce0: goto L_0ce0;
  case 0xce1: goto L_0ce1;
  case 0xce3: goto L_0ce3;
  case 0xce6: goto L_0ce6;
  case 0xce7: goto L_0ce7;
  case 0xce8: goto L_0ce8;
  case 0xcea: goto L_0cea;
  case 0xceb: goto L_0ceb;
  case 0xcec: goto L_0cec;
  case 0xcee: goto L_0cee;
  case 0xcf1: goto L_0cf1;
  case 0xcf4: goto L_0cf4;
  case 0xcf5: goto L_0cf5;
  case 0xcf8: goto L_0cf8;
  case 0xcfb: goto L_0cfb;
  case 0xcff: goto L_0cff;
  default: return 2;
  }
L_0c01: /* 0c01 mov al,byte [0x1f98] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xc04; if (pc86_tick()) return 0; goto L_0c04;
L_0c04: /* 0c04 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xc06; if (pc86_tick()) return 0; goto L_0c06;
L_0c06: /* 0c06 mov byte [0x1eed],al */
  WB(c.s[3], (uint16_t)(0x1eed), R8(0)); c.ip = 0xc09; if (pc86_tick()) return 0; goto L_0c09;
L_0c09: /* 0c09 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0c0a: /* 0c0a mov al,byte [0x1ee8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee8)); c.ip = 0xc0d; if (pc86_tick()) return 0; goto L_0c0d;
L_0c0d: /* 0c0d mov byte [0x1ec8],al */
  WB(c.s[3], (uint16_t)(0x1ec8), R8(0)); c.ip = 0xc10; if (pc86_tick()) return 0; goto L_0c10;
L_0c10: /* 0c10 mov al,byte [0x1ee9] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee9)); c.ip = 0xc13; if (pc86_tick()) return 0; goto L_0c13;
L_0c13: /* 0c13 mov byte [0x1ff0],al */
  WB(c.s[3], (uint16_t)(0x1ff0), R8(0)); c.ip = 0xc16; if (pc86_tick()) return 0; goto L_0c16;
L_0c16: /* 0c16 mov ax,word [0x1eea] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1eea)); c.ip = 0xc19; if (pc86_tick()) return 0; goto L_0c19;
L_0c19: /* 0c19 mov word [0x1ff2],ax */
  WW(c.s[3], (uint16_t)(0x1ff2), c.r[0]); c.ip = 0xc1c; if (pc86_tick()) return 0; goto L_0c1c;
L_0c1c: /* 0c1c mov al,byte [0x1eec] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eec)); c.ip = 0xc1f; if (pc86_tick()) return 0; goto L_0c1f;
L_0c1f: /* 0c1f mov byte [0x1ffa],al */
  WB(c.s[3], (uint16_t)(0x1ffa), R8(0)); c.ip = 0xc22; if (pc86_tick()) return 0; goto L_0c22;
L_0c22: /* 0c22 mov bl,byte [0x1eed] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1eed)); c.ip = 0xc26; if (pc86_tick()) return 0; goto L_0c26;
L_0c26: /* 0c26 mov byte [0x1f98],bl */
  WB(c.s[3], (uint16_t)(0x1f98), R8(3)); c.ip = 0xc2a; if (pc86_tick()) return 0; goto L_0c2a;
L_0c2a: /* 0c2a mov byte [0x1ee5],0x0 */
  WB(c.s[3], (uint16_t)(0x1ee5), 0x0); c.ip = 0xc2f; if (pc86_tick()) return 0; goto L_0c2f;
L_0c2f: /* 0c2f mov di,word [0x1ec0] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x1ec0)); c.ip = 0xc33; if (pc86_tick()) return 0; goto L_0c33;
L_0c33: /* 0c33 jmp 0xcfb */
  c.ip = 0xcfb; if (pc86_tick()) return 0; goto L_0cfb;
L_0c36: /* 0c36 mov byte [0x1ed6],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed6), 0x0); c.ip = 0xc3b; if (pc86_tick()) return 0; goto L_0c3b;
L_0c3b: /* 0c3b mov byte [0x1eef],0x0 */
  WB(c.s[3], (uint16_t)(0x1eef), 0x0); c.ip = 0xc40; if (pc86_tick()) return 0; goto L_0c40;
L_0c40: /* 0c40 mov si,word [0x1ec2] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x1ec2)); c.ip = 0xc44; if (pc86_tick()) return 0; goto L_0c44;
L_0c44: /* 0c44 mov ax,word [0x1ff2] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0xc47; if (pc86_tick()) return 0; goto L_0c47;
L_0c47: /* 0c47 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc49; if (pc86_tick()) return 0; goto L_0c49;
L_0c49: /* 0c49 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc4b; if (pc86_tick()) return 0; goto L_0c4b;
L_0c4b: /* 0c4b shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc4d; if (pc86_tick()) return 0; goto L_0c4d;
L_0c4d: /* 0c4d add al,byte [0x1f98] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(0x1f98)), 0); R8(0) = v; } c.ip = 0xc51; if (pc86_tick()) return 0; goto L_0c51;
L_0c51: /* 0c51 mov cl,al */
  R8(1) = R8(0); c.ip = 0xc53; if (pc86_tick()) return 0; goto L_0c53;
L_0c53: /* 0c53 mov bl,byte [0x1ed7] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ed7)); c.ip = 0xc57; if (pc86_tick()) return 0; goto L_0c57;
L_0c57: /* 0c57 cmp bl,byte [si] */
  pc86_alu(7, R8(3), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xc59; if (pc86_tick()) return 0; goto L_0c59;
L_0c59: /* 0c59 jz 0xc5e */
  if (pc86_cond(4)) { c.ip = 0xc5e; if (pc86_tick()) return 0; goto L_0c5e; } c.ip = 0xc5b; if (pc86_tick()) return 0; goto L_0c5b;
L_0c5b: /* 0c5b jmp 0xcf5 */
  c.ip = 0xcf5; if (pc86_tick()) return 0; goto L_0cf5;
L_0c5e: /* 0c5e mov al,cl */
  R8(0) = R8(1); c.ip = 0xc60; if (pc86_tick()) return 0; goto L_0c60;
L_0c60: /* 0c60 sub al,byte [si+0x1] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x1)), 0); R8(0) = v; } c.ip = 0xc63; if (pc86_tick()) return 0; goto L_0c63;
L_0c63: /* 0c63 cmp al,0x3 */
  pc86_alu(7, R8(0), 0x3, 0); c.ip = 0xc65; if (pc86_tick()) return 0; goto L_0c65;
L_0c65: /* 0c65 jc 0xc6a */
  if (pc86_cond(2)) { c.ip = 0xc6a; if (pc86_tick()) return 0; goto L_0c6a; } c.ip = 0xc67; if (pc86_tick()) return 0; goto L_0c67;
L_0c67: /* 0c67 jmp 0xcf5 */
  c.ip = 0xcf5; if (pc86_tick()) return 0; goto L_0cf5;
L_0c6a: /* 0c6a mov al,byte [si+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1)); c.ip = 0xc6d; if (pc86_tick()) return 0; goto L_0c6d;
L_0c6d: /* 0c6d sub al,byte [si+0x4] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0xc70; if (pc86_tick()) return 0; goto L_0c70;
L_0c70: /* 0c70 mov bl,byte [0x1f98] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xc74; if (pc86_tick()) return 0; goto L_0c74;
L_0c74: /* 0c74 sub bl,al */
  { uint32_t v = pc86_alu(5, R8(3), R8(0), 0); R8(3) = v; } c.ip = 0xc76; if (pc86_tick()) return 0; goto L_0c76;
L_0c76: /* 0c76 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xc78; if (pc86_tick()) return 0; goto L_0c78;
L_0c78: /* 0c78 mov di,word [si+0x2] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0xc7b; if (pc86_tick()) return 0; goto L_0c7b;
L_0c7b: /* 0c7b cmp di,0xff */
  pc86_alu(7, c.r[7], 0xff, 1); c.ip = 0xc7f; if (pc86_tick()) return 0; goto L_0c7f;
L_0c7f: /* 0c7f jnz 0xcfb */
  if (pc86_cond(5)) { c.ip = 0xcfb; if (pc86_tick()) return 0; goto L_0cfb; } c.ip = 0xc81; if (pc86_tick()) return 0; goto L_0c81;
L_0c81: /* 0c81 nop */
  ; c.ip = 0xc82; if (pc86_tick()) return 0; goto L_0c82;
L_0c82: /* 0c82 nop */
  ; c.ip = 0xc83; if (pc86_tick()) return 0; goto L_0c83;
L_0c83: /* 0c83 nop */
  ; c.ip = 0xc84; if (pc86_tick()) return 0; goto L_0c84;
L_0c84: /* 0c84 mov byte [0x1fb5],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb5), 0x6); c.ip = 0xc89; if (pc86_tick()) return 0; goto L_0c89;
L_0c89: /* 0c89 mov byte [0x1fb7],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb7), 0x6); c.ip = 0xc8e; if (pc86_tick()) return 0; goto L_0c8e;
L_0c8e: /* 0c8e mov al,byte [0x1ef0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef0)); c.ip = 0xc91; if (pc86_tick()) return 0; goto L_0c91;
L_0c91: /* 0c91 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xc93; if (pc86_tick()) return 0; goto L_0c93;
L_0c93: /* 0c93 mov byte [0x1ef0],al */
  WB(c.s[3], (uint16_t)(0x1ef0), R8(0)); c.ip = 0xc96; if (pc86_tick()) return 0; goto L_0c96;
L_0c96: /* 0c96 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xc98; if (pc86_tick()) return 0; goto L_0c98;
L_0c98: /* 0c98 jnz 0xcb5 */
  if (pc86_cond(5)) { c.ip = 0xcb5; if (pc86_tick()) return 0; goto L_0cb5; } c.ip = 0xc9a; if (pc86_tick()) return 0; goto L_0c9a;
L_0c9a: /* 0c9a nop */
  ; c.ip = 0xc9b; if (pc86_tick()) return 0; goto L_0c9b;
L_0c9b: /* 0c9b nop */
  ; c.ip = 0xc9c; if (pc86_tick()) return 0; goto L_0c9c;
L_0c9c: /* 0c9c nop */
  ; c.ip = 0xc9d; if (pc86_tick()) return 0; goto L_0c9d;
L_0c9d: /* 0c9d mov al,byte [0x1fb6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb6)); c.ip = 0xca0; if (pc86_tick()) return 0; goto L_0ca0;
L_0ca0: /* 0ca0 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xca2; if (pc86_tick()) return 0; goto L_0ca2;
L_0ca2: /* 0ca2 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0xca5; if (pc86_tick()) return 0; goto L_0ca5;
L_0ca5: /* 0ca5 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xca7; if (pc86_tick()) return 0; goto L_0ca7;
L_0ca7: /* 0ca7 mov byte [0x914],al */
  WB(c.s[3], (uint16_t)(0x914), R8(0)); c.ip = 0xcaa; if (pc86_tick()) return 0; goto L_0caa;
L_0caa: /* 0caa mov si,0x914 */
  c.r[6] = 0x914; c.ip = 0xcad; if (pc86_tick()) return 0; goto L_0cad;
L_0cad: /* 0cad call 0x2a2 */
  pc86_push(0xcb0); c.ip = 0x2a2; if (pc86_tick()) return 0; return 0;
L_0cb0: /* 0cb0 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xcb3; if (pc86_tick()) return 0; goto L_0cb3;
L_0cb3: /* 0cb3 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xcb5; if (pc86_tick()) return 0; goto L_0cb5;
L_0cb5: /* 0cb5 push ds */
  pc86_push(c.s[3]); c.ip = 0xcb6; if (pc86_tick()) return 0; goto L_0cb6;
L_0cb6: /* 0cb6 call 0x198b */
  pc86_push(0xcb9); c.ip = 0x198b; if (pc86_tick()) return 0; return 0;
L_0cb9: /* 0cb9 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xcba; if (pc86_tick()) return 0; goto L_0cba;
L_0cba: /* 0cba mov al,byte [0x1ef0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef0)); c.ip = 0xcbd; if (pc86_tick()) return 0; goto L_0cbd;
L_0cbd: /* 0cbd cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xcbf; if (pc86_tick()) return 0; goto L_0cbf;
L_0cbf: /* 0cbf jc 0xcca */
  if (pc86_cond(2)) { c.ip = 0xcca; if (pc86_tick()) return 0; goto L_0cca; } c.ip = 0xcc1; if (pc86_tick()) return 0; goto L_0cc1;
L_0cc1: /* 0cc1 nop */
  ; c.ip = 0xcc2; if (pc86_tick()) return 0; goto L_0cc2;
L_0cc2: /* 0cc2 nop */
  ; c.ip = 0xcc3; if (pc86_tick()) return 0; goto L_0cc3;
L_0cc3: /* 0cc3 nop */
  ; c.ip = 0xcc4; if (pc86_tick()) return 0; goto L_0cc4;
L_0cc4: /* 0cc4 mov byte [0x1ef1],0xff */
  WB(c.s[3], (uint16_t)(0x1ef1), 0xff); c.ip = 0xcc9; if (pc86_tick()) return 0; goto L_0cc9;
L_0cc9: /* 0cc9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0cca: /* 0cca mov bl,byte [0x1ef0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ef0)); c.ip = 0xcce; if (pc86_tick()) return 0; goto L_0cce;
L_0cce: /* 0cce sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xcd0; if (pc86_tick()) return 0; goto L_0cd0;
L_0cd0: /* 0cd0 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xcd2; if (pc86_tick()) return 0; goto L_0cd2;
L_0cd2: /* 0cd2 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xcd4; if (pc86_tick()) return 0; goto L_0cd4;
L_0cd4: /* 0cd4 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xcd6; if (pc86_tick()) return 0; goto L_0cd6;
L_0cd6: /* 0cd6 add bx,0x225f */
  { uint32_t v = pc86_alu(0, c.r[3], 0x225f, 1); c.r[3] = v; } c.ip = 0xcda; if (pc86_tick()) return 0; goto L_0cda;
L_0cda: /* 0cda mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcdc; if (pc86_tick()) return 0; goto L_0cdc;
L_0cdc: /* 0cdc mov byte [0x1ff0],al */
  WB(c.s[3], (uint16_t)(0x1ff0), R8(0)); c.ip = 0xcdf; if (pc86_tick()) return 0; goto L_0cdf;
L_0cdf: /* 0cdf inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xce0; if (pc86_tick()) return 0; goto L_0ce0;
L_0ce0: /* 0ce0 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xce1; if (pc86_tick()) return 0; goto L_0ce1;
L_0ce1: /* 0ce1 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xce3; if (pc86_tick()) return 0; goto L_0ce3;
L_0ce3: /* 0ce3 mov word [0x1ff2],ax */
  WW(c.s[3], (uint16_t)(0x1ff2), c.r[0]); c.ip = 0xce6; if (pc86_tick()) return 0; goto L_0ce6;
L_0ce6: /* 0ce6 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xce7; if (pc86_tick()) return 0; goto L_0ce7;
L_0ce7: /* 0ce7 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xce8; if (pc86_tick()) return 0; goto L_0ce8;
L_0ce8: /* 0ce8 mov di,word [bx] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcea; if (pc86_tick()) return 0; goto L_0cea;
L_0cea: /* 0cea inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xceb; if (pc86_tick()) return 0; goto L_0ceb;
L_0ceb: /* 0ceb inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcec; if (pc86_tick()) return 0; goto L_0cec;
L_0cec: /* 0cec mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcee; if (pc86_tick()) return 0; goto L_0cee;
L_0cee: /* 0cee call 0xcfb */
  pc86_push(0xcf1); c.ip = 0xcfb; if (pc86_tick()) return 0; goto L_0cfb;
L_0cf1: /* 0cf1 call 0x319 */
  pc86_push(0xcf4); c.ip = 0x319; if (pc86_tick()) return 0; return 0;
L_0cf4: /* 0cf4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0cf5: /* 0cf5 add si,0x6 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x6, 1); c.r[6] = v; } c.ip = 0xcf8; if (pc86_tick()) return 0; goto L_0cf8;
L_0cf8: /* 0cf8 jmp 0xc57 */
  c.ip = 0xc57; if (pc86_tick()) return 0; goto L_0c57;
L_0cfb: /* 0cfb mov word [0x1ec0],di */
  WW(c.s[3], (uint16_t)(0x1ec0), c.r[7]); c.ip = 0xcff; if (pc86_tick()) return 0; goto L_0cff;
L_0cff: /* 0cff mov byte [0x1ed6],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed6), 0x0); c.ip = 0xd04; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0d(void)
{
  switch (c.ip) {
  case 0xd04: goto L_0d04;
  case 0xd07: goto L_0d07;
  case 0xd0a: goto L_0d0a;
  case 0xd0c: goto L_0d0c;
  case 0xd0e: goto L_0d0e;
  case 0xd10: goto L_0d10;
  case 0xd11: goto L_0d11;
  case 0xd12: goto L_0d12;
  case 0xd13: goto L_0d13;
  case 0xd16: goto L_0d16;
  case 0xd19: goto L_0d19;
  case 0xd1d: goto L_0d1d;
  case 0xd20: goto L_0d20;
  case 0xd23: goto L_0d23;
  case 0xd27: goto L_0d27;
  case 0xd2a: goto L_0d2a;
  case 0xd2d: goto L_0d2d;
  case 0xd30: goto L_0d30;
  case 0xd33: goto L_0d33;
  case 0xd36: goto L_0d36;
  case 0xd39: goto L_0d39;
  case 0xd3c: goto L_0d3c;
  case 0xd40: goto L_0d40;
  case 0xd43: goto L_0d43;
  case 0xd45: goto L_0d45;
  case 0xd48: goto L_0d48;
  case 0xd4c: goto L_0d4c;
  case 0xd4e: goto L_0d4e;
  case 0xd51: goto L_0d51;
  case 0xd55: goto L_0d55;
  case 0xd58: goto L_0d58;
  case 0xd5a: goto L_0d5a;
  case 0xd5d: goto L_0d5d;
  case 0xd60: goto L_0d60;
  case 0xd63: goto L_0d63;
  case 0xd66: goto L_0d66;
  case 0xd67: goto L_0d67;
  case 0xd6a: goto L_0d6a;
  case 0xd6c: goto L_0d6c;
  case 0xd6e: goto L_0d6e;
  case 0xd71: goto L_0d71;
  case 0xd74: goto L_0d74;
  case 0xd75: goto L_0d75;
  case 0xd76: goto L_0d76;
  case 0xd77: goto L_0d77;
  case 0xd7b: goto L_0d7b;
  case 0xd7d: goto L_0d7d;
  case 0xd80: goto L_0d80;
  case 0xd82: goto L_0d82;
  case 0xd86: goto L_0d86;
  case 0xd89: goto L_0d89;
  case 0xd8b: goto L_0d8b;
  case 0xd8f: goto L_0d8f;
  case 0xd92: goto L_0d92;
  case 0xd94: goto L_0d94;
  case 0xd95: goto L_0d95;
  case 0xd98: goto L_0d98;
  case 0xd9a: goto L_0d9a;
  case 0xd9c: goto L_0d9c;
  case 0xd9f: goto L_0d9f;
  case 0xda2: goto L_0da2;
  case 0xda4: goto L_0da4;
  case 0xda6: goto L_0da6;
  case 0xda9: goto L_0da9;
  case 0xdad: goto L_0dad;
  case 0xdaf: goto L_0daf;
  case 0xdb1: goto L_0db1;
  case 0xdb4: goto L_0db4;
  case 0xdb6: goto L_0db6;
  case 0xdb7: goto L_0db7;
  case 0xdb9: goto L_0db9;
  case 0xdbb: goto L_0dbb;
  case 0xdbd: goto L_0dbd;
  case 0xdbf: goto L_0dbf;
  case 0xdc1: goto L_0dc1;
  case 0xdc4: goto L_0dc4;
  case 0xdc6: goto L_0dc6;
  case 0xdc7: goto L_0dc7;
  case 0xdc8: goto L_0dc8;
  case 0xdcb: goto L_0dcb;
  case 0xdcc: goto L_0dcc;
  case 0xdcd: goto L_0dcd;
  case 0xdd0: goto L_0dd0;
  case 0xdd1: goto L_0dd1;
  case 0xdd2: goto L_0dd2;
  case 0xdd5: goto L_0dd5;
  case 0xdd6: goto L_0dd6;
  case 0xdd7: goto L_0dd7;
  case 0xdda: goto L_0dda;
  case 0xddc: goto L_0ddc;
  case 0xddf: goto L_0ddf;
  case 0xde1: goto L_0de1;
  case 0xde3: goto L_0de3;
  case 0xde4: goto L_0de4;
  case 0xde7: goto L_0de7;
  case 0xde9: goto L_0de9;
  case 0xdeb: goto L_0deb;
  case 0xdec: goto L_0dec;
  case 0xdef: goto L_0def;
  case 0xdf2: goto L_0df2;
  case 0xdf5: goto L_0df5;
  case 0xdf7: goto L_0df7;
  case 0xdfa: goto L_0dfa;
  case 0xdfb: goto L_0dfb;
  case 0xdfc: goto L_0dfc;
  case 0xdfe: goto L_0dfe;
  case 0xdff: goto L_0dff;
  default: return 2;
  }
L_0d04: /* 0d04 mov si,0x1e6e */
  c.r[6] = 0x1e6e; c.ip = 0xd07; if (pc86_tick()) return 0; goto L_0d07;
L_0d07: /* 0d07 mov cx,0x3a00 */
  c.r[1] = 0x3a00; c.ip = 0xd0a; if (pc86_tick()) return 0; goto L_0d0a;
L_0d0a: /* 0d0a mov ax,word [di] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7])); c.ip = 0xd0c; if (pc86_tick()) return 0; goto L_0d0c;
L_0d0c: /* 0d0c and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd0e; if (pc86_tick()) return 0; goto L_0d0e;
L_0d0e: /* 0d0e jz 0xd19 */
  if (pc86_cond(4)) { c.ip = 0xd19; if (pc86_tick()) return 0; goto L_0d19; } c.ip = 0xd10; if (pc86_tick()) return 0; goto L_0d10;
L_0d10: /* 0d10 nop */
  ; c.ip = 0xd11; if (pc86_tick()) return 0; goto L_0d11;
L_0d11: /* 0d11 nop */
  ; c.ip = 0xd12; if (pc86_tick()) return 0; goto L_0d12;
L_0d12: /* 0d12 nop */
  ; c.ip = 0xd13; if (pc86_tick()) return 0; goto L_0d13;
L_0d13: /* 0d13 mov si,0x1e7e */
  c.r[6] = 0x1e7e; c.ip = 0xd16; if (pc86_tick()) return 0; goto L_0d16;
L_0d16: /* 0d16 mov cx,0x4a00 */
  c.r[1] = 0x4a00; c.ip = 0xd19; if (pc86_tick()) return 0; goto L_0d19;
L_0d19: /* 0d19 mov word [0x1ebe],cx */
  WW(c.s[3], (uint16_t)(0x1ebe), c.r[1]); c.ip = 0xd1d; if (pc86_tick()) return 0; goto L_0d1d;
L_0d1d: /* 0d1d mov ax,word [di+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0xd20; if (pc86_tick()) return 0; goto L_0d20;
L_0d20: /* 0d20 mov word [0x1f9a],ax */
  WW(c.s[3], (uint16_t)(0x1f9a), c.r[0]); c.ip = 0xd23; if (pc86_tick()) return 0; goto L_0d23;
L_0d23: /* 0d23 mov byte [0x1f98],bl */
  WB(c.s[3], (uint16_t)(0x1f98), R8(3)); c.ip = 0xd27; if (pc86_tick()) return 0; goto L_0d27;
L_0d27: /* 0d27 mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0xd2a; if (pc86_tick()) return 0; goto L_0d2a;
L_0d2a: /* 0d2a mov word [0x1ec2],ax */
  WW(c.s[3], (uint16_t)(0x1ec2), c.r[0]); c.ip = 0xd2d; if (pc86_tick()) return 0; goto L_0d2d;
L_0d2d: /* 0d2d mov ax,word [di+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x6)); c.ip = 0xd30; if (pc86_tick()) return 0; goto L_0d30;
L_0d30: /* 0d30 mov word [0x1ec4],ax */
  WW(c.s[3], (uint16_t)(0x1ec4), c.r[0]); c.ip = 0xd33; if (pc86_tick()) return 0; goto L_0d33;
L_0d33: /* 0d33 call 0x115d */
  pc86_push(0xd36); c.ip = 0x115d; if (pc86_tick()) return 0; return 0;
L_0d36: /* 0d36 call 0xd95 */
  pc86_push(0xd39); c.ip = 0xd95; if (pc86_tick()) return 0; goto L_0d95;
L_0d39: /* 0d39 call 0x257e */
  pc86_push(0xd3c); c.ip = 0x257e; if (pc86_tick()) return 0; return 0;
L_0d3c: /* 0d3c mov dh,byte [0x1f98] */
  R8(6) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xd40; if (pc86_tick()) return 0; goto L_0d40;
L_0d40: /* 0d40 add dh,0x8 */
  { uint32_t v = pc86_alu(0, R8(6), 0x8, 0); R8(6) = v; } c.ip = 0xd43; if (pc86_tick()) return 0; goto L_0d43;
L_0d43: /* 0d43 mov dl,0x18 */
  R8(2) = 0x18; c.ip = 0xd45; if (pc86_tick()) return 0; goto L_0d45;
L_0d45: /* 0d45 call 0x1f9b */
  pc86_push(0xd48); c.ip = 0x1f9b; if (pc86_tick()) return 0; return 0;
L_0d48: /* 0d48 mov dh,byte [0x1f98] */
  R8(6) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xd4c; if (pc86_tick()) return 0; goto L_0d4c;
L_0d4c: /* 0d4c mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xd4e; if (pc86_tick()) return 0; goto L_0d4e;
L_0d4e: /* 0d4e call 0x1f9b */
  pc86_push(0xd51); c.ip = 0x1f9b; if (pc86_tick()) return 0; return 0;
L_0d51: /* 0d51 mov dh,byte [0x1f98] */
  R8(6) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xd55; if (pc86_tick()) return 0; goto L_0d55;
L_0d55: /* 0d55 add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xd58; if (pc86_tick()) return 0; goto L_0d58;
L_0d58: /* 0d58 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xd5a; if (pc86_tick()) return 0; goto L_0d5a;
L_0d5a: /* 0d5a call 0x1f9b */
  pc86_push(0xd5d); c.ip = 0x1f9b; if (pc86_tick()) return 0; return 0;
L_0d5d: /* 0d5d call 0xb2a */
  pc86_push(0xd60); c.ip = 0xb2a; if (pc86_tick()) return 0; return 0;
L_0d60: /* 0d60 call 0xa76 */
  pc86_push(0xd63); c.ip = 0xa76; if (pc86_tick()) return 0; return 0;
L_0d63: /* 0d63 call 0xbe9 */
  pc86_push(0xd66); c.ip = 0xbe9; if (pc86_tick()) return 0; return 0;
L_0d66: /* 0d66 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d67: /* 0d67 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xd6a; if (pc86_tick()) return 0; goto L_0d6a;
L_0d6a: /* 0d6a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xd6c; if (pc86_tick()) return 0; goto L_0d6c;
L_0d6c: /* 0d6c mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xd6e; if (pc86_tick()) return 0; goto L_0d6e;
L_0d6e: /* 0d6e mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0xd71; if (pc86_tick()) return 0; goto L_0d71;
L_0d71: /* 0d71 mov di,0x148f */
  c.r[7] = 0x148f; c.ip = 0xd74; if (pc86_tick()) return 0; goto L_0d74;
L_0d74: /* 0d74 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd75; if (pc86_tick()) return 0; goto L_0d75;
L_0d75: /* 0d75 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd76; if (pc86_tick()) return 0; goto L_0d76;
L_0d76: /* 0d76 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd77; if (pc86_tick()) return 0; goto L_0d77;
L_0d77: /* 0d77 mov cl,byte [0x1fb5] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb5)); c.ip = 0xd7b; if (pc86_tick()) return 0; goto L_0d7b;
L_0d7b: /* 0d7b sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0xd7d; if (pc86_tick()) return 0; goto L_0d7d;
L_0d7d: /* 0d7d mov di,0x1497 */
  c.r[7] = 0x1497; c.ip = 0xd80; if (pc86_tick()) return 0; goto L_0d80;
L_0d80: /* 0d80 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd82; if (pc86_tick()) return 0; goto L_0d82;
L_0d82: /* 0d82 mov cl,byte [0x1fb7] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb7)); c.ip = 0xd86; if (pc86_tick()) return 0; goto L_0d86;
L_0d86: /* 0d86 mov di,0x149f */
  c.r[7] = 0x149f; c.ip = 0xd89; if (pc86_tick()) return 0; goto L_0d89;
L_0d89: /* 0d89 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd8b; if (pc86_tick()) return 0; goto L_0d8b;
L_0d8b: /* 0d8b mov cl,byte [0x1fb6] */
  R8(1) = RB(c.s[3], (uint16_t)(0x1fb6)); c.ip = 0xd8f; if (pc86_tick()) return 0; goto L_0d8f;
L_0d8f: /* 0d8f mov di,0x14a7 */
  c.r[7] = 0x14a7; c.ip = 0xd92; if (pc86_tick()) return 0; goto L_0d92;
L_0d92: /* 0d92 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd94; if (pc86_tick()) return 0; goto L_0d94;
L_0d94: /* 0d94 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d95: /* 0d95 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xd98; if (pc86_tick()) return 0; goto L_0d98;
L_0d98: /* 0d98 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xd9a; if (pc86_tick()) return 0; goto L_0d9a;
L_0d9a: /* 0d9a mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xd9c; if (pc86_tick()) return 0; goto L_0d9c;
L_0d9c: /* 0d9c mov di,0x18ee */
  c.r[7] = 0x18ee; c.ip = 0xd9f; if (pc86_tick()) return 0; goto L_0d9f;
L_0d9f: /* 0d9f mov al,byte [0x1f98] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xda2; if (pc86_tick()) return 0; goto L_0da2;
L_0da2: /* 0da2 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xda4; if (pc86_tick()) return 0; goto L_0da4;
L_0da4: /* 0da4 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xda6; if (pc86_tick()) return 0; goto L_0da6;
L_0da6: /* 0da6 and ax,0xfff8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0xfff8, 1); c.r[0] = v; } c.ip = 0xda9; if (pc86_tick()) return 0; goto L_0da9;
L_0da9: /* 0da9 add ax,word [0x1f9a] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x1f9a)), 1); c.r[0] = v; } c.ip = 0xdad; if (pc86_tick()) return 0; goto L_0dad;
L_0dad: /* 0dad mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0xdaf; if (pc86_tick()) return 0; goto L_0daf;
L_0daf: /* 0daf mov dh,0xb */
  R8(6) = 0xb; c.ip = 0xdb1; if (pc86_tick()) return 0; goto L_0db1;
L_0db1: /* 0db1 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xdb4; if (pc86_tick()) return 0; goto L_0db4;
L_0db4: /* 0db4 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xdb6; if (pc86_tick()) return 0; goto L_0db6;
L_0db6: /* 0db6 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xdb7; if (pc86_tick()) return 0; goto L_0db7;
L_0db7: /* 0db7 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xdb9; if (pc86_tick()) return 0; goto L_0db9;
L_0db9: /* 0db9 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xdbb; if (pc86_tick()) return 0; goto L_0dbb;
L_0dbb: /* 0dbb add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xdbd; if (pc86_tick()) return 0; goto L_0dbd;
L_0dbd: /* 0dbd add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xdbf; if (pc86_tick()) return 0; goto L_0dbf;
L_0dbf: /* 0dbf add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xdc1; if (pc86_tick()) return 0; goto L_0dc1;
L_0dc1: /* 0dc1 add ax,0x7b00 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x7b00, 1); c.r[0] = v; } c.ip = 0xdc4; if (pc86_tick()) return 0; goto L_0dc4;
L_0dc4: /* 0dc4 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xdc6; if (pc86_tick()) return 0; goto L_0dc6;
L_0dc6: /* 0dc6 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdc7; if (pc86_tick()) return 0; goto L_0dc7;
L_0dc7: /* 0dc7 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdc8; if (pc86_tick()) return 0; goto L_0dc8;
L_0dc8: /* 0dc8 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xdcb; if (pc86_tick()) return 0; goto L_0dcb;
L_0dcb: /* 0dcb movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdcc; if (pc86_tick()) return 0; goto L_0dcc;
L_0dcc: /* 0dcc movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdcd; if (pc86_tick()) return 0; goto L_0dcd;
L_0dcd: /* 0dcd add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xdd0; if (pc86_tick()) return 0; goto L_0dd0;
L_0dd0: /* 0dd0 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdd1; if (pc86_tick()) return 0; goto L_0dd1;
L_0dd1: /* 0dd1 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdd2; if (pc86_tick()) return 0; goto L_0dd2;
L_0dd2: /* 0dd2 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xdd5; if (pc86_tick()) return 0; goto L_0dd5;
L_0dd5: /* 0dd5 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdd6; if (pc86_tick()) return 0; goto L_0dd6;
L_0dd6: /* 0dd6 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xdd7; if (pc86_tick()) return 0; goto L_0dd7;
L_0dd7: /* 0dd7 add di,0xffa0 */
  { uint32_t v = pc86_alu(0, c.r[7], 0xffa0, 1); c.r[7] = v; } c.ip = 0xdda; if (pc86_tick()) return 0; goto L_0dda;
L_0dda: /* 0dda loop 0xdb4 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xdb4; if (pc86_tick()) return 0; goto L_0db4; } c.ip = 0xddc; if (pc86_tick()) return 0; goto L_0ddc;
L_0ddc: /* 0ddc add di,0x60 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x60, 1); c.r[7] = v; } c.ip = 0xddf; if (pc86_tick()) return 0; goto L_0ddf;
L_0ddf: /* 0ddf dec dh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(6), 1, 0); R8(6) = v; SETF(F_CF, cf); } c.ip = 0xde1; if (pc86_tick()) return 0; goto L_0de1;
L_0de1: /* 0de1 jnz 0xdb1 */
  if (pc86_cond(5)) { c.ip = 0xdb1; if (pc86_tick()) return 0; goto L_0db1; } c.ip = 0xde3; if (pc86_tick()) return 0; goto L_0de3;
L_0de3: /* 0de3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0de4: /* 0de4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xde7; if (pc86_tick()) return 0; goto L_0de7;
L_0de7: /* 0de7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xde9; if (pc86_tick()) return 0; goto L_0de9;
L_0de9: /* 0de9 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xdeb; if (pc86_tick()) return 0; goto L_0deb;
L_0deb: /* 0deb cld */
  SETF(F_DF, 0); c.ip = 0xdec; if (pc86_tick()) return 0; goto L_0dec;
L_0dec: /* 0dec mov di,0x19ee */
  c.r[7] = 0x19ee; c.ip = 0xdef; if (pc86_tick()) return 0; goto L_0def;
L_0def: /* 0def mov si,0x1a6e */
  c.r[6] = 0x1a6e; c.ip = 0xdf2; if (pc86_tick()) return 0; goto L_0df2;
L_0df2: /* 0df2 mov bx,0x146e */
  c.r[3] = 0x146e; c.ip = 0xdf5; if (pc86_tick()) return 0; goto L_0df5;
L_0df5: /* 0df5 mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0xdf7; if (pc86_tick()) return 0; goto L_0df7;
L_0df7: /* 0df7 mov cx,0x3e0 */
  c.r[1] = 0x3e0; c.ip = 0xdfa; if (pc86_tick()) return 0; goto L_0dfa;
L_0dfa: /* 0dfa inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xdfb; if (pc86_tick()) return 0; goto L_0dfb;
L_0dfb: /* 0dfb cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0xdfc; if (pc86_tick()) return 0; goto L_0dfc;
L_0dfc: /* 0dfc jnz 0xe05 */
  if (pc86_cond(5)) { c.ip = 0xe05; if (pc86_tick()) return 0; return 0; } c.ip = 0xdfe; if (pc86_tick()) return 0; goto L_0dfe;
L_0dfe: /* 0dfe nop */
  ; c.ip = 0xdff; if (pc86_tick()) return 0; goto L_0dff;
L_0dff: /* 0dff nop */
  ; c.ip = 0xe00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0e(void)
{
  switch (c.ip) {
  case 0xe00: goto L_0e00;
  case 0xe01: goto L_0e01;
  case 0xe02: goto L_0e02;
  case 0xe04: goto L_0e04;
  case 0xe05: goto L_0e05;
  case 0xe06: goto L_0e06;
  case 0xe07: goto L_0e07;
  case 0xe08: goto L_0e08;
  case 0xe09: goto L_0e09;
  case 0xe0b: goto L_0e0b;
  case 0xe0d: goto L_0e0d;
  case 0xe0f: goto L_0e0f;
  case 0xe10: goto L_0e10;
  case 0xe11: goto L_0e11;
  case 0xe12: goto L_0e12;
  case 0xe15: goto L_0e15;
  case 0xe16: goto L_0e16;
  case 0xe18: goto L_0e18;
  case 0xe1b: goto L_0e1b;
  case 0xe1e: goto L_0e1e;
  case 0xe20: goto L_0e20;
  case 0xe22: goto L_0e22;
  case 0xe24: goto L_0e24;
  case 0xe25: goto L_0e25;
  case 0xe26: goto L_0e26;
  case 0xe27: goto L_0e27;
  case 0xe28: goto L_0e28;
  case 0xe2a: goto L_0e2a;
  case 0xe2b: goto L_0e2b;
  case 0xe2d: goto L_0e2d;
  case 0xe31: goto L_0e31;
  case 0xe33: goto L_0e33;
  case 0xe37: goto L_0e37;
  case 0xe39: goto L_0e39;
  case 0xe3b: goto L_0e3b;
  case 0xe3d: goto L_0e3d;
  case 0xe40: goto L_0e40;
  case 0xe43: goto L_0e43;
  case 0xe46: goto L_0e46;
  case 0xe49: goto L_0e49;
  case 0xe4a: goto L_0e4a;
  case 0xe4d: goto L_0e4d;
  case 0xe4f: goto L_0e4f;
  case 0xe51: goto L_0e51;
  case 0xe54: goto L_0e54;
  case 0xe57: goto L_0e57;
  case 0xe5a: goto L_0e5a;
  case 0xe5d: goto L_0e5d;
  case 0xe60: goto L_0e60;
  case 0xe61: goto L_0e61;
  case 0xe64: goto L_0e64;
  case 0xe65: goto L_0e65;
  case 0xe67: goto L_0e67;
  case 0xe6a: goto L_0e6a;
  case 0xe6c: goto L_0e6c;
  case 0xe6e: goto L_0e6e;
  case 0xe6f: goto L_0e6f;
  case 0xe72: goto L_0e72;
  case 0xe75: goto L_0e75;
  case 0xe78: goto L_0e78;
  case 0xe7a: goto L_0e7a;
  case 0xe7d: goto L_0e7d;
  case 0xe80: goto L_0e80;
  case 0xe83: goto L_0e83;
  case 0xe85: goto L_0e85;
  case 0xe87: goto L_0e87;
  case 0xe88: goto L_0e88;
  case 0xe8b: goto L_0e8b;
  case 0xe8e: goto L_0e8e;
  case 0xe91: goto L_0e91;
  case 0xe93: goto L_0e93;
  case 0xe96: goto L_0e96;
  case 0xe99: goto L_0e99;
  case 0xe9c: goto L_0e9c;
  case 0xe9d: goto L_0e9d;
  case 0xe9f: goto L_0e9f;
  case 0xea1: goto L_0ea1;
  case 0xea4: goto L_0ea4;
  case 0xea6: goto L_0ea6;
  case 0xea9: goto L_0ea9;
  case 0xeac: goto L_0eac;
  case 0xeaf: goto L_0eaf;
  case 0xeb0: goto L_0eb0;
  case 0xeb3: goto L_0eb3;
  case 0xeb6: goto L_0eb6;
  case 0xeb9: goto L_0eb9;
  case 0xebc: goto L_0ebc;
  case 0xebd: goto L_0ebd;
  case 0xec0: goto L_0ec0;
  case 0xec2: goto L_0ec2;
  case 0xec4: goto L_0ec4;
  case 0xec7: goto L_0ec7;
  case 0xeca: goto L_0eca;
  case 0xecd: goto L_0ecd;
  case 0xed0: goto L_0ed0;
  case 0xed3: goto L_0ed3;
  case 0xed4: goto L_0ed4;
  case 0xed7: goto L_0ed7;
  case 0xed8: goto L_0ed8;
  case 0xeda: goto L_0eda;
  case 0xedd: goto L_0edd;
  case 0xedf: goto L_0edf;
  case 0xee1: goto L_0ee1;
  case 0xee2: goto L_0ee2;
  case 0xee5: goto L_0ee5;
  case 0xee8: goto L_0ee8;
  case 0xeeb: goto L_0eeb;
  case 0xeed: goto L_0eed;
  case 0xef0: goto L_0ef0;
  case 0xef3: goto L_0ef3;
  case 0xef6: goto L_0ef6;
  case 0xef8: goto L_0ef8;
  case 0xefa: goto L_0efa;
  case 0xefb: goto L_0efb;
  case 0xefe: goto L_0efe;
  default: return 2;
  }
L_0e00: /* 0e00 nop */
  ; c.ip = 0xe01; if (pc86_tick()) return 0; goto L_0e01;
L_0e01: /* 0e01 dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xe02; if (pc86_tick()) return 0; goto L_0e02;
L_0e02: /* 0e02 jnz 0xdfa */
  if (pc86_cond(5)) { c.ip = 0xdfa; if (pc86_tick()) return 0; return 0; } c.ip = 0xe04; if (pc86_tick()) return 0; goto L_0e04;
L_0e04: /* 0e04 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0e05: /* 0e05 dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xe06; if (pc86_tick()) return 0; goto L_0e06;
L_0e06: /* 0e06 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xe07; if (pc86_tick()) return 0; goto L_0e07;
L_0e07: /* 0e07 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xe08; if (pc86_tick()) return 0; goto L_0e08;
L_0e08: /* 0e08 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe09; if (pc86_tick()) return 0; goto L_0e09;
L_0e09: /* 0e09 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xe0b; if (pc86_tick()) return 0; goto L_0e0b;
L_0e0b: /* 0e0b cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0xe0d; if (pc86_tick()) return 0; goto L_0e0d;
L_0e0d: /* 0e0d jnc 0xe15 */
  if (pc86_cond(3)) { c.ip = 0xe15; if (pc86_tick()) return 0; goto L_0e15; } c.ip = 0xe0f; if (pc86_tick()) return 0; goto L_0e0f;
L_0e0f: /* 0e0f nop */
  ; c.ip = 0xe10; if (pc86_tick()) return 0; goto L_0e10;
L_0e10: /* 0e10 nop */
  ; c.ip = 0xe11; if (pc86_tick()) return 0; goto L_0e11;
L_0e11: /* 0e11 nop */
  ; c.ip = 0xe12; if (pc86_tick()) return 0; goto L_0e12;
L_0e12: /* 0e12 mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0xe15; if (pc86_tick()) return 0; goto L_0e15;
L_0e15: /* 0e15 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe16; if (pc86_tick()) return 0; goto L_0e16;
L_0e16: /* 0e16 jmp 0xe01 */
  c.ip = 0xe01; if (pc86_tick()) return 0; goto L_0e01;
L_0e18: /* 0e18 mov si,0x146e */
  c.r[6] = 0x146e; c.ip = 0xe1b; if (pc86_tick()) return 0; goto L_0e1b;
L_0e1b: /* 0e1b mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0xe1e; if (pc86_tick()) return 0; goto L_0e1e;
L_0e1e: /* 0e1e mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xe20; if (pc86_tick()) return 0; goto L_0e20;
L_0e20: /* 0e20 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xe22; if (pc86_tick()) return 0; goto L_0e22;
L_0e22: /* 0e22 jc 0xe2b */
  if (pc86_cond(2)) { c.ip = 0xe2b; if (pc86_tick()) return 0; goto L_0e2b; } c.ip = 0xe24; if (pc86_tick()) return 0; goto L_0e24;
L_0e24: /* 0e24 nop */
  ; c.ip = 0xe25; if (pc86_tick()) return 0; goto L_0e25;
L_0e25: /* 0e25 nop */
  ; c.ip = 0xe26; if (pc86_tick()) return 0; goto L_0e26;
L_0e26: /* 0e26 nop */
  ; c.ip = 0xe27; if (pc86_tick()) return 0; goto L_0e27;
L_0e27: /* 0e27 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xe28; if (pc86_tick()) return 0; goto L_0e28;
L_0e28: /* 0e28 loop 0xe20 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe20; if (pc86_tick()) return 0; goto L_0e20; } c.ip = 0xe2a; if (pc86_tick()) return 0; goto L_0e2a;
L_0e2a: /* 0e2a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0e2b: /* 0e2b mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xe2d; if (pc86_tick()) return 0; goto L_0e2d;
L_0e2d: /* 0e2d sub si,0x80 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x80, 1); c.r[6] = v; } c.ip = 0xe31; if (pc86_tick()) return 0; goto L_0e31;
L_0e31: /* 0e31 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xe33; if (pc86_tick()) return 0; goto L_0e33;
L_0e33: /* 0e33 add si,0x80 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x80, 1); c.r[6] = v; } c.ip = 0xe37; if (pc86_tick()) return 0; goto L_0e37;
L_0e37: /* 0e37 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xe39; if (pc86_tick()) return 0; goto L_0e39;
L_0e39: /* 0e39 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xe3b; if (pc86_tick()) return 0; goto L_0e3b;
L_0e3b: /* 0e3b jmp 0xe27 */
  c.ip = 0xe27; if (pc86_tick()) return 0; goto L_0e27;
L_0e3d: /* 0e3d call 0x2b42 */
  pc86_push(0xe40); c.ip = 0x2b42; if (pc86_tick()) return 0; return 0;
L_0e40: /* 0e40 call 0xfc2 */
  pc86_push(0xe43); c.ip = 0xfc2; if (pc86_tick()) return 0; return 0;
L_0e43: /* 0e43 call 0x6b4 */
  pc86_push(0xe46); c.ip = 0x6b4; if (pc86_tick()) return 0; return 0;
L_0e46: /* 0e46 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0xe49; if (pc86_tick()) return 0; goto L_0e49;
L_0e49: /* 0e49 push cx */
  pc86_push(c.r[1]); c.ip = 0xe4a; if (pc86_tick()) return 0; goto L_0e4a;
L_0e4a: /* 0e4a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe4d; if (pc86_tick()) return 0; goto L_0e4d;
L_0e4d: /* 0e4d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe4f; if (pc86_tick()) return 0; goto L_0e4f;
L_0e4f: /* 0e4f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe51; if (pc86_tick()) return 0; goto L_0e51;
L_0e51: /* 0e51 call 0xde4 */
  pc86_push(0xe54); c.ip = 0xde4; if (pc86_tick()) return 0; return 0;
L_0e54: /* 0e54 call 0xe18 */
  pc86_push(0xe57); c.ip = 0xe18; if (pc86_tick()) return 0; goto L_0e18;
L_0e57: /* 0e57 mov bx,0xffe0 */
  c.r[3] = 0xffe0; c.ip = 0xe5a; if (pc86_tick()) return 0; goto L_0e5a;
L_0e5a: /* 0e5a call 0xf7a */
  pc86_push(0xe5d); c.ip = 0xf7a; if (pc86_tick()) return 0; return 0;
L_0e5d: /* 0e5d mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0xe60; if (pc86_tick()) return 0; goto L_0e60;
L_0e60: /* 0e60 push cx */
  pc86_push(c.r[1]); c.ip = 0xe61; if (pc86_tick()) return 0; goto L_0e61;
L_0e61: /* 0e61 call 0x690 */
  pc86_push(0xe64); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_0e64: /* 0e64 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xe65; if (pc86_tick()) return 0; goto L_0e65;
L_0e65: /* 0e65 loop 0xe60 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe60; if (pc86_tick()) return 0; goto L_0e60; } c.ip = 0xe67; if (pc86_tick()) return 0; goto L_0e67;
L_0e67: /* 0e67 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe6a; if (pc86_tick()) return 0; goto L_0e6a;
L_0e6a: /* 0e6a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe6c; if (pc86_tick()) return 0; goto L_0e6c;
L_0e6c: /* 0e6c mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe6e; if (pc86_tick()) return 0; goto L_0e6e;
L_0e6e: /* 0e6e cld */
  SETF(F_DF, 0); c.ip = 0xe6f; if (pc86_tick()) return 0; goto L_0e6f;
L_0e6f: /* 0e6f mov si,0x148e */
  c.r[6] = 0x148e; c.ip = 0xe72; if (pc86_tick()) return 0; goto L_0e72;
L_0e72: /* 0e72 mov di,0x1e8e */
  c.r[7] = 0x1e8e; c.ip = 0xe75; if (pc86_tick()) return 0; goto L_0e75;
L_0e75: /* 0e75 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xe78; if (pc86_tick()) return 0; goto L_0e78;
L_0e78: /* 0e78 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xe7a; if (pc86_tick()) return 0; goto L_0e7a;
L_0e7a: /* 0e7a call 0xa76 */
  pc86_push(0xe7d); c.ip = 0xa76; if (pc86_tick()) return 0; return 0;
L_0e7d: /* 0e7d call 0x2a47 */
  pc86_push(0xe80); c.ip = 0x2a47; if (pc86_tick()) return 0; return 0;
L_0e80: /* 0e80 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe83; if (pc86_tick()) return 0; goto L_0e83;
L_0e83: /* 0e83 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe85; if (pc86_tick()) return 0; goto L_0e85;
L_0e85: /* 0e85 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe87; if (pc86_tick()) return 0; goto L_0e87;
L_0e87: /* 0e87 cld */
  SETF(F_DF, 0); c.ip = 0xe88; if (pc86_tick()) return 0; goto L_0e88;
L_0e88: /* 0e88 mov si,0x1e8e */
  c.r[6] = 0x1e8e; c.ip = 0xe8b; if (pc86_tick()) return 0; goto L_0e8b;
L_0e8b: /* 0e8b mov di,0x148e */
  c.r[7] = 0x148e; c.ip = 0xe8e; if (pc86_tick()) return 0; goto L_0e8e;
L_0e8e: /* 0e8e mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xe91; if (pc86_tick()) return 0; goto L_0e91;
L_0e91: /* 0e91 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xe93; if (pc86_tick()) return 0; goto L_0e93;
L_0e93: /* 0e93 mov ax,word [0x1f98] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xe96; if (pc86_tick()) return 0; goto L_0e96;
L_0e96: /* 0e96 add ax,0x4 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x4, 1); c.r[0] = v; } c.ip = 0xe99; if (pc86_tick()) return 0; goto L_0e99;
L_0e99: /* 0e99 mov word [0x1f98],ax */
  WW(c.s[3], (uint16_t)(0x1f98), c.r[0]); c.ip = 0xe9c; if (pc86_tick()) return 0; goto L_0e9c;
L_0e9c: /* 0e9c pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xe9d; if (pc86_tick()) return 0; goto L_0e9d;
L_0e9d: /* 0e9d loop 0xe49 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe49; if (pc86_tick()) return 0; goto L_0e49; } c.ip = 0xe9f; if (pc86_tick()) return 0; goto L_0e9f;
L_0e9f: /* 0e9f mov dh,al */
  R8(6) = R8(0); c.ip = 0xea1; if (pc86_tick()) return 0; goto L_0ea1;
L_0ea1: /* 0ea1 add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xea4; if (pc86_tick()) return 0; goto L_0ea4;
L_0ea4: /* 0ea4 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xea6; if (pc86_tick()) return 0; goto L_0ea6;
L_0ea6: /* 0ea6 call 0x1f9b */
  pc86_push(0xea9); c.ip = 0x1f9b; if (pc86_tick()) return 0; return 0;
L_0ea9: /* 0ea9 call 0xd95 */
  pc86_push(0xeac); c.ip = 0xd95; if (pc86_tick()) return 0; return 0;
L_0eac: /* 0eac call 0x9d5 */
  pc86_push(0xeaf); c.ip = 0x9d5; if (pc86_tick()) return 0; return 0;
L_0eaf: /* 0eaf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0eb0: /* 0eb0 call 0x2b42 */
  pc86_push(0xeb3); c.ip = 0x2b42; if (pc86_tick()) return 0; return 0;
L_0eb3: /* 0eb3 call 0xfc2 */
  pc86_push(0xeb6); c.ip = 0xfc2; if (pc86_tick()) return 0; return 0;
L_0eb6: /* 0eb6 call 0x6b4 */
  pc86_push(0xeb9); c.ip = 0x6b4; if (pc86_tick()) return 0; return 0;
L_0eb9: /* 0eb9 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0xebc; if (pc86_tick()) return 0; goto L_0ebc;
L_0ebc: /* 0ebc push cx */
  pc86_push(c.r[1]); c.ip = 0xebd; if (pc86_tick()) return 0; goto L_0ebd;
L_0ebd: /* 0ebd mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xec0; if (pc86_tick()) return 0; goto L_0ec0;
L_0ec0: /* 0ec0 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xec2; if (pc86_tick()) return 0; goto L_0ec2;
L_0ec2: /* 0ec2 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xec4; if (pc86_tick()) return 0; goto L_0ec4;
L_0ec4: /* 0ec4 call 0xf55 */
  pc86_push(0xec7); c.ip = 0xf55; if (pc86_tick()) return 0; return 0;
L_0ec7: /* 0ec7 call 0xf20 */
  pc86_push(0xeca); c.ip = 0xf20; if (pc86_tick()) return 0; return 0;
L_0eca: /* 0eca mov bx,0x20 */
  c.r[3] = 0x20; c.ip = 0xecd; if (pc86_tick()) return 0; goto L_0ecd;
L_0ecd: /* 0ecd call 0xf7a */
  pc86_push(0xed0); c.ip = 0xf7a; if (pc86_tick()) return 0; return 0;
L_0ed0: /* 0ed0 mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0xed3; if (pc86_tick()) return 0; goto L_0ed3;
L_0ed3: /* 0ed3 push cx */
  pc86_push(c.r[1]); c.ip = 0xed4; if (pc86_tick()) return 0; goto L_0ed4;
L_0ed4: /* 0ed4 call 0x690 */
  pc86_push(0xed7); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_0ed7: /* 0ed7 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xed8; if (pc86_tick()) return 0; goto L_0ed8;
L_0ed8: /* 0ed8 loop 0xed3 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xed3; if (pc86_tick()) return 0; goto L_0ed3; } c.ip = 0xeda; if (pc86_tick()) return 0; goto L_0eda;
L_0eda: /* 0eda mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xedd; if (pc86_tick()) return 0; goto L_0edd;
L_0edd: /* 0edd mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xedf; if (pc86_tick()) return 0; goto L_0edf;
L_0edf: /* 0edf mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xee1; if (pc86_tick()) return 0; goto L_0ee1;
L_0ee1: /* 0ee1 cld */
  SETF(F_DF, 0); c.ip = 0xee2; if (pc86_tick()) return 0; goto L_0ee2;
L_0ee2: /* 0ee2 mov si,0x148e */
  c.r[6] = 0x148e; c.ip = 0xee5; if (pc86_tick()) return 0; goto L_0ee5;
L_0ee5: /* 0ee5 mov di,0x1e8e */
  c.r[7] = 0x1e8e; c.ip = 0xee8; if (pc86_tick()) return 0; goto L_0ee8;
L_0ee8: /* 0ee8 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xeeb; if (pc86_tick()) return 0; goto L_0eeb;
L_0eeb: /* 0eeb rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xeed; if (pc86_tick()) return 0; goto L_0eed;
L_0eed: /* 0eed call 0xa76 */
  pc86_push(0xef0); c.ip = 0xa76; if (pc86_tick()) return 0; return 0;
L_0ef0: /* 0ef0 call 0x2a47 */
  pc86_push(0xef3); c.ip = 0x2a47; if (pc86_tick()) return 0; return 0;
L_0ef3: /* 0ef3 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xef6; if (pc86_tick()) return 0; goto L_0ef6;
L_0ef6: /* 0ef6 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xef8; if (pc86_tick()) return 0; goto L_0ef8;
L_0ef8: /* 0ef8 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xefa; if (pc86_tick()) return 0; goto L_0efa;
L_0efa: /* 0efa cld */
  SETF(F_DF, 0); c.ip = 0xefb; if (pc86_tick()) return 0; goto L_0efb;
L_0efb: /* 0efb mov si,0x1e8e */
  c.r[6] = 0x1e8e; c.ip = 0xefe; if (pc86_tick()) return 0; goto L_0efe;
L_0efe: /* 0efe mov di,0x148e */
  c.r[7] = 0x148e; c.ip = 0xf01; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_0f(void)
{
  switch (c.ip) {
  case 0xf01: goto L_0f01;
  case 0xf04: goto L_0f04;
  case 0xf06: goto L_0f06;
  case 0xf09: goto L_0f09;
  case 0xf0c: goto L_0f0c;
  case 0xf0f: goto L_0f0f;
  case 0xf10: goto L_0f10;
  case 0xf12: goto L_0f12;
  case 0xf14: goto L_0f14;
  case 0xf16: goto L_0f16;
  case 0xf19: goto L_0f19;
  case 0xf1c: goto L_0f1c;
  case 0xf1f: goto L_0f1f;
  case 0xf20: goto L_0f20;
  case 0xf23: goto L_0f23;
  case 0xf25: goto L_0f25;
  case 0xf27: goto L_0f27;
  case 0xf28: goto L_0f28;
  case 0xf2b: goto L_0f2b;
  case 0xf2e: goto L_0f2e;
  case 0xf31: goto L_0f31;
  case 0xf33: goto L_0f33;
  case 0xf36: goto L_0f36;
  case 0xf37: goto L_0f37;
  case 0xf38: goto L_0f38;
  case 0xf3a: goto L_0f3a;
  case 0xf3b: goto L_0f3b;
  case 0xf3c: goto L_0f3c;
  case 0xf3d: goto L_0f3d;
  case 0xf3e: goto L_0f3e;
  case 0xf40: goto L_0f40;
  case 0xf41: goto L_0f41;
  case 0xf42: goto L_0f42;
  case 0xf43: goto L_0f43;
  case 0xf44: goto L_0f44;
  case 0xf45: goto L_0f45;
  case 0xf46: goto L_0f46;
  case 0xf48: goto L_0f48;
  case 0xf4a: goto L_0f4a;
  case 0xf4c: goto L_0f4c;
  case 0xf4d: goto L_0f4d;
  case 0xf4e: goto L_0f4e;
  case 0xf4f: goto L_0f4f;
  case 0xf52: goto L_0f52;
  case 0xf53: goto L_0f53;
  case 0xf55: goto L_0f55;
  case 0xf58: goto L_0f58;
  case 0xf5b: goto L_0f5b;
  case 0xf5d: goto L_0f5d;
  case 0xf5f: goto L_0f5f;
  case 0xf61: goto L_0f61;
  case 0xf62: goto L_0f62;
  case 0xf63: goto L_0f63;
  case 0xf64: goto L_0f64;
  case 0xf65: goto L_0f65;
  case 0xf67: goto L_0f67;
  case 0xf68: goto L_0f68;
  case 0xf6a: goto L_0f6a;
  case 0xf6e: goto L_0f6e;
  case 0xf70: goto L_0f70;
  case 0xf74: goto L_0f74;
  case 0xf76: goto L_0f76;
  case 0xf78: goto L_0f78;
  case 0xf7a: goto L_0f7a;
  case 0xf7d: goto L_0f7d;
  case 0xf7f: goto L_0f7f;
  case 0xf82: goto L_0f82;
  case 0xf85: goto L_0f85;
  case 0xf87: goto L_0f87;
  case 0xf88: goto L_0f88;
  case 0xf89: goto L_0f89;
  case 0xf8a: goto L_0f8a;
  case 0xf8d: goto L_0f8d;
  case 0xf8f: goto L_0f8f;
  case 0xf90: goto L_0f90;
  case 0xf91: goto L_0f91;
  case 0xf92: goto L_0f92;
  case 0xf95: goto L_0f95;
  case 0xf98: goto L_0f98;
  case 0xf9b: goto L_0f9b;
  case 0xf9d: goto L_0f9d;
  case 0xfa0: goto L_0fa0;
  case 0xfa2: goto L_0fa2;
  case 0xfa3: goto L_0fa3;
  case 0xfa4: goto L_0fa4;
  case 0xfa5: goto L_0fa5;
  case 0xfa8: goto L_0fa8;
  case 0xfaa: goto L_0faa;
  case 0xfab: goto L_0fab;
  case 0xfae: goto L_0fae;
  case 0xfb0: goto L_0fb0;
  case 0xfb1: goto L_0fb1;
  case 0xfb2: goto L_0fb2;
  case 0xfb3: goto L_0fb3;
  case 0xfb6: goto L_0fb6;
  case 0xfb8: goto L_0fb8;
  case 0xfb9: goto L_0fb9;
  case 0xfbc: goto L_0fbc;
  case 0xfbf: goto L_0fbf;
  case 0xfc1: goto L_0fc1;
  case 0xfc2: goto L_0fc2;
  case 0xfc5: goto L_0fc5;
  case 0xfc7: goto L_0fc7;
  case 0xfc9: goto L_0fc9;
  case 0xfcc: goto L_0fcc;
  case 0xfcf: goto L_0fcf;
  case 0xfd2: goto L_0fd2;
  case 0xfd4: goto L_0fd4;
  case 0xfd7: goto L_0fd7;
  case 0xfda: goto L_0fda;
  case 0xfdc: goto L_0fdc;
  case 0xfdd: goto L_0fdd;
  case 0xfe1: goto L_0fe1;
  case 0xfe3: goto L_0fe3;
  case 0xfe5: goto L_0fe5;
  case 0xfe7: goto L_0fe7;
  case 0xfe9: goto L_0fe9;
  case 0xfeb: goto L_0feb;
  case 0xfed: goto L_0fed;
  case 0xfef: goto L_0fef;
  case 0xff1: goto L_0ff1;
  case 0xff4: goto L_0ff4;
  case 0xff6: goto L_0ff6;
  case 0xff8: goto L_0ff8;
  case 0xffb: goto L_0ffb;
  case 0xffd: goto L_0ffd;
  case 0xfff: goto L_0fff;
  default: return 2;
  }
L_0f01: /* 0f01 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xf04; if (pc86_tick()) return 0; goto L_0f04;
L_0f04: /* 0f04 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xf06; if (pc86_tick()) return 0; goto L_0f06;
L_0f06: /* 0f06 mov ax,word [0x1f98] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1f98)); c.ip = 0xf09; if (pc86_tick()) return 0; goto L_0f09;
L_0f09: /* 0f09 add ax,0xfffc */
  { uint32_t v = pc86_alu(0, c.r[0], 0xfffc, 1); c.r[0] = v; } c.ip = 0xf0c; if (pc86_tick()) return 0; goto L_0f0c;
L_0f0c: /* 0f0c mov word [0x1f98],ax */
  WW(c.s[3], (uint16_t)(0x1f98), c.r[0]); c.ip = 0xf0f; if (pc86_tick()) return 0; goto L_0f0f;
L_0f0f: /* 0f0f pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xf10; if (pc86_tick()) return 0; goto L_0f10;
L_0f10: /* 0f10 loop 0xebc */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xebc; if (pc86_tick()) return 0; return 0; } c.ip = 0xf12; if (pc86_tick()) return 0; goto L_0f12;
L_0f12: /* 0f12 mov dh,al */
  R8(6) = R8(0); c.ip = 0xf14; if (pc86_tick()) return 0; goto L_0f14;
L_0f14: /* 0f14 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xf16; if (pc86_tick()) return 0; goto L_0f16;
L_0f16: /* 0f16 call 0x1f9b */
  pc86_push(0xf19); c.ip = 0x1f9b; if (pc86_tick()) return 0; return 0;
L_0f19: /* 0f19 call 0xd95 */
  pc86_push(0xf1c); c.ip = 0xd95; if (pc86_tick()) return 0; return 0;
L_0f1c: /* 0f1c call 0x9d5 */
  pc86_push(0xf1f); c.ip = 0x9d5; if (pc86_tick()) return 0; return 0;
L_0f1f: /* 0f1f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f20: /* 0f20 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf23; if (pc86_tick()) return 0; goto L_0f23;
L_0f23: /* 0f23 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf25; if (pc86_tick()) return 0; goto L_0f25;
L_0f25: /* 0f25 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xf27; if (pc86_tick()) return 0; goto L_0f27;
L_0f27: /* 0f27 std */
  SETF(F_DF, 1); c.ip = 0xf28; if (pc86_tick()) return 0; goto L_0f28;
L_0f28: /* 0f28 mov di,0x1cee */
  c.r[7] = 0x1cee; c.ip = 0xf2b; if (pc86_tick()) return 0; goto L_0f2b;
L_0f2b: /* 0f2b mov si,0x1c6e */
  c.r[6] = 0x1c6e; c.ip = 0xf2e; if (pc86_tick()) return 0; goto L_0f2e;
L_0f2e: /* 0f2e mov bx,0x176e */
  c.r[3] = 0x176e; c.ip = 0xf31; if (pc86_tick()) return 0; goto L_0f31;
L_0f31: /* 0f31 mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0xf33; if (pc86_tick()) return 0; goto L_0f33;
L_0f33: /* 0f33 mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0xf36; if (pc86_tick()) return 0; goto L_0f36;
L_0f36: /* 0f36 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf37; if (pc86_tick()) return 0; goto L_0f37;
L_0f37: /* 0f37 cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0xf38; if (pc86_tick()) return 0; goto L_0f38;
L_0f38: /* 0f38 jnz 0xf42 */
  if (pc86_cond(5)) { c.ip = 0xf42; if (pc86_tick()) return 0; goto L_0f42; } c.ip = 0xf3a; if (pc86_tick()) return 0; goto L_0f3a;
L_0f3a: /* 0f3a nop */
  ; c.ip = 0xf3b; if (pc86_tick()) return 0; goto L_0f3b;
L_0f3b: /* 0f3b nop */
  ; c.ip = 0xf3c; if (pc86_tick()) return 0; goto L_0f3c;
L_0f3c: /* 0f3c nop */
  ; c.ip = 0xf3d; if (pc86_tick()) return 0; goto L_0f3d;
L_0f3d: /* 0f3d dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xf3e; if (pc86_tick()) return 0; goto L_0f3e;
L_0f3e: /* 0f3e jnz 0xf36 */
  if (pc86_cond(5)) { c.ip = 0xf36; if (pc86_tick()) return 0; goto L_0f36; } c.ip = 0xf40; if (pc86_tick()) return 0; goto L_0f40;
L_0f40: /* 0f40 cld */
  SETF(F_DF, 0); c.ip = 0xf41; if (pc86_tick()) return 0; goto L_0f41;
L_0f41: /* 0f41 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f42: /* 0f42 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xf43; if (pc86_tick()) return 0; goto L_0f43;
L_0f43: /* 0f43 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xf44; if (pc86_tick()) return 0; goto L_0f44;
L_0f44: /* 0f44 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xf45; if (pc86_tick()) return 0; goto L_0f45;
L_0f45: /* 0f45 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf46; if (pc86_tick()) return 0; goto L_0f46;
L_0f46: /* 0f46 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xf48; if (pc86_tick()) return 0; goto L_0f48;
L_0f48: /* 0f48 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0xf4a; if (pc86_tick()) return 0; goto L_0f4a;
L_0f4a: /* 0f4a jnc 0xf52 */
  if (pc86_cond(3)) { c.ip = 0xf52; if (pc86_tick()) return 0; goto L_0f52; } c.ip = 0xf4c; if (pc86_tick()) return 0; goto L_0f4c;
L_0f4c: /* 0f4c nop */
  ; c.ip = 0xf4d; if (pc86_tick()) return 0; goto L_0f4d;
L_0f4d: /* 0f4d nop */
  ; c.ip = 0xf4e; if (pc86_tick()) return 0; goto L_0f4e;
L_0f4e: /* 0f4e nop */
  ; c.ip = 0xf4f; if (pc86_tick()) return 0; goto L_0f4f;
L_0f4f: /* 0f4f mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0xf52; if (pc86_tick()) return 0; goto L_0f52;
L_0f52: /* 0f52 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf53; if (pc86_tick()) return 0; goto L_0f53;
L_0f53: /* 0f53 jmp 0xf3d */
  c.ip = 0xf3d; if (pc86_tick()) return 0; goto L_0f3d;
L_0f55: /* 0f55 mov si,0x176e */
  c.r[6] = 0x176e; c.ip = 0xf58; if (pc86_tick()) return 0; goto L_0f58;
L_0f58: /* 0f58 mov cx,0x420 */
  c.r[1] = 0x420; c.ip = 0xf5b; if (pc86_tick()) return 0; goto L_0f5b;
L_0f5b: /* 0f5b mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf5d; if (pc86_tick()) return 0; goto L_0f5d;
L_0f5d: /* 0f5d cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xf5f; if (pc86_tick()) return 0; goto L_0f5f;
L_0f5f: /* 0f5f jc 0xf68 */
  if (pc86_cond(2)) { c.ip = 0xf68; if (pc86_tick()) return 0; goto L_0f68; } c.ip = 0xf61; if (pc86_tick()) return 0; goto L_0f61;
L_0f61: /* 0f61 nop */
  ; c.ip = 0xf62; if (pc86_tick()) return 0; goto L_0f62;
L_0f62: /* 0f62 nop */
  ; c.ip = 0xf63; if (pc86_tick()) return 0; goto L_0f63;
L_0f63: /* 0f63 nop */
  ; c.ip = 0xf64; if (pc86_tick()) return 0; goto L_0f64;
L_0f64: /* 0f64 dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xf65; if (pc86_tick()) return 0; goto L_0f65;
L_0f65: /* 0f65 loop 0xf5d */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xf5d; if (pc86_tick()) return 0; goto L_0f5d; } c.ip = 0xf67; if (pc86_tick()) return 0; goto L_0f67;
L_0f67: /* 0f67 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f68: /* 0f68 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xf6a; if (pc86_tick()) return 0; goto L_0f6a;
L_0f6a: /* 0f6a add si,0x80 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x80, 1); c.r[6] = v; } c.ip = 0xf6e; if (pc86_tick()) return 0; goto L_0f6e;
L_0f6e: /* 0f6e mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf70; if (pc86_tick()) return 0; goto L_0f70;
L_0f70: /* 0f70 sub si,0x80 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x80, 1); c.r[6] = v; } c.ip = 0xf74; if (pc86_tick()) return 0; goto L_0f74;
L_0f74: /* 0f74 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76;
L_0f76: /* 0f76 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf78; if (pc86_tick()) return 0; goto L_0f78;
L_0f78: /* 0f78 jmp 0xf64 */
  c.ip = 0xf64; if (pc86_tick()) return 0; goto L_0f64;
L_0f7a: /* 0f7a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf7d; if (pc86_tick()) return 0; goto L_0f7d;
L_0f7d: /* 0f7d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf7f; if (pc86_tick()) return 0; goto L_0f7f;
L_0f7f: /* 0f7f mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0xf82; if (pc86_tick()) return 0; goto L_0f82;
L_0f82: /* 0f82 cmp byte [si],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0x0, 0); c.ip = 0xf85; if (pc86_tick()) return 0; goto L_0f85;
L_0f85: /* 0f85 jz 0xfbc */
  if (pc86_cond(4)) { c.ip = 0xfbc; if (pc86_tick()) return 0; goto L_0fbc; } c.ip = 0xf87; if (pc86_tick()) return 0; goto L_0f87;
L_0f87: /* 0f87 nop */
  ; c.ip = 0xf88; if (pc86_tick()) return 0; goto L_0f88;
L_0f88: /* 0f88 nop */
  ; c.ip = 0xf89; if (pc86_tick()) return 0; goto L_0f89;
L_0f89: /* 0f89 nop */
  ; c.ip = 0xf8a; if (pc86_tick()) return 0; goto L_0f8a;
L_0f8a: /* 0f8a cmp byte [si],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0xff, 0); c.ip = 0xf8d; if (pc86_tick()) return 0; goto L_0f8d;
L_0f8d: /* 0f8d jz 0xfc1 */
  if (pc86_cond(4)) { c.ip = 0xfc1; if (pc86_tick()) return 0; goto L_0fc1; } c.ip = 0xf8f; if (pc86_tick()) return 0; goto L_0f8f;
L_0f8f: /* 0f8f nop */
  ; c.ip = 0xf90; if (pc86_tick()) return 0; goto L_0f90;
L_0f90: /* 0f90 nop */
  ; c.ip = 0xf91; if (pc86_tick()) return 0; goto L_0f91;
L_0f91: /* 0f91 nop */
  ; c.ip = 0xf92; if (pc86_tick()) return 0; goto L_0f92;
L_0f92: /* 0f92 add word [si+0x1e],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), v); } c.ip = 0xf95; if (pc86_tick()) return 0; goto L_0f95;
L_0f95: /* 0f95 add word [si+0x18],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x18)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x18), v); } c.ip = 0xf98; if (pc86_tick()) return 0; goto L_0f98;
L_0f98: /* 0f98 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0xf9b; if (pc86_tick()) return 0; goto L_0f9b;
L_0f9b: /* 0f9b add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xf9d; if (pc86_tick()) return 0; goto L_0f9d;
L_0f9d: /* 0f9d test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0xfa0; if (pc86_tick()) return 0; goto L_0fa0;
L_0fa0: /* 0fa0 jz 0xfab */
  if (pc86_cond(4)) { c.ip = 0xfab; if (pc86_tick()) return 0; goto L_0fab; } c.ip = 0xfa2; if (pc86_tick()) return 0; goto L_0fa2;
L_0fa2: /* 0fa2 nop */
  ; c.ip = 0xfa3; if (pc86_tick()) return 0; goto L_0fa3;
L_0fa3: /* 0fa3 nop */
  ; c.ip = 0xfa4; if (pc86_tick()) return 0; goto L_0fa4;
L_0fa4: /* 0fa4 nop */
  ; c.ip = 0xfa5; if (pc86_tick()) return 0; goto L_0fa5;
L_0fa5: /* 0fa5 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xfa8; if (pc86_tick()) return 0; goto L_0fa8;
L_0fa8: /* 0fa8 jmp 0xfbc */
  c.ip = 0xfbc; if (pc86_tick()) return 0; goto L_0fbc;
L_0faa: /* 0faa nop */
  ; c.ip = 0xfab; if (pc86_tick()) return 0; goto L_0fab;
L_0fab: /* 0fab cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0xfae; if (pc86_tick()) return 0; goto L_0fae;
L_0fae: /* 0fae jc 0xfb9 */
  if (pc86_cond(2)) { c.ip = 0xfb9; if (pc86_tick()) return 0; goto L_0fb9; } c.ip = 0xfb0; if (pc86_tick()) return 0; goto L_0fb0;
L_0fb0: /* 0fb0 nop */
  ; c.ip = 0xfb1; if (pc86_tick()) return 0; goto L_0fb1;
L_0fb1: /* 0fb1 nop */
  ; c.ip = 0xfb2; if (pc86_tick()) return 0; goto L_0fb2;
L_0fb2: /* 0fb2 nop */
  ; c.ip = 0xfb3; if (pc86_tick()) return 0; goto L_0fb3;
L_0fb3: /* 0fb3 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xfb6; if (pc86_tick()) return 0; goto L_0fb6;
L_0fb6: /* 0fb6 jmp 0xfbc */
  c.ip = 0xfbc; if (pc86_tick()) return 0; goto L_0fbc;
L_0fb8: /* 0fb8 nop */
  ; c.ip = 0xfb9; if (pc86_tick()) return 0; goto L_0fb9;
L_0fb9: /* 0fb9 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0xfbc; if (pc86_tick()) return 0; goto L_0fbc;
L_0fbc: /* 0fbc add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0xfbf; if (pc86_tick()) return 0; goto L_0fbf;
L_0fbf: /* 0fbf jmp 0xf82 */
  c.ip = 0xf82; if (pc86_tick()) return 0; goto L_0f82;
L_0fc1: /* 0fc1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0fc2: /* 0fc2 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xfc5; if (pc86_tick()) return 0; goto L_0fc5;
L_0fc5: /* 0fc5 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xfc7; if (pc86_tick()) return 0; goto L_0fc7;
L_0fc7: /* 0fc7 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xfc9; if (pc86_tick()) return 0; goto L_0fc9;
L_0fc9: /* 0fc9 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0xfcc; if (pc86_tick()) return 0; goto L_0fcc;
L_0fcc: /* 0fcc mov di,0x136e */
  c.r[7] = 0x136e; c.ip = 0xfcf; if (pc86_tick()) return 0; goto L_0fcf;
L_0fcf: /* 0fcf mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0xfd2; if (pc86_tick()) return 0; goto L_0fd2;
L_0fd2: /* 0fd2 rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0xfd4; if (pc86_tick()) return 0; goto L_0fd4;
L_0fd4: /* 0fd4 mov di,0x176e */
  c.r[7] = 0x176e; c.ip = 0xfd7; if (pc86_tick()) return 0; goto L_0fd7;
L_0fd7: /* 0fd7 mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0xfda; if (pc86_tick()) return 0; goto L_0fda;
L_0fda: /* 0fda rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0xfdc; if (pc86_tick()) return 0; goto L_0fdc;
L_0fdc: /* 0fdc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0fdd: /* 0fdd and dx,0xf8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0xf8, 1); c.r[2] = v; } c.ip = 0xfe1; if (pc86_tick()) return 0; goto L_0fe1;
L_0fe1: /* 0fe1 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xfe3; if (pc86_tick()) return 0; goto L_0fe3;
L_0fe3: /* 0fe3 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xfe5; if (pc86_tick()) return 0; goto L_0fe5;
L_0fe5: /* 0fe5 mov al,bl */
  R8(0) = R8(3); c.ip = 0xfe7; if (pc86_tick()) return 0; goto L_0fe7;
L_0fe7: /* 0fe7 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfe9; if (pc86_tick()) return 0; goto L_0fe9;
L_0fe9: /* 0fe9 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfeb; if (pc86_tick()) return 0; goto L_0feb;
L_0feb: /* 0feb shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfed; if (pc86_tick()) return 0; goto L_0fed;
L_0fed: /* 0fed sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xfef; if (pc86_tick()) return 0; goto L_0fef;
L_0fef: /* 0fef add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0xff1; if (pc86_tick()) return 0; goto L_0ff1;
L_0ff1: /* 0ff1 mov bx,0x18ee */
  c.r[3] = 0x18ee; c.ip = 0xff4; if (pc86_tick()) return 0; goto L_0ff4;
L_0ff4: /* 0ff4 add bx,dx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[2], 1); c.r[3] = v; } c.ip = 0xff6; if (pc86_tick()) return 0; goto L_0ff6;
L_0ff6: /* 0ff6 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xff8; if (pc86_tick()) return 0; goto L_0ff8;
L_0ff8: /* 0ff8 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xffb; if (pc86_tick()) return 0; goto L_0ffb;
L_0ffb: /* 0ffb mov bl,al */
  R8(3) = R8(0); c.ip = 0xffd; if (pc86_tick()) return 0; goto L_0ffd;
L_0ffd: /* 0ffd mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xfff; if (pc86_tick()) return 0; goto L_0fff;
L_0fff: /* 0fff and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0x1001; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_10(void)
{
  switch (c.ip) {
  case 0x1001: goto L_1001;
  case 0x1002: goto L_1002;
  case 0x1003: goto L_1003;
  case 0x1004: goto L_1004;
  case 0x1005: goto L_1005;
  case 0x1006: goto L_1006;
  case 0x100b: goto L_100b;
  case 0x100e: goto L_100e;
  case 0x1011: goto L_1011;
  case 0x1014: goto L_1014;
  case 0x1016: goto L_1016;
  case 0x1017: goto L_1017;
  case 0x1018: goto L_1018;
  case 0x1019: goto L_1019;
  case 0x101a: goto L_101a;
  case 0x101e: goto L_101e;
  case 0x1020: goto L_1020;
  case 0x1022: goto L_1022;
  case 0x1024: goto L_1024;
  case 0x1026: goto L_1026;
  case 0x1028: goto L_1028;
  case 0x102a: goto L_102a;
  case 0x102c: goto L_102c;
  case 0x102e: goto L_102e;
  case 0x1031: goto L_1031;
  case 0x1033: goto L_1033;
  case 0x1035: goto L_1035;
  case 0x1038: goto L_1038;
  case 0x103a: goto L_103a;
  case 0x103c: goto L_103c;
  case 0x103e: goto L_103e;
  case 0x103f: goto L_103f;
  case 0x1040: goto L_1040;
  case 0x1041: goto L_1041;
  case 0x1043: goto L_1043;
  case 0x1045: goto L_1045;
  case 0x1047: goto L_1047;
  case 0x1049: goto L_1049;
  case 0x104a: goto L_104a;
  case 0x104c: goto L_104c;
  case 0x104e: goto L_104e;
  case 0x1050: goto L_1050;
  case 0x1052: goto L_1052;
  case 0x1053: goto L_1053;
  case 0x1055: goto L_1055;
  case 0x1057: goto L_1057;
  case 0x1059: goto L_1059;
  case 0x105b: goto L_105b;
  case 0x105e: goto L_105e;
  case 0x1062: goto L_1062;
  case 0x1064: goto L_1064;
  case 0x1066: goto L_1066;
  case 0x1067: goto L_1067;
  case 0x1069: goto L_1069;
  case 0x106b: goto L_106b;
  case 0x106d: goto L_106d;
  case 0x106f: goto L_106f;
  case 0x1070: goto L_1070;
  case 0x1072: goto L_1072;
  case 0x1074: goto L_1074;
  case 0x1076: goto L_1076;
  case 0x1078: goto L_1078;
  case 0x107b: goto L_107b;
  case 0x107f: goto L_107f;
  case 0x1081: goto L_1081;
  case 0x1083: goto L_1083;
  case 0x1084: goto L_1084;
  case 0x1085: goto L_1085;
  case 0x1086: goto L_1086;
  case 0x1087: goto L_1087;
  case 0x1088: goto L_1088;
  case 0x108d: goto L_108d;
  case 0x1090: goto L_1090;
  case 0x1093: goto L_1093;
  case 0x1097: goto L_1097;
  case 0x1099: goto L_1099;
  case 0x109a: goto L_109a;
  case 0x109b: goto L_109b;
  case 0x109c: goto L_109c;
  case 0x109d: goto L_109d;
  case 0x10a1: goto L_10a1;
  case 0x10a3: goto L_10a3;
  case 0x10a5: goto L_10a5;
  case 0x10a7: goto L_10a7;
  case 0x10a9: goto L_10a9;
  case 0x10ab: goto L_10ab;
  case 0x10ad: goto L_10ad;
  case 0x10af: goto L_10af;
  case 0x10b1: goto L_10b1;
  case 0x10b4: goto L_10b4;
  case 0x10b6: goto L_10b6;
  case 0x10b8: goto L_10b8;
  case 0x10bb: goto L_10bb;
  case 0x10bd: goto L_10bd;
  case 0x10bf: goto L_10bf;
  case 0x10c1: goto L_10c1;
  case 0x10c2: goto L_10c2;
  case 0x10c3: goto L_10c3;
  case 0x10c4: goto L_10c4;
  case 0x10c6: goto L_10c6;
  case 0x10c8: goto L_10c8;
  case 0x10ca: goto L_10ca;
  case 0x10cc: goto L_10cc;
  case 0x10cd: goto L_10cd;
  case 0x10cf: goto L_10cf;
  case 0x10d1: goto L_10d1;
  case 0x10d3: goto L_10d3;
  case 0x10d5: goto L_10d5;
  case 0x10d6: goto L_10d6;
  case 0x10d8: goto L_10d8;
  case 0x10da: goto L_10da;
  case 0x10dc: goto L_10dc;
  case 0x10de: goto L_10de;
  case 0x10e1: goto L_10e1;
  case 0x10e3: goto L_10e3;
  case 0x10e5: goto L_10e5;
  case 0x10e7: goto L_10e7;
  case 0x10e9: goto L_10e9;
  case 0x10eb: goto L_10eb;
  case 0x10ec: goto L_10ec;
  case 0x10ee: goto L_10ee;
  case 0x10f0: goto L_10f0;
  case 0x10f1: goto L_10f1;
  case 0x10f3: goto L_10f3;
  case 0x10f5: goto L_10f5;
  case 0x10f7: goto L_10f7;
  case 0x10f9: goto L_10f9;
  case 0x10fd: goto L_10fd;
  case 0x10ff: goto L_10ff;
  default: return 2;
  }
L_1001: /* 1001 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1002: /* 1002 push ax */
  pc86_push(c.r[0]); c.ip = 0x1003; if (pc86_tick()) return 0; goto L_1003;
L_1003: /* 1003 push cx */
  pc86_push(c.r[1]); c.ip = 0x1004; if (pc86_tick()) return 0; goto L_1004;
L_1004: /* 1004 push bx */
  pc86_push(c.r[3]); c.ip = 0x1005; if (pc86_tick()) return 0; goto L_1005;
L_1005: /* 1005 push dx */
  pc86_push(c.r[2]); c.ip = 0x1006; if (pc86_tick()) return 0; goto L_1006;
L_1006: /* 1006 mov byte [0x1ed4],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed4), 0x0); c.ip = 0x100b; if (pc86_tick()) return 0; goto L_100b;
L_100b: /* 100b add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x100e; if (pc86_tick()) return 0; goto L_100e;
L_100e: /* 100e mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0x1011; if (pc86_tick()) return 0; goto L_1011;
L_1011: /* 1011 test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0x1014; if (pc86_tick()) return 0; goto L_1014;
L_1014: /* 1014 jz 0x101a */
  if (pc86_cond(4)) { c.ip = 0x101a; if (pc86_tick()) return 0; goto L_101a; } c.ip = 0x1016; if (pc86_tick()) return 0; goto L_1016;
L_1016: /* 1016 nop */
  ; c.ip = 0x1017; if (pc86_tick()) return 0; goto L_1017;
L_1017: /* 1017 nop */
  ; c.ip = 0x1018; if (pc86_tick()) return 0; goto L_1018;
L_1018: /* 1018 nop */
  ; c.ip = 0x1019; if (pc86_tick()) return 0; goto L_1019;
L_1019: /* 1019 inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x101a; if (pc86_tick()) return 0; goto L_101a;
L_101a: /* 101a and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0x101e; if (pc86_tick()) return 0; goto L_101e;
L_101e: /* 101e add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1020; if (pc86_tick()) return 0; goto L_1020;
L_1020: /* 1020 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1022; if (pc86_tick()) return 0; goto L_1022;
L_1022: /* 1022 mov al,bl */
  R8(0) = R8(3); c.ip = 0x1024; if (pc86_tick()) return 0; goto L_1024;
L_1024: /* 1024 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1026; if (pc86_tick()) return 0; goto L_1026;
L_1026: /* 1026 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1028; if (pc86_tick()) return 0; goto L_1028;
L_1028: /* 1028 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x102a; if (pc86_tick()) return 0; goto L_102a;
L_102a: /* 102a sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x102c; if (pc86_tick()) return 0; goto L_102c;
L_102c: /* 102c add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x102e; if (pc86_tick()) return 0; goto L_102e;
L_102e: /* 102e mov bx,0x18ee */
  c.r[3] = 0x18ee; c.ip = 0x1031; if (pc86_tick()) return 0; goto L_1031;
L_1031: /* 1031 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1033; if (pc86_tick()) return 0; goto L_1033;
L_1033: /* 1033 mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0x1035; if (pc86_tick()) return 0; goto L_1035;
L_1035: /* 1035 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x1038; if (pc86_tick()) return 0; goto L_1038;
L_1038: /* 1038 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x103a; if (pc86_tick()) return 0; goto L_103a;
L_103a: /* 103a and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x103c; if (pc86_tick()) return 0; goto L_103c;
L_103c: /* 103c jz 0x1067 */
  if (pc86_cond(4)) { c.ip = 0x1067; if (pc86_tick()) return 0; goto L_1067; } c.ip = 0x103e; if (pc86_tick()) return 0; goto L_103e;
L_103e: /* 103e nop */
  ; c.ip = 0x103f; if (pc86_tick()) return 0; goto L_103f;
L_103f: /* 103f nop */
  ; c.ip = 0x1040; if (pc86_tick()) return 0; goto L_1040;
L_1040: /* 1040 nop */
  ; c.ip = 0x1041; if (pc86_tick()) return 0; goto L_1041;
L_1041: /* 1041 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1043; if (pc86_tick()) return 0; goto L_1043;
L_1043: /* 1043 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1045; if (pc86_tick()) return 0; goto L_1045;
L_1045: /* 1045 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1047; if (pc86_tick()) return 0; goto L_1047;
L_1047: /* 1047 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1049; if (pc86_tick()) return 0; goto L_1049;
L_1049: /* 1049 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x104a; if (pc86_tick()) return 0; goto L_104a;
L_104a: /* 104a mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x104c; if (pc86_tick()) return 0; goto L_104c;
L_104c: /* 104c mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x104e; if (pc86_tick()) return 0; goto L_104e;
L_104e: /* 104e and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1050; if (pc86_tick()) return 0; goto L_1050;
L_1050: /* 1050 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1052; if (pc86_tick()) return 0; goto L_1052;
L_1052: /* 1052 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1053; if (pc86_tick()) return 0; goto L_1053;
L_1053: /* 1053 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1055; if (pc86_tick()) return 0; goto L_1055;
L_1055: /* 1055 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1057; if (pc86_tick()) return 0; goto L_1057;
L_1057: /* 1057 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1059; if (pc86_tick()) return 0; goto L_1059;
L_1059: /* 1059 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x105b; if (pc86_tick()) return 0; goto L_105b;
L_105b: /* 105b add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x105e; if (pc86_tick()) return 0; goto L_105e;
L_105e: /* 105e mov byte [0x1ed4],dl */
  WB(c.s[3], (uint16_t)(0x1ed4), R8(2)); c.ip = 0x1062; if (pc86_tick()) return 0; goto L_1062;
L_1062: /* 1062 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x1064; if (pc86_tick()) return 0; goto L_1064;
L_1064: /* 1064 jmp 0x10c4 */
  c.ip = 0x10c4; if (pc86_tick()) return 0; goto L_10c4;
L_1066: /* 1066 nop */
  ; c.ip = 0x1067; if (pc86_tick()) return 0; goto L_1067;
L_1067: /* 1067 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1069; if (pc86_tick()) return 0; goto L_1069;
L_1069: /* 1069 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x106b; if (pc86_tick()) return 0; goto L_106b;
L_106b: /* 106b and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x106d; if (pc86_tick()) return 0; goto L_106d;
L_106d: /* 106d or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x106f; if (pc86_tick()) return 0; goto L_106f;
L_106f: /* 106f inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1070; if (pc86_tick()) return 0; goto L_1070;
L_1070: /* 1070 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1072; if (pc86_tick()) return 0; goto L_1072;
L_1072: /* 1072 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1074; if (pc86_tick()) return 0; goto L_1074;
L_1074: /* 1074 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1076; if (pc86_tick()) return 0; goto L_1076;
L_1076: /* 1076 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1078; if (pc86_tick()) return 0; goto L_1078;
L_1078: /* 1078 add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x107b; if (pc86_tick()) return 0; goto L_107b;
L_107b: /* 107b mov byte [0x1ed4],dl */
  WB(c.s[3], (uint16_t)(0x1ed4), R8(2)); c.ip = 0x107f; if (pc86_tick()) return 0; goto L_107f;
L_107f: /* 107f sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x1081; if (pc86_tick()) return 0; goto L_1081;
L_1081: /* 1081 jmp 0x1100 */
  c.ip = 0x1100; if (pc86_tick()) return 0; return 0;
L_1083: /* 1083 nop */
  ; c.ip = 0x1084; if (pc86_tick()) return 0; goto L_1084;
L_1084: /* 1084 push ax */
  pc86_push(c.r[0]); c.ip = 0x1085; if (pc86_tick()) return 0; goto L_1085;
L_1085: /* 1085 push cx */
  pc86_push(c.r[1]); c.ip = 0x1086; if (pc86_tick()) return 0; goto L_1086;
L_1086: /* 1086 push bx */
  pc86_push(c.r[3]); c.ip = 0x1087; if (pc86_tick()) return 0; goto L_1087;
L_1087: /* 1087 push dx */
  pc86_push(c.r[2]); c.ip = 0x1088; if (pc86_tick()) return 0; goto L_1088;
L_1088: /* 1088 mov byte [0x1ec7],0x0 */
  WB(c.s[3], (uint16_t)(0x1ec7), 0x0); c.ip = 0x108d; if (pc86_tick()) return 0; goto L_108d;
L_108d: /* 108d add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x1090; if (pc86_tick()) return 0; goto L_1090;
L_1090: /* 1090 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x1093; if (pc86_tick()) return 0; goto L_1093;
L_1093: /* 1093 test dx,0x4 */
  pc86_alu(4, c.r[2], 0x4, 1); c.ip = 0x1097; if (pc86_tick()) return 0; goto L_1097;
L_1097: /* 1097 jz 0x109d */
  if (pc86_cond(4)) { c.ip = 0x109d; if (pc86_tick()) return 0; goto L_109d; } c.ip = 0x1099; if (pc86_tick()) return 0; goto L_1099;
L_1099: /* 1099 nop */
  ; c.ip = 0x109a; if (pc86_tick()) return 0; goto L_109a;
L_109a: /* 109a nop */
  ; c.ip = 0x109b; if (pc86_tick()) return 0; goto L_109b;
L_109b: /* 109b nop */
  ; c.ip = 0x109c; if (pc86_tick()) return 0; goto L_109c;
L_109c: /* 109c inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x109d; if (pc86_tick()) return 0; goto L_109d;
L_109d: /* 109d and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0x10a1; if (pc86_tick()) return 0; goto L_10a1;
L_10a1: /* 10a1 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x10a3; if (pc86_tick()) return 0; goto L_10a3;
L_10a3: /* 10a3 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x10a5; if (pc86_tick()) return 0; goto L_10a5;
L_10a5: /* 10a5 mov al,bl */
  R8(0) = R8(3); c.ip = 0x10a7; if (pc86_tick()) return 0; goto L_10a7;
L_10a7: /* 10a7 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x10a9; if (pc86_tick()) return 0; goto L_10a9;
L_10a9: /* 10a9 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x10ab; if (pc86_tick()) return 0; goto L_10ab;
L_10ab: /* 10ab shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x10ad; if (pc86_tick()) return 0; goto L_10ad;
L_10ad: /* 10ad sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x10af; if (pc86_tick()) return 0; goto L_10af;
L_10af: /* 10af add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x10b1; if (pc86_tick()) return 0; goto L_10b1;
L_10b1: /* 10b1 mov bx,0x18ee */
  c.r[3] = 0x18ee; c.ip = 0x10b4; if (pc86_tick()) return 0; goto L_10b4;
L_10b4: /* 10b4 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x10b6; if (pc86_tick()) return 0; goto L_10b6;
L_10b6: /* 10b6 mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0x10b8; if (pc86_tick()) return 0; goto L_10b8;
L_10b8: /* 10b8 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x10bb; if (pc86_tick()) return 0; goto L_10bb;
L_10bb: /* 10bb sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x10bd; if (pc86_tick()) return 0; goto L_10bd;
L_10bd: /* 10bd and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x10bf; if (pc86_tick()) return 0; goto L_10bf;
L_10bf: /* 10bf jz 0x1100 */
  if (pc86_cond(4)) { c.ip = 0x1100; if (pc86_tick()) return 0; return 0; } c.ip = 0x10c1; if (pc86_tick()) return 0; goto L_10c1;
L_10c1: /* 10c1 nop */
  ; c.ip = 0x10c2; if (pc86_tick()) return 0; goto L_10c2;
L_10c2: /* 10c2 nop */
  ; c.ip = 0x10c3; if (pc86_tick()) return 0; goto L_10c3;
L_10c3: /* 10c3 nop */
  ; c.ip = 0x10c4; if (pc86_tick()) return 0; goto L_10c4;
L_10c4: /* 10c4 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10c6; if (pc86_tick()) return 0; goto L_10c6;
L_10c6: /* 10c6 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10c8; if (pc86_tick()) return 0; goto L_10c8;
L_10c8: /* 10c8 and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x10ca; if (pc86_tick()) return 0; goto L_10ca;
L_10ca: /* 10ca or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10cc; if (pc86_tick()) return 0; goto L_10cc;
L_10cc: /* 10cc inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10cd; if (pc86_tick()) return 0; goto L_10cd;
L_10cd: /* 10cd mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10cf; if (pc86_tick()) return 0; goto L_10cf;
L_10cf: /* 10cf mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10d1; if (pc86_tick()) return 0; goto L_10d1;
L_10d1: /* 10d1 and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x10d3; if (pc86_tick()) return 0; goto L_10d3;
L_10d3: /* 10d3 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10d5; if (pc86_tick()) return 0; goto L_10d5;
L_10d5: /* 10d5 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10d6; if (pc86_tick()) return 0; goto L_10d6;
L_10d6: /* 10d6 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10d8; if (pc86_tick()) return 0; goto L_10d8;
L_10d8: /* 10d8 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10da; if (pc86_tick()) return 0; goto L_10da;
L_10da: /* 10da and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x10dc; if (pc86_tick()) return 0; goto L_10dc;
L_10dc: /* 10dc or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10de; if (pc86_tick()) return 0; goto L_10de;
L_10de: /* 10de add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x10e1; if (pc86_tick()) return 0; goto L_10e1;
L_10e1: /* 10e1 loop 0x10c4 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x10c4; if (pc86_tick()) return 0; goto L_10c4; } c.ip = 0x10e3; if (pc86_tick()) return 0; goto L_10e3;
L_10e3: /* 10e3 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10e5; if (pc86_tick()) return 0; goto L_10e5;
L_10e5: /* 10e5 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10e7; if (pc86_tick()) return 0; goto L_10e7;
L_10e7: /* 10e7 and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x10e9; if (pc86_tick()) return 0; goto L_10e9;
L_10e9: /* 10e9 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10eb; if (pc86_tick()) return 0; goto L_10eb;
L_10eb: /* 10eb inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10ec; if (pc86_tick()) return 0; goto L_10ec;
L_10ec: /* 10ec mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10ee; if (pc86_tick()) return 0; goto L_10ee;
L_10ee: /* 10ee or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x10f0; if (pc86_tick()) return 0; goto L_10f0;
L_10f0: /* 10f0 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10f1; if (pc86_tick()) return 0; goto L_10f1;
L_10f1: /* 10f1 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10f3; if (pc86_tick()) return 0; goto L_10f3;
L_10f3: /* 10f3 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10f5; if (pc86_tick()) return 0; goto L_10f5;
L_10f5: /* 10f5 and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x10f7; if (pc86_tick()) return 0; goto L_10f7;
L_10f7: /* 10f7 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10f9; if (pc86_tick()) return 0; goto L_10f9;
L_10f9: /* 10f9 mov byte [0x1ec7],dl */
  WB(c.s[3], (uint16_t)(0x1ec7), R8(2)); c.ip = 0x10fd; if (pc86_tick()) return 0; goto L_10fd;
L_10fd: /* 10fd jmp 0x1123 */
  c.ip = 0x1123; if (pc86_tick()) return 0; return 0;
L_10ff: /* 10ff nop */
  ; c.ip = 0x1100; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_11(void)
{
  switch (c.ip) {
  case 0x1100: goto L_1100;
  case 0x1102: goto L_1102;
  case 0x1104: goto L_1104;
  case 0x1106: goto L_1106;
  case 0x1108: goto L_1108;
  case 0x1109: goto L_1109;
  case 0x110b: goto L_110b;
  case 0x110d: goto L_110d;
  case 0x110f: goto L_110f;
  case 0x1111: goto L_1111;
  case 0x1114: goto L_1114;
  case 0x1116: goto L_1116;
  case 0x1118: goto L_1118;
  case 0x111a: goto L_111a;
  case 0x111b: goto L_111b;
  case 0x111d: goto L_111d;
  case 0x111f: goto L_111f;
  case 0x1123: goto L_1123;
  case 0x1128: goto L_1128;
  case 0x112a: goto L_112a;
  case 0x112b: goto L_112b;
  case 0x112c: goto L_112c;
  case 0x112d: goto L_112d;
  case 0x1132: goto L_1132;
  case 0x1134: goto L_1134;
  case 0x1135: goto L_1135;
  case 0x1136: goto L_1136;
  case 0x1137: goto L_1137;
  case 0x1138: goto L_1138;
  case 0x1139: goto L_1139;
  case 0x113a: goto L_113a;
  case 0x113b: goto L_113b;
  case 0x113c: goto L_113c;
  case 0x113d: goto L_113d;
  case 0x1140: goto L_1140;
  case 0x1143: goto L_1143;
  case 0x1146: goto L_1146;
  case 0x1149: goto L_1149;
  case 0x114c: goto L_114c;
  case 0x114d: goto L_114d;
  case 0x114e: goto L_114e;
  case 0x1150: goto L_1150;
  case 0x1151: goto L_1151;
  case 0x1152: goto L_1152;
  case 0x1153: goto L_1153;
  case 0x1158: goto L_1158;
  case 0x1159: goto L_1159;
  case 0x115a: goto L_115a;
  case 0x115b: goto L_115b;
  case 0x115c: goto L_115c;
  case 0x115d: goto L_115d;
  case 0x1160: goto L_1160;
  case 0x1163: goto L_1163;
  case 0x1165: goto L_1165;
  case 0x1168: goto L_1168;
  case 0x116a: goto L_116a;
  case 0x116c: goto L_116c;
  case 0x116d: goto L_116d;
  case 0x116f: goto L_116f;
  case 0x1171: goto L_1171;
  case 0x1172: goto L_1172;
  case 0x1173: goto L_1173;
  case 0x1175: goto L_1175;
  case 0x1176: goto L_1176;
  case 0x117b: goto L_117b;
  case 0x117d: goto L_117d;
  case 0x117e: goto L_117e;
  case 0x117f: goto L_117f;
  case 0x1180: goto L_1180;
  case 0x1181: goto L_1181;
  case 0x1184: goto L_1184;
  case 0x1187: goto L_1187;
  case 0x1189: goto L_1189;
  case 0x118c: goto L_118c;
  case 0x118e: goto L_118e;
  case 0x1190: goto L_1190;
  case 0x1191: goto L_1191;
  case 0x1192: goto L_1192;
  case 0x1193: goto L_1193;
  case 0x1195: goto L_1195;
  case 0x1198: goto L_1198;
  case 0x119a: goto L_119a;
  case 0x119c: goto L_119c;
  case 0x119d: goto L_119d;
  case 0x119e: goto L_119e;
  case 0x119f: goto L_119f;
  case 0x11a2: goto L_11a2;
  case 0x11a5: goto L_11a5;
  case 0x11a8: goto L_11a8;
  case 0x11aa: goto L_11aa;
  case 0x11ac: goto L_11ac;
  case 0x11ad: goto L_11ad;
  case 0x11ae: goto L_11ae;
  case 0x11af: goto L_11af;
  case 0x11b2: goto L_11b2;
  case 0x11b5: goto L_11b5;
  case 0x11b7: goto L_11b7;
  case 0x11b8: goto L_11b8;
  case 0x11b9: goto L_11b9;
  case 0x11ba: goto L_11ba;
  case 0x11bf: goto L_11bf;
  case 0x11c1: goto L_11c1;
  case 0x11c2: goto L_11c2;
  case 0x11c3: goto L_11c3;
  case 0x11c4: goto L_11c4;
  case 0x11c7: goto L_11c7;
  case 0x11ca: goto L_11ca;
  case 0x11cc: goto L_11cc;
  case 0x11ce: goto L_11ce;
  case 0x11d0: goto L_11d0;
  case 0x11d2: goto L_11d2;
  case 0x11d4: goto L_11d4;
  case 0x11d5: goto L_11d5;
  case 0x11d6: goto L_11d6;
  case 0x11d7: goto L_11d7;
  case 0x11d9: goto L_11d9;
  case 0x11da: goto L_11da;
  case 0x11dc: goto L_11dc;
  case 0x11de: goto L_11de;
  case 0x11df: goto L_11df;
  case 0x11e2: goto L_11e2;
  case 0x11e4: goto L_11e4;
  case 0x11e6: goto L_11e6;
  case 0x11e7: goto L_11e7;
  case 0x11e8: goto L_11e8;
  case 0x11e9: goto L_11e9;
  case 0x11ec: goto L_11ec;
  case 0x11ee: goto L_11ee;
  case 0x11f0: goto L_11f0;
  case 0x11f1: goto L_11f1;
  case 0x11f2: goto L_11f2;
  case 0x11f3: goto L_11f3;
  case 0x11f6: goto L_11f6;
  case 0x11f8: goto L_11f8;
  case 0x11fa: goto L_11fa;
  case 0x11fb: goto L_11fb;
  case 0x11fc: goto L_11fc;
  case 0x11fd: goto L_11fd;
  default: return 2;
  }
L_1100: /* 1100 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1102; if (pc86_tick()) return 0; goto L_1102;
L_1102: /* 1102 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1104; if (pc86_tick()) return 0; goto L_1104;
L_1104: /* 1104 and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x1106; if (pc86_tick()) return 0; goto L_1106;
L_1106: /* 1106 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1108; if (pc86_tick()) return 0; goto L_1108;
L_1108: /* 1108 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1109; if (pc86_tick()) return 0; goto L_1109;
L_1109: /* 1109 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x110b; if (pc86_tick()) return 0; goto L_110b;
L_110b: /* 110b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x110d; if (pc86_tick()) return 0; goto L_110d;
L_110d: /* 110d and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x110f; if (pc86_tick()) return 0; goto L_110f;
L_110f: /* 110f or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1111; if (pc86_tick()) return 0; goto L_1111;
L_1111: /* 1111 add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x1114; if (pc86_tick()) return 0; goto L_1114;
L_1114: /* 1114 loop 0x1100 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1100; if (pc86_tick()) return 0; goto L_1100; } c.ip = 0x1116; if (pc86_tick()) return 0; goto L_1116;
L_1116: /* 1116 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1118; if (pc86_tick()) return 0; goto L_1118;
L_1118: /* 1118 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x111a; if (pc86_tick()) return 0; goto L_111a;
L_111a: /* 111a inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x111b; if (pc86_tick()) return 0; goto L_111b;
L_111b: /* 111b mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x111d; if (pc86_tick()) return 0; goto L_111d;
L_111d: /* 111d or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x111f; if (pc86_tick()) return 0; goto L_111f;
L_111f: /* 111f mov byte [0x1ec7],dl */
  WB(c.s[3], (uint16_t)(0x1ec7), R8(2)); c.ip = 0x1123; if (pc86_tick()) return 0; goto L_1123;
L_1123: /* 1123 test byte [0x1ec7],0x40 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x1ec7)), 0x40, 0); c.ip = 0x1128; if (pc86_tick()) return 0; goto L_1128;
L_1128: /* 1128 jnz 0x1158 */
  if (pc86_cond(5)) { c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158; } c.ip = 0x112a; if (pc86_tick()) return 0; goto L_112a;
L_112a: /* 112a nop */
  ; c.ip = 0x112b; if (pc86_tick()) return 0; goto L_112b;
L_112b: /* 112b nop */
  ; c.ip = 0x112c; if (pc86_tick()) return 0; goto L_112c;
L_112c: /* 112c nop */
  ; c.ip = 0x112d; if (pc86_tick()) return 0; goto L_112d;
L_112d: /* 112d cmp byte [0x1fbe],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fbe)), 0x0, 0); c.ip = 0x1132; if (pc86_tick()) return 0; goto L_1132;
L_1132: /* 1132 jz 0x1158 */
  if (pc86_cond(4)) { c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158; } c.ip = 0x1134; if (pc86_tick()) return 0; goto L_1134;
L_1134: /* 1134 nop */
  ; c.ip = 0x1135; if (pc86_tick()) return 0; goto L_1135;
L_1135: /* 1135 nop */
  ; c.ip = 0x1136; if (pc86_tick()) return 0; goto L_1136;
L_1136: /* 1136 nop */
  ; c.ip = 0x1137; if (pc86_tick()) return 0; goto L_1137;
L_1137: /* 1137 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1138; if (pc86_tick()) return 0; goto L_1138;
L_1138: /* 1138 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1139; if (pc86_tick()) return 0; goto L_1139;
L_1139: /* 1139 push bx */
  pc86_push(c.r[3]); c.ip = 0x113a; if (pc86_tick()) return 0; goto L_113a;
L_113a: /* 113a push dx */
  pc86_push(c.r[2]); c.ip = 0x113b; if (pc86_tick()) return 0; goto L_113b;
L_113b: /* 113b push si */
  pc86_push(c.r[6]); c.ip = 0x113c; if (pc86_tick()) return 0; goto L_113c;
L_113c: /* 113c push di */
  pc86_push(c.r[7]); c.ip = 0x113d; if (pc86_tick()) return 0; goto L_113d;
L_113d: /* 113d mov di,0x21ff */
  c.r[7] = 0x21ff; c.ip = 0x1140; if (pc86_tick()) return 0; goto L_1140;
L_1140: /* 1140 mov byte [di+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x2), R8(3)); c.ip = 0x1143; if (pc86_tick()) return 0; goto L_1143;
L_1143: /* 1143 mov word [di+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[7] + 0x4), c.r[2]); c.ip = 0x1146; if (pc86_tick()) return 0; goto L_1146;
L_1146: /* 1146 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x1149; if (pc86_tick()) return 0; goto L_1149;
L_1149: /* 1149 call 0x1184 */
  pc86_push(0x114c); c.ip = 0x1184; if (pc86_tick()) return 0; goto L_1184;
L_114c: /* 114c pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x114d; if (pc86_tick()) return 0; goto L_114d;
L_114d: /* 114d pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x114e; if (pc86_tick()) return 0; goto L_114e;
L_114e: /* 114e jnz 0x1158 */
  if (pc86_cond(5)) { c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158; } c.ip = 0x1150; if (pc86_tick()) return 0; goto L_1150;
L_1150: /* 1150 nop */
  ; c.ip = 0x1151; if (pc86_tick()) return 0; goto L_1151;
L_1151: /* 1151 nop */
  ; c.ip = 0x1152; if (pc86_tick()) return 0; goto L_1152;
L_1152: /* 1152 nop */
  ; c.ip = 0x1153; if (pc86_tick()) return 0; goto L_1153;
L_1153: /* 1153 or byte [0x1ec7],0x40 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(0x1ec7)), 0x40, 0); WB(c.s[3], (uint16_t)(0x1ec7), v); } c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158;
L_1158: /* 1158 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1159; if (pc86_tick()) return 0; goto L_1159;
L_1159: /* 1159 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x115a; if (pc86_tick()) return 0; goto L_115a;
L_115a: /* 115a pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x115b; if (pc86_tick()) return 0; goto L_115b;
L_115b: /* 115b pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x115c; if (pc86_tick()) return 0; goto L_115c;
L_115c: /* 115c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_115d: /* 115d mov di,0x0 */
  c.r[7] = 0x0; c.ip = 0x1160; if (pc86_tick()) return 0; goto L_1160;
L_1160: /* 1160 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1163; if (pc86_tick()) return 0; goto L_1163;
L_1163: /* 1163 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1165; if (pc86_tick()) return 0; goto L_1165;
L_1165: /* 1165 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1168; if (pc86_tick()) return 0; goto L_1168;
L_1168: /* 1168 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x116a; if (pc86_tick()) return 0; goto L_116a;
L_116a: /* 116a mov byte [di],ah */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(4)); c.ip = 0x116c; if (pc86_tick()) return 0; goto L_116c;
L_116c: /* 116c inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x116d; if (pc86_tick()) return 0; goto L_116d;
L_116d: /* 116d dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x116f; if (pc86_tick()) return 0; goto L_116f;
L_116f: /* 116f jnz 0x116a */
  if (pc86_cond(5)) { c.ip = 0x116a; if (pc86_tick()) return 0; goto L_116a; } c.ip = 0x1171; if (pc86_tick()) return 0; goto L_1171;
L_1171: /* 1171 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1172; if (pc86_tick()) return 0; goto L_1172;
L_1172: /* 1172 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1173; if (pc86_tick()) return 0; goto L_1173;
L_1173: /* 1173 loop 0x1168 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1168; if (pc86_tick()) return 0; goto L_1168; } c.ip = 0x1175; if (pc86_tick()) return 0; goto L_1175;
L_1175: /* 1175 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1176: /* 1176 cmp byte [0x1ed5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed5)), 0x0, 0); c.ip = 0x117b; if (pc86_tick()) return 0; goto L_117b;
L_117b: /* 117b jz 0x1181 */
  if (pc86_cond(4)) { c.ip = 0x1181; if (pc86_tick()) return 0; goto L_1181; } c.ip = 0x117d; if (pc86_tick()) return 0; goto L_117d;
L_117d: /* 117d nop */
  ; c.ip = 0x117e; if (pc86_tick()) return 0; goto L_117e;
L_117e: /* 117e nop */
  ; c.ip = 0x117f; if (pc86_tick()) return 0; goto L_117f;
L_117f: /* 117f nop */
  ; c.ip = 0x1180; if (pc86_tick()) return 0; goto L_1180;
L_1180: /* 1180 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1181: /* 1181 mov di,0x1fee */
  c.r[7] = 0x1fee; c.ip = 0x1184; if (pc86_tick()) return 0; goto L_1184;
L_1184: /* 1184 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x1187; if (pc86_tick()) return 0; goto L_1187;
L_1187: /* 1187 add al,0x11 */
  { uint32_t v = pc86_alu(0, R8(0), 0x11, 0); R8(0) = v; } c.ip = 0x1189; if (pc86_tick()) return 0; goto L_1189;
L_1189: /* 1189 mov ah,byte [si+0x2] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x118c; if (pc86_tick()) return 0; goto L_118c;
L_118c: /* 118c cmp al,ah */
  pc86_alu(7, R8(0), R8(4), 0); c.ip = 0x118e; if (pc86_tick()) return 0; goto L_118e;
L_118e: /* 118e jc 0x11da */
  if (pc86_cond(2)) { c.ip = 0x11da; if (pc86_tick()) return 0; goto L_11da; } c.ip = 0x1190; if (pc86_tick()) return 0; goto L_1190;
L_1190: /* 1190 nop */
  ; c.ip = 0x1191; if (pc86_tick()) return 0; goto L_1191;
L_1191: /* 1191 nop */
  ; c.ip = 0x1192; if (pc86_tick()) return 0; goto L_1192;
L_1192: /* 1192 nop */
  ; c.ip = 0x1193; if (pc86_tick()) return 0; goto L_1193;
L_1193: /* 1193 sub al,0xc */
  { uint32_t v = pc86_alu(5, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1195; if (pc86_tick()) return 0; goto L_1195;
L_1195: /* 1195 add ah,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(4) = v; } c.ip = 0x1198; if (pc86_tick()) return 0; goto L_1198;
L_1198: /* 1198 cmp ah,al */
  pc86_alu(7, R8(4), R8(0), 0); c.ip = 0x119a; if (pc86_tick()) return 0; goto L_119a;
L_119a: /* 119a jc 0x11da */
  if (pc86_cond(2)) { c.ip = 0x11da; if (pc86_tick()) return 0; goto L_11da; } c.ip = 0x119c; if (pc86_tick()) return 0; goto L_119c;
L_119c: /* 119c nop */
  ; c.ip = 0x119d; if (pc86_tick()) return 0; goto L_119d;
L_119d: /* 119d nop */
  ; c.ip = 0x119e; if (pc86_tick()) return 0; goto L_119e;
L_119e: /* 119e nop */
  ; c.ip = 0x119f; if (pc86_tick()) return 0; goto L_119f;
L_119f: /* 119f mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x11a2; if (pc86_tick()) return 0; goto L_11a2;
L_11a2: /* 11a2 add ax,0x14 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x14, 1); c.r[0] = v; } c.ip = 0x11a5; if (pc86_tick()) return 0; goto L_11a5;
L_11a5: /* 11a5 mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x11a8; if (pc86_tick()) return 0; goto L_11a8;
L_11a8: /* 11a8 cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x11aa; if (pc86_tick()) return 0; goto L_11aa;
L_11aa: /* 11aa jc 0x11da */
  if (pc86_cond(2)) { c.ip = 0x11da; if (pc86_tick()) return 0; goto L_11da; } c.ip = 0x11ac; if (pc86_tick()) return 0; goto L_11ac;
L_11ac: /* 11ac nop */
  ; c.ip = 0x11ad; if (pc86_tick()) return 0; goto L_11ad;
L_11ad: /* 11ad nop */
  ; c.ip = 0x11ae; if (pc86_tick()) return 0; goto L_11ae;
L_11ae: /* 11ae nop */
  ; c.ip = 0x11af; if (pc86_tick()) return 0; goto L_11af;
L_11af: /* 11af mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x11b2; if (pc86_tick()) return 0; goto L_11b2;
L_11b2: /* 11b2 cmp byte [di],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[7])), 0x1, 0); c.ip = 0x11b5; if (pc86_tick()) return 0; goto L_11b5;
L_11b5: /* 11b5 jnz 0x11c7 */
  if (pc86_cond(5)) { c.ip = 0x11c7; if (pc86_tick()) return 0; goto L_11c7; } c.ip = 0x11b7; if (pc86_tick()) return 0; goto L_11b7;
L_11b7: /* 11b7 nop */
  ; c.ip = 0x11b8; if (pc86_tick()) return 0; goto L_11b8;
L_11b8: /* 11b8 nop */
  ; c.ip = 0x11b9; if (pc86_tick()) return 0; goto L_11b9;
L_11b9: /* 11b9 nop */
  ; c.ip = 0x11ba; if (pc86_tick()) return 0; goto L_11ba;
L_11ba: /* 11ba cmp byte [0x1ec8],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ec8)), 0x0, 0); c.ip = 0x11bf; if (pc86_tick()) return 0; goto L_11bf;
L_11bf: /* 11bf jz 0x11c7 */
  if (pc86_cond(4)) { c.ip = 0x11c7; if (pc86_tick()) return 0; goto L_11c7; } c.ip = 0x11c1; if (pc86_tick()) return 0; goto L_11c1;
L_11c1: /* 11c1 nop */
  ; c.ip = 0x11c2; if (pc86_tick()) return 0; goto L_11c2;
L_11c2: /* 11c2 nop */
  ; c.ip = 0x11c3; if (pc86_tick()) return 0; goto L_11c3;
L_11c3: /* 11c3 nop */
  ; c.ip = 0x11c4; if (pc86_tick()) return 0; goto L_11c4;
L_11c4: /* 11c4 add ax,0x8 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x8, 1); c.r[0] = v; } c.ip = 0x11c7; if (pc86_tick()) return 0; goto L_11c7;
L_11c7: /* 11c7 mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x11ca; if (pc86_tick()) return 0; goto L_11ca;
L_11ca: /* 11ca dec cl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(1), 1, 0); R8(1) = v; SETF(F_CF, cf); } c.ip = 0x11cc; if (pc86_tick()) return 0; goto L_11cc;
L_11cc: /* 11cc sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x11ce; if (pc86_tick()) return 0; goto L_11ce;
L_11ce: /* 11ce add bx,cx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[1], 1); c.r[3] = v; } c.ip = 0x11d0; if (pc86_tick()) return 0; goto L_11d0;
L_11d0: /* 11d0 cmp bx,ax */
  pc86_alu(7, c.r[3], c.r[0], 1); c.ip = 0x11d2; if (pc86_tick()) return 0; goto L_11d2;
L_11d2: /* 11d2 jc 0x11da */
  if (pc86_cond(2)) { c.ip = 0x11da; if (pc86_tick()) return 0; goto L_11da; } c.ip = 0x11d4; if (pc86_tick()) return 0; goto L_11d4;
L_11d4: /* 11d4 nop */
  ; c.ip = 0x11d5; if (pc86_tick()) return 0; goto L_11d5;
L_11d5: /* 11d5 nop */
  ; c.ip = 0x11d6; if (pc86_tick()) return 0; goto L_11d6;
L_11d6: /* 11d6 nop */
  ; c.ip = 0x11d7; if (pc86_tick()) return 0; goto L_11d7;
L_11d7: /* 11d7 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x11d9; if (pc86_tick()) return 0; goto L_11d9;
L_11d9: /* 11d9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_11da: /* 11da sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x11dc; if (pc86_tick()) return 0; goto L_11dc;
L_11dc: /* 11dc dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x11de; if (pc86_tick()) return 0; goto L_11de;
L_11de: /* 11de ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_11df: /* 11df mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x11e2; if (pc86_tick()) return 0; goto L_11e2;
L_11e2: /* 11e2 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x11e4; if (pc86_tick()) return 0; goto L_11e4;
L_11e4: /* 11e4 jnc 0x120e */
  if (pc86_cond(3)) { c.ip = 0x120e; if (pc86_tick()) return 0; return 0; } c.ip = 0x11e6; if (pc86_tick()) return 0; goto L_11e6;
L_11e6: /* 11e6 nop */
  ; c.ip = 0x11e7; if (pc86_tick()) return 0; goto L_11e7;
L_11e7: /* 11e7 nop */
  ; c.ip = 0x11e8; if (pc86_tick()) return 0; goto L_11e8;
L_11e8: /* 11e8 nop */
  ; c.ip = 0x11e9; if (pc86_tick()) return 0; goto L_11e9;
L_11e9: /* 11e9 add al,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(0) = v; } c.ip = 0x11ec; if (pc86_tick()) return 0; goto L_11ec;
L_11ec: /* 11ec cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x11ee; if (pc86_tick()) return 0; goto L_11ee;
L_11ee: /* 11ee jc 0x120e */
  if (pc86_cond(2)) { c.ip = 0x120e; if (pc86_tick()) return 0; return 0; } c.ip = 0x11f0; if (pc86_tick()) return 0; goto L_11f0;
L_11f0: /* 11f0 nop */
  ; c.ip = 0x11f1; if (pc86_tick()) return 0; goto L_11f1;
L_11f1: /* 11f1 nop */
  ; c.ip = 0x11f2; if (pc86_tick()) return 0; goto L_11f2;
L_11f2: /* 11f2 nop */
  ; c.ip = 0x11f3; if (pc86_tick()) return 0; goto L_11f3;
L_11f3: /* 11f3 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x11f6; if (pc86_tick()) return 0; goto L_11f6;
L_11f6: /* 11f6 cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x11f8; if (pc86_tick()) return 0; goto L_11f8;
L_11f8: /* 11f8 jc 0x120e */
  if (pc86_cond(2)) { c.ip = 0x120e; if (pc86_tick()) return 0; return 0; } c.ip = 0x11fa; if (pc86_tick()) return 0; goto L_11fa;
L_11fa: /* 11fa nop */
  ; c.ip = 0x11fb; if (pc86_tick()) return 0; goto L_11fb;
L_11fb: /* 11fb nop */
  ; c.ip = 0x11fc; if (pc86_tick()) return 0; goto L_11fc;
L_11fc: /* 11fc nop */
  ; c.ip = 0x11fd; if (pc86_tick()) return 0; goto L_11fd;
L_11fd: /* 11fd mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1200; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_12(void)
{
  switch (c.ip) {
  case 0x1200: goto L_1200;
  case 0x1202: goto L_1202;
  case 0x1204: goto L_1204;
  case 0x1206: goto L_1206;
  case 0x1208: goto L_1208;
  case 0x1209: goto L_1209;
  case 0x120a: goto L_120a;
  case 0x120b: goto L_120b;
  case 0x120d: goto L_120d;
  case 0x120e: goto L_120e;
  case 0x1210: goto L_1210;
  case 0x1212: goto L_1212;
  case 0x1213: goto L_1213;
  case 0x1216: goto L_1216;
  case 0x1218: goto L_1218;
  case 0x121a: goto L_121a;
  case 0x121c: goto L_121c;
  case 0x121d: goto L_121d;
  case 0x121e: goto L_121e;
  case 0x121f: goto L_121f;
  case 0x1221: goto L_1221;
  case 0x1224: goto L_1224;
  case 0x1226: goto L_1226;
  case 0x1227: goto L_1227;
  case 0x1228: goto L_1228;
  case 0x1229: goto L_1229;
  case 0x122b: goto L_122b;
  case 0x122e: goto L_122e;
  case 0x1230: goto L_1230;
  case 0x1232: goto L_1232;
  case 0x1233: goto L_1233;
  case 0x1234: goto L_1234;
  case 0x1235: goto L_1235;
  case 0x1238: goto L_1238;
  case 0x123a: goto L_123a;
  case 0x123c: goto L_123c;
  case 0x123d: goto L_123d;
  case 0x123e: goto L_123e;
  case 0x123f: goto L_123f;
  case 0x1242: goto L_1242;
  case 0x1244: goto L_1244;
  case 0x1247: goto L_1247;
  case 0x124a: goto L_124a;
  case 0x124c: goto L_124c;
  case 0x124d: goto L_124d;
  case 0x124e: goto L_124e;
  case 0x124f: goto L_124f;
  case 0x1251: goto L_1251;
  case 0x1254: goto L_1254;
  case 0x1257: goto L_1257;
  case 0x1259: goto L_1259;
  case 0x125b: goto L_125b;
  case 0x125c: goto L_125c;
  case 0x125d: goto L_125d;
  case 0x125e: goto L_125e;
  case 0x1261: goto L_1261;
  case 0x1263: goto L_1263;
  case 0x1265: goto L_1265;
  case 0x1267: goto L_1267;
  case 0x1269: goto L_1269;
  case 0x126a: goto L_126a;
  case 0x126b: goto L_126b;
  case 0x126c: goto L_126c;
  case 0x126e: goto L_126e;
  case 0x126f: goto L_126f;
  case 0x1271: goto L_1271;
  case 0x1273: goto L_1273;
  case 0x1274: goto L_1274;
  case 0x1275: goto L_1275;
  case 0x1276: goto L_1276;
  case 0x127b: goto L_127b;
  case 0x127d: goto L_127d;
  case 0x127e: goto L_127e;
  case 0x127f: goto L_127f;
  case 0x1280: goto L_1280;
  case 0x1283: goto L_1283;
  case 0x1286: goto L_1286;
  case 0x1288: goto L_1288;
  case 0x1289: goto L_1289;
  case 0x128a: goto L_128a;
  case 0x128b: goto L_128b;
  case 0x128e: goto L_128e;
  case 0x1291: goto L_1291;
  case 0x1292: goto L_1292;
  case 0x1295: goto L_1295;
  case 0x1297: goto L_1297;
  case 0x1298: goto L_1298;
  case 0x1299: goto L_1299;
  case 0x129a: goto L_129a;
  case 0x129d: goto L_129d;
  case 0x129f: goto L_129f;
  case 0x12a0: goto L_12a0;
  case 0x12a1: goto L_12a1;
  case 0x12a2: goto L_12a2;
  case 0x12a3: goto L_12a3;
  case 0x12a4: goto L_12a4;
  case 0x12a5: goto L_12a5;
  case 0x12a7: goto L_12a7;
  case 0x12a8: goto L_12a8;
  case 0x12ab: goto L_12ab;
  case 0x12ac: goto L_12ac;
  case 0x12ae: goto L_12ae;
  case 0x12af: goto L_12af;
  case 0x12b0: goto L_12b0;
  case 0x12b2: goto L_12b2;
  case 0x12b4: goto L_12b4;
  case 0x12b5: goto L_12b5;
  case 0x12b8: goto L_12b8;
  case 0x12ba: goto L_12ba;
  case 0x12bc: goto L_12bc;
  case 0x12bd: goto L_12bd;
  case 0x12be: goto L_12be;
  case 0x12bf: goto L_12bf;
  case 0x12c1: goto L_12c1;
  case 0x12c3: goto L_12c3;
  case 0x12c6: goto L_12c6;
  case 0x12c8: goto L_12c8;
  case 0x12ca: goto L_12ca;
  case 0x12cc: goto L_12cc;
  case 0x12ce: goto L_12ce;
  case 0x12d2: goto L_12d2;
  case 0x12d4: goto L_12d4;
  case 0x12d5: goto L_12d5;
  case 0x12d7: goto L_12d7;
  case 0x12d9: goto L_12d9;
  case 0x12db: goto L_12db;
  case 0x12dd: goto L_12dd;
  case 0x12df: goto L_12df;
  case 0x12e1: goto L_12e1;
  case 0x12e2: goto L_12e2;
  case 0x12e3: goto L_12e3;
  case 0x12e4: goto L_12e4;
  case 0x12e6: goto L_12e6;
  case 0x12e8: goto L_12e8;
  case 0x12ea: goto L_12ea;
  case 0x12eb: goto L_12eb;
  case 0x12ec: goto L_12ec;
  case 0x12ed: goto L_12ed;
  case 0x12f0: goto L_12f0;
  case 0x12f2: goto L_12f2;
  case 0x12f4: goto L_12f4;
  case 0x12f5: goto L_12f5;
  case 0x12f6: goto L_12f6;
  case 0x12f7: goto L_12f7;
  case 0x12f9: goto L_12f9;
  case 0x12fb: goto L_12fb;
  case 0x12fd: goto L_12fd;
  case 0x12ff: goto L_12ff;
  default: return 2;
  }
L_1200: /* 1200 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x1202; if (pc86_tick()) return 0; goto L_1202;
L_1202: /* 1202 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1204; if (pc86_tick()) return 0; goto L_1204;
L_1204: /* 1204 cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x1206; if (pc86_tick()) return 0; goto L_1206;
L_1206: /* 1206 jc 0x120e */
  if (pc86_cond(2)) { c.ip = 0x120e; if (pc86_tick()) return 0; goto L_120e; } c.ip = 0x1208; if (pc86_tick()) return 0; goto L_1208;
L_1208: /* 1208 nop */
  ; c.ip = 0x1209; if (pc86_tick()) return 0; goto L_1209;
L_1209: /* 1209 nop */
  ; c.ip = 0x120a; if (pc86_tick()) return 0; goto L_120a;
L_120a: /* 120a nop */
  ; c.ip = 0x120b; if (pc86_tick()) return 0; goto L_120b;
L_120b: /* 120b sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x120d; if (pc86_tick()) return 0; goto L_120d;
L_120d: /* 120d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_120e: /* 120e sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1210; if (pc86_tick()) return 0; goto L_1210;
L_1210: /* 1210 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1212; if (pc86_tick()) return 0; goto L_1212;
L_1212: /* 1212 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1213: /* 1213 mov al,byte [0x2050] */
  R8(0) = RB(c.s[3], (uint16_t)(0x2050)); c.ip = 0x1216; if (pc86_tick()) return 0; goto L_1216;
L_1216: /* 1216 mov ah,al */
  R8(4) = R8(0); c.ip = 0x1218; if (pc86_tick()) return 0; goto L_1218;
L_1218: /* 1218 sub al,0x4 */
  { uint32_t v = pc86_alu(5, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x121a; if (pc86_tick()) return 0; goto L_121a;
L_121a: /* 121a jnc 0x1221 */
  if (pc86_cond(3)) { c.ip = 0x1221; if (pc86_tick()) return 0; goto L_1221; } c.ip = 0x121c; if (pc86_tick()) return 0; goto L_121c;
L_121c: /* 121c nop */
  ; c.ip = 0x121d; if (pc86_tick()) return 0; goto L_121d;
L_121d: /* 121d nop */
  ; c.ip = 0x121e; if (pc86_tick()) return 0; goto L_121e;
L_121e: /* 121e nop */
  ; c.ip = 0x121f; if (pc86_tick()) return 0; goto L_121f;
L_121f: /* 121f sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1221; if (pc86_tick()) return 0; goto L_1221;
L_1221: /* 1221 add ah,0x20 */
  { uint32_t v = pc86_alu(0, R8(4), 0x20, 0); R8(4) = v; } c.ip = 0x1224; if (pc86_tick()) return 0; goto L_1224;
L_1224: /* 1224 jnc 0x122b */
  if (pc86_cond(3)) { c.ip = 0x122b; if (pc86_tick()) return 0; goto L_122b; } c.ip = 0x1226; if (pc86_tick()) return 0; goto L_1226;
L_1226: /* 1226 nop */
  ; c.ip = 0x1227; if (pc86_tick()) return 0; goto L_1227;
L_1227: /* 1227 nop */
  ; c.ip = 0x1228; if (pc86_tick()) return 0; goto L_1228;
L_1228: /* 1228 nop */
  ; c.ip = 0x1229; if (pc86_tick()) return 0; goto L_1229;
L_1229: /* 1229 mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x122b; if (pc86_tick()) return 0; goto L_122b;
L_122b: /* 122b mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x122e; if (pc86_tick()) return 0; goto L_122e;
L_122e: /* 122e cmp ah,bl */
  pc86_alu(7, R8(4), R8(3), 0); c.ip = 0x1230; if (pc86_tick()) return 0; goto L_1230;
L_1230: /* 1230 jc 0x126f */
  if (pc86_cond(2)) { c.ip = 0x126f; if (pc86_tick()) return 0; goto L_126f; } c.ip = 0x1232; if (pc86_tick()) return 0; goto L_1232;
L_1232: /* 1232 nop */
  ; c.ip = 0x1233; if (pc86_tick()) return 0; goto L_1233;
L_1233: /* 1233 nop */
  ; c.ip = 0x1234; if (pc86_tick()) return 0; goto L_1234;
L_1234: /* 1234 nop */
  ; c.ip = 0x1235; if (pc86_tick()) return 0; goto L_1235;
L_1235: /* 1235 add bl,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(3), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(3) = v; } c.ip = 0x1238; if (pc86_tick()) return 0; goto L_1238;
L_1238: /* 1238 cmp bl,al */
  pc86_alu(7, R8(3), R8(0), 0); c.ip = 0x123a; if (pc86_tick()) return 0; goto L_123a;
L_123a: /* 123a jc 0x126f */
  if (pc86_cond(2)) { c.ip = 0x126f; if (pc86_tick()) return 0; goto L_126f; } c.ip = 0x123c; if (pc86_tick()) return 0; goto L_123c;
L_123c: /* 123c nop */
  ; c.ip = 0x123d; if (pc86_tick()) return 0; goto L_123d;
L_123d: /* 123d nop */
  ; c.ip = 0x123e; if (pc86_tick()) return 0; goto L_123e;
L_123e: /* 123e nop */
  ; c.ip = 0x123f; if (pc86_tick()) return 0; goto L_123f;
L_123f: /* 123f mov ax,word [0x2052] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x2052)); c.ip = 0x1242; if (pc86_tick()) return 0; goto L_1242;
L_1242: /* 1242 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1244; if (pc86_tick()) return 0; goto L_1244;
L_1244: /* 1244 sub ax,0x4 */
  { uint32_t v = pc86_alu(5, c.r[0], 0x4, 1); c.r[0] = v; } c.ip = 0x1247; if (pc86_tick()) return 0; goto L_1247;
L_1247: /* 1247 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x124a; if (pc86_tick()) return 0; goto L_124a;
L_124a: /* 124a jz 0x1251 */
  if (pc86_cond(4)) { c.ip = 0x1251; if (pc86_tick()) return 0; goto L_1251; } c.ip = 0x124c; if (pc86_tick()) return 0; goto L_124c;
L_124c: /* 124c nop */
  ; c.ip = 0x124d; if (pc86_tick()) return 0; goto L_124d;
L_124d: /* 124d nop */
  ; c.ip = 0x124e; if (pc86_tick()) return 0; goto L_124e;
L_124e: /* 124e nop */
  ; c.ip = 0x124f; if (pc86_tick()) return 0; goto L_124f;
L_124f: /* 124f sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1251; if (pc86_tick()) return 0; goto L_1251;
L_1251: /* 1251 add bx,0x1d */
  { uint32_t v = pc86_alu(0, c.r[3], 0x1d, 1); c.r[3] = v; } c.ip = 0x1254; if (pc86_tick()) return 0; goto L_1254;
L_1254: /* 1254 mov cx,word [si+0x4] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1257; if (pc86_tick()) return 0; goto L_1257;
L_1257: /* 1257 cmp bx,cx */
  pc86_alu(7, c.r[3], c.r[1], 1); c.ip = 0x1259; if (pc86_tick()) return 0; goto L_1259;
L_1259: /* 1259 jc 0x126f */
  if (pc86_cond(2)) { c.ip = 0x126f; if (pc86_tick()) return 0; goto L_126f; } c.ip = 0x125b; if (pc86_tick()) return 0; goto L_125b;
L_125b: /* 125b nop */
  ; c.ip = 0x125c; if (pc86_tick()) return 0; goto L_125c;
L_125c: /* 125c nop */
  ; c.ip = 0x125d; if (pc86_tick()) return 0; goto L_125d;
L_125d: /* 125d nop */
  ; c.ip = 0x125e; if (pc86_tick()) return 0; goto L_125e;
L_125e: /* 125e mov dl,byte [si+0x10] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1261; if (pc86_tick()) return 0; goto L_1261;
L_1261: /* 1261 sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x1263; if (pc86_tick()) return 0; goto L_1263;
L_1263: /* 1263 add cx,dx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[2], 1); c.r[1] = v; } c.ip = 0x1265; if (pc86_tick()) return 0; goto L_1265;
L_1265: /* 1265 cmp cx,ax */
  pc86_alu(7, c.r[1], c.r[0], 1); c.ip = 0x1267; if (pc86_tick()) return 0; goto L_1267;
L_1267: /* 1267 jc 0x126f */
  if (pc86_cond(2)) { c.ip = 0x126f; if (pc86_tick()) return 0; goto L_126f; } c.ip = 0x1269; if (pc86_tick()) return 0; goto L_1269;
L_1269: /* 1269 nop */
  ; c.ip = 0x126a; if (pc86_tick()) return 0; goto L_126a;
L_126a: /* 126a nop */
  ; c.ip = 0x126b; if (pc86_tick()) return 0; goto L_126b;
L_126b: /* 126b nop */
  ; c.ip = 0x126c; if (pc86_tick()) return 0; goto L_126c;
L_126c: /* 126c sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x126e; if (pc86_tick()) return 0; goto L_126e;
L_126e: /* 126e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_126f: /* 126f sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1271; if (pc86_tick()) return 0; goto L_1271;
L_1271: /* 1271 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1273; if (pc86_tick()) return 0; goto L_1273;
L_1273: /* 1273 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1274: /* 1274 push si */
  pc86_push(c.r[6]); c.ip = 0x1275; if (pc86_tick()) return 0; goto L_1275;
L_1275: /* 1275 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1276; if (pc86_tick()) return 0; goto L_1276;
L_1276: /* 1276 test byte [0x1fbe],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x1fbe)), 0x80, 0); c.ip = 0x127b; if (pc86_tick()) return 0; goto L_127b;
L_127b: /* 127b jz 0x128b */
  if (pc86_cond(4)) { c.ip = 0x128b; if (pc86_tick()) return 0; goto L_128b; } c.ip = 0x127d; if (pc86_tick()) return 0; goto L_127d;
L_127d: /* 127d nop */
  ; c.ip = 0x127e; if (pc86_tick()) return 0; goto L_127e;
L_127e: /* 127e nop */
  ; c.ip = 0x127f; if (pc86_tick()) return 0; goto L_127f;
L_127f: /* 127f nop */
  ; c.ip = 0x1280; if (pc86_tick()) return 0; goto L_1280;
L_1280: /* 1280 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x1283; if (pc86_tick()) return 0; goto L_1283;
L_1283: /* 1283 call 0x1184 */
  pc86_push(0x1286); c.ip = 0x1184; if (pc86_tick()) return 0; return 0;
L_1286: /* 1286 jz 0x12a3 */
  if (pc86_cond(4)) { c.ip = 0x12a3; if (pc86_tick()) return 0; goto L_12a3; } c.ip = 0x1288; if (pc86_tick()) return 0; goto L_1288;
L_1288: /* 1288 nop */
  ; c.ip = 0x1289; if (pc86_tick()) return 0; goto L_1289;
L_1289: /* 1289 nop */
  ; c.ip = 0x128a; if (pc86_tick()) return 0; goto L_128a;
L_128a: /* 128a nop */
  ; c.ip = 0x128b; if (pc86_tick()) return 0; goto L_128b;
L_128b: /* 128b mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x128e; if (pc86_tick()) return 0; goto L_128e;
L_128e: /* 128e mov si,0x207e */
  c.r[6] = 0x207e; c.ip = 0x1291; if (pc86_tick()) return 0; goto L_1291;
L_1291: /* 1291 push cx */
  pc86_push(c.r[1]); c.ip = 0x1292; if (pc86_tick()) return 0; goto L_1292;
L_1292: /* 1292 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x1295; if (pc86_tick()) return 0; goto L_1295;
L_1295: /* 1295 jz 0x12a8 */
  if (pc86_cond(4)) { c.ip = 0x12a8; if (pc86_tick()) return 0; goto L_12a8; } c.ip = 0x1297; if (pc86_tick()) return 0; goto L_1297;
L_1297: /* 1297 nop */
  ; c.ip = 0x1298; if (pc86_tick()) return 0; goto L_1298;
L_1298: /* 1298 nop */
  ; c.ip = 0x1299; if (pc86_tick()) return 0; goto L_1299;
L_1299: /* 1299 nop */
  ; c.ip = 0x129a; if (pc86_tick()) return 0; goto L_129a;
L_129a: /* 129a call 0x1184 */
  pc86_push(0x129d); c.ip = 0x1184; if (pc86_tick()) return 0; return 0;
L_129d: /* 129d jnz 0x12a8 */
  if (pc86_cond(5)) { c.ip = 0x12a8; if (pc86_tick()) return 0; goto L_12a8; } c.ip = 0x129f; if (pc86_tick()) return 0; goto L_129f;
L_129f: /* 129f nop */
  ; c.ip = 0x12a0; if (pc86_tick()) return 0; goto L_12a0;
L_12a0: /* 12a0 nop */
  ; c.ip = 0x12a1; if (pc86_tick()) return 0; goto L_12a1;
L_12a1: /* 12a1 nop */
  ; c.ip = 0x12a2; if (pc86_tick()) return 0; goto L_12a2;
L_12a2: /* 12a2 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x12a3; if (pc86_tick()) return 0; goto L_12a3;
L_12a3: /* 12a3 push di */
  pc86_push(c.r[7]); c.ip = 0x12a4; if (pc86_tick()) return 0; goto L_12a4;
L_12a4: /* 12a4 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x12a5; if (pc86_tick()) return 0; goto L_12a5;
L_12a5: /* 12a5 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x12a7; if (pc86_tick()) return 0; goto L_12a7;
L_12a7: /* 12a7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12a8: /* 12a8 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x12ab; if (pc86_tick()) return 0; goto L_12ab;
L_12ab: /* 12ab pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x12ac; if (pc86_tick()) return 0; goto L_12ac;
L_12ac: /* 12ac loop 0x1291 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1291; if (pc86_tick()) return 0; goto L_1291; } c.ip = 0x12ae; if (pc86_tick()) return 0; goto L_12ae;
L_12ae: /* 12ae push di */
  pc86_push(c.r[7]); c.ip = 0x12af; if (pc86_tick()) return 0; goto L_12af;
L_12af: /* 12af pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x12b0; if (pc86_tick()) return 0; goto L_12b0;
L_12b0: /* 12b0 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x12b2; if (pc86_tick()) return 0; goto L_12b2;
L_12b2: /* 12b2 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x12b4; if (pc86_tick()) return 0; goto L_12b4;
L_12b4: /* 12b4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12b5: /* 12b5 mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x12b8; if (pc86_tick()) return 0; goto L_12b8;
L_12b8: /* 12b8 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x12ba; if (pc86_tick()) return 0; goto L_12ba;
L_12ba: /* 12ba jnc 0x130b */
  if (pc86_cond(3)) { c.ip = 0x130b; if (pc86_tick()) return 0; return 0; } c.ip = 0x12bc; if (pc86_tick()) return 0; goto L_12bc;
L_12bc: /* 12bc nop */
  ; c.ip = 0x12bd; if (pc86_tick()) return 0; goto L_12bd;
L_12bd: /* 12bd nop */
  ; c.ip = 0x12be; if (pc86_tick()) return 0; goto L_12be;
L_12be: /* 12be nop */
  ; c.ip = 0x12bf; if (pc86_tick()) return 0; goto L_12bf;
L_12bf: /* 12bf mov ch,bl */
  R8(5) = R8(3); c.ip = 0x12c1; if (pc86_tick()) return 0; goto L_12c1;
L_12c1: /* 12c1 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x12c3; if (pc86_tick()) return 0; goto L_12c3;
L_12c3: /* 12c3 and bl,0x7f */
  { uint32_t v = pc86_alu(4, R8(3), 0x7f, 0); R8(3) = v; } c.ip = 0x12c6; if (pc86_tick()) return 0; goto L_12c6;
L_12c6: /* 12c6 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x12c8; if (pc86_tick()) return 0; goto L_12c8;
L_12c8: /* 12c8 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x12ca; if (pc86_tick()) return 0; goto L_12ca;
L_12ca: /* 12ca add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x12cc; if (pc86_tick()) return 0; goto L_12cc;
L_12cc: /* 12cc add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x12ce; if (pc86_tick()) return 0; goto L_12ce;
L_12ce: /* 12ce add bx,0x349c */
  { uint32_t v = pc86_alu(0, c.r[3], 0x349c, 1); c.r[3] = v; } c.ip = 0x12d2; if (pc86_tick()) return 0; goto L_12d2;
L_12d2: /* 12d2 mov ah,byte [bx] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x12d4; if (pc86_tick()) return 0; goto L_12d4;
L_12d4: /* 12d4 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x12d5; if (pc86_tick()) return 0; goto L_12d5;
L_12d5: /* 12d5 mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x12d7; if (pc86_tick()) return 0; goto L_12d7;
L_12d7: /* 12d7 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x12d9; if (pc86_tick()) return 0; goto L_12d9;
L_12d9: /* 12d9 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x12db; if (pc86_tick()) return 0; goto L_12db;
L_12db: /* 12db add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x12dd; if (pc86_tick()) return 0; goto L_12dd;
L_12dd: /* 12dd add ah,al */
  { uint32_t v = pc86_alu(0, R8(4), R8(0), 0); R8(4) = v; } c.ip = 0x12df; if (pc86_tick()) return 0; goto L_12df;
L_12df: /* 12df jnc 0x12e6 */
  if (pc86_cond(3)) { c.ip = 0x12e6; if (pc86_tick()) return 0; goto L_12e6; } c.ip = 0x12e1; if (pc86_tick()) return 0; goto L_12e1;
L_12e1: /* 12e1 nop */
  ; c.ip = 0x12e2; if (pc86_tick()) return 0; goto L_12e2;
L_12e2: /* 12e2 nop */
  ; c.ip = 0x12e3; if (pc86_tick()) return 0; goto L_12e3;
L_12e3: /* 12e3 nop */
  ; c.ip = 0x12e4; if (pc86_tick()) return 0; goto L_12e4;
L_12e4: /* 12e4 mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x12e6; if (pc86_tick()) return 0; goto L_12e6;
L_12e6: /* 12e6 cmp ah,ch */
  pc86_alu(7, R8(4), R8(5), 0); c.ip = 0x12e8; if (pc86_tick()) return 0; goto L_12e8;
L_12e8: /* 12e8 jc 0x130b */
  if (pc86_cond(2)) { c.ip = 0x130b; if (pc86_tick()) return 0; return 0; } c.ip = 0x12ea; if (pc86_tick()) return 0; goto L_12ea;
L_12ea: /* 12ea nop */
  ; c.ip = 0x12eb; if (pc86_tick()) return 0; goto L_12eb;
L_12eb: /* 12eb nop */
  ; c.ip = 0x12ec; if (pc86_tick()) return 0; goto L_12ec;
L_12ec: /* 12ec nop */
  ; c.ip = 0x12ed; if (pc86_tick()) return 0; goto L_12ed;
L_12ed: /* 12ed mov ax,word [si+0x18] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x18)); c.ip = 0x12f0; if (pc86_tick()) return 0; goto L_12f0;
L_12f0: /* 12f0 cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x12f2; if (pc86_tick()) return 0; goto L_12f2;
L_12f2: /* 12f2 jnc 0x130b */
  if (pc86_cond(3)) { c.ip = 0x130b; if (pc86_tick()) return 0; return 0; } c.ip = 0x12f4; if (pc86_tick()) return 0; goto L_12f4;
L_12f4: /* 12f4 nop */
  ; c.ip = 0x12f5; if (pc86_tick()) return 0; goto L_12f5;
L_12f5: /* 12f5 nop */
  ; c.ip = 0x12f6; if (pc86_tick()) return 0; goto L_12f6;
L_12f6: /* 12f6 nop */
  ; c.ip = 0x12f7; if (pc86_tick()) return 0; goto L_12f7;
L_12f7: /* 12f7 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x12f9; if (pc86_tick()) return 0; goto L_12f9;
L_12f9: /* 12f9 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12fb; if (pc86_tick()) return 0; goto L_12fb;
L_12fb: /* 12fb add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12fd; if (pc86_tick()) return 0; goto L_12fd;
L_12fd: /* 12fd add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12ff; if (pc86_tick()) return 0; goto L_12ff;
L_12ff: /* 12ff add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1301; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_13(void)
{
  switch (c.ip) {
  case 0x1301: goto L_1301;
  case 0x1303: goto L_1303;
  case 0x1305: goto L_1305;
  case 0x1306: goto L_1306;
  case 0x1307: goto L_1307;
  case 0x1308: goto L_1308;
  case 0x130a: goto L_130a;
  case 0x130b: goto L_130b;
  case 0x130d: goto L_130d;
  case 0x130f: goto L_130f;
  case 0x1310: goto L_1310;
  case 0x1313: goto L_1313;
  case 0x1316: goto L_1316;
  case 0x1319: goto L_1319;
  case 0x131e: goto L_131e;
  case 0x1320: goto L_1320;
  case 0x1321: goto L_1321;
  case 0x1322: goto L_1322;
  case 0x1323: goto L_1323;
  case 0x1324: goto L_1324;
  case 0x1329: goto L_1329;
  case 0x132b: goto L_132b;
  case 0x132c: goto L_132c;
  case 0x132d: goto L_132d;
  case 0x132e: goto L_132e;
  case 0x1332: goto L_1332;
  case 0x1337: goto L_1337;
  case 0x1339: goto L_1339;
  case 0x133a: goto L_133a;
  case 0x133b: goto L_133b;
  case 0x133c: goto L_133c;
  case 0x1340: goto L_1340;
  case 0x1341: goto L_1341;
  case 0x1346: goto L_1346;
  case 0x1348: goto L_1348;
  case 0x1349: goto L_1349;
  case 0x134a: goto L_134a;
  case 0x134b: goto L_134b;
  case 0x134f: goto L_134f;
  case 0x1354: goto L_1354;
  case 0x1356: goto L_1356;
  case 0x135a: goto L_135a;
  case 0x135b: goto L_135b;
  case 0x1360: goto L_1360;
  case 0x1362: goto L_1362;
  case 0x1363: goto L_1363;
  case 0x1364: goto L_1364;
  case 0x1365: goto L_1365;
  case 0x1369: goto L_1369;
  case 0x136c: goto L_136c;
  case 0x136f: goto L_136f;
  case 0x1371: goto L_1371;
  case 0x1373: goto L_1373;
  case 0x1377: goto L_1377;
  case 0x1378: goto L_1378;
  case 0x137d: goto L_137d;
  case 0x137f: goto L_137f;
  case 0x1380: goto L_1380;
  case 0x1381: goto L_1381;
  case 0x1382: goto L_1382;
  case 0x1385: goto L_1385;
  case 0x1387: goto L_1387;
  case 0x1389: goto L_1389;
  case 0x138c: goto L_138c;
  case 0x138e: goto L_138e;
  case 0x138f: goto L_138f;
  case 0x1390: goto L_1390;
  case 0x1391: goto L_1391;
  case 0x1394: goto L_1394;
  case 0x1396: goto L_1396;
  case 0x139b: goto L_139b;
  case 0x139d: goto L_139d;
  case 0x139e: goto L_139e;
  case 0x139f: goto L_139f;
  case 0x13a0: goto L_13a0;
  case 0x13a2: goto L_13a2;
  case 0x13a6: goto L_13a6;
  case 0x13a8: goto L_13a8;
  case 0x13a9: goto L_13a9;
  case 0x13aa: goto L_13aa;
  case 0x13ab: goto L_13ab;
  case 0x13ad: goto L_13ad;
  case 0x13b0: goto L_13b0;
  case 0x13b1: goto L_13b1;
  case 0x13b6: goto L_13b6;
  case 0x13b8: goto L_13b8;
  case 0x13b9: goto L_13b9;
  case 0x13ba: goto L_13ba;
  case 0x13bb: goto L_13bb;
  case 0x13bf: goto L_13bf;
  case 0x13c4: goto L_13c4;
  case 0x13c6: goto L_13c6;
  case 0x13c7: goto L_13c7;
  case 0x13c8: goto L_13c8;
  case 0x13c9: goto L_13c9;
  case 0x13cd: goto L_13cd;
  case 0x13ce: goto L_13ce;
  case 0x13d1: goto L_13d1;
  case 0x13d3: goto L_13d3;
  case 0x13d5: goto L_13d5;
  case 0x13d7: goto L_13d7;
  case 0x13d8: goto L_13d8;
  case 0x13d9: goto L_13d9;
  case 0x13da: goto L_13da;
  case 0x13dd: goto L_13dd;
  case 0x13df: goto L_13df;
  case 0x13e1: goto L_13e1;
  case 0x13e3: goto L_13e3;
  case 0x13e4: goto L_13e4;
  case 0x13e5: goto L_13e5;
  case 0x13e6: goto L_13e6;
  case 0x13e9: goto L_13e9;
  case 0x13eb: goto L_13eb;
  case 0x13ee: goto L_13ee;
  case 0x13f0: goto L_13f0;
  case 0x13f2: goto L_13f2;
  case 0x13f4: goto L_13f4;
  case 0x13f9: goto L_13f9;
  case 0x13fb: goto L_13fb;
  case 0x13fc: goto L_13fc;
  case 0x13fd: goto L_13fd;
  case 0x13fe: goto L_13fe;
  default: return 2;
  }
L_1301: /* 1301 cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x1303; if (pc86_tick()) return 0; goto L_1303;
L_1303: /* 1303 jc 0x130b */
  if (pc86_cond(2)) { c.ip = 0x130b; if (pc86_tick()) return 0; goto L_130b; } c.ip = 0x1305; if (pc86_tick()) return 0; goto L_1305;
L_1305: /* 1305 nop */
  ; c.ip = 0x1306; if (pc86_tick()) return 0; goto L_1306;
L_1306: /* 1306 nop */
  ; c.ip = 0x1307; if (pc86_tick()) return 0; goto L_1307;
L_1307: /* 1307 nop */
  ; c.ip = 0x1308; if (pc86_tick()) return 0; goto L_1308;
L_1308: /* 1308 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x130a; if (pc86_tick()) return 0; goto L_130a;
L_130a: /* 130a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_130b: /* 130b sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x130d; if (pc86_tick()) return 0; goto L_130d;
L_130d: /* 130d dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x130f; if (pc86_tick()) return 0; goto L_130f;
L_130f: /* 130f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1310: /* 1310 call 0x1404 */
  pc86_push(0x1313); c.ip = 0x1404; if (pc86_tick()) return 0; return 0;
L_1313: /* 1313 mov al,byte [0x1ec8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec8)); c.ip = 0x1316; if (pc86_tick()) return 0; goto L_1316;
L_1316: /* 1316 mov byte [0x1ec9],al */
  WB(c.s[3], (uint16_t)(0x1ec9), R8(0)); c.ip = 0x1319; if (pc86_tick()) return 0; goto L_1319;
L_1319: /* 1319 cmp byte [0x1ed5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed5)), 0x0, 0); c.ip = 0x131e; if (pc86_tick()) return 0; goto L_131e;
L_131e: /* 131e jz 0x1324 */
  if (pc86_cond(4)) { c.ip = 0x1324; if (pc86_tick()) return 0; goto L_1324; } c.ip = 0x1320; if (pc86_tick()) return 0; goto L_1320;
L_1320: /* 1320 nop */
  ; c.ip = 0x1321; if (pc86_tick()) return 0; goto L_1321;
L_1321: /* 1321 nop */
  ; c.ip = 0x1322; if (pc86_tick()) return 0; goto L_1322;
L_1322: /* 1322 nop */
  ; c.ip = 0x1323; if (pc86_tick()) return 0; goto L_1323;
L_1323: /* 1323 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1324: /* 1324 cmp byte [0x1eca],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1eca)), 0x0, 0); c.ip = 0x1329; if (pc86_tick()) return 0; goto L_1329;
L_1329: /* 1329 jz 0x1341 */
  if (pc86_cond(4)) { c.ip = 0x1341; if (pc86_tick()) return 0; goto L_1341; } c.ip = 0x132b; if (pc86_tick()) return 0; goto L_132b;
L_132b: /* 132b nop */
  ; c.ip = 0x132c; if (pc86_tick()) return 0; goto L_132c;
L_132c: /* 132c nop */
  ; c.ip = 0x132d; if (pc86_tick()) return 0; goto L_132d;
L_132d: /* 132d nop */
  ; c.ip = 0x132e; if (pc86_tick()) return 0; goto L_132e;
L_132e: /* 132e mov byte [si+0x8],0xb */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xb); c.ip = 0x1332; if (pc86_tick()) return 0; goto L_1332;
L_1332: /* 1332 cmp byte [0x1ed9],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed9)), 0x0, 0); c.ip = 0x1337; if (pc86_tick()) return 0; goto L_1337;
L_1337: /* 1337 jz 0x1340 */
  if (pc86_cond(4)) { c.ip = 0x1340; if (pc86_tick()) return 0; goto L_1340; } c.ip = 0x1339; if (pc86_tick()) return 0; goto L_1339;
L_1339: /* 1339 nop */
  ; c.ip = 0x133a; if (pc86_tick()) return 0; goto L_133a;
L_133a: /* 133a nop */
  ; c.ip = 0x133b; if (pc86_tick()) return 0; goto L_133b;
L_133b: /* 133b nop */
  ; c.ip = 0x133c; if (pc86_tick()) return 0; goto L_133c;
L_133c: /* 133c mov byte [si+0x8],0x17 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x17); c.ip = 0x1340; if (pc86_tick()) return 0; goto L_1340;
L_1340: /* 1340 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1341: /* 1341 cmp byte [0x1ecb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ecb)), 0x0, 0); c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346;
L_1346: /* 1346 jz 0x135b */
  if (pc86_cond(4)) { c.ip = 0x135b; if (pc86_tick()) return 0; goto L_135b; } c.ip = 0x1348; if (pc86_tick()) return 0; goto L_1348;
L_1348: /* 1348 nop */
  ; c.ip = 0x1349; if (pc86_tick()) return 0; goto L_1349;
L_1349: /* 1349 nop */
  ; c.ip = 0x134a; if (pc86_tick()) return 0; goto L_134a;
L_134a: /* 134a nop */
  ; c.ip = 0x134b; if (pc86_tick()) return 0; goto L_134b;
L_134b: /* 134b mov byte [si+0x8],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xa); c.ip = 0x134f; if (pc86_tick()) return 0; goto L_134f;
L_134f: /* 134f cmp byte [0x1ed9],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed9)), 0x0, 0); c.ip = 0x1354; if (pc86_tick()) return 0; goto L_1354;
L_1354: /* 1354 jz 0x1340 */
  if (pc86_cond(4)) { c.ip = 0x1340; if (pc86_tick()) return 0; goto L_1340; } c.ip = 0x1356; if (pc86_tick()) return 0; goto L_1356;
L_1356: /* 1356 mov byte [si+0x8],0x16 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x16); c.ip = 0x135a; if (pc86_tick()) return 0; goto L_135a;
L_135a: /* 135a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_135b: /* 135b cmp byte [0x1ecd],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ecd)), 0x0, 0); c.ip = 0x1360; if (pc86_tick()) return 0; goto L_1360;
L_1360: /* 1360 jz 0x1378 */
  if (pc86_cond(4)) { c.ip = 0x1378; if (pc86_tick()) return 0; goto L_1378; } c.ip = 0x1362; if (pc86_tick()) return 0; goto L_1362;
L_1362: /* 1362 nop */
  ; c.ip = 0x1363; if (pc86_tick()) return 0; goto L_1363;
L_1363: /* 1363 nop */
  ; c.ip = 0x1364; if (pc86_tick()) return 0; goto L_1364;
L_1364: /* 1364 nop */
  ; c.ip = 0x1365; if (pc86_tick()) return 0; goto L_1365;
L_1365: /* 1365 mov byte [si+0x8],0xc */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xc); c.ip = 0x1369; if (pc86_tick()) return 0; goto L_1369;
L_1369: /* 1369 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x136c; if (pc86_tick()) return 0; goto L_136c;
L_136c: /* 136c xor al,byte [si+0x4] */
  { uint32_t v = pc86_alu(6, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0x136f; if (pc86_tick()) return 0; goto L_136f;
L_136f: /* 136f and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x1371; if (pc86_tick()) return 0; goto L_1371;
L_1371: /* 1371 jz 0x1340 */
  if (pc86_cond(4)) { c.ip = 0x1340; if (pc86_tick()) return 0; goto L_1340; } c.ip = 0x1373; if (pc86_tick()) return 0; goto L_1373;
L_1373: /* 1373 mov byte [si+0x8],0x18 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x18); c.ip = 0x1377; if (pc86_tick()) return 0; goto L_1377;
L_1377: /* 1377 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1378: /* 1378 cmp byte [0x1ec8],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ec8)), 0x0, 0); c.ip = 0x137d; if (pc86_tick()) return 0; goto L_137d;
L_137d: /* 137d jz 0x13b1 */
  if (pc86_cond(4)) { c.ip = 0x13b1; if (pc86_tick()) return 0; goto L_13b1; } c.ip = 0x137f; if (pc86_tick()) return 0; goto L_137f;
L_137f: /* 137f nop */
  ; c.ip = 0x1380; if (pc86_tick()) return 0; goto L_1380;
L_1380: /* 1380 nop */
  ; c.ip = 0x1381; if (pc86_tick()) return 0; goto L_1381;
L_1381: /* 1381 nop */
  ; c.ip = 0x1382; if (pc86_tick()) return 0; goto L_1382;
L_1382: /* 1382 mov al,byte [0x1ed8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed8)); c.ip = 0x1385; if (pc86_tick()) return 0; goto L_1385;
L_1385: /* 1385 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1387; if (pc86_tick()) return 0; goto L_1387;
L_1387: /* 1387 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1389; if (pc86_tick()) return 0; goto L_1389;
L_1389: /* 1389 mov byte [0x1ed8],al */
  WB(c.s[3], (uint16_t)(0x1ed8), R8(0)); c.ip = 0x138c; if (pc86_tick()) return 0; goto L_138c;
L_138c: /* 138c jnz 0x1394 */
  if (pc86_cond(5)) { c.ip = 0x1394; if (pc86_tick()) return 0; goto L_1394; } c.ip = 0x138e; if (pc86_tick()) return 0; goto L_138e;
L_138e: /* 138e nop */
  ; c.ip = 0x138f; if (pc86_tick()) return 0; goto L_138f;
L_138f: /* 138f nop */
  ; c.ip = 0x1390; if (pc86_tick()) return 0; goto L_1390;
L_1390: /* 1390 nop */
  ; c.ip = 0x1391; if (pc86_tick()) return 0; goto L_1391;
L_1391: /* 1391 call 0x2b5a */
  pc86_push(0x1394); c.ip = 0x2b5a; if (pc86_tick()) return 0; return 0;
L_1394: /* 1394 mov ah,0x7 */
  R8(4) = 0x7; c.ip = 0x1396; if (pc86_tick()) return 0; goto L_1396;
L_1396: /* 1396 cmp byte [0x1ed9],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed9)), 0x0, 0); c.ip = 0x139b; if (pc86_tick()) return 0; goto L_139b;
L_139b: /* 139b jz 0x13a2 */
  if (pc86_cond(4)) { c.ip = 0x13a2; if (pc86_tick()) return 0; goto L_13a2; } c.ip = 0x139d; if (pc86_tick()) return 0; goto L_139d;
L_139d: /* 139d nop */
  ; c.ip = 0x139e; if (pc86_tick()) return 0; goto L_139e;
L_139e: /* 139e nop */
  ; c.ip = 0x139f; if (pc86_tick()) return 0; goto L_139f;
L_139f: /* 139f nop */
  ; c.ip = 0x13a0; if (pc86_tick()) return 0; goto L_13a0;
L_13a0: /* 13a0 mov ah,0x13 */
  R8(4) = 0x13; c.ip = 0x13a2; if (pc86_tick()) return 0; goto L_13a2;
L_13a2: /* 13a2 test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x13a6; if (pc86_tick()) return 0; goto L_13a6;
L_13a6: /* 13a6 jz 0x13ad */
  if (pc86_cond(4)) { c.ip = 0x13ad; if (pc86_tick()) return 0; goto L_13ad; } c.ip = 0x13a8; if (pc86_tick()) return 0; goto L_13a8;
L_13a8: /* 13a8 nop */
  ; c.ip = 0x13a9; if (pc86_tick()) return 0; goto L_13a9;
L_13a9: /* 13a9 nop */
  ; c.ip = 0x13aa; if (pc86_tick()) return 0; goto L_13aa;
L_13aa: /* 13aa nop */
  ; c.ip = 0x13ab; if (pc86_tick()) return 0; goto L_13ab;
L_13ab: /* 13ab inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x13ad; if (pc86_tick()) return 0; goto L_13ad;
L_13ad: /* 13ad mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x13b0; if (pc86_tick()) return 0; goto L_13b0;
L_13b0: /* 13b0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13b1: /* 13b1 cmp word [0x1ece],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x1ece)), 0x0, 1); c.ip = 0x13b6; if (pc86_tick()) return 0; goto L_13b6;
L_13b6: /* 13b6 jz 0x13ce */
  if (pc86_cond(4)) { c.ip = 0x13ce; if (pc86_tick()) return 0; goto L_13ce; } c.ip = 0x13b8; if (pc86_tick()) return 0; goto L_13b8;
L_13b8: /* 13b8 nop */
  ; c.ip = 0x13b9; if (pc86_tick()) return 0; goto L_13b9;
L_13b9: /* 13b9 nop */
  ; c.ip = 0x13ba; if (pc86_tick()) return 0; goto L_13ba;
L_13ba: /* 13ba nop */
  ; c.ip = 0x13bb; if (pc86_tick()) return 0; goto L_13bb;
L_13bb: /* 13bb mov byte [si+0x8],0x6 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x6); c.ip = 0x13bf; if (pc86_tick()) return 0; goto L_13bf;
L_13bf: /* 13bf cmp byte [0x1ed9],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed9)), 0x0, 0); c.ip = 0x13c4; if (pc86_tick()) return 0; goto L_13c4;
L_13c4: /* 13c4 jz 0x1403 */
  if (pc86_cond(4)) { c.ip = 0x1403; if (pc86_tick()) return 0; return 0; } c.ip = 0x13c6; if (pc86_tick()) return 0; goto L_13c6;
L_13c6: /* 13c6 nop */
  ; c.ip = 0x13c7; if (pc86_tick()) return 0; goto L_13c7;
L_13c7: /* 13c7 nop */
  ; c.ip = 0x13c8; if (pc86_tick()) return 0; goto L_13c8;
L_13c8: /* 13c8 nop */
  ; c.ip = 0x13c9; if (pc86_tick()) return 0; goto L_13c9;
L_13c9: /* 13c9 mov byte [si+0x8],0x15 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x15); c.ip = 0x13cd; if (pc86_tick()) return 0; goto L_13cd;
L_13cd: /* 13cd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13ce: /* 13ce mov al,byte [0x1ed8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed8)); c.ip = 0x13d1; if (pc86_tick()) return 0; goto L_13d1;
L_13d1: /* 13d1 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x13d3; if (pc86_tick()) return 0; goto L_13d3;
L_13d3: /* 13d3 cmp al,0x14 */
  pc86_alu(7, R8(0), 0x14, 0); c.ip = 0x13d5; if (pc86_tick()) return 0; goto L_13d5;
L_13d5: /* 13d5 jc 0x13df */
  if (pc86_cond(2)) { c.ip = 0x13df; if (pc86_tick()) return 0; goto L_13df; } c.ip = 0x13d7; if (pc86_tick()) return 0; goto L_13d7;
L_13d7: /* 13d7 nop */
  ; c.ip = 0x13d8; if (pc86_tick()) return 0; goto L_13d8;
L_13d8: /* 13d8 nop */
  ; c.ip = 0x13d9; if (pc86_tick()) return 0; goto L_13d9;
L_13d9: /* 13d9 nop */
  ; c.ip = 0x13da; if (pc86_tick()) return 0; goto L_13da;
L_13da: /* 13da call 0x2b5a */
  pc86_push(0x13dd); c.ip = 0x2b5a; if (pc86_tick()) return 0; return 0;
L_13dd: /* 13dd mov al,0x4 */
  R8(0) = 0x4; c.ip = 0x13df; if (pc86_tick()) return 0; goto L_13df;
L_13df: /* 13df cmp al,0xc */
  pc86_alu(7, R8(0), 0xc, 0); c.ip = 0x13e1; if (pc86_tick()) return 0; goto L_13e1;
L_13e1: /* 13e1 jnz 0x13eb */
  if (pc86_cond(5)) { c.ip = 0x13eb; if (pc86_tick()) return 0; goto L_13eb; } c.ip = 0x13e3; if (pc86_tick()) return 0; goto L_13e3;
L_13e3: /* 13e3 nop */
  ; c.ip = 0x13e4; if (pc86_tick()) return 0; goto L_13e4;
L_13e4: /* 13e4 nop */
  ; c.ip = 0x13e5; if (pc86_tick()) return 0; goto L_13e5;
L_13e5: /* 13e5 nop */
  ; c.ip = 0x13e6; if (pc86_tick()) return 0; goto L_13e6;
L_13e6: /* 13e6 call 0x2b5a */
  pc86_push(0x13e9); c.ip = 0x2b5a; if (pc86_tick()) return 0; return 0;
L_13e9: /* 13e9 mov al,0xc */
  R8(0) = 0xc; c.ip = 0x13eb; if (pc86_tick()) return 0; goto L_13eb;
L_13eb: /* 13eb mov byte [0x1ed8],al */
  WB(c.s[3], (uint16_t)(0x1ed8), R8(0)); c.ip = 0x13ee; if (pc86_tick()) return 0; goto L_13ee;
L_13ee: /* 13ee shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x13f0; if (pc86_tick()) return 0; goto L_13f0;
L_13f0: /* 13f0 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x13f2; if (pc86_tick()) return 0; goto L_13f2;
L_13f2: /* 13f2 add al,0x1 */
  { uint32_t v = pc86_alu(0, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x13f4; if (pc86_tick()) return 0; goto L_13f4;
L_13f4: /* 13f4 cmp byte [0x1ed9],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed9)), 0x0, 0); c.ip = 0x13f9; if (pc86_tick()) return 0; goto L_13f9;
L_13f9: /* 13f9 jz 0x1400 */
  if (pc86_cond(4)) { c.ip = 0x1400; if (pc86_tick()) return 0; return 0; } c.ip = 0x13fb; if (pc86_tick()) return 0; goto L_13fb;
L_13fb: /* 13fb nop */
  ; c.ip = 0x13fc; if (pc86_tick()) return 0; goto L_13fc;
L_13fc: /* 13fc nop */
  ; c.ip = 0x13fd; if (pc86_tick()) return 0; goto L_13fd;
L_13fd: /* 13fd nop */
  ; c.ip = 0x13fe; if (pc86_tick()) return 0; goto L_13fe;
L_13fe: /* 13fe add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1400; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_14(void)
{
  switch (c.ip) {
  case 0x1400: goto L_1400;
  case 0x1403: goto L_1403;
  case 0x1404: goto L_1404;
  case 0x1409: goto L_1409;
  case 0x140e: goto L_140e;
  case 0x1411: goto L_1411;
  case 0x1413: goto L_1413;
  case 0x1415: goto L_1415;
  case 0x1418: goto L_1418;
  case 0x141b: goto L_141b;
  case 0x141e: goto L_141e;
  case 0x1421: goto L_1421;
  case 0x1423: goto L_1423;
  case 0x1425: goto L_1425;
  case 0x1428: goto L_1428;
  case 0x142d: goto L_142d;
  case 0x1431: goto L_1431;
  case 0x1434: goto L_1434;
  case 0x1437: goto L_1437;
  case 0x143b: goto L_143b;
  case 0x143d: goto L_143d;
  case 0x1440: goto L_1440;
  case 0x1442: goto L_1442;
  case 0x1443: goto L_1443;
  case 0x1444: goto L_1444;
  case 0x1445: goto L_1445;
  case 0x1447: goto L_1447;
  case 0x1449: goto L_1449;
  case 0x144b: goto L_144b;
  case 0x144d: goto L_144d;
  case 0x144f: goto L_144f;
  case 0x1451: goto L_1451;
  case 0x1454: goto L_1454;
  case 0x1457: goto L_1457;
  case 0x1459: goto L_1459;
  case 0x145b: goto L_145b;
  case 0x145c: goto L_145c;
  case 0x145d: goto L_145d;
  case 0x145e: goto L_145e;
  case 0x1461: goto L_1461;
  case 0x1464: goto L_1464;
  case 0x1466: goto L_1466;
  case 0x1468: goto L_1468;
  case 0x1469: goto L_1469;
  case 0x146a: goto L_146a;
  case 0x146b: goto L_146b;
  case 0x1470: goto L_1470;
  case 0x1472: goto L_1472;
  case 0x1473: goto L_1473;
  case 0x1476: goto L_1476;
  case 0x1478: goto L_1478;
  case 0x147b: goto L_147b;
  case 0x147d: goto L_147d;
  case 0x147f: goto L_147f;
  case 0x1480: goto L_1480;
  case 0x1481: goto L_1481;
  case 0x1482: goto L_1482;
  case 0x1484: goto L_1484;
  case 0x1487: goto L_1487;
  case 0x1489: goto L_1489;
  case 0x148b: goto L_148b;
  case 0x148d: goto L_148d;
  case 0x148e: goto L_148e;
  case 0x148f: goto L_148f;
  case 0x1490: goto L_1490;
  case 0x1493: goto L_1493;
  case 0x1498: goto L_1498;
  case 0x149b: goto L_149b;
  case 0x149d: goto L_149d;
  case 0x14a0: goto L_14a0;
  case 0x14a3: goto L_14a3;
  case 0x14a7: goto L_14a7;
  case 0x14aa: goto L_14aa;
  case 0x14ac: goto L_14ac;
  case 0x14ad: goto L_14ad;
  case 0x14ae: goto L_14ae;
  case 0x14af: goto L_14af;
  case 0x14b2: goto L_14b2;
  case 0x14b4: goto L_14b4;
  case 0x14b6: goto L_14b6;
  case 0x14b7: goto L_14b7;
  case 0x14b8: goto L_14b8;
  case 0x14b9: goto L_14b9;
  case 0x14bf: goto L_14bf;
  case 0x14c4: goto L_14c4;
  case 0x14c5: goto L_14c5;
  case 0x14c9: goto L_14c9;
  case 0x14cd: goto L_14cd;
  case 0x14cf: goto L_14cf;
  case 0x14d0: goto L_14d0;
  case 0x14d1: goto L_14d1;
  case 0x14d2: goto L_14d2;
  case 0x14d5: goto L_14d5;
  case 0x14d7: goto L_14d7;
  case 0x14d8: goto L_14d8;
  case 0x14d9: goto L_14d9;
  case 0x14da: goto L_14da;
  case 0x14df: goto L_14df;
  case 0x14e2: goto L_14e2;
  case 0x14e6: goto L_14e6;
  case 0x14e9: goto L_14e9;
  case 0x14eb: goto L_14eb;
  case 0x14ed: goto L_14ed;
  case 0x14ef: goto L_14ef;
  case 0x14f0: goto L_14f0;
  case 0x14f1: goto L_14f1;
  case 0x14f2: goto L_14f2;
  case 0x14f7: goto L_14f7;
  case 0x14f8: goto L_14f8;
  case 0x14fa: goto L_14fa;
  case 0x14fc: goto L_14fc;
  case 0x14fd: goto L_14fd;
  case 0x14fe: goto L_14fe;
  case 0x14ff: goto L_14ff;
  default: return 2;
  }
L_1400: /* 1400 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x1403; if (pc86_tick()) return 0; goto L_1403;
L_1403: /* 1403 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1404: /* 1404 mov byte [0x1eca],0x0 */
  WB(c.s[3], (uint16_t)(0x1eca), 0x0); c.ip = 0x1409; if (pc86_tick()) return 0; goto L_1409;
L_1409: /* 1409 mov byte [0x1ecb],0x0 */
  WB(c.s[3], (uint16_t)(0x1ecb), 0x0); c.ip = 0x140e; if (pc86_tick()) return 0; goto L_140e;
L_140e: /* 140e mov al,byte [0x1ed5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed5)); c.ip = 0x1411; if (pc86_tick()) return 0; goto L_1411;
L_1411: /* 1411 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1413; if (pc86_tick()) return 0; goto L_1413;
L_1413: /* 1413 jz 0x1418 */
  if (pc86_cond(4)) { c.ip = 0x1418; if (pc86_tick()) return 0; goto L_1418; } c.ip = 0x1415; if (pc86_tick()) return 0; goto L_1415;
L_1415: /* 1415 jmp 0x1821 */
  c.ip = 0x1821; if (pc86_tick()) return 0; return 0;
L_1418: /* 1418 mov al,byte [0x1fb4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb4)); c.ip = 0x141b; if (pc86_tick()) return 0; goto L_141b;
L_141b: /* 141b mov byte [0x1ecc],al */
  WB(c.s[3], (uint16_t)(0x1ecc), R8(0)); c.ip = 0x141e; if (pc86_tick()) return 0; goto L_141e;
L_141e: /* 141e mov al,byte [0x1ecd] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecd)); c.ip = 0x1421; if (pc86_tick()) return 0; goto L_1421;
L_1421: /* 1421 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1423; if (pc86_tick()) return 0; goto L_1423;
L_1423: /* 1423 jz 0x1428 */
  if (pc86_cond(4)) { c.ip = 0x1428; if (pc86_tick()) return 0; goto L_1428; } c.ip = 0x1425; if (pc86_tick()) return 0; goto L_1425;
L_1425: /* 1425 jmp 0x173a */
  c.ip = 0x173a; if (pc86_tick()) return 0; return 0;
L_1428: /* 1428 mov byte [0x1ece],0x0 */
  WB(c.s[3], (uint16_t)(0x1ece), 0x0); c.ip = 0x142d; if (pc86_tick()) return 0; goto L_142d;
L_142d: /* 142d mov dl,byte [0x1ed2] */
  R8(2) = RB(c.s[3], (uint16_t)(0x1ed2)); c.ip = 0x1431; if (pc86_tick()) return 0; goto L_1431;
L_1431: /* 1431 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1434; if (pc86_tick()) return 0; goto L_1434;
L_1434: /* 1434 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x1437; if (pc86_tick()) return 0; goto L_1437;
L_1437: /* 1437 mov bx,word [0x1ed0] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1ed0)); c.ip = 0x143b; if (pc86_tick()) return 0; goto L_143b;
L_143b: /* 143b sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x143d; if (pc86_tick()) return 0; goto L_143d;
L_143d: /* 143d test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x1440; if (pc86_tick()) return 0; goto L_1440;
L_1440: /* 1440 jz 0x1447 */
  if (pc86_cond(4)) { c.ip = 0x1447; if (pc86_tick()) return 0; goto L_1447; } c.ip = 0x1442; if (pc86_tick()) return 0; goto L_1442;
L_1442: /* 1442 nop */
  ; c.ip = 0x1443; if (pc86_tick()) return 0; goto L_1443;
L_1443: /* 1443 nop */
  ; c.ip = 0x1444; if (pc86_tick()) return 0; goto L_1444;
L_1444: /* 1444 nop */
  ; c.ip = 0x1445; if (pc86_tick()) return 0; goto L_1445;
L_1445: /* 1445 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x1447; if (pc86_tick()) return 0; goto L_1447;
L_1447: /* 1447 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1449; if (pc86_tick()) return 0; goto L_1449;
L_1449: /* 1449 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x144b; if (pc86_tick()) return 0; goto L_144b;
L_144b: /* 144b mov ah,dl */
  R8(4) = R8(2); c.ip = 0x144d; if (pc86_tick()) return 0; goto L_144d;
L_144d: /* 144d mov dl,dh */
  R8(2) = R8(6); c.ip = 0x144f; if (pc86_tick()) return 0; goto L_144f;
L_144f: /* 144f mov dh,al */
  R8(6) = R8(0); c.ip = 0x1451; if (pc86_tick()) return 0; goto L_1451;
L_1451: /* 1451 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1454; if (pc86_tick()) return 0; goto L_1454;
L_1454: /* 1454 mov al,byte [0x1ec8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec8)); c.ip = 0x1457; if (pc86_tick()) return 0; goto L_1457;
L_1457: /* 1457 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x1459; if (pc86_tick()) return 0; goto L_1459;
L_1459: /* 1459 jz 0x1473 */
  if (pc86_cond(4)) { c.ip = 0x1473; if (pc86_tick()) return 0; goto L_1473; } c.ip = 0x145b; if (pc86_tick()) return 0; goto L_145b;
L_145b: /* 145b nop */
  ; c.ip = 0x145c; if (pc86_tick()) return 0; goto L_145c;
L_145c: /* 145c nop */
  ; c.ip = 0x145d; if (pc86_tick()) return 0; goto L_145d;
L_145d: /* 145d nop */
  ; c.ip = 0x145e; if (pc86_tick()) return 0; goto L_145e;
L_145e: /* 145e call 0x1002 */
  pc86_push(0x1461); c.ip = 0x1002; if (pc86_tick()) return 0; return 0;
L_1461: /* 1461 mov al,byte [0x1ed4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed4)); c.ip = 0x1464; if (pc86_tick()) return 0; goto L_1464;
L_1464: /* 1464 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x1466; if (pc86_tick()) return 0; goto L_1466;
L_1466: /* 1466 jnz 0x1476 */
  if (pc86_cond(5)) { c.ip = 0x1476; if (pc86_tick()) return 0; goto L_1476; } c.ip = 0x1468; if (pc86_tick()) return 0; goto L_1468;
L_1468: /* 1468 nop */
  ; c.ip = 0x1469; if (pc86_tick()) return 0; goto L_1469;
L_1469: /* 1469 nop */
  ; c.ip = 0x146a; if (pc86_tick()) return 0; goto L_146a;
L_146a: /* 146a nop */
  ; c.ip = 0x146b; if (pc86_tick()) return 0; goto L_146b;
L_146b: /* 146b mov byte [0x1ec8],0x0 */
  WB(c.s[3], (uint16_t)(0x1ec8), 0x0); c.ip = 0x1470; if (pc86_tick()) return 0; goto L_1470;
L_1470: /* 1470 jmp 0x1476 */
  c.ip = 0x1476; if (pc86_tick()) return 0; goto L_1476;
L_1472: /* 1472 nop */
  ; c.ip = 0x1473; if (pc86_tick()) return 0; goto L_1473;
L_1473: /* 1473 call 0x1084 */
  pc86_push(0x1476); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_1476: /* 1476 mov bh,0xf0 */
  R8(7) = 0xf0; c.ip = 0x1478; if (pc86_tick()) return 0; goto L_1478;
L_1478: /* 1478 mov al,byte [0x1ed1] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed1)); c.ip = 0x147b; if (pc86_tick()) return 0; goto L_147b;
L_147b: /* 147b or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x147d; if (pc86_tick()) return 0; goto L_147d;
L_147d: /* 147d jns 0x1484 */
  if (pc86_cond(9)) { c.ip = 0x1484; if (pc86_tick()) return 0; goto L_1484; } c.ip = 0x147f; if (pc86_tick()) return 0; goto L_147f;
L_147f: /* 147f nop */
  ; c.ip = 0x1480; if (pc86_tick()) return 0; goto L_1480;
L_1480: /* 1480 nop */
  ; c.ip = 0x1481; if (pc86_tick()) return 0; goto L_1481;
L_1481: /* 1481 nop */
  ; c.ip = 0x1482; if (pc86_tick()) return 0; goto L_1482;
L_1482: /* 1482 mov bh,0xe0 */
  R8(7) = 0xe0; c.ip = 0x1484; if (pc86_tick()) return 0; goto L_1484;
L_1484: /* 1484 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x1487; if (pc86_tick()) return 0; goto L_1487;
L_1487: /* 1487 mov cl,al */
  R8(1) = R8(0); c.ip = 0x1489; if (pc86_tick()) return 0; goto L_1489;
L_1489: /* 1489 and al,bh */
  { uint32_t v = pc86_alu(4, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x148b; if (pc86_tick()) return 0; goto L_148b;
L_148b: /* 148b jz 0x1493 */
  if (pc86_cond(4)) { c.ip = 0x1493; if (pc86_tick()) return 0; goto L_1493; } c.ip = 0x148d; if (pc86_tick()) return 0; goto L_148d;
L_148d: /* 148d nop */
  ; c.ip = 0x148e; if (pc86_tick()) return 0; goto L_148e;
L_148e: /* 148e nop */
  ; c.ip = 0x148f; if (pc86_tick()) return 0; goto L_148f;
L_148f: /* 148f nop */
  ; c.ip = 0x1490; if (pc86_tick()) return 0; goto L_1490;
L_1490: /* 1490 jmp 0x1557 */
  c.ip = 0x1557; if (pc86_tick()) return 0; return 0;
L_1493: /* 1493 mov byte [0x1ece],0xff */
  WB(c.s[3], (uint16_t)(0x1ece), 0xff); c.ip = 0x1498; if (pc86_tick()) return 0; goto L_1498;
L_1498: /* 1498 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x149b; if (pc86_tick()) return 0; goto L_149b;
L_149b: /* 149b jz 0x14a0 */
  if (pc86_cond(4)) { c.ip = 0x14a0; if (pc86_tick()) return 0; goto L_14a0; } c.ip = 0x149d; if (pc86_tick()) return 0; goto L_149d;
L_149d: /* 149d jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x14a0; if (pc86_tick()) return 0; goto L_14a0; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_14a0: /* 14a0 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x14a3; if (pc86_tick()) return 0; goto L_14a3;
L_14a3: /* 14a3 mov byte [0x1ed2],ah */
  WB(c.s[3], (uint16_t)(0x1ed2), R8(4)); c.ip = 0x14a7; if (pc86_tick()) return 0; goto L_14a7;
L_14a7: /* 14a7 test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x14aa; if (pc86_tick()) return 0; goto L_14aa;
L_14aa: /* 14aa jz 0x14c5 */
  if (pc86_cond(4)) { c.ip = 0x14c5; if (pc86_tick()) return 0; goto L_14c5; } c.ip = 0x14ac; if (pc86_tick()) return 0; goto L_14ac;
L_14ac: /* 14ac nop */
  ; c.ip = 0x14ad; if (pc86_tick()) return 0; goto L_14ad;
L_14ad: /* 14ad nop */
  ; c.ip = 0x14ae; if (pc86_tick()) return 0; goto L_14ae;
L_14ae: /* 14ae nop */
  ; c.ip = 0x14af; if (pc86_tick()) return 0; goto L_14af;
L_14af: /* 14af mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x14b2; if (pc86_tick()) return 0; goto L_14b2;
L_14b2: /* 14b2 and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x14b4; if (pc86_tick()) return 0; goto L_14b4;
L_14b4: /* 14b4 jz 0x14c5 */
  if (pc86_cond(4)) { c.ip = 0x14c5; if (pc86_tick()) return 0; goto L_14c5; } c.ip = 0x14b6; if (pc86_tick()) return 0; goto L_14b6;
L_14b6: /* 14b6 nop */
  ; c.ip = 0x14b7; if (pc86_tick()) return 0; goto L_14b7;
L_14b7: /* 14b7 nop */
  ; c.ip = 0x14b8; if (pc86_tick()) return 0; goto L_14b8;
L_14b8: /* 14b8 nop */
  ; c.ip = 0x14b9; if (pc86_tick()) return 0; goto L_14b9;
L_14b9: /* 14b9 mov word [0x1ed0],0x100 */
  WW(c.s[3], (uint16_t)(0x1ed0), 0x100); c.ip = 0x14bf; if (pc86_tick()) return 0; goto L_14bf;
L_14bf: /* 14bf mov byte [0x1ecd],0xff */
  WB(c.s[3], (uint16_t)(0x1ecd), 0xff); c.ip = 0x14c4; if (pc86_tick()) return 0; goto L_14c4;
L_14c4: /* 14c4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_14c5: /* 14c5 mov dx,word [0x1ed0] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ed0)); c.ip = 0x14c9; if (pc86_tick()) return 0; goto L_14c9;
L_14c9: /* 14c9 add dx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x80, 1); c.r[2] = v; } c.ip = 0x14cd; if (pc86_tick()) return 0; goto L_14cd;
L_14cd: /* 14cd js 0x14e2 */
  if (pc86_cond(8)) { c.ip = 0x14e2; if (pc86_tick()) return 0; goto L_14e2; } c.ip = 0x14cf; if (pc86_tick()) return 0; goto L_14cf;
L_14cf: /* 14cf nop */
  ; c.ip = 0x14d0; if (pc86_tick()) return 0; goto L_14d0;
L_14d0: /* 14d0 nop */
  ; c.ip = 0x14d1; if (pc86_tick()) return 0; goto L_14d1;
L_14d1: /* 14d1 nop */
  ; c.ip = 0x14d2; if (pc86_tick()) return 0; goto L_14d2;
L_14d2: /* 14d2 cmp dh,0x8 */
  pc86_alu(7, R8(6), 0x8, 0); c.ip = 0x14d5; if (pc86_tick()) return 0; goto L_14d5;
L_14d5: /* 14d5 jc 0x14e2 */
  if (pc86_cond(2)) { c.ip = 0x14e2; if (pc86_tick()) return 0; goto L_14e2; } c.ip = 0x14d7; if (pc86_tick()) return 0; goto L_14d7;
L_14d7: /* 14d7 nop */
  ; c.ip = 0x14d8; if (pc86_tick()) return 0; goto L_14d8;
L_14d8: /* 14d8 nop */
  ; c.ip = 0x14d9; if (pc86_tick()) return 0; goto L_14d9;
L_14d9: /* 14d9 nop */
  ; c.ip = 0x14da; if (pc86_tick()) return 0; goto L_14da;
L_14da: /* 14da mov byte [0x1ed2],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed2), 0x0); c.ip = 0x14df; if (pc86_tick()) return 0; goto L_14df;
L_14df: /* 14df mov dx,0x800 */
  c.r[2] = 0x800; c.ip = 0x14e2; if (pc86_tick()) return 0; goto L_14e2;
L_14e2: /* 14e2 mov word [0x1ed0],dx */
  WW(c.s[3], (uint16_t)(0x1ed0), c.r[2]); c.ip = 0x14e6; if (pc86_tick()) return 0; goto L_14e6;
L_14e6: /* 14e6 mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x14e9; if (pc86_tick()) return 0; goto L_14e9;
L_14e9: /* 14e9 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x14eb; if (pc86_tick()) return 0; goto L_14eb;
L_14eb: /* 14eb or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x14ed; if (pc86_tick()) return 0; goto L_14ed;
L_14ed: /* 14ed jnz 0x14f8 */
  if (pc86_cond(5)) { c.ip = 0x14f8; if (pc86_tick()) return 0; goto L_14f8; } c.ip = 0x14ef; if (pc86_tick()) return 0; goto L_14ef;
L_14ef: /* 14ef nop */
  ; c.ip = 0x14f0; if (pc86_tick()) return 0; goto L_14f0;
L_14f0: /* 14f0 nop */
  ; c.ip = 0x14f1; if (pc86_tick()) return 0; goto L_14f1;
L_14f1: /* 14f1 nop */
  ; c.ip = 0x14f2; if (pc86_tick()) return 0; goto L_14f2;
L_14f2: /* 14f2 mov byte [0x1ed8],0x2 */
  WB(c.s[3], (uint16_t)(0x1ed8), 0x2); c.ip = 0x14f7; if (pc86_tick()) return 0; goto L_14f7;
L_14f7: /* 14f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_14f8: /* 14f8 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x14fa; if (pc86_tick()) return 0; goto L_14fa;
L_14fa: /* 14fa jnz 0x1511 */
  if (pc86_cond(5)) { c.ip = 0x1511; if (pc86_tick()) return 0; return 0; } c.ip = 0x14fc; if (pc86_tick()) return 0; goto L_14fc;
L_14fc: /* 14fc nop */
  ; c.ip = 0x14fd; if (pc86_tick()) return 0; goto L_14fd;
L_14fd: /* 14fd nop */
  ; c.ip = 0x14fe; if (pc86_tick()) return 0; goto L_14fe;
L_14fe: /* 14fe nop */
  ; c.ip = 0x14ff; if (pc86_tick()) return 0; goto L_14ff;
L_14ff: /* 14ff mov byte [0x1ed9],0x1 */
  WB(c.s[3], (uint16_t)(0x1ed9), 0x1); c.ip = 0x1504; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_15(void)
{
  switch (c.ip) {
  case 0x1504: goto L_1504;
  case 0x1507: goto L_1507;
  case 0x1509: goto L_1509;
  case 0x150b: goto L_150b;
  case 0x150c: goto L_150c;
  case 0x150d: goto L_150d;
  case 0x150e: goto L_150e;
  case 0x1511: goto L_1511;
  case 0x1516: goto L_1516;
  case 0x1519: goto L_1519;
  case 0x151c: goto L_151c;
  case 0x151e: goto L_151e;
  case 0x1520: goto L_1520;
  case 0x1521: goto L_1521;
  case 0x1522: goto L_1522;
  case 0x1523: goto L_1523;
  case 0x1526: goto L_1526;
  case 0x1529: goto L_1529;
  case 0x152b: goto L_152b;
  case 0x152e: goto L_152e;
  case 0x1530: goto L_1530;
  case 0x1532: goto L_1532;
  case 0x1533: goto L_1533;
  case 0x1534: goto L_1534;
  case 0x1535: goto L_1535;
  case 0x1538: goto L_1538;
  case 0x153a: goto L_153a;
  case 0x153b: goto L_153b;
  case 0x153e: goto L_153e;
  case 0x1541: goto L_1541;
  case 0x1543: goto L_1543;
  case 0x1545: goto L_1545;
  case 0x1547: goto L_1547;
  case 0x1548: goto L_1548;
  case 0x1549: goto L_1549;
  case 0x154a: goto L_154a;
  case 0x154b: goto L_154b;
  case 0x154e: goto L_154e;
  case 0x1551: goto L_1551;
  case 0x1553: goto L_1553;
  case 0x1556: goto L_1556;
  case 0x1557: goto L_1557;
  case 0x155a: goto L_155a;
  case 0x155c: goto L_155c;
  case 0x155e: goto L_155e;
  case 0x155f: goto L_155f;
  case 0x1560: goto L_1560;
  case 0x1561: goto L_1561;
  case 0x1567: goto L_1567;
  case 0x156a: goto L_156a;
  case 0x156c: goto L_156c;
  case 0x156f: goto L_156f;
  case 0x1574: goto L_1574;
  case 0x157a: goto L_157a;
  case 0x157d: goto L_157d;
  case 0x1580: goto L_1580;
  case 0x1582: goto L_1582;
  case 0x1584: goto L_1584;
  case 0x1587: goto L_1587;
  case 0x158c: goto L_158c;
  case 0x158f: goto L_158f;
  case 0x1591: goto L_1591;
  case 0x1592: goto L_1592;
  case 0x1593: goto L_1593;
  case 0x1594: goto L_1594;
  case 0x1598: goto L_1598;
  case 0x159a: goto L_159a;
  case 0x159c: goto L_159c;
  case 0x159e: goto L_159e;
  case 0x159f: goto L_159f;
  case 0x15a0: goto L_15a0;
  case 0x15a1: goto L_15a1;
  case 0x15a3: goto L_15a3;
  case 0x15a5: goto L_15a5;
  case 0x15a6: goto L_15a6;
  case 0x15a7: goto L_15a7;
  case 0x15a8: goto L_15a8;
  case 0x15ad: goto L_15ad;
  case 0x15af: goto L_15af;
  case 0x15b0: goto L_15b0;
  case 0x15b1: goto L_15b1;
  case 0x15b2: goto L_15b2;
  case 0x15b5: goto L_15b5;
  case 0x15b7: goto L_15b7;
  case 0x15b8: goto L_15b8;
  case 0x15bb: goto L_15bb;
  case 0x15bd: goto L_15bd;
  case 0x15c1: goto L_15c1;
  case 0x15c4: goto L_15c4;
  case 0x15ca: goto L_15ca;
  case 0x15cd: goto L_15cd;
  case 0x15cf: goto L_15cf;
  case 0x15d2: goto L_15d2;
  case 0x15d4: goto L_15d4;
  case 0x15d6: goto L_15d6;
  case 0x15d8: goto L_15d8;
  case 0x15db: goto L_15db;
  case 0x15de: goto L_15de;
  case 0x15e0: goto L_15e0;
  case 0x15e3: goto L_15e3;
  case 0x15e5: goto L_15e5;
  case 0x15e7: goto L_15e7;
  case 0x15e8: goto L_15e8;
  case 0x15e9: goto L_15e9;
  case 0x15ea: goto L_15ea;
  case 0x15ed: goto L_15ed;
  case 0x15f0: goto L_15f0;
  case 0x15f3: goto L_15f3;
  case 0x15f8: goto L_15f8;
  case 0x15fb: goto L_15fb;
  case 0x15fe: goto L_15fe;
  default: return 2;
  }
L_1504: /* 1504 mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1507; if (pc86_tick()) return 0; goto L_1507;
L_1507: /* 1507 add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x1509; if (pc86_tick()) return 0; goto L_1509;
L_1509: /* 1509 jc 0x1526 */
  if (pc86_cond(2)) { c.ip = 0x1526; if (pc86_tick()) return 0; goto L_1526; } c.ip = 0x150b; if (pc86_tick()) return 0; goto L_150b;
L_150b: /* 150b nop */
  ; c.ip = 0x150c; if (pc86_tick()) return 0; goto L_150c;
L_150c: /* 150c nop */
  ; c.ip = 0x150d; if (pc86_tick()) return 0; goto L_150d;
L_150d: /* 150d nop */
  ; c.ip = 0x150e; if (pc86_tick()) return 0; goto L_150e;
L_150e: /* 150e jmp 0x1876 */
  c.ip = 0x1876; if (pc86_tick()) return 0; return 0;
L_1511: /* 1511 mov byte [0x1ed9],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed9), 0x0); c.ip = 0x1516; if (pc86_tick()) return 0; goto L_1516;
L_1516: /* 1516 mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1519; if (pc86_tick()) return 0; goto L_1519;
L_1519: /* 1519 add ax,0x2 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x2, 1); c.r[0] = v; } c.ip = 0x151c; if (pc86_tick()) return 0; goto L_151c;
L_151c: /* 151c cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x151e; if (pc86_tick()) return 0; goto L_151e;
L_151e: /* 151e jc 0x1526 */
  if (pc86_cond(2)) { c.ip = 0x1526; if (pc86_tick()) return 0; goto L_1526; } c.ip = 0x1520; if (pc86_tick()) return 0; goto L_1520;
L_1520: /* 1520 nop */
  ; c.ip = 0x1521; if (pc86_tick()) return 0; goto L_1521;
L_1521: /* 1521 nop */
  ; c.ip = 0x1522; if (pc86_tick()) return 0; goto L_1522;
L_1522: /* 1522 nop */
  ; c.ip = 0x1523; if (pc86_tick()) return 0; goto L_1523;
L_1523: /* 1523 jmp 0x1886 */
  c.ip = 0x1886; if (pc86_tick()) return 0; return 0;
L_1526: /* 1526 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1529; if (pc86_tick()) return 0; goto L_1529;
L_1529: /* 1529 mov bl,al */
  R8(3) = R8(0); c.ip = 0x152b; if (pc86_tick()) return 0; goto L_152b;
L_152b: /* 152b mov al,byte [0x1ec8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec8)); c.ip = 0x152e; if (pc86_tick()) return 0; goto L_152e;
L_152e: /* 152e and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1530; if (pc86_tick()) return 0; goto L_1530;
L_1530: /* 1530 jz 0x153b */
  if (pc86_cond(4)) { c.ip = 0x153b; if (pc86_tick()) return 0; goto L_153b; } c.ip = 0x1532; if (pc86_tick()) return 0; goto L_1532;
L_1532: /* 1532 nop */
  ; c.ip = 0x1533; if (pc86_tick()) return 0; goto L_1533;
L_1533: /* 1533 nop */
  ; c.ip = 0x1534; if (pc86_tick()) return 0; goto L_1534;
L_1534: /* 1534 nop */
  ; c.ip = 0x1535; if (pc86_tick()) return 0; goto L_1535;
L_1535: /* 1535 call 0x1002 */
  pc86_push(0x1538); c.ip = 0x1002; if (pc86_tick()) return 0; return 0;
L_1538: /* 1538 jmp 0x153e */
  c.ip = 0x153e; if (pc86_tick()) return 0; goto L_153e;
L_153a: /* 153a nop */
  ; c.ip = 0x153b; if (pc86_tick()) return 0; goto L_153b;
L_153b: /* 153b call 0x1084 */
  pc86_push(0x153e); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_153e: /* 153e mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x1541; if (pc86_tick()) return 0; goto L_1541;
L_1541: /* 1541 mov cl,al */
  R8(1) = R8(0); c.ip = 0x1543; if (pc86_tick()) return 0; goto L_1543;
L_1543: /* 1543 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x1545; if (pc86_tick()) return 0; goto L_1545;
L_1545: /* 1545 jz 0x154b */
  if (pc86_cond(4)) { c.ip = 0x154b; if (pc86_tick()) return 0; goto L_154b; } c.ip = 0x1547; if (pc86_tick()) return 0; goto L_1547;
L_1547: /* 1547 nop */
  ; c.ip = 0x1548; if (pc86_tick()) return 0; goto L_1548;
L_1548: /* 1548 nop */
  ; c.ip = 0x1549; if (pc86_tick()) return 0; goto L_1549;
L_1549: /* 1549 nop */
  ; c.ip = 0x154a; if (pc86_tick()) return 0; goto L_154a;
L_154a: /* 154a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_154b: /* 154b mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x154e; if (pc86_tick()) return 0; goto L_154e;
L_154e: /* 154e test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x1551; if (pc86_tick()) return 0; goto L_1551;
L_1551: /* 1551 jz 0x1556 */
  if (pc86_cond(4)) { c.ip = 0x1556; if (pc86_tick()) return 0; goto L_1556; } c.ip = 0x1553; if (pc86_tick()) return 0; goto L_1553;
L_1553: /* 1553 jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x1556; if (pc86_tick()) return 0; goto L_1556; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_1556: /* 1556 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1557: /* 1557 mov ax,word [0x1ed0] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1ed0)); c.ip = 0x155a; if (pc86_tick()) return 0; goto L_155a;
L_155a: /* 155a and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x155c; if (pc86_tick()) return 0; goto L_155c;
L_155c: /* 155c jns 0x157d */
  if (pc86_cond(9)) { c.ip = 0x157d; if (pc86_tick()) return 0; goto L_157d; } c.ip = 0x155e; if (pc86_tick()) return 0; goto L_155e;
L_155e: /* 155e nop */
  ; c.ip = 0x155f; if (pc86_tick()) return 0; goto L_155f;
L_155f: /* 155f nop */
  ; c.ip = 0x1560; if (pc86_tick()) return 0; goto L_1560;
L_1560: /* 1560 nop */
  ; c.ip = 0x1561; if (pc86_tick()) return 0; goto L_1561;
L_1561: /* 1561 mov word [0x1ece],0xff */
  WW(c.s[3], (uint16_t)(0x1ece), 0xff); c.ip = 0x1567; if (pc86_tick()) return 0; goto L_1567;
L_1567: /* 1567 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x156a; if (pc86_tick()) return 0; goto L_156a;
L_156a: /* 156a and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x156c; if (pc86_tick()) return 0; goto L_156c;
L_156c: /* 156c mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x156f; if (pc86_tick()) return 0; goto L_156f;
L_156f: /* 156f mov byte [0x1ed2],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed2), 0x0); c.ip = 0x1574; if (pc86_tick()) return 0; goto L_1574;
L_1574: /* 1574 mov word [0x1ed0],0x0 */
  WW(c.s[3], (uint16_t)(0x1ed0), 0x0); c.ip = 0x157a; if (pc86_tick()) return 0; goto L_157a;
L_157a: /* 157a jmp 0x14e6 */
  c.ip = 0x14e6; if (pc86_tick()) return 0; return 0;
L_157d: /* 157d mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1580; if (pc86_tick()) return 0; goto L_1580;
L_1580: /* 1580 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x1582; if (pc86_tick()) return 0; goto L_1582;
L_1582: /* 1582 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1584; if (pc86_tick()) return 0; goto L_1584;
L_1584: /* 1584 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x1587; if (pc86_tick()) return 0; goto L_1587;
L_1587: /* 1587 mov byte [0x1ed2],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed2), 0x0); c.ip = 0x158c; if (pc86_tick()) return 0; goto L_158c;
L_158c: /* 158c test cl,0x20 */
  pc86_alu(4, R8(1), 0x20, 0); c.ip = 0x158f; if (pc86_tick()) return 0; goto L_158f;
L_158f: /* 158f jz 0x15c4 */
  if (pc86_cond(4)) { c.ip = 0x15c4; if (pc86_tick()) return 0; goto L_15c4; } c.ip = 0x1591; if (pc86_tick()) return 0; goto L_1591;
L_1591: /* 1591 nop */
  ; c.ip = 0x1592; if (pc86_tick()) return 0; goto L_1592;
L_1592: /* 1592 nop */
  ; c.ip = 0x1593; if (pc86_tick()) return 0; goto L_1593;
L_1593: /* 1593 nop */
  ; c.ip = 0x1594; if (pc86_tick()) return 0; goto L_1594;
L_1594: /* 1594 mov bx,word [0x1ed0] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x1ed0)); c.ip = 0x1598; if (pc86_tick()) return 0; goto L_1598;
L_1598: /* 1598 mov al,bh */
  R8(0) = R8(7); c.ip = 0x159a; if (pc86_tick()) return 0; goto L_159a;
L_159a: /* 159a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x159c; if (pc86_tick()) return 0; goto L_159c;
L_159c: /* 159c js 0x15c4 */
  if (pc86_cond(8)) { c.ip = 0x15c4; if (pc86_tick()) return 0; goto L_15c4; } c.ip = 0x159e; if (pc86_tick()) return 0; goto L_159e;
L_159e: /* 159e nop */
  ; c.ip = 0x159f; if (pc86_tick()) return 0; goto L_159f;
L_159f: /* 159f nop */
  ; c.ip = 0x15a0; if (pc86_tick()) return 0; goto L_15a0;
L_15a0: /* 15a0 nop */
  ; c.ip = 0x15a1; if (pc86_tick()) return 0; goto L_15a1;
L_15a1: /* 15a1 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x15a3; if (pc86_tick()) return 0; goto L_15a3;
L_15a3: /* 15a3 jc 0x15c4 */
  if (pc86_cond(2)) { c.ip = 0x15c4; if (pc86_tick()) return 0; goto L_15c4; } c.ip = 0x15a5; if (pc86_tick()) return 0; goto L_15a5;
L_15a5: /* 15a5 nop */
  ; c.ip = 0x15a6; if (pc86_tick()) return 0; goto L_15a6;
L_15a6: /* 15a6 nop */
  ; c.ip = 0x15a7; if (pc86_tick()) return 0; goto L_15a7;
L_15a7: /* 15a7 nop */
  ; c.ip = 0x15a8; if (pc86_tick()) return 0; goto L_15a8;
L_15a8: /* 15a8 test byte [0x1ecc],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x1ecc)), 0x8, 0); c.ip = 0x15ad; if (pc86_tick()) return 0; goto L_15ad;
L_15ad: /* 15ad jz 0x15b8 */
  if (pc86_cond(4)) { c.ip = 0x15b8; if (pc86_tick()) return 0; goto L_15b8; } c.ip = 0x15af; if (pc86_tick()) return 0; goto L_15af;
L_15af: /* 15af nop */
  ; c.ip = 0x15b0; if (pc86_tick()) return 0; goto L_15b0;
L_15b0: /* 15b0 nop */
  ; c.ip = 0x15b1; if (pc86_tick()) return 0; goto L_15b1;
L_15b1: /* 15b1 nop */
  ; c.ip = 0x15b2; if (pc86_tick()) return 0; goto L_15b2;
L_15b2: /* 15b2 mov cx,0xf800 */
  c.r[1] = 0xf800; c.ip = 0x15b5; if (pc86_tick()) return 0; goto L_15b5;
L_15b5: /* 15b5 jmp 0x15bd */
  c.ip = 0x15bd; if (pc86_tick()) return 0; goto L_15bd;
L_15b7: /* 15b7 nop */
  ; c.ip = 0x15b8; if (pc86_tick()) return 0; goto L_15b8;
L_15b8: /* 15b8 mov cx,0xfe */
  c.r[1] = 0xfe; c.ip = 0x15bb; if (pc86_tick()) return 0; goto L_15bb;
L_15bb: /* 15bb sub cx,bx */
  { uint32_t v = pc86_alu(5, c.r[1], c.r[3], 1); c.r[1] = v; } c.ip = 0x15bd; if (pc86_tick()) return 0; goto L_15bd;
L_15bd: /* 15bd mov word [0x1ed0],cx */
  WW(c.s[3], (uint16_t)(0x1ed0), c.r[1]); c.ip = 0x15c1; if (pc86_tick()) return 0; goto L_15c1;
L_15c1: /* 15c1 jmp 0x14e6 */
  c.ip = 0x14e6; if (pc86_tick()) return 0; return 0;
L_15c4: /* 15c4 mov word [0x1ed0],0x100 */
  WW(c.s[3], (uint16_t)(0x1ed0), 0x100); c.ip = 0x15ca; if (pc86_tick()) return 0; goto L_15ca;
L_15ca: /* 15ca mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x15cd; if (pc86_tick()) return 0; goto L_15cd;
L_15cd: /* 15cd mov dh,al */
  R8(6) = R8(0); c.ip = 0x15cf; if (pc86_tick()) return 0; goto L_15cf;
L_15cf: /* 15cf mov al,byte [0x1ec9] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec9)); c.ip = 0x15d2; if (pc86_tick()) return 0; goto L_15d2;
L_15d2: /* 15d2 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15d4; if (pc86_tick()) return 0; goto L_15d4;
L_15d4: /* 15d4 mov al,dh */
  R8(0) = R8(6); c.ip = 0x15d6; if (pc86_tick()) return 0; goto L_15d6;
L_15d6: /* 15d6 jz 0x15db */
  if (pc86_cond(4)) { c.ip = 0x15db; if (pc86_tick()) return 0; goto L_15db; } c.ip = 0x15d8; if (pc86_tick()) return 0; goto L_15d8;
L_15d8: /* 15d8 jmp 0x16cf */
  c.ip = 0x16cf; if (pc86_tick()) return 0; return 0;
L_15db: /* 15db test dh,0x10 */
  pc86_alu(4, R8(6), 0x10, 0); c.ip = 0x15de; if (pc86_tick()) return 0; goto L_15de;
L_15de: /* 15de jnz 0x15e3 */
  if (pc86_cond(5)) { c.ip = 0x15e3; if (pc86_tick()) return 0; goto L_15e3; } c.ip = 0x15e0; if (pc86_tick()) return 0; goto L_15e0;
L_15e0: /* 15e0 jmp 0x16cf */
  c.ip = 0x16cf; if (pc86_tick()) return 0; return 0;
L_15e3: /* 15e3 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x15e5; if (pc86_tick()) return 0; goto L_15e5;
L_15e5: /* 15e5 jz 0x1613 */
  if (pc86_cond(4)) { c.ip = 0x1613; if (pc86_tick()) return 0; return 0; } c.ip = 0x15e7; if (pc86_tick()) return 0; goto L_15e7;
L_15e7: /* 15e7 nop */
  ; c.ip = 0x15e8; if (pc86_tick()) return 0; goto L_15e8;
L_15e8: /* 15e8 nop */
  ; c.ip = 0x15e9; if (pc86_tick()) return 0; goto L_15e9;
L_15e9: /* 15e9 nop */
  ; c.ip = 0x15ea; if (pc86_tick()) return 0; goto L_15ea;
L_15ea: /* 15ea mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x15ed; if (pc86_tick()) return 0; goto L_15ed;
L_15ed: /* 15ed add ax,0xe */
  { uint32_t v = pc86_alu(0, c.r[0], 0xe, 1); c.r[0] = v; } c.ip = 0x15f0; if (pc86_tick()) return 0; goto L_15f0;
L_15f0: /* 15f0 mov word [0x1edc],ax */
  WW(c.s[3], (uint16_t)(0x1edc), c.r[0]); c.ip = 0x15f3; if (pc86_tick()) return 0; goto L_15f3;
L_15f3: /* 15f3 mov byte [0x1ed9],0x1 */
  WB(c.s[3], (uint16_t)(0x1ed9), 0x1); c.ip = 0x15f8; if (pc86_tick()) return 0; goto L_15f8;
L_15f8: /* 15f8 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x15fb; if (pc86_tick()) return 0; goto L_15fb;
L_15fb: /* 15fb test dh,0x1 */
  pc86_alu(4, R8(6), 0x1, 0); c.ip = 0x15fe; if (pc86_tick()) return 0; goto L_15fe;
L_15fe: /* 15fe jz 0x160a */
  if (pc86_cond(4)) { c.ip = 0x160a; if (pc86_tick()) return 0; return 0; } c.ip = 0x1600; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_16(void)
{
  switch (c.ip) {
  case 0x1600: goto L_1600;
  case 0x1601: goto L_1601;
  case 0x1602: goto L_1602;
  case 0x1603: goto L_1603;
  case 0x1608: goto L_1608;
  case 0x160a: goto L_160a;
  case 0x160d: goto L_160d;
  case 0x1612: goto L_1612;
  case 0x1613: goto L_1613;
  case 0x1615: goto L_1615;
  case 0x1617: goto L_1617;
  case 0x1619: goto L_1619;
  case 0x161b: goto L_161b;
  case 0x161c: goto L_161c;
  case 0x161d: goto L_161d;
  case 0x161e: goto L_161e;
  case 0x1623: goto L_1623;
  case 0x1626: goto L_1626;
  case 0x1628: goto L_1628;
  case 0x162a: goto L_162a;
  case 0x162b: goto L_162b;
  case 0x162c: goto L_162c;
  case 0x162d: goto L_162d;
  case 0x162e: goto L_162e;
  case 0x1633: goto L_1633;
  case 0x1636: goto L_1636;
  case 0x1638: goto L_1638;
  case 0x163a: goto L_163a;
  case 0x163b: goto L_163b;
  case 0x163c: goto L_163c;
  case 0x163d: goto L_163d;
  case 0x163e: goto L_163e;
  case 0x1641: goto L_1641;
  case 0x1643: goto L_1643;
  case 0x1645: goto L_1645;
  case 0x1646: goto L_1646;
  case 0x1647: goto L_1647;
  case 0x1648: goto L_1648;
  case 0x1649: goto L_1649;
  case 0x164b: goto L_164b;
  case 0x164e: goto L_164e;
  case 0x1654: goto L_1654;
  case 0x1657: goto L_1657;
  case 0x165a: goto L_165a;
  case 0x165d: goto L_165d;
  case 0x1660: goto L_1660;
  case 0x1663: goto L_1663;
  case 0x1669: goto L_1669;
  case 0x166e: goto L_166e;
  case 0x1670: goto L_1670;
  case 0x1673: goto L_1673;
  case 0x1676: goto L_1676;
  case 0x1678: goto L_1678;
  case 0x167a: goto L_167a;
  case 0x167b: goto L_167b;
  case 0x167c: goto L_167c;
  case 0x167d: goto L_167d;
  case 0x167e: goto L_167e;
  case 0x1684: goto L_1684;
  case 0x1689: goto L_1689;
  case 0x168a: goto L_168a;
  case 0x168f: goto L_168f;
  case 0x1694: goto L_1694;
  case 0x1697: goto L_1697;
  case 0x1699: goto L_1699;
  case 0x169a: goto L_169a;
  case 0x169b: goto L_169b;
  case 0x169c: goto L_169c;
  case 0x169d: goto L_169d;
  case 0x16a2: goto L_16a2;
  case 0x16a4: goto L_16a4;
  case 0x16a5: goto L_16a5;
  case 0x16a6: goto L_16a6;
  case 0x16a7: goto L_16a7;
  case 0x16a8: goto L_16a8;
  case 0x16ab: goto L_16ab;
  case 0x16ad: goto L_16ad;
  case 0x16af: goto L_16af;
  case 0x16b0: goto L_16b0;
  case 0x16b1: goto L_16b1;
  case 0x16b2: goto L_16b2;
  case 0x16b3: goto L_16b3;
  case 0x16b5: goto L_16b5;
  case 0x16b8: goto L_16b8;
  case 0x16bd: goto L_16bd;
  case 0x16c2: goto L_16c2;
  case 0x16c5: goto L_16c5;
  case 0x16c8: goto L_16c8;
  case 0x16cb: goto L_16cb;
  case 0x16ce: goto L_16ce;
  case 0x16cf: goto L_16cf;
  case 0x16d2: goto L_16d2;
  case 0x16d4: goto L_16d4;
  case 0x16d5: goto L_16d5;
  case 0x16d6: goto L_16d6;
  case 0x16d7: goto L_16d7;
  case 0x16da: goto L_16da;
  case 0x16dc: goto L_16dc;
  case 0x16dd: goto L_16dd;
  case 0x16de: goto L_16de;
  case 0x16df: goto L_16df;
  case 0x16e4: goto L_16e4;
  case 0x16e5: goto L_16e5;
  case 0x16eb: goto L_16eb;
  case 0x16f0: goto L_16f0;
  case 0x16f3: goto L_16f3;
  case 0x16f6: goto L_16f6;
  case 0x16f9: goto L_16f9;
  case 0x16fc: goto L_16fc;
  case 0x16fe: goto L_16fe;
  case 0x16ff: goto L_16ff;
  default: return 2;
  }
L_1600: /* 1600 nop */
  ; c.ip = 0x1601; if (pc86_tick()) return 0; goto L_1601;
L_1601: /* 1601 nop */
  ; c.ip = 0x1602; if (pc86_tick()) return 0; goto L_1602;
L_1602: /* 1602 nop */
  ; c.ip = 0x1603; if (pc86_tick()) return 0; goto L_1603;
L_1603: /* 1603 mov byte [0x1ed9],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed9), 0x0); c.ip = 0x1608; if (pc86_tick()) return 0; goto L_1608;
L_1608: /* 1608 add al,0x17 */
  { uint32_t v = pc86_alu(0, R8(0), 0x17, 0); R8(0) = v; } c.ip = 0x160a; if (pc86_tick()) return 0; goto L_160a;
L_160a: /* 160a mov byte [0x1edb],al */
  WB(c.s[3], (uint16_t)(0x1edb), R8(0)); c.ip = 0x160d; if (pc86_tick()) return 0; goto L_160d;
L_160d: /* 160d mov byte [0x1eca],0xff */
  WB(c.s[3], (uint16_t)(0x1eca), 0xff); c.ip = 0x1612; if (pc86_tick()) return 0; goto L_1612;
L_1612: /* 1612 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1613: /* 1613 mov al,dh */
  R8(0) = R8(6); c.ip = 0x1615; if (pc86_tick()) return 0; goto L_1615;
L_1615: /* 1615 and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1617; if (pc86_tick()) return 0; goto L_1617;
L_1617: /* 1617 cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x1619; if (pc86_tick()) return 0; goto L_1619;
L_1619: /* 1619 jnz 0x168a */
  if (pc86_cond(5)) { c.ip = 0x168a; if (pc86_tick()) return 0; goto L_168a; } c.ip = 0x161b; if (pc86_tick()) return 0; goto L_161b;
L_161b: /* 161b nop */
  ; c.ip = 0x161c; if (pc86_tick()) return 0; goto L_161c;
L_161c: /* 161c nop */
  ; c.ip = 0x161d; if (pc86_tick()) return 0; goto L_161d;
L_161d: /* 161d nop */
  ; c.ip = 0x161e; if (pc86_tick()) return 0; goto L_161e;
L_161e: /* 161e mov byte [0x1ecb],0xff */
  WB(c.s[3], (uint16_t)(0x1ecb), 0xff); c.ip = 0x1623; if (pc86_tick()) return 0; goto L_1623;
L_1623: /* 1623 mov al,byte [0x1ee6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee6)); c.ip = 0x1626; if (pc86_tick()) return 0; goto L_1626;
L_1626: /* 1626 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1628; if (pc86_tick()) return 0; goto L_1628;
L_1628: /* 1628 jz 0x162e */
  if (pc86_cond(4)) { c.ip = 0x162e; if (pc86_tick()) return 0; goto L_162e; } c.ip = 0x162a; if (pc86_tick()) return 0; goto L_162a;
L_162a: /* 162a nop */
  ; c.ip = 0x162b; if (pc86_tick()) return 0; goto L_162b;
L_162b: /* 162b nop */
  ; c.ip = 0x162c; if (pc86_tick()) return 0; goto L_162c;
L_162c: /* 162c nop */
  ; c.ip = 0x162d; if (pc86_tick()) return 0; goto L_162d;
L_162d: /* 162d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_162e: /* 162e mov byte [0x1ee6],0xff */
  WB(c.s[3], (uint16_t)(0x1ee6), 0xff); c.ip = 0x1633; if (pc86_tick()) return 0; goto L_1633;
L_1633: /* 1633 mov al,byte [0x201e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x201e)); c.ip = 0x1636; if (pc86_tick()) return 0; goto L_1636;
L_1636: /* 1636 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1638; if (pc86_tick()) return 0; goto L_1638;
L_1638: /* 1638 jz 0x163e */
  if (pc86_cond(4)) { c.ip = 0x163e; if (pc86_tick()) return 0; goto L_163e; } c.ip = 0x163a; if (pc86_tick()) return 0; goto L_163a;
L_163a: /* 163a nop */
  ; c.ip = 0x163b; if (pc86_tick()) return 0; goto L_163b;
L_163b: /* 163b nop */
  ; c.ip = 0x163c; if (pc86_tick()) return 0; goto L_163c;
L_163c: /* 163c nop */
  ; c.ip = 0x163d; if (pc86_tick()) return 0; goto L_163d;
L_163d: /* 163d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_163e: /* 163e mov al,byte [0x1fb5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb5)); c.ip = 0x1641; if (pc86_tick()) return 0; goto L_1641;
L_1641: /* 1641 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1643; if (pc86_tick()) return 0; goto L_1643;
L_1643: /* 1643 jnz 0x1649 */
  if (pc86_cond(5)) { c.ip = 0x1649; if (pc86_tick()) return 0; goto L_1649; } c.ip = 0x1645; if (pc86_tick()) return 0; goto L_1645;
L_1645: /* 1645 nop */
  ; c.ip = 0x1646; if (pc86_tick()) return 0; goto L_1646;
L_1646: /* 1646 nop */
  ; c.ip = 0x1647; if (pc86_tick()) return 0; goto L_1647;
L_1647: /* 1647 nop */
  ; c.ip = 0x1648; if (pc86_tick()) return 0; goto L_1648;
L_1648: /* 1648 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1649: /* 1649 dec al */
  if (pc_hook_trainer()) { c.ip = 0x164b; if (pc86_tick()) return 0; goto L_164b; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x164b; if (pc86_tick()) return 0; goto L_164b;
L_164b: /* 164b mov byte [0x1fb5],al */
  WB(c.s[3], (uint16_t)(0x1fb5), R8(0)); c.ip = 0x164e; if (pc86_tick()) return 0; goto L_164e;
L_164e: /* 164e mov word [0x201e],0x2 */
  WW(c.s[3], (uint16_t)(0x201e), 0x2); c.ip = 0x1654; if (pc86_tick()) return 0; goto L_1654;
L_1654: /* 1654 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1657; if (pc86_tick()) return 0; goto L_1657;
L_1657: /* 1657 add ax,0x6 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x6, 1); c.r[0] = v; } c.ip = 0x165a; if (pc86_tick()) return 0; goto L_165a;
L_165a: /* 165a mov word [0x2022],ax */
  WW(c.s[3], (uint16_t)(0x2022), c.r[0]); c.ip = 0x165d; if (pc86_tick()) return 0; goto L_165d;
L_165d: /* 165d mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1660; if (pc86_tick()) return 0; goto L_1660;
L_1660: /* 1660 mov byte [0x2020],al */
  WB(c.s[3], (uint16_t)(0x2020), R8(0)); c.ip = 0x1663; if (pc86_tick()) return 0; goto L_1663;
L_1663: /* 1663 mov word [0x1ee7],0x8 */
  WW(c.s[3], (uint16_t)(0x1ee7), 0x8); c.ip = 0x1669; if (pc86_tick()) return 0; goto L_1669;
L_1669: /* 1669 mov byte [0x2026],0x20 */
  WB(c.s[3], (uint16_t)(0x2026), 0x20); c.ip = 0x166e; if (pc86_tick()) return 0; goto L_166e;
L_166e: /* 166e mov al,0x7 */
  R8(0) = 0x7; c.ip = 0x1670; if (pc86_tick()) return 0; goto L_1670;
L_1670: /* 1670 call 0x2b5c */
  pc86_push(0x1673); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_1673: /* 1673 mov al,byte [0x1ed9] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed9)); c.ip = 0x1676; if (pc86_tick()) return 0; goto L_1676;
L_1676: /* 1676 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1678; if (pc86_tick()) return 0; goto L_1678;
L_1678: /* 1678 jnz 0x167e */
  if (pc86_cond(5)) { c.ip = 0x167e; if (pc86_tick()) return 0; goto L_167e; } c.ip = 0x167a; if (pc86_tick()) return 0; goto L_167a;
L_167a: /* 167a nop */
  ; c.ip = 0x167b; if (pc86_tick()) return 0; goto L_167b;
L_167b: /* 167b nop */
  ; c.ip = 0x167c; if (pc86_tick()) return 0; goto L_167c;
L_167c: /* 167c nop */
  ; c.ip = 0x167d; if (pc86_tick()) return 0; goto L_167d;
L_167d: /* 167d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_167e: /* 167e mov word [0x1ee7],0xfff8 */
  WW(c.s[3], (uint16_t)(0x1ee7), 0xfff8); c.ip = 0x1684; if (pc86_tick()) return 0; goto L_1684;
L_1684: /* 1684 mov byte [0x2026],0x21 */
  WB(c.s[3], (uint16_t)(0x2026), 0x21); c.ip = 0x1689; if (pc86_tick()) return 0; goto L_1689;
L_1689: /* 1689 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_168a: /* 168a mov byte [0x1ee6],0x0 */
  WB(c.s[3], (uint16_t)(0x1ee6), 0x0); c.ip = 0x168f; if (pc86_tick()) return 0; goto L_168f;
L_168f: /* 168f mov byte [0x1ed8],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed8), 0x0); c.ip = 0x1694; if (pc86_tick()) return 0; goto L_1694;
L_1694: /* 1694 test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x1697; if (pc86_tick()) return 0; goto L_1697;
L_1697: /* 1697 jnz 0x169d */
  if (pc86_cond(5)) { c.ip = 0x169d; if (pc86_tick()) return 0; goto L_169d; } c.ip = 0x1699; if (pc86_tick()) return 0; goto L_1699;
L_1699: /* 1699 nop */
  ; c.ip = 0x169a; if (pc86_tick()) return 0; goto L_169a;
L_169a: /* 169a nop */
  ; c.ip = 0x169b; if (pc86_tick()) return 0; goto L_169b;
L_169b: /* 169b nop */
  ; c.ip = 0x169c; if (pc86_tick()) return 0; goto L_169c;
L_169c: /* 169c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_169d: /* 169d test byte [0x204e],0xff */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x204e)), 0xff, 0); c.ip = 0x16a2; if (pc86_tick()) return 0; goto L_16a2;
L_16a2: /* 16a2 jz 0x16a8 */
  if (pc86_cond(4)) { c.ip = 0x16a8; if (pc86_tick()) return 0; goto L_16a8; } c.ip = 0x16a4; if (pc86_tick()) return 0; goto L_16a4;
L_16a4: /* 16a4 nop */
  ; c.ip = 0x16a5; if (pc86_tick()) return 0; goto L_16a5;
L_16a5: /* 16a5 nop */
  ; c.ip = 0x16a6; if (pc86_tick()) return 0; goto L_16a6;
L_16a6: /* 16a6 nop */
  ; c.ip = 0x16a7; if (pc86_tick()) return 0; goto L_16a7;
L_16a7: /* 16a7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16a8: /* 16a8 mov al,byte [0x1fb7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1fb7)); c.ip = 0x16ab; if (pc86_tick()) return 0; goto L_16ab;
L_16ab: /* 16ab and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x16ad; if (pc86_tick()) return 0; goto L_16ad;
L_16ad: /* 16ad jnz 0x16b3 */
  if (pc86_cond(5)) { c.ip = 0x16b3; if (pc86_tick()) return 0; goto L_16b3; } c.ip = 0x16af; if (pc86_tick()) return 0; goto L_16af;
L_16af: /* 16af nop */
  ; c.ip = 0x16b0; if (pc86_tick()) return 0; goto L_16b0;
L_16b0: /* 16b0 nop */
  ; c.ip = 0x16b1; if (pc86_tick()) return 0; goto L_16b1;
L_16b1: /* 16b1 nop */
  ; c.ip = 0x16b2; if (pc86_tick()) return 0; goto L_16b2;
L_16b2: /* 16b2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16b3: /* 16b3 dec al */
  if (pc_hook_trainer()) { c.ip = 0x16b5; if (pc86_tick()) return 0; goto L_16b5; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x16b5; if (pc86_tick()) return 0; goto L_16b5;
L_16b5: /* 16b5 mov byte [0x1fb7],al */
  WB(c.s[3], (uint16_t)(0x1fb7), R8(0)); c.ip = 0x16b8; if (pc86_tick()) return 0; goto L_16b8;
L_16b8: /* 16b8 mov byte [0x204e],0x3 */
  WB(c.s[3], (uint16_t)(0x204e), 0x3); c.ip = 0x16bd; if (pc86_tick()) return 0; goto L_16bd;
L_16bd: /* 16bd mov byte [0x1ee1],0x2d */
  WB(c.s[3], (uint16_t)(0x1ee1), 0x2d); c.ip = 0x16c2; if (pc86_tick()) return 0; goto L_16c2;
L_16c2: /* 16c2 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x16c5; if (pc86_tick()) return 0; goto L_16c5;
L_16c5: /* 16c5 mov byte [0x2050],al */
  WB(c.s[3], (uint16_t)(0x2050), R8(0)); c.ip = 0x16c8; if (pc86_tick()) return 0; goto L_16c8;
L_16c8: /* 16c8 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x16cb; if (pc86_tick()) return 0; goto L_16cb;
L_16cb: /* 16cb mov word [0x2052],ax */
  WW(c.s[3], (uint16_t)(0x2052), c.r[0]); c.ip = 0x16ce; if (pc86_tick()) return 0; goto L_16ce;
L_16ce: /* 16ce ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16cf: /* 16cf test dh,0x8 */
  pc86_alu(4, R8(6), 0x8, 0); c.ip = 0x16d2; if (pc86_tick()) return 0; goto L_16d2;
L_16d2: /* 16d2 jz 0x16f9 */
  if (pc86_cond(4)) { c.ip = 0x16f9; if (pc86_tick()) return 0; goto L_16f9; } c.ip = 0x16d4; if (pc86_tick()) return 0; goto L_16d4;
L_16d4: /* 16d4 nop */
  ; c.ip = 0x16d5; if (pc86_tick()) return 0; goto L_16d5;
L_16d5: /* 16d5 nop */
  ; c.ip = 0x16d6; if (pc86_tick()) return 0; goto L_16d6;
L_16d6: /* 16d6 nop */
  ; c.ip = 0x16d7; if (pc86_tick()) return 0; goto L_16d7;
L_16d7: /* 16d7 test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x16da; if (pc86_tick()) return 0; goto L_16da;
L_16da: /* 16da jz 0x16e5 */
  if (pc86_cond(4)) { c.ip = 0x16e5; if (pc86_tick()) return 0; goto L_16e5; } c.ip = 0x16dc; if (pc86_tick()) return 0; goto L_16dc;
L_16dc: /* 16dc nop */
  ; c.ip = 0x16dd; if (pc86_tick()) return 0; goto L_16dd;
L_16dd: /* 16dd nop */
  ; c.ip = 0x16de; if (pc86_tick()) return 0; goto L_16de;
L_16de: /* 16de nop */
  ; c.ip = 0x16df; if (pc86_tick()) return 0; goto L_16df;
L_16df: /* 16df mov byte [0x1ecd],0xff */
  WB(c.s[3], (uint16_t)(0x1ecd), 0xff); c.ip = 0x16e4; if (pc86_tick()) return 0; goto L_16e4;
L_16e4: /* 16e4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16e5: /* 16e5 mov word [0x1ed0],0xfa80 */
  if (pc_hook_no_jump()) { c.ip = 0x16f9; if (pc86_tick()) return 0; goto L_16f9; }
  WW(c.s[3], (uint16_t)(0x1ed0), 0xfa80); c.ip = 0x16eb; if (pc86_tick()) return 0; goto L_16eb;
L_16eb: /* 16eb mov byte [0x1ed2],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed2), 0x0); c.ip = 0x16f0; if (pc86_tick()) return 0; goto L_16f0;
L_16f0: /* 16f0 mov ax,0x1f49 */
  c.r[0] = 0x1f49; c.ip = 0x16f3; if (pc86_tick()) return 0; goto L_16f3;
L_16f3: /* 16f3 mov word [0x1efa],ax */
  WW(c.s[3], (uint16_t)(0x1efa), c.r[0]); c.ip = 0x16f6; if (pc86_tick()) return 0; goto L_16f6;
L_16f6: /* 16f6 jmp 0x14e6 */
  c.ip = 0x14e6; if (pc86_tick()) return 0; return 0;
L_16f9: /* 16f9 test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x16fc; if (pc86_tick()) return 0; goto L_16fc;
L_16fc: /* 16fc jnz 0x1704 */
  if (pc86_cond(5)) { c.ip = 0x1704; if (pc86_tick()) return 0; return 0; } c.ip = 0x16fe; if (pc86_tick()) return 0; goto L_16fe;
L_16fe: /* 16fe nop */
  ; c.ip = 0x16ff; if (pc86_tick()) return 0; goto L_16ff;
L_16ff: /* 16ff nop */
  ; c.ip = 0x1700; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_17(void)
{
  switch (c.ip) {
  case 0x1700: goto L_1700;
  case 0x1701: goto L_1701;
  case 0x1704: goto L_1704;
  case 0x1707: goto L_1707;
  case 0x1709: goto L_1709;
  case 0x170a: goto L_170a;
  case 0x170b: goto L_170b;
  case 0x170c: goto L_170c;
  case 0x170f: goto L_170f;
  case 0x1711: goto L_1711;
  case 0x1713: goto L_1713;
  case 0x1714: goto L_1714;
  case 0x1715: goto L_1715;
  case 0x1716: goto L_1716;
  case 0x1719: goto L_1719;
  case 0x171b: goto L_171b;
  case 0x171d: goto L_171d;
  case 0x171f: goto L_171f;
  case 0x1720: goto L_1720;
  case 0x1721: goto L_1721;
  case 0x1722: goto L_1722;
  case 0x1725: goto L_1725;
  case 0x1727: goto L_1727;
  case 0x1729: goto L_1729;
  case 0x172c: goto L_172c;
  case 0x1731: goto L_1731;
  case 0x1732: goto L_1732;
  case 0x1737: goto L_1737;
  case 0x173a: goto L_173a;
  case 0x173d: goto L_173d;
  case 0x173f: goto L_173f;
  case 0x1741: goto L_1741;
  case 0x1742: goto L_1742;
  case 0x1743: goto L_1743;
  case 0x1744: goto L_1744;
  case 0x1749: goto L_1749;
  case 0x174a: goto L_174a;
  case 0x174c: goto L_174c;
  case 0x174e: goto L_174e;
  case 0x174f: goto L_174f;
  case 0x1750: goto L_1750;
  case 0x1751: goto L_1751;
  case 0x1754: goto L_1754;
  case 0x1756: goto L_1756;
  case 0x1758: goto L_1758;
  case 0x1759: goto L_1759;
  case 0x175a: goto L_175a;
  case 0x175b: goto L_175b;
  case 0x175e: goto L_175e;
  case 0x1760: goto L_1760;
  case 0x1761: goto L_1761;
  case 0x1764: goto L_1764;
  case 0x1766: goto L_1766;
  case 0x1769: goto L_1769;
  case 0x176c: goto L_176c;
  case 0x176f: goto L_176f;
  case 0x1771: goto L_1771;
  case 0x1773: goto L_1773;
  case 0x1775: goto L_1775;
  case 0x1776: goto L_1776;
  case 0x1777: goto L_1777;
  case 0x1778: goto L_1778;
  case 0x177b: goto L_177b;
  case 0x177d: goto L_177d;
  case 0x177e: goto L_177e;
  case 0x177f: goto L_177f;
  case 0x1780: goto L_1780;
  case 0x1785: goto L_1785;
  case 0x1786: goto L_1786;
  case 0x1789: goto L_1789;
  case 0x178b: goto L_178b;
  case 0x178c: goto L_178c;
  case 0x178d: goto L_178d;
  case 0x178e: goto L_178e;
  case 0x1791: goto L_1791;
  case 0x1794: goto L_1794;
  case 0x1796: goto L_1796;
  case 0x1799: goto L_1799;
  case 0x179c: goto L_179c;
  case 0x179e: goto L_179e;
  case 0x179f: goto L_179f;
  case 0x17a0: goto L_17a0;
  case 0x17a1: goto L_17a1;
  case 0x17a4: goto L_17a4;
  case 0x17a6: goto L_17a6;
  case 0x17a8: goto L_17a8;
  case 0x17a9: goto L_17a9;
  case 0x17aa: goto L_17aa;
  case 0x17ab: goto L_17ab;
  case 0x17ae: goto L_17ae;
  case 0x17b2: goto L_17b2;
  case 0x17b7: goto L_17b7;
  case 0x17b8: goto L_17b8;
  case 0x17bb: goto L_17bb;
  case 0x17bd: goto L_17bd;
  case 0x17bf: goto L_17bf;
  case 0x17c0: goto L_17c0;
  case 0x17c1: goto L_17c1;
  case 0x17c2: goto L_17c2;
  case 0x17c3: goto L_17c3;
  case 0x17c5: goto L_17c5;
  case 0x17c8: goto L_17c8;
  case 0x17ca: goto L_17ca;
  case 0x17cb: goto L_17cb;
  case 0x17cc: goto L_17cc;
  case 0x17cd: goto L_17cd;
  case 0x17cf: goto L_17cf;
  case 0x17d1: goto L_17d1;
  case 0x17d4: goto L_17d4;
  case 0x17d6: goto L_17d6;
  case 0x17d7: goto L_17d7;
  case 0x17d9: goto L_17d9;
  case 0x17db: goto L_17db;
  case 0x17dd: goto L_17dd;
  case 0x17e0: goto L_17e0;
  case 0x17e2: goto L_17e2;
  case 0x17e5: goto L_17e5;
  case 0x17e8: goto L_17e8;
  case 0x17eb: goto L_17eb;
  case 0x17ed: goto L_17ed;
  case 0x17ef: goto L_17ef;
  case 0x17f1: goto L_17f1;
  case 0x17f2: goto L_17f2;
  case 0x17f3: goto L_17f3;
  case 0x17f4: goto L_17f4;
  case 0x17f5: goto L_17f5;
  case 0x17f8: goto L_17f8;
  case 0x17fb: goto L_17fb;
  case 0x17fd: goto L_17fd;
  default: return 2;
  }
L_1700: /* 1700 nop */
  ; c.ip = 0x1701; if (pc86_tick()) return 0; goto L_1701;
L_1701: /* 1701 jmp 0x14e6 */
  c.ip = 0x14e6; if (pc86_tick()) return 0; return 0;
L_1704: /* 1704 test cl,0x80 */
  pc86_alu(4, R8(1), 0x80, 0); c.ip = 0x1707; if (pc86_tick()) return 0; goto L_1707;
L_1707: /* 1707 jz 0x1732 */
  if (pc86_cond(4)) { c.ip = 0x1732; if (pc86_tick()) return 0; goto L_1732; } c.ip = 0x1709; if (pc86_tick()) return 0; goto L_1709;
L_1709: /* 1709 nop */
  ; c.ip = 0x170a; if (pc86_tick()) return 0; goto L_170a;
L_170a: /* 170a nop */
  ; c.ip = 0x170b; if (pc86_tick()) return 0; goto L_170b;
L_170b: /* 170b nop */
  ; c.ip = 0x170c; if (pc86_tick()) return 0; goto L_170c;
L_170c: /* 170c mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x170f; if (pc86_tick()) return 0; goto L_170f;
L_170f: /* 170f and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1711; if (pc86_tick()) return 0; goto L_1711;
L_1711: /* 1711 jnz 0x1732 */
  if (pc86_cond(5)) { c.ip = 0x1732; if (pc86_tick()) return 0; goto L_1732; } c.ip = 0x1713; if (pc86_tick()) return 0; goto L_1713;
L_1713: /* 1713 nop */
  ; c.ip = 0x1714; if (pc86_tick()) return 0; goto L_1714;
L_1714: /* 1714 nop */
  ; c.ip = 0x1715; if (pc86_tick()) return 0; goto L_1715;
L_1715: /* 1715 nop */
  ; c.ip = 0x1716; if (pc86_tick()) return 0; goto L_1716;
L_1716: /* 1716 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1719; if (pc86_tick()) return 0; goto L_1719;
L_1719: /* 1719 and al,0x1f */
  { uint32_t v = pc86_alu(4, R8(0), 0x1f, 0); R8(0) = v; } c.ip = 0x171b; if (pc86_tick()) return 0; goto L_171b;
L_171b: /* 171b cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x171d; if (pc86_tick()) return 0; goto L_171d;
L_171d: /* 171d jnc 0x1732 */
  if (pc86_cond(3)) { c.ip = 0x1732; if (pc86_tick()) return 0; goto L_1732; } c.ip = 0x171f; if (pc86_tick()) return 0; goto L_171f;
L_171f: /* 171f nop */
  ; c.ip = 0x1720; if (pc86_tick()) return 0; goto L_1720;
L_1720: /* 1720 nop */
  ; c.ip = 0x1721; if (pc86_tick()) return 0; goto L_1721;
L_1721: /* 1721 nop */
  ; c.ip = 0x1722; if (pc86_tick()) return 0; goto L_1722;
L_1722: /* 1722 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1725; if (pc86_tick()) return 0; goto L_1725;
L_1725: /* 1725 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1727; if (pc86_tick()) return 0; goto L_1727;
L_1727: /* 1727 or al,0x4 */
  { uint32_t v = pc86_alu(1, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x1729; if (pc86_tick()) return 0; goto L_1729;
L_1729: /* 1729 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x172c; if (pc86_tick()) return 0; goto L_172c;
L_172c: /* 172c mov byte [0x1ecd],0xff */
  WB(c.s[3], (uint16_t)(0x1ecd), 0xff); c.ip = 0x1731; if (pc86_tick()) return 0; goto L_1731;
L_1731: /* 1731 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1732: /* 1732 mov byte [0x1ec8],0xff */
  WB(c.s[3], (uint16_t)(0x1ec8), 0xff); c.ip = 0x1737; if (pc86_tick()) return 0; goto L_1737;
L_1737: /* 1737 jmp 0x14e6 */
  c.ip = 0x14e6; if (pc86_tick()) return 0; return 0;
L_173a: /* 173a mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x173d; if (pc86_tick()) return 0; goto L_173d;
L_173d: /* 173d and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x173f; if (pc86_tick()) return 0; goto L_173f;
L_173f: /* 173f jnz 0x174a */
  if (pc86_cond(5)) { c.ip = 0x174a; if (pc86_tick()) return 0; goto L_174a; } c.ip = 0x1741; if (pc86_tick()) return 0; goto L_1741;
L_1741: /* 1741 nop */
  ; c.ip = 0x1742; if (pc86_tick()) return 0; goto L_1742;
L_1742: /* 1742 nop */
  ; c.ip = 0x1743; if (pc86_tick()) return 0; goto L_1743;
L_1743: /* 1743 nop */
  ; c.ip = 0x1744; if (pc86_tick()) return 0; goto L_1744;
L_1744: /* 1744 mov byte [0x1ed8],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed8), 0x0); c.ip = 0x1749; if (pc86_tick()) return 0; goto L_1749;
L_1749: /* 1749 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_174a: /* 174a and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x174c; if (pc86_tick()) return 0; goto L_174c;
L_174c: /* 174c jz 0x17b8 */
  if (pc86_cond(4)) { c.ip = 0x17b8; if (pc86_tick()) return 0; goto L_17b8; } c.ip = 0x174e; if (pc86_tick()) return 0; goto L_174e;
L_174e: /* 174e nop */
  ; c.ip = 0x174f; if (pc86_tick()) return 0; goto L_174f;
L_174f: /* 174f nop */
  ; c.ip = 0x1750; if (pc86_tick()) return 0; goto L_1750;
L_1750: /* 1750 nop */
  ; c.ip = 0x1751; if (pc86_tick()) return 0; goto L_1751;
L_1751: /* 1751 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1754; if (pc86_tick()) return 0; goto L_1754;
L_1754: /* 1754 cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x1756; if (pc86_tick()) return 0; goto L_1756;
L_1756: /* 1756 jnz 0x1761 */
  if (pc86_cond(5)) { c.ip = 0x1761; if (pc86_tick()) return 0; goto L_1761; } c.ip = 0x1758; if (pc86_tick()) return 0; goto L_1758;
L_1758: /* 1758 nop */
  ; c.ip = 0x1759; if (pc86_tick()) return 0; goto L_1759;
L_1759: /* 1759 nop */
  ; c.ip = 0x175a; if (pc86_tick()) return 0; goto L_175a;
L_175a: /* 175a nop */
  ; c.ip = 0x175b; if (pc86_tick()) return 0; goto L_175b;
L_175b: /* 175b mov cx,0xfffe */
  c.r[1] = 0xfffe; c.ip = 0x175e; if (pc86_tick()) return 0; goto L_175e;
L_175e: /* 175e jmp 0x1764 */
  c.ip = 0x1764; if (pc86_tick()) return 0; goto L_1764;
L_1760: /* 1760 nop */
  ; c.ip = 0x1761; if (pc86_tick()) return 0; goto L_1761;
L_1761: /* 1761 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x1764; if (pc86_tick()) return 0; goto L_1764;
L_1764: /* 1764 add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x1766; if (pc86_tick()) return 0; goto L_1766;
L_1766: /* 1766 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1769; if (pc86_tick()) return 0; goto L_1769;
L_1769: /* 1769 call 0x1084 */
  pc86_push(0x176c); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_176c: /* 176c mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x176f; if (pc86_tick()) return 0; goto L_176f;
L_176f: /* 176f mov cl,al */
  R8(1) = R8(0); c.ip = 0x1771; if (pc86_tick()) return 0; goto L_1771;
L_1771: /* 1771 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x1773; if (pc86_tick()) return 0; goto L_1773;
L_1773: /* 1773 jz 0x178e */
  if (pc86_cond(4)) { c.ip = 0x178e; if (pc86_tick()) return 0; goto L_178e; } c.ip = 0x1775; if (pc86_tick()) return 0; goto L_1775;
L_1775: /* 1775 nop */
  ; c.ip = 0x1776; if (pc86_tick()) return 0; goto L_1776;
L_1776: /* 1776 nop */
  ; c.ip = 0x1777; if (pc86_tick()) return 0; goto L_1777;
L_1777: /* 1777 nop */
  ; c.ip = 0x1778; if (pc86_tick()) return 0; goto L_1778;
L_1778: /* 1778 test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x177b; if (pc86_tick()) return 0; goto L_177b;
L_177b: /* 177b jnz 0x1786 */
  if (pc86_cond(5)) { c.ip = 0x1786; if (pc86_tick()) return 0; goto L_1786; } c.ip = 0x177d; if (pc86_tick()) return 0; goto L_177d;
L_177d: /* 177d nop */
  ; c.ip = 0x177e; if (pc86_tick()) return 0; goto L_177e;
L_177e: /* 177e nop */
  ; c.ip = 0x177f; if (pc86_tick()) return 0; goto L_177f;
L_177f: /* 177f nop */
  ; c.ip = 0x1780; if (pc86_tick()) return 0; goto L_1780;
L_1780: /* 1780 mov byte [0x1ecd],0x0 */
  WB(c.s[3], (uint16_t)(0x1ecd), 0x0); c.ip = 0x1785; if (pc86_tick()) return 0; goto L_1785;
L_1785: /* 1785 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1786: /* 1786 test cl,0x10 */
  pc86_alu(4, R8(1), 0x10, 0); c.ip = 0x1789; if (pc86_tick()) return 0; goto L_1789;
L_1789: /* 1789 jz 0x17b8 */
  if (pc86_cond(4)) { c.ip = 0x17b8; if (pc86_tick()) return 0; goto L_17b8; } c.ip = 0x178b; if (pc86_tick()) return 0; goto L_178b;
L_178b: /* 178b nop */
  ; c.ip = 0x178c; if (pc86_tick()) return 0; goto L_178c;
L_178c: /* 178c nop */
  ; c.ip = 0x178d; if (pc86_tick()) return 0; goto L_178d;
L_178d: /* 178d nop */
  ; c.ip = 0x178e; if (pc86_tick()) return 0; goto L_178e;
L_178e: /* 178e mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x1791; if (pc86_tick()) return 0; goto L_1791;
L_1791: /* 1791 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x1794; if (pc86_tick()) return 0; goto L_1794;
L_1794: /* 1794 jz 0x1799 */
  if (pc86_cond(4)) { c.ip = 0x1799; if (pc86_tick()) return 0; goto L_1799; } c.ip = 0x1796; if (pc86_tick()) return 0; goto L_1796;
L_1796: /* 1796 jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x1799; if (pc86_tick()) return 0; goto L_1799; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_1799: /* 1799 test cl,0x82 */
  pc86_alu(4, R8(1), 0x82, 0); c.ip = 0x179c; if (pc86_tick()) return 0; goto L_179c;
L_179c: /* 179c jnz 0x17b8 */
  if (pc86_cond(5)) { c.ip = 0x17b8; if (pc86_tick()) return 0; goto L_17b8; } c.ip = 0x179e; if (pc86_tick()) return 0; goto L_179e;
L_179e: /* 179e nop */
  ; c.ip = 0x179f; if (pc86_tick()) return 0; goto L_179f;
L_179f: /* 179f nop */
  ; c.ip = 0x17a0; if (pc86_tick()) return 0; goto L_17a0;
L_17a0: /* 17a0 nop */
  ; c.ip = 0x17a1; if (pc86_tick()) return 0; goto L_17a1;
L_17a1: /* 17a1 mov dx,0x100 */
  c.r[2] = 0x100; c.ip = 0x17a4; if (pc86_tick()) return 0; goto L_17a4;
L_17a4: /* 17a4 or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x17a6; if (pc86_tick()) return 0; goto L_17a6;
L_17a6: /* 17a6 jns 0x17ae */
  if (pc86_cond(9)) { c.ip = 0x17ae; if (pc86_tick()) return 0; goto L_17ae; } c.ip = 0x17a8; if (pc86_tick()) return 0; goto L_17a8;
L_17a8: /* 17a8 nop */
  ; c.ip = 0x17a9; if (pc86_tick()) return 0; goto L_17a9;
L_17a9: /* 17a9 nop */
  ; c.ip = 0x17aa; if (pc86_tick()) return 0; goto L_17aa;
L_17aa: /* 17aa nop */
  ; c.ip = 0x17ab; if (pc86_tick()) return 0; goto L_17ab;
L_17ab: /* 17ab mov dx,0xfd00 */
  c.r[2] = 0xfd00; c.ip = 0x17ae; if (pc86_tick()) return 0; goto L_17ae;
L_17ae: /* 17ae mov word [0x1ed0],dx */
  WW(c.s[3], (uint16_t)(0x1ed0), c.r[2]); c.ip = 0x17b2; if (pc86_tick()) return 0; goto L_17b2;
L_17b2: /* 17b2 mov byte [0x1ecd],0x0 */
  WB(c.s[3], (uint16_t)(0x1ecd), 0x0); c.ip = 0x17b7; if (pc86_tick()) return 0; goto L_17b7;
L_17b7: /* 17b7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17b8: /* 17b8 mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x17bb; if (pc86_tick()) return 0; goto L_17bb;
L_17bb: /* 17bb and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x17bd; if (pc86_tick()) return 0; goto L_17bd;
L_17bd: /* 17bd jnz 0x17c3 */
  if (pc86_cond(5)) { c.ip = 0x17c3; if (pc86_tick()) return 0; goto L_17c3; } c.ip = 0x17bf; if (pc86_tick()) return 0; goto L_17bf;
L_17bf: /* 17bf nop */
  ; c.ip = 0x17c0; if (pc86_tick()) return 0; goto L_17c0;
L_17c0: /* 17c0 nop */
  ; c.ip = 0x17c1; if (pc86_tick()) return 0; goto L_17c1;
L_17c1: /* 17c1 nop */
  ; c.ip = 0x17c2; if (pc86_tick()) return 0; goto L_17c2;
L_17c2: /* 17c2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17c3: /* 17c3 cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x17c5; if (pc86_tick()) return 0; goto L_17c5;
L_17c5: /* 17c5 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x17c8; if (pc86_tick()) return 0; goto L_17c8;
L_17c8: /* 17c8 jz 0x17d7 */
  if (pc86_cond(4)) { c.ip = 0x17d7; if (pc86_tick()) return 0; goto L_17d7; } c.ip = 0x17ca; if (pc86_tick()) return 0; goto L_17ca;
L_17ca: /* 17ca nop */
  ; c.ip = 0x17cb; if (pc86_tick()) return 0; goto L_17cb;
L_17cb: /* 17cb nop */
  ; c.ip = 0x17cc; if (pc86_tick()) return 0; goto L_17cc;
L_17cc: /* 17cc nop */
  ; c.ip = 0x17cd; if (pc86_tick()) return 0; goto L_17cd;
L_17cd: /* 17cd add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x17cf; if (pc86_tick()) return 0; goto L_17cf;
L_17cf: /* 17cf jc 0x17d4 */
  if (pc86_cond(2)) { c.ip = 0x17d4; if (pc86_tick()) return 0; goto L_17d4; } c.ip = 0x17d1; if (pc86_tick()) return 0; goto L_17d1;
L_17d1: /* 17d1 jmp 0x1876 */
  c.ip = 0x1876; if (pc86_tick()) return 0; return 0;
L_17d4: /* 17d4 jmp 0x17e0 */
  c.ip = 0x17e0; if (pc86_tick()) return 0; goto L_17e0;
L_17d6: /* 17d6 nop */
  ; c.ip = 0x17d7; if (pc86_tick()) return 0; goto L_17d7;
L_17d7: /* 17d7 add al,0x2 */
  { uint32_t v = pc86_alu(0, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x17d9; if (pc86_tick()) return 0; goto L_17d9;
L_17d9: /* 17d9 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x17db; if (pc86_tick()) return 0; goto L_17db;
L_17db: /* 17db jc 0x17e0 */
  if (pc86_cond(2)) { c.ip = 0x17e0; if (pc86_tick()) return 0; goto L_17e0; } c.ip = 0x17dd; if (pc86_tick()) return 0; goto L_17dd;
L_17dd: /* 17dd jmp 0x1886 */
  c.ip = 0x1886; if (pc86_tick()) return 0; return 0;
L_17e0: /* 17e0 mov bl,al */
  R8(3) = R8(0); c.ip = 0x17e2; if (pc86_tick()) return 0; goto L_17e2;
L_17e2: /* 17e2 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x17e5; if (pc86_tick()) return 0; goto L_17e5;
L_17e5: /* 17e5 call 0x1084 */
  pc86_push(0x17e8); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_17e8: /* 17e8 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x17eb; if (pc86_tick()) return 0; goto L_17eb;
L_17eb: /* 17eb mov cl,al */
  R8(1) = R8(0); c.ip = 0x17ed; if (pc86_tick()) return 0; goto L_17ed;
L_17ed: /* 17ed and al,0x60 */
  { uint32_t v = pc86_alu(4, R8(0), 0x60, 0); R8(0) = v; } c.ip = 0x17ef; if (pc86_tick()) return 0; goto L_17ef;
L_17ef: /* 17ef jz 0x17f5 */
  if (pc86_cond(4)) { c.ip = 0x17f5; if (pc86_tick()) return 0; goto L_17f5; } c.ip = 0x17f1; if (pc86_tick()) return 0; goto L_17f1;
L_17f1: /* 17f1 nop */
  ; c.ip = 0x17f2; if (pc86_tick()) return 0; goto L_17f2;
L_17f2: /* 17f2 nop */
  ; c.ip = 0x17f3; if (pc86_tick()) return 0; goto L_17f3;
L_17f3: /* 17f3 nop */
  ; c.ip = 0x17f4; if (pc86_tick()) return 0; goto L_17f4;
L_17f4: /* 17f4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17f5: /* 17f5 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x17f8; if (pc86_tick()) return 0; goto L_17f8;
L_17f8: /* 17f8 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x17fb; if (pc86_tick()) return 0; goto L_17fb;
L_17fb: /* 17fb jz 0x1800 */
  if (pc86_cond(4)) { c.ip = 0x1800; if (pc86_tick()) return 0; return 0; } c.ip = 0x17fd; if (pc86_tick()) return 0; goto L_17fd;
L_17fd: /* 17fd jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x1800; if (pc86_tick()) return 0; return 0; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_18(void)
{
  switch (c.ip) {
  case 0x1800: goto L_1800;
  case 0x1802: goto L_1802;
  case 0x1804: goto L_1804;
  case 0x1806: goto L_1806;
  case 0x1807: goto L_1807;
  case 0x1808: goto L_1808;
  case 0x1809: goto L_1809;
  case 0x180a: goto L_180a;
  case 0x180f: goto L_180f;
  case 0x1812: goto L_1812;
  case 0x1814: goto L_1814;
  case 0x1816: goto L_1816;
  case 0x1817: goto L_1817;
  case 0x1818: goto L_1818;
  case 0x1819: goto L_1819;
  case 0x181a: goto L_181a;
  case 0x1820: goto L_1820;
  case 0x1821: goto L_1821;
  case 0x1825: goto L_1825;
  case 0x1829: goto L_1829;
  case 0x182b: goto L_182b;
  case 0x182c: goto L_182c;
  case 0x182d: goto L_182d;
  case 0x182e: goto L_182e;
  case 0x1832: goto L_1832;
  case 0x1835: goto L_1835;
  case 0x1838: goto L_1838;
  case 0x183b: goto L_183b;
  case 0x183e: goto L_183e;
  case 0x1841: goto L_1841;
  case 0x1844: goto L_1844;
  case 0x1848: goto L_1848;
  case 0x184a: goto L_184a;
  case 0x184c: goto L_184c;
  case 0x184e: goto L_184e;
  case 0x184f: goto L_184f;
  case 0x1850: goto L_1850;
  case 0x1851: goto L_1851;
  case 0x1853: goto L_1853;
  case 0x1855: goto L_1855;
  case 0x1857: goto L_1857;
  case 0x185a: goto L_185a;
  case 0x185d: goto L_185d;
  case 0x1860: goto L_1860;
  case 0x1864: goto L_1864;
  case 0x1868: goto L_1868;
  case 0x186b: goto L_186b;
  case 0x186d: goto L_186d;
  case 0x186e: goto L_186e;
  case 0x186f: goto L_186f;
  case 0x1870: goto L_1870;
  case 0x1875: goto L_1875;
  case 0x1876: goto L_1876;
  case 0x187b: goto L_187b;
  case 0x1880: goto L_1880;
  case 0x1885: goto L_1885;
  case 0x1886: goto L_1886;
  case 0x188b: goto L_188b;
  case 0x1890: goto L_1890;
  case 0x1895: goto L_1895;
  case 0x1896: goto L_1896;
  case 0x1899: goto L_1899;
  case 0x189b: goto L_189b;
  case 0x189d: goto L_189d;
  case 0x189e: goto L_189e;
  case 0x189f: goto L_189f;
  case 0x18a0: goto L_18a0;
  case 0x18a1: goto L_18a1;
  case 0x18a3: goto L_18a3;
  case 0x18a6: goto L_18a6;
  case 0x18ab: goto L_18ab;
  case 0x18b1: goto L_18b1;
  case 0x18b4: goto L_18b4;
  case 0x18b6: goto L_18b6;
  case 0x18b8: goto L_18b8;
  case 0x18b9: goto L_18b9;
  case 0x18ba: goto L_18ba;
  case 0x18bb: goto L_18bb;
  case 0x18c0: goto L_18c0;
  case 0x18c1: goto L_18c1;
  case 0x18c6: goto L_18c6;
  case 0x18c7: goto L_18c7;
  case 0x18ca: goto L_18ca;
  case 0x18cc: goto L_18cc;
  case 0x18ce: goto L_18ce;
  case 0x18cf: goto L_18cf;
  case 0x18d0: goto L_18d0;
  case 0x18d1: goto L_18d1;
  case 0x18d4: goto L_18d4;
  case 0x18d6: goto L_18d6;
  case 0x18d7: goto L_18d7;
  case 0x18d8: goto L_18d8;
  case 0x18d9: goto L_18d9;
  case 0x18dc: goto L_18dc;
  case 0x18de: goto L_18de;
  case 0x18e1: goto L_18e1;
  case 0x18e4: goto L_18e4;
  case 0x18e7: goto L_18e7;
  case 0x18eb: goto L_18eb;
  case 0x18ed: goto L_18ed;
  case 0x18f0: goto L_18f0;
  case 0x18f2: goto L_18f2;
  case 0x18f3: goto L_18f3;
  case 0x18f4: goto L_18f4;
  case 0x18f5: goto L_18f5;
  case 0x18f6: goto L_18f6;
  case 0x18f9: goto L_18f9;
  case 0x18fb: goto L_18fb;
  case 0x18fc: goto L_18fc;
  case 0x18fd: goto L_18fd;
  case 0x18fe: goto L_18fe;
  default: return 2;
  }
L_1800: /* 1800 mov al,cl */
  R8(0) = R8(1); c.ip = 0x1802; if (pc86_tick()) return 0; goto L_1802;
L_1802: /* 1802 and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x1804; if (pc86_tick()) return 0; goto L_1804;
L_1804: /* 1804 jz 0x180a */
  if (pc86_cond(4)) { c.ip = 0x180a; if (pc86_tick()) return 0; goto L_180a; } c.ip = 0x1806; if (pc86_tick()) return 0; goto L_1806;
L_1806: /* 1806 nop */
  ; c.ip = 0x1807; if (pc86_tick()) return 0; goto L_1807;
L_1807: /* 1807 nop */
  ; c.ip = 0x1808; if (pc86_tick()) return 0; goto L_1808;
L_1808: /* 1808 nop */
  ; c.ip = 0x1809; if (pc86_tick()) return 0; goto L_1809;
L_1809: /* 1809 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_180a: /* 180a mov byte [0x1ecd],0x0 */
  WB(c.s[3], (uint16_t)(0x1ecd), 0x0); c.ip = 0x180f; if (pc86_tick()) return 0; goto L_180f;
L_180f: /* 180f mov al,byte [0x1ecc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ecc)); c.ip = 0x1812; if (pc86_tick()) return 0; goto L_1812;
L_1812: /* 1812 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x1814; if (pc86_tick()) return 0; goto L_1814;
L_1814: /* 1814 jnz 0x181a */
  if (pc86_cond(5)) { c.ip = 0x181a; if (pc86_tick()) return 0; goto L_181a; } c.ip = 0x1816; if (pc86_tick()) return 0; goto L_1816;
L_1816: /* 1816 nop */
  ; c.ip = 0x1817; if (pc86_tick()) return 0; goto L_1817;
L_1817: /* 1817 nop */
  ; c.ip = 0x1818; if (pc86_tick()) return 0; goto L_1818;
L_1818: /* 1818 nop */
  ; c.ip = 0x1819; if (pc86_tick()) return 0; goto L_1819;
L_1819: /* 1819 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_181a: /* 181a mov word [0x1ed0],0xfd00 */
  WW(c.s[3], (uint16_t)(0x1ed0), 0xfd00); c.ip = 0x1820; if (pc86_tick()) return 0; goto L_1820;
L_1820: /* 1820 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1821: /* 1821 mov byte [si+0x8],0x19 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x19); c.ip = 0x1825; if (pc86_tick()) return 0; goto L_1825;
L_1825: /* 1825 test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x1829; if (pc86_tick()) return 0; goto L_1829;
L_1829: /* 1829 jz 0x1832 */
  if (pc86_cond(4)) { c.ip = 0x1832; if (pc86_tick()) return 0; goto L_1832; } c.ip = 0x182b; if (pc86_tick()) return 0; goto L_182b;
L_182b: /* 182b nop */
  ; c.ip = 0x182c; if (pc86_tick()) return 0; goto L_182c;
L_182c: /* 182c nop */
  ; c.ip = 0x182d; if (pc86_tick()) return 0; goto L_182d;
L_182d: /* 182d nop */
  ; c.ip = 0x182e; if (pc86_tick()) return 0; goto L_182e;
L_182e: /* 182e mov byte [si+0x8],0x1a */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x1a); c.ip = 0x1832; if (pc86_tick()) return 0; goto L_1832;
L_1832: /* 1832 mov al,byte [0x1eda] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eda)); c.ip = 0x1835; if (pc86_tick()) return 0; goto L_1835;
L_1835: /* 1835 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x1838; if (pc86_tick()) return 0; goto L_1838;
L_1838: /* 1838 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x183b; if (pc86_tick()) return 0; goto L_183b;
L_183b: /* 183b mov al,byte [0x1ed2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed2)); c.ip = 0x183e; if (pc86_tick()) return 0; goto L_183e;
L_183e: /* 183e mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1841; if (pc86_tick()) return 0; goto L_1841;
L_1841: /* 1841 mov bl,byte [si+0x5] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x1844; if (pc86_tick()) return 0; goto L_1844;
L_1844: /* 1844 mov cx,word [0x1ed0] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x1ed0)); c.ip = 0x1848; if (pc86_tick()) return 0; goto L_1848;
L_1848: /* 1848 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x184a; if (pc86_tick()) return 0; goto L_184a;
L_184a: /* 184a or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x184c; if (pc86_tick()) return 0; goto L_184c;
L_184c: /* 184c jns 0x1853 */
  if (pc86_cond(9)) { c.ip = 0x1853; if (pc86_tick()) return 0; goto L_1853; } c.ip = 0x184e; if (pc86_tick()) return 0; goto L_184e;
L_184e: /* 184e nop */
  ; c.ip = 0x184f; if (pc86_tick()) return 0; goto L_184f;
L_184f: /* 184f nop */
  ; c.ip = 0x1850; if (pc86_tick()) return 0; goto L_1850;
L_1850: /* 1850 nop */
  ; c.ip = 0x1851; if (pc86_tick()) return 0; goto L_1851;
L_1851: /* 1851 dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1853; if (pc86_tick()) return 0; goto L_1853;
L_1853: /* 1853 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1855; if (pc86_tick()) return 0; goto L_1855;
L_1855: /* 1855 adc bl,bh */
  { uint32_t v = pc86_alu(2, R8(3), R8(7), 0); R8(3) = v; } c.ip = 0x1857; if (pc86_tick()) return 0; goto L_1857;
L_1857: /* 1857 mov byte [0x1ed2],al */
  WB(c.s[3], (uint16_t)(0x1ed2), R8(0)); c.ip = 0x185a; if (pc86_tick()) return 0; goto L_185a;
L_185a: /* 185a mov byte [si+0x4],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(4)); c.ip = 0x185d; if (pc86_tick()) return 0; goto L_185d;
L_185d: /* 185d mov byte [si+0x5],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(3)); c.ip = 0x1860; if (pc86_tick()) return 0; goto L_1860;
L_1860: /* 1860 add cx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[1], 0x80, 1); c.r[1] = v; } c.ip = 0x1864; if (pc86_tick()) return 0; goto L_1864;
L_1864: /* 1864 mov word [0x1ed0],cx */
  WW(c.s[3], (uint16_t)(0x1ed0), c.r[1]); c.ip = 0x1868; if (pc86_tick()) return 0; goto L_1868;
L_1868: /* 1868 cmp bl,0x1 */
  pc86_alu(7, R8(3), 0x1, 0); c.ip = 0x186b; if (pc86_tick()) return 0; goto L_186b;
L_186b: /* 186b jnz 0x1875 */
  if (pc86_cond(5)) { c.ip = 0x1875; if (pc86_tick()) return 0; goto L_1875; } c.ip = 0x186d; if (pc86_tick()) return 0; goto L_186d;
L_186d: /* 186d nop */
  ; c.ip = 0x186e; if (pc86_tick()) return 0; goto L_186e;
L_186e: /* 186e nop */
  ; c.ip = 0x186f; if (pc86_tick()) return 0; goto L_186f;
L_186f: /* 186f nop */
  ; c.ip = 0x1870; if (pc86_tick()) return 0; goto L_1870;
L_1870: /* 1870 mov byte [0x1ef2],0xff */
  WB(c.s[3], (uint16_t)(0x1ef2), 0xff); c.ip = 0x1875; if (pc86_tick()) return 0; goto L_1875;
L_1875: /* 1875 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1876: /* 1876 mov byte [0x1ed6],0xff */
  WB(c.s[3], (uint16_t)(0x1ed6), 0xff); c.ip = 0x187b; if (pc86_tick()) return 0; goto L_187b;
L_187b: /* 187b mov byte [0x1ed7],0x0 */
  WB(c.s[3], (uint16_t)(0x1ed7), 0x0); c.ip = 0x1880; if (pc86_tick()) return 0; goto L_1880;
L_1880: /* 1880 mov word [si+0x2],0xe2 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe2); c.ip = 0x1885; if (pc86_tick()) return 0; goto L_1885;
L_1885: /* 1885 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1886: /* 1886 mov byte [0x1ed6],0xff */
  WB(c.s[3], (uint16_t)(0x1ed6), 0xff); c.ip = 0x188b; if (pc86_tick()) return 0; goto L_188b;
L_188b: /* 188b mov byte [0x1ed7],0x1 */
  WB(c.s[3], (uint16_t)(0x1ed7), 0x1); c.ip = 0x1890; if (pc86_tick()) return 0; goto L_1890;
L_1890: /* 1890 mov word [si+0x2],0x4 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x4); c.ip = 0x1895; if (pc86_tick()) return 0; goto L_1895;
L_1895: /* 1895 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1896: /* 1896 mov al,byte [0x1ed5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed5)); c.ip = 0x1899; if (pc86_tick()) return 0; goto L_1899;
L_1899: /* 1899 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x189b; if (pc86_tick()) return 0; goto L_189b;
L_189b: /* 189b jz 0x18a1 */
  if (pc86_cond(4)) { c.ip = 0x18a1; if (pc86_tick()) return 0; goto L_18a1; } c.ip = 0x189d; if (pc86_tick()) return 0; goto L_189d;
L_189d: /* 189d nop */
  ; c.ip = 0x189e; if (pc86_tick()) return 0; goto L_189e;
L_189e: /* 189e nop */
  ; c.ip = 0x189f; if (pc86_tick()) return 0; goto L_189f;
L_189f: /* 189f nop */
  ; c.ip = 0x18a0; if (pc86_tick()) return 0; goto L_18a0;
L_18a0: /* 18a0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18a1: /* 18a1 mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x18a3; if (pc86_tick()) return 0; goto L_18a3;
L_18a3: /* 18a3 call 0x2b5c */
  pc86_push(0x18a6); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_18a6: /* 18a6 mov byte [0x1ed5],0xff */
  WB(c.s[3], (uint16_t)(0x1ed5), 0xff); c.ip = 0x18ab; if (pc86_tick()) return 0; goto L_18ab;
L_18ab: /* 18ab mov word [0x1ed0],0xfc00 */
  WW(c.s[3], (uint16_t)(0x1ed0), 0xfc00); c.ip = 0x18b1; if (pc86_tick()) return 0; goto L_18b1;
L_18b1: /* 18b1 mov al,byte [0x1ff0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0x18b4; if (pc86_tick()) return 0; goto L_18b4;
L_18b4: /* 18b4 cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x18b6; if (pc86_tick()) return 0; goto L_18b6;
L_18b6: /* 18b6 jnc 0x18c1 */
  if (pc86_cond(3)) { c.ip = 0x18c1; if (pc86_tick()) return 0; goto L_18c1; } c.ip = 0x18b8; if (pc86_tick()) return 0; goto L_18b8;
L_18b8: /* 18b8 nop */
  ; c.ip = 0x18b9; if (pc86_tick()) return 0; goto L_18b9;
L_18b9: /* 18b9 nop */
  ; c.ip = 0x18ba; if (pc86_tick()) return 0; goto L_18ba;
L_18ba: /* 18ba nop */
  ; c.ip = 0x18bb; if (pc86_tick()) return 0; goto L_18bb;
L_18bb: /* 18bb mov byte [0x1eda],0x3 */
  WB(c.s[3], (uint16_t)(0x1eda), 0x3); c.ip = 0x18c0; if (pc86_tick()) return 0; goto L_18c0;
L_18c0: /* 18c0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18c1: /* 18c1 mov byte [0x1eda],0xfd */
  WB(c.s[3], (uint16_t)(0x1eda), 0xfd); c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6;
L_18c6: /* 18c6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18c7: /* 18c7 mov al,byte [0x1ee7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee7)); c.ip = 0x18ca; if (pc86_tick()) return 0; goto L_18ca;
L_18ca: /* 18ca and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x18cc; if (pc86_tick()) return 0; goto L_18cc;
L_18cc: /* 18cc jns 0x18f6 */
  if (pc86_cond(9)) { c.ip = 0x18f6; if (pc86_tick()) return 0; goto L_18f6; } c.ip = 0x18ce; if (pc86_tick()) return 0; goto L_18ce;
L_18ce: /* 18ce nop */
  ; c.ip = 0x18cf; if (pc86_tick()) return 0; goto L_18cf;
L_18cf: /* 18cf nop */
  ; c.ip = 0x18d0; if (pc86_tick()) return 0; goto L_18d0;
L_18d0: /* 18d0 nop */
  ; c.ip = 0x18d1; if (pc86_tick()) return 0; goto L_18d1;
L_18d1: /* 18d1 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x18d4; if (pc86_tick()) return 0; goto L_18d4;
L_18d4: /* 18d4 jnc 0x190a */
  if (pc86_cond(3)) { c.ip = 0x190a; if (pc86_tick()) return 0; return 0; } c.ip = 0x18d6; if (pc86_tick()) return 0; goto L_18d6;
L_18d6: /* 18d6 nop */
  ; c.ip = 0x18d7; if (pc86_tick()) return 0; goto L_18d7;
L_18d7: /* 18d7 nop */
  ; c.ip = 0x18d8; if (pc86_tick()) return 0; goto L_18d8;
L_18d8: /* 18d8 nop */
  ; c.ip = 0x18d9; if (pc86_tick()) return 0; goto L_18d9;
L_18d9: /* 18d9 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x18dc; if (pc86_tick()) return 0; goto L_18dc;
L_18dc: /* 18dc add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x18de; if (pc86_tick()) return 0; goto L_18de;
L_18de: /* 18de mov byte [0x1ede],al */
  WB(c.s[3], (uint16_t)(0x1ede), R8(0)); c.ip = 0x18e1; if (pc86_tick()) return 0; goto L_18e1;
L_18e1: /* 18e1 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x18e4; if (pc86_tick()) return 0; goto L_18e4;
L_18e4: /* 18e4 add dx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x5, 1); c.r[2] = v; } c.ip = 0x18e7; if (pc86_tick()) return 0; goto L_18e7;
L_18e7: /* 18e7 mov word [0x1edf],dx */
  WW(c.s[3], (uint16_t)(0x1edf), c.r[2]); c.ip = 0x18eb; if (pc86_tick()) return 0; goto L_18eb;
L_18eb: /* 18eb mov bl,al */
  R8(3) = R8(0); c.ip = 0x18ed; if (pc86_tick()) return 0; goto L_18ed;
L_18ed: /* 18ed call 0xfdd */
  pc86_push(0x18f0); c.ip = 0xfdd; if (pc86_tick()) return 0; return 0;
L_18f0: /* 18f0 jnz 0x190a */
  if (pc86_cond(5)) { c.ip = 0x190a; if (pc86_tick()) return 0; return 0; } c.ip = 0x18f2; if (pc86_tick()) return 0; goto L_18f2;
L_18f2: /* 18f2 nop */
  ; c.ip = 0x18f3; if (pc86_tick()) return 0; goto L_18f3;
L_18f3: /* 18f3 nop */
  ; c.ip = 0x18f4; if (pc86_tick()) return 0; goto L_18f4;
L_18f4: /* 18f4 nop */
  ; c.ip = 0x18f5; if (pc86_tick()) return 0; goto L_18f5;
L_18f5: /* 18f5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18f6: /* 18f6 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x18f9; if (pc86_tick()) return 0; goto L_18f9;
L_18f9: /* 18f9 jc 0x190a */
  if (pc86_cond(2)) { c.ip = 0x190a; if (pc86_tick()) return 0; return 0; } c.ip = 0x18fb; if (pc86_tick()) return 0; goto L_18fb;
L_18fb: /* 18fb nop */
  ; c.ip = 0x18fc; if (pc86_tick()) return 0; goto L_18fc;
L_18fc: /* 18fc nop */
  ; c.ip = 0x18fd; if (pc86_tick()) return 0; goto L_18fd;
L_18fd: /* 18fd nop */
  ; c.ip = 0x18fe; if (pc86_tick()) return 0; goto L_18fe;
L_18fe: /* 18fe cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x1900; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_19(void)
{
  switch (c.ip) {
  case 0x1900: goto L_1900;
  case 0x1902: goto L_1902;
  case 0x1903: goto L_1903;
  case 0x1904: goto L_1904;
  case 0x1905: goto L_1905;
  case 0x1908: goto L_1908;
  case 0x190a: goto L_190a;
  case 0x190d: goto L_190d;
  case 0x190e: goto L_190e;
  case 0x1911: goto L_1911;
  case 0x1913: goto L_1913;
  case 0x1915: goto L_1915;
  case 0x1916: goto L_1916;
  case 0x1917: goto L_1917;
  case 0x1918: goto L_1918;
  case 0x191b: goto L_191b;
  case 0x1920: goto L_1920;
  case 0x1921: goto L_1921;
  case 0x1924: goto L_1924;
  case 0x1926: goto L_1926;
  case 0x1928: goto L_1928;
  case 0x1929: goto L_1929;
  case 0x192a: goto L_192a;
  case 0x192b: goto L_192b;
  case 0x192d: goto L_192d;
  case 0x192f: goto L_192f;
  case 0x1930: goto L_1930;
  case 0x1931: goto L_1931;
  case 0x1932: goto L_1932;
  case 0x1934: goto L_1934;
  case 0x1937: goto L_1937;
  case 0x193b: goto L_193b;
  case 0x193d: goto L_193d;
  case 0x193f: goto L_193f;
  case 0x1940: goto L_1940;
  case 0x1941: goto L_1941;
  case 0x1942: goto L_1942;
  case 0x1946: goto L_1946;
  case 0x194b: goto L_194b;
  case 0x194c: goto L_194c;
  case 0x194e: goto L_194e;
  case 0x1950: goto L_1950;
  case 0x1953: goto L_1953;
  case 0x1955: goto L_1955;
  case 0x1957: goto L_1957;
  case 0x195a: goto L_195a;
  case 0x195c: goto L_195c;
  case 0x195e: goto L_195e;
  case 0x1961: goto L_1961;
  case 0x1963: goto L_1963;
  case 0x1966: goto L_1966;
  case 0x1969: goto L_1969;
  case 0x196c: goto L_196c;
  case 0x196f: goto L_196f;
  case 0x1974: goto L_1974;
  case 0x1975: goto L_1975;
  case 0x1978: goto L_1978;
  case 0x197b: goto L_197b;
  case 0x197c: goto L_197c;
  case 0x197e: goto L_197e;
  case 0x197f: goto L_197f;
  case 0x1980: goto L_1980;
  case 0x1981: goto L_1981;
  case 0x1984: goto L_1984;
  case 0x1985: goto L_1985;
  case 0x1988: goto L_1988;
  case 0x198b: goto L_198b;
  case 0x198c: goto L_198c;
  case 0x198f: goto L_198f;
  case 0x1991: goto L_1991;
  case 0x1994: goto L_1994;
  case 0x1995: goto L_1995;
  case 0x1998: goto L_1998;
  case 0x199a: goto L_199a;
  case 0x199d: goto L_199d;
  case 0x199f: goto L_199f;
  case 0x19a2: goto L_19a2;
  case 0x19a6: goto L_19a6;
  case 0x19a9: goto L_19a9;
  case 0x19aa: goto L_19aa;
  case 0x19ac: goto L_19ac;
  case 0x19af: goto L_19af;
  case 0x19b1: goto L_19b1;
  case 0x19b3: goto L_19b3;
  case 0x19b9: goto L_19b9;
  case 0x19bc: goto L_19bc;
  case 0x19bf: goto L_19bf;
  case 0x19c5: goto L_19c5;
  case 0x19c8: goto L_19c8;
  case 0x19cb: goto L_19cb;
  case 0x19d1: goto L_19d1;
  case 0x19d2: goto L_19d2;
  case 0x19d5: goto L_19d5;
  case 0x19d8: goto L_19d8;
  case 0x19db: goto L_19db;
  case 0x19de: goto L_19de;
  case 0x19e1: goto L_19e1;
  case 0x19e4: goto L_19e4;
  case 0x19e9: goto L_19e9;
  case 0x19ec: goto L_19ec;
  case 0x19ef: goto L_19ef;
  case 0x19f2: goto L_19f2;
  case 0x19f5: goto L_19f5;
  case 0x19f6: goto L_19f6;
  case 0x19f8: goto L_19f8;
  case 0x19fb: goto L_19fb;
  case 0x19fe: goto L_19fe;
  default: return 2;
  }
L_1900: /* 1900 jnc 0x190a */
  if (pc86_cond(3)) { c.ip = 0x190a; if (pc86_tick()) return 0; goto L_190a; } c.ip = 0x1902; if (pc86_tick()) return 0; goto L_1902;
L_1902: /* 1902 nop */
  ; c.ip = 0x1903; if (pc86_tick()) return 0; goto L_1903;
L_1903: /* 1903 nop */
  ; c.ip = 0x1904; if (pc86_tick()) return 0; goto L_1904;
L_1904: /* 1904 nop */
  ; c.ip = 0x1905; if (pc86_tick()) return 0; goto L_1905;
L_1905: /* 1905 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1908; if (pc86_tick()) return 0; goto L_1908;
L_1908: /* 1908 jmp 0x18dc */
  c.ip = 0x18dc; if (pc86_tick()) return 0; return 0;
L_190a: /* 190a mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x190d; if (pc86_tick()) return 0; goto L_190d;
L_190d: /* 190d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_190e: /* 190e mov al,byte [0x1ee1] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee1)); c.ip = 0x1911; if (pc86_tick()) return 0; goto L_1911;
L_1911: /* 1911 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1913; if (pc86_tick()) return 0; goto L_1913;
L_1913: /* 1913 jnz 0x1921 */
  if (pc86_cond(5)) { c.ip = 0x1921; if (pc86_tick()) return 0; goto L_1921; } c.ip = 0x1915; if (pc86_tick()) return 0; goto L_1915;
L_1915: /* 1915 nop */
  ; c.ip = 0x1916; if (pc86_tick()) return 0; goto L_1916;
L_1916: /* 1916 nop */
  ; c.ip = 0x1917; if (pc86_tick()) return 0; goto L_1917;
L_1917: /* 1917 nop */
  ; c.ip = 0x1918; if (pc86_tick()) return 0; goto L_1918;
L_1918: /* 1918 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x191b; if (pc86_tick()) return 0; goto L_191b;
L_191b: /* 191b mov byte [0x1ee5],0x0 */
  WB(c.s[3], (uint16_t)(0x1ee5), 0x0); c.ip = 0x1920; if (pc86_tick()) return 0; goto L_1920;
L_1920: /* 1920 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1921: /* 1921 mov byte [0x1ee1],al */
  WB(c.s[3], (uint16_t)(0x1ee1), R8(0)); c.ip = 0x1924; if (pc86_tick()) return 0; goto L_1924;
L_1924: /* 1924 cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x1926; if (pc86_tick()) return 0; goto L_1926;
L_1926: /* 1926 jc 0x194c */
  if (pc86_cond(2)) { c.ip = 0x194c; if (pc86_tick()) return 0; goto L_194c; } c.ip = 0x1928; if (pc86_tick()) return 0; goto L_1928;
L_1928: /* 1928 nop */
  ; c.ip = 0x1929; if (pc86_tick()) return 0; goto L_1929;
L_1929: /* 1929 nop */
  ; c.ip = 0x192a; if (pc86_tick()) return 0; goto L_192a;
L_192a: /* 192a nop */
  ; c.ip = 0x192b; if (pc86_tick()) return 0; goto L_192b;
L_192b: /* 192b cmp al,0xb */
  pc86_alu(7, R8(0), 0xb, 0); c.ip = 0x192d; if (pc86_tick()) return 0; goto L_192d;
L_192d: /* 192d jnz 0x1937 */
  if (pc86_cond(5)) { c.ip = 0x1937; if (pc86_tick()) return 0; goto L_1937; } c.ip = 0x192f; if (pc86_tick()) return 0; goto L_192f;
L_192f: /* 192f nop */
  ; c.ip = 0x1930; if (pc86_tick()) return 0; goto L_1930;
L_1930: /* 1930 nop */
  ; c.ip = 0x1931; if (pc86_tick()) return 0; goto L_1931;
L_1931: /* 1931 nop */
  ; c.ip = 0x1932; if (pc86_tick()) return 0; goto L_1932;
L_1932: /* 1932 mov al,0x6 */
  R8(0) = 0x6; c.ip = 0x1934; if (pc86_tick()) return 0; goto L_1934;
L_1934: /* 1934 call 0x2b5c */
  pc86_push(0x1937); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_1937: /* 1937 mov byte [si+0x8],0x22 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x22); c.ip = 0x193b; if (pc86_tick()) return 0; goto L_193b;
L_193b: /* 193b test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x193d; if (pc86_tick()) return 0; goto L_193d;
L_193d: /* 193d jz 0x1946 */
  if (pc86_cond(4)) { c.ip = 0x1946; if (pc86_tick()) return 0; goto L_1946; } c.ip = 0x193f; if (pc86_tick()) return 0; goto L_193f;
L_193f: /* 193f nop */
  ; c.ip = 0x1940; if (pc86_tick()) return 0; goto L_1940;
L_1940: /* 1940 nop */
  ; c.ip = 0x1941; if (pc86_tick()) return 0; goto L_1941;
L_1941: /* 1941 nop */
  ; c.ip = 0x1942; if (pc86_tick()) return 0; goto L_1942;
L_1942: /* 1942 mov byte [si+0x8],0x23 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x23); c.ip = 0x1946; if (pc86_tick()) return 0; goto L_1946;
L_1946: /* 1946 mov byte [0x1ee5],0x0 */
  WB(c.s[3], (uint16_t)(0x1ee5), 0x0); c.ip = 0x194b; if (pc86_tick()) return 0; goto L_194b;
L_194b: /* 194b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_194c: /* 194c sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x194e; if (pc86_tick()) return 0; goto L_194e;
L_194e: /* 194e shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x1950; if (pc86_tick()) return 0; goto L_1950;
L_1950: /* 1950 mov di,0x22a8 */
  c.r[7] = 0x22a8; c.ip = 0x1953; if (pc86_tick()) return 0; goto L_1953;
L_1953: /* 1953 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1955; if (pc86_tick()) return 0; goto L_1955;
L_1955: /* 1955 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1957; if (pc86_tick()) return 0; goto L_1957;
L_1957: /* 1957 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x195a; if (pc86_tick()) return 0; goto L_195a;
L_195a: /* 195a cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x195c; if (pc86_tick()) return 0; goto L_195c;
L_195c: /* 195c jc 0x1946 */
  if (pc86_cond(2)) { c.ip = 0x1946; if (pc86_tick()) return 0; goto L_1946; } c.ip = 0x195e; if (pc86_tick()) return 0; goto L_195e;
L_195e: /* 195e mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1961; if (pc86_tick()) return 0; goto L_1961;
L_1961: /* 1961 add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1963; if (pc86_tick()) return 0; goto L_1963;
L_1963: /* 1963 mov byte [0x1ee2],al */
  WB(c.s[3], (uint16_t)(0x1ee2), R8(0)); c.ip = 0x1966; if (pc86_tick()) return 0; goto L_1966;
L_1966: /* 1966 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1969; if (pc86_tick()) return 0; goto L_1969;
L_1969: /* 1969 add ax,0xa */
  { uint32_t v = pc86_alu(0, c.r[0], 0xa, 1); c.r[0] = v; } c.ip = 0x196c; if (pc86_tick()) return 0; goto L_196c;
L_196c: /* 196c mov word [0x1ee3],ax */
  WW(c.s[3], (uint16_t)(0x1ee3), c.r[0]); c.ip = 0x196f; if (pc86_tick()) return 0; goto L_196f;
L_196f: /* 196f mov byte [0x1ee5],0xff */
  WB(c.s[3], (uint16_t)(0x1ee5), 0xff); c.ip = 0x1974; if (pc86_tick()) return 0; goto L_1974;
L_1974: /* 1974 push si */
  pc86_push(c.r[6]); c.ip = 0x1975; if (pc86_tick()) return 0; goto L_1975;
L_1975: /* 1975 mov si,0x1fee */
  c.r[6] = 0x1fee; c.ip = 0x1978; if (pc86_tick()) return 0; goto L_1978;
L_1978: /* 1978 call 0x1213 */
  pc86_push(0x197b); c.ip = 0x1213; if (pc86_tick()) return 0; return 0;
L_197b: /* 197b pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x197c; if (pc86_tick()) return 0; goto L_197c;
L_197c: /* 197c jnz 0x1984 */
  if (pc86_cond(5)) { c.ip = 0x1984; if (pc86_tick()) return 0; goto L_1984; } c.ip = 0x197e; if (pc86_tick()) return 0; goto L_197e;
L_197e: /* 197e nop */
  ; c.ip = 0x197f; if (pc86_tick()) return 0; goto L_197f;
L_197f: /* 197f nop */
  ; c.ip = 0x1980; if (pc86_tick()) return 0; goto L_1980;
L_1980: /* 1980 nop */
  ; c.ip = 0x1981; if (pc86_tick()) return 0; goto L_1981;
L_1981: /* 1981 jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x1984; if (pc86_tick()) return 0; goto L_1984; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_1984: /* 1984 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1985: /* 1985 mov ax,0x1f49 */
  c.r[0] = 0x1f49; c.ip = 0x1988; if (pc86_tick()) return 0; goto L_1988;
L_1988: /* 1988 mov word [0x1efa],ax */
  WW(c.s[3], (uint16_t)(0x1efa), c.r[0]); c.ip = 0x198b; if (pc86_tick()) return 0; goto L_198b;
L_198b: /* 198b push ds */
  pc86_push(c.s[3]); c.ip = 0x198c; if (pc86_tick()) return 0; goto L_198c;
L_198c: /* 198c mov al,byte [0x1ef0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ef0)); c.ip = 0x198f; if (pc86_tick()) return 0; goto L_198f;
L_198f: /* 198f mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1991; if (pc86_tick()) return 0; goto L_1991;
L_1991: /* 1991 mov word [0x385b],ax */
  WW(c.s[3], (uint16_t)(0x385b), c.r[0]); c.ip = 0x1994; if (pc86_tick()) return 0; goto L_1994;
L_1994: /* 1994 push ax */
  pc86_push(c.r[0]); c.ip = 0x1995; if (pc86_tick()) return 0; goto L_1995;
L_1995: /* 1995 mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1998; if (pc86_tick()) return 0; goto L_1998;
L_1998: /* 1998 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x199a; if (pc86_tick()) return 0; goto L_199a;
L_199a: /* 199a mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x199d; if (pc86_tick()) return 0; goto L_199d;
L_199d: /* 199d mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x199f; if (pc86_tick()) return 0; goto L_199f;
L_199f: /* 199f mov dx,0x1a00 */
  c.r[2] = 0x1a00; c.ip = 0x19a2; if (pc86_tick()) return 0; goto L_19a2;
L_19a2: /* 19a2 mov word [0x905],dx */
  WW(c.s[3], (uint16_t)(0x905), c.r[2]); c.ip = 0x19a6; if (pc86_tick()) return 0; goto L_19a6;
L_19a6: /* 19a6 call 0x686 */
  pc86_push(0x19a9); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_19a9: /* 19a9 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x19aa; if (pc86_tick()) return 0; goto L_19aa;
L_19aa: /* 19aa add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x19ac; if (pc86_tick()) return 0; goto L_19ac;
L_19ac: /* 19ac mov bx,0x8cc */
  c.r[3] = 0x8cc; c.ip = 0x19af; if (pc86_tick()) return 0; goto L_19af;
L_19af: /* 19af add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x19b1; if (pc86_tick()) return 0; goto L_19b1;
L_19b1: /* 19b1 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x19b3; if (pc86_tick()) return 0; goto L_19b3;
L_19b3: /* 19b3 mov word [0x8ca],0xff */
  WW(c.s[3], (uint16_t)(0x8ca), 0xff); c.ip = 0x19b9; if (pc86_tick()) return 0; goto L_19b9;
L_19b9: /* 19b9 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x19bc; if (pc86_tick()) return 0; goto L_19bc;
L_19bc: /* 19bc call 0x1ea4 */
  pc86_push(0x19bf); c.ip = 0x1ea4; if (pc86_tick()) return 0; return 0;
L_19bf: /* 19bf mov word [0x8ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x8ca), 0x5555); c.ip = 0x19c5; if (pc86_tick()) return 0; goto L_19c5;
L_19c5: /* 19c5 mov di,0xf08 */
  c.r[7] = 0xf08; c.ip = 0x19c8; if (pc86_tick()) return 0; goto L_19c8;
L_19c8: /* 19c8 call 0x1e96 */
  pc86_push(0x19cb); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_19cb: /* 19cb mov word [0x8ca],0xffff */
  WW(c.s[3], (uint16_t)(0x8ca), 0xffff); c.ip = 0x19d1; if (pc86_tick()) return 0; goto L_19d1;
L_19d1: /* 19d1 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x19d2; if (pc86_tick()) return 0; goto L_19d2;
L_19d2: /* 19d2 call 0x1aa4 */
  pc86_push(0x19d5); c.ip = 0x1aa4; if (pc86_tick()) return 0; return 0;
L_19d5: /* 19d5 call 0x1b52 */
  pc86_push(0x19d8); c.ip = 0x1b52; if (pc86_tick()) return 0; return 0;
L_19d8: /* 19d8 call 0x1a12 */
  pc86_push(0x19db); c.ip = 0x1a12; if (pc86_tick()) return 0; return 0;
L_19db: /* 19db call 0x1b80 */
  pc86_push(0x19de); c.ip = 0x1b80; if (pc86_tick()) return 0; return 0;
L_19de: /* 19de call 0x1bdd */
  pc86_push(0x19e1); c.ip = 0x1bdd; if (pc86_tick()) return 0; return 0;
L_19e1: /* 19e1 call 0x1a12 */
  pc86_push(0x19e4); c.ip = 0x1a12; if (pc86_tick()) return 0; return 0;
L_19e4: /* 19e4 mov byte [0x1fb3],0x0 */
  pc_hook_menu(1);
  WB(c.s[3], (uint16_t)(0x1fb3), 0x0); c.ip = 0x19e9; if (pc86_tick()) return 0; goto L_19e9;
L_19e9: /* 19e9 call 0x690 */
  pc86_push(0x19ec); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_19ec: /* 19ec call 0x1b80 */
  pc86_push(0x19ef); c.ip = 0x1b80; if (pc86_tick()) return 0; return 0;
L_19ef: /* 19ef call 0x690 */
  pc86_push(0x19f2); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_19f2: /* 19f2 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x19f5; if (pc86_tick()) return 0; goto L_19f5;
L_19f5: /* 19f5 nop */
  ; c.ip = 0x19f6; if (pc86_tick()) return 0; goto L_19f6;
L_19f6: /* 19f6 loop 0x19f5 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x19f5; if (pc86_tick()) return 0; goto L_19f5; } c.ip = 0x19f8; if (pc86_tick()) return 0; goto L_19f8;
L_19f8: /* 19f8 call 0x1b09 */
  pc86_push(0x19fb); c.ip = 0x1b09; if (pc86_tick()) return 0; return 0;
L_19fb: /* 19fb call 0x1a12 */
  pc86_push(0x19fe); c.ip = 0x1a12; if (pc86_tick()) return 0; return 0;
L_19fe: /* 19fe call 0x690 */
  pc86_push(0x1a01); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1a(void)
{
  switch (c.ip) {
  case 0x1a01: goto L_1a01;
  case 0x1a04: goto L_1a04;
  case 0x1a07: goto L_1a07;
  case 0x1a0a: goto L_1a0a;
  case 0x1a0f: goto L_1a0f;
  case 0x1a11: goto L_1a11;
  case 0x1a12: goto L_1a12;
  case 0x1a15: goto L_1a15;
  case 0x1a17: goto L_1a17;
  case 0x1a1a: goto L_1a1a;
  case 0x1a1c: goto L_1a1c;
  case 0x1a20: goto L_1a20;
  case 0x1a22: goto L_1a22;
  case 0x1a24: goto L_1a24;
  case 0x1a27: goto L_1a27;
  case 0x1a2a: goto L_1a2a;
  case 0x1a2c: goto L_1a2c;
  case 0x1a2f: goto L_1a2f;
  case 0x1a32: goto L_1a32;
  case 0x1a34: goto L_1a34;
  case 0x1a36: goto L_1a36;
  case 0x1a3a: goto L_1a3a;
  case 0x1a3c: goto L_1a3c;
  case 0x1a3e: goto L_1a3e;
  case 0x1a42: goto L_1a42;
  case 0x1a44: goto L_1a44;
  case 0x1a48: goto L_1a48;
  case 0x1a49: goto L_1a49;
  case 0x1a4b: goto L_1a4b;
  case 0x1a4d: goto L_1a4d;
  case 0x1a50: goto L_1a50;
  case 0x1a53: goto L_1a53;
  case 0x1a56: goto L_1a56;
  case 0x1a59: goto L_1a59;
  case 0x1a5a: goto L_1a5a;
  case 0x1a5b: goto L_1a5b;
  case 0x1a5c: goto L_1a5c;
  case 0x1a5f: goto L_1a5f;
  case 0x1a62: goto L_1a62;
  case 0x1a64: goto L_1a64;
  case 0x1a67: goto L_1a67;
  case 0x1a68: goto L_1a68;
  case 0x1a6a: goto L_1a6a;
  case 0x1a6c: goto L_1a6c;
  case 0x1a6e: goto L_1a6e;
  case 0x1a70: goto L_1a70;
  case 0x1a72: goto L_1a72;
  case 0x1a75: goto L_1a75;
  case 0x1a76: goto L_1a76;
  case 0x1a77: goto L_1a77;
  case 0x1a78: goto L_1a78;
  case 0x1a79: goto L_1a79;
  case 0x1a7c: goto L_1a7c;
  case 0x1a7d: goto L_1a7d;
  case 0x1a7f: goto L_1a7f;
  case 0x1a81: goto L_1a81;
  case 0x1a83: goto L_1a83;
  case 0x1a85: goto L_1a85;
  case 0x1a87: goto L_1a87;
  case 0x1a8a: goto L_1a8a;
  case 0x1a8e: goto L_1a8e;
  case 0x1a91: goto L_1a91;
  case 0x1a92: goto L_1a92;
  case 0x1a94: goto L_1a94;
  case 0x1a96: goto L_1a96;
  case 0x1a98: goto L_1a98;
  case 0x1a9a: goto L_1a9a;
  case 0x1a9c: goto L_1a9c;
  case 0x1a9f: goto L_1a9f;
  case 0x1aa3: goto L_1aa3;
  case 0x1aa4: goto L_1aa4;
  case 0x1aa8: goto L_1aa8;
  case 0x1aaa: goto L_1aaa;
  case 0x1aae: goto L_1aae;
  case 0x1ab0: goto L_1ab0;
  case 0x1ab3: goto L_1ab3;
  case 0x1ab9: goto L_1ab9;
  case 0x1abb: goto L_1abb;
  case 0x1abd: goto L_1abd;
  case 0x1ac0: goto L_1ac0;
  case 0x1ac3: goto L_1ac3;
  case 0x1ac6: goto L_1ac6;
  case 0x1ac9: goto L_1ac9;
  case 0x1acd: goto L_1acd;
  case 0x1ad0: goto L_1ad0;
  case 0x1ad4: goto L_1ad4;
  case 0x1ad5: goto L_1ad5;
  case 0x1ad9: goto L_1ad9;
  case 0x1adb: goto L_1adb;
  case 0x1add: goto L_1add;
  case 0x1adf: goto L_1adf;
  case 0x1ae0: goto L_1ae0;
  case 0x1ae1: goto L_1ae1;
  case 0x1ae2: goto L_1ae2;
  case 0x1ae5: goto L_1ae5;
  case 0x1ae8: goto L_1ae8;
  case 0x1aeb: goto L_1aeb;
  case 0x1aee: goto L_1aee;
  case 0x1af1: goto L_1af1;
  case 0x1af4: goto L_1af4;
  case 0x1af7: goto L_1af7;
  case 0x1afa: goto L_1afa;
  case 0x1afe: goto L_1afe;
  default: return 2;
  }
L_1a01: /* 1a01 call 0x1b80 */
  pc86_push(0x1a04); c.ip = 0x1b80; if (pc86_tick()) return 0; return 0;
L_1a04: /* 1a04 call 0x1bdd */
  pc86_push(0x1a07); c.ip = 0x1bdd; if (pc86_tick()) return 0; return 0;
L_1a07: /* 1a07 call 0x690 */
  pc86_push(0x1a0a); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1a0a: /* 1a0a cmp byte [0x1fb3],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fb3)), 0x39, 0); c.ip = 0x1a0f; if (pc86_tick()) return 0; goto L_1a0f;
L_1a0f: /* 1a0f jnz 0x19e9 */
  if (pc86_cond(5)) { c.ip = 0x19e9; if (pc86_tick()) return 0; return 0; } c.ip = 0x1a11; if (pc86_tick()) return 0; goto L_1a11;
L_1a11: /* 1a11 ret */
  pc_hook_menu(0);
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a12: /* 1a12 mov ax,word [0x385d] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x385d)); c.ip = 0x1a15; if (pc86_tick()) return 0; goto L_1a15;
L_1a15: /* 1a15 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1a17; if (pc86_tick()) return 0; goto L_1a17;
L_1a17: /* 1a17 and bx,0x1 */
  { uint32_t v = pc86_alu(4, c.r[3], 0x1, 1); c.r[3] = v; } c.ip = 0x1a1a; if (pc86_tick()) return 0; goto L_1a1a;
L_1a1a: /* 1a1a add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1a1c; if (pc86_tick()) return 0; goto L_1a1c;
L_1a1c: /* 1a1c add bx,0x3853 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3853, 1); c.r[3] = v; } c.ip = 0x1a20; if (pc86_tick()) return 0; goto L_1a20;
L_1a20: /* 1a20 mov cx,word [bx] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1a22; if (pc86_tick()) return 0; goto L_1a22;
L_1a22: /* 1a22 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x1a24; if (pc86_tick()) return 0; goto L_1a24;
L_1a24: /* 1a24 and ax,0x7 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x7, 1); c.r[0] = v; } c.ip = 0x1a27; if (pc86_tick()) return 0; goto L_1a27;
L_1a27: /* 1a27 mov di,0x3e0 */
  c.r[7] = 0x3e0; c.ip = 0x1a2a; if (pc86_tick()) return 0; goto L_1a2a;
L_1a2a: /* 1a2a add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1a2c; if (pc86_tick()) return 0; goto L_1a2c;
L_1a2c: /* 1a2c mov ax,word [0x3861] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x3861)); c.ip = 0x1a2f; if (pc86_tick()) return 0; goto L_1a2f;
L_1a2f: /* 1a2f mov dx,0x50 */
  c.r[2] = 0x50; c.ip = 0x1a32; if (pc86_tick()) return 0; goto L_1a32;
L_1a32: /* 1a32 mul dx */
  c.ip = 0x1a34; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_1a34;
L_1a34: /* 1a34 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1a36; if (pc86_tick()) return 0; goto L_1a36;
L_1a36: /* 1a36 mov bl,byte [0x3865] */
  R8(3) = RB(c.s[3], (uint16_t)(0x3865)); c.ip = 0x1a3a; if (pc86_tick()) return 0; goto L_1a3a;
L_1a3a: /* 1a3a sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1a3c; if (pc86_tick()) return 0; goto L_1a3c;
L_1a3c: /* 1a3c add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1a3e; if (pc86_tick()) return 0; goto L_1a3e;
L_1a3e: /* 1a3e add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x1a42; if (pc86_tick()) return 0; goto L_1a42;
L_1a42: /* 1a42 mov si,word [bx] */
  c.r[6] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1a44; if (pc86_tick()) return 0; goto L_1a44;
L_1a44: /* 1a44 add si,0x100 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x100, 1); c.r[6] = v; } c.ip = 0x1a48; if (pc86_tick()) return 0; goto L_1a48;
L_1a48: /* 1a48 push ds */
  pc86_push(c.s[3]); c.ip = 0x1a49; if (pc86_tick()) return 0; goto L_1a49;
L_1a49: /* 1a49 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x1a4b; if (pc86_tick()) return 0; goto L_1a4b;
L_1a4b: /* 1a4b mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1a4d; if (pc86_tick()) return 0; goto L_1a4d;
L_1a4d: /* 1a4d call 0x1a5b */
  pc86_push(0x1a50); c.ip = 0x1a5b; if (pc86_tick()) return 0; goto L_1a5b;
L_1a50: /* 1a50 call 0x1a5b */
  pc86_push(0x1a53); c.ip = 0x1a5b; if (pc86_tick()) return 0; goto L_1a5b;
L_1a53: /* 1a53 call 0x1a5b */
  pc86_push(0x1a56); c.ip = 0x1a5b; if (pc86_tick()) return 0; goto L_1a5b;
L_1a56: /* 1a56 call 0x1a5b */
  pc86_push(0x1a59); c.ip = 0x1a5b; if (pc86_tick()) return 0; goto L_1a5b;
L_1a59: /* 1a59 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1a5a; if (pc86_tick()) return 0; goto L_1a5a;
L_1a5a: /* 1a5a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a5b: /* 1a5b push di */
  pc86_push(c.r[7]); c.ip = 0x1a5c; if (pc86_tick()) return 0; goto L_1a5c;
L_1a5c: /* 1a5c mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x1a5f; if (pc86_tick()) return 0; goto L_1a5f;
L_1a5f: /* 1a5f call 0x1a79 */
  pc86_push(0x1a62); c.ip = 0x1a79; if (pc86_tick()) return 0; goto L_1a79;
L_1a62: /* 1a62 loop 0x1a5f */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1a5f; if (pc86_tick()) return 0; goto L_1a5f; } c.ip = 0x1a64; if (pc86_tick()) return 0; goto L_1a64;
L_1a64: /* 1a64 mov dx,word [es:di] */
  c.r[2] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a67; if (pc86_tick()) return 0; goto L_1a67;
L_1a67: /* 1a67 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a68; if (pc86_tick()) return 0; goto L_1a68;
L_1a68: /* 1a68 mov bl,al */
  R8(3) = R8(0); c.ip = 0x1a6a; if (pc86_tick()) return 0; goto L_1a6a;
L_1a6a: /* 1a6a and dl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1a6c; if (pc86_tick()) return 0; goto L_1a6c;
L_1a6c: /* 1a6c mov bl,ah */
  R8(3) = R8(4); c.ip = 0x1a6e; if (pc86_tick()) return 0; goto L_1a6e;
L_1a6e: /* 1a6e and dh,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(6), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(6) = v; } c.ip = 0x1a70; if (pc86_tick()) return 0; goto L_1a70;
L_1a70: /* 1a70 or dx,ax */
  { uint32_t v = pc86_alu(1, c.r[2], c.r[0], 1); c.r[2] = v; } c.ip = 0x1a72; if (pc86_tick()) return 0; goto L_1a72;
L_1a72: /* 1a72 mov word [es:di],dx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[2]); c.ip = 0x1a75; if (pc86_tick()) return 0; goto L_1a75;
L_1a75: /* 1a75 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1a76; if (pc86_tick()) return 0; goto L_1a76;
L_1a76: /* 1a76 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1a77; if (pc86_tick()) return 0; goto L_1a77;
L_1a77: /* 1a77 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1a78; if (pc86_tick()) return 0; goto L_1a78;
L_1a78: /* 1a78 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a79: /* 1a79 mov dx,word [es:di] */
  c.r[2] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a7c; if (pc86_tick()) return 0; goto L_1a7c;
L_1a7c: /* 1a7c lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a7d; if (pc86_tick()) return 0; goto L_1a7d;
L_1a7d: /* 1a7d mov bl,al */
  R8(3) = R8(0); c.ip = 0x1a7f; if (pc86_tick()) return 0; goto L_1a7f;
L_1a7f: /* 1a7f and dl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1a81; if (pc86_tick()) return 0; goto L_1a81;
L_1a81: /* 1a81 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x1a83; if (pc86_tick()) return 0; goto L_1a83;
L_1a83: /* 1a83 and dh,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(6), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(6) = v; } c.ip = 0x1a85; if (pc86_tick()) return 0; goto L_1a85;
L_1a85: /* 1a85 or dx,ax */
  { uint32_t v = pc86_alu(1, c.r[2], c.r[0], 1); c.r[2] = v; } c.ip = 0x1a87; if (pc86_tick()) return 0; goto L_1a87;
L_1a87: /* 1a87 mov word [es:di],dx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[2]); c.ip = 0x1a8a; if (pc86_tick()) return 0; goto L_1a8a;
L_1a8a: /* 1a8a add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1a8e; if (pc86_tick()) return 0; goto L_1a8e;
L_1a8e: /* 1a8e mov dx,word [es:di] */
  c.r[2] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a91; if (pc86_tick()) return 0; goto L_1a91;
L_1a91: /* 1a91 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a92; if (pc86_tick()) return 0; goto L_1a92;
L_1a92: /* 1a92 mov bl,al */
  R8(3) = R8(0); c.ip = 0x1a94; if (pc86_tick()) return 0; goto L_1a94;
L_1a94: /* 1a94 and dl,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1a96; if (pc86_tick()) return 0; goto L_1a96;
L_1a96: /* 1a96 mov bl,ah */
  R8(3) = R8(4); c.ip = 0x1a98; if (pc86_tick()) return 0; goto L_1a98;
L_1a98: /* 1a98 and dh,byte [bx] */
  { uint32_t v = pc86_alu(4, R8(6), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(6) = v; } c.ip = 0x1a9a; if (pc86_tick()) return 0; goto L_1a9a;
L_1a9a: /* 1a9a or dx,ax */
  { uint32_t v = pc86_alu(1, c.r[2], c.r[0], 1); c.r[2] = v; } c.ip = 0x1a9c; if (pc86_tick()) return 0; goto L_1a9c;
L_1a9c: /* 1a9c mov word [es:di],dx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[2]); c.ip = 0x1a9f; if (pc86_tick()) return 0; goto L_1a9f;
L_1a9f: /* 1a9f sub di,0x1fb0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x1fb0, 1); c.r[7] = v; } c.ip = 0x1aa3; if (pc86_tick()) return 0; goto L_1aa3;
L_1aa3: /* 1aa3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1aa4: /* 1aa4 mov bx,word [0x385b] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x385b)); c.ip = 0x1aa8; if (pc86_tick()) return 0; goto L_1aa8;
L_1aa8: /* 1aa8 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1aaa; if (pc86_tick()) return 0; goto L_1aaa;
L_1aaa: /* 1aaa add bx,0x3889 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3889, 1); c.r[3] = v; } c.ip = 0x1aae; if (pc86_tick()) return 0; goto L_1aae;
L_1aae: /* 1aae mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1ab0; if (pc86_tick()) return 0; goto L_1ab0;
L_1ab0: /* 1ab0 mov word [0x3867],ax */
  WW(c.s[3], (uint16_t)(0x3867), c.r[0]); c.ip = 0x1ab3; if (pc86_tick()) return 0; goto L_1ab3;
L_1ab3: /* 1ab3 mov word [0x386d],0x0 */
  WW(c.s[3], (uint16_t)(0x386d), 0x0); c.ip = 0x1ab9; if (pc86_tick()) return 0; goto L_1ab9;
L_1ab9: /* 1ab9 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1abb; if (pc86_tick()) return 0; goto L_1abb;
L_1abb: /* 1abb mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1abd; if (pc86_tick()) return 0; goto L_1abd;
L_1abd: /* 1abd mov word [0x385d],ax */
  WW(c.s[3], (uint16_t)(0x385d), c.r[0]); c.ip = 0x1ac0; if (pc86_tick()) return 0; goto L_1ac0;
L_1ac0: /* 1ac0 mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1ac3; if (pc86_tick()) return 0; goto L_1ac3;
L_1ac3: /* 1ac3 mov word [0x3861],ax */
  WW(c.s[3], (uint16_t)(0x3861), c.r[0]); c.ip = 0x1ac6; if (pc86_tick()) return 0; goto L_1ac6;
L_1ac6: /* 1ac6 add bx,0x4 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x4, 1); c.r[3] = v; } c.ip = 0x1ac9; if (pc86_tick()) return 0; goto L_1ac9;
L_1ac9: /* 1ac9 mov word [0x386b],bx */
  WW(c.s[3], (uint16_t)(0x386b), c.r[3]); c.ip = 0x1acd; if (pc86_tick()) return 0; goto L_1acd;
L_1acd: /* 1acd call 0x1ad5 */
  pc86_push(0x1ad0); c.ip = 0x1ad5; if (pc86_tick()) return 0; goto L_1ad5;
L_1ad0: /* 1ad0 dec byte [0x386d] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x386d)), 1, 0); WB(c.s[3], (uint16_t)(0x386d), v); SETF(F_CF, cf); } c.ip = 0x1ad4; if (pc86_tick()) return 0; goto L_1ad4;
L_1ad4: /* 1ad4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ad5: /* 1ad5 mov bx,word [0x386b] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x386b)); c.ip = 0x1ad9; if (pc86_tick()) return 0; goto L_1ad9;
L_1ad9: /* 1ad9 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1adb; if (pc86_tick()) return 0; goto L_1adb;
L_1adb: /* 1adb or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1add; if (pc86_tick()) return 0; goto L_1add;
L_1add: /* 1add jz 0x1b05 */
  if (pc86_cond(4)) { c.ip = 0x1b05; if (pc86_tick()) return 0; return 0; } c.ip = 0x1adf; if (pc86_tick()) return 0; goto L_1adf;
L_1adf: /* 1adf nop */
  ; c.ip = 0x1ae0; if (pc86_tick()) return 0; goto L_1ae0;
L_1ae0: /* 1ae0 nop */
  ; c.ip = 0x1ae1; if (pc86_tick()) return 0; goto L_1ae1;
L_1ae1: /* 1ae1 nop */
  ; c.ip = 0x1ae2; if (pc86_tick()) return 0; goto L_1ae2;
L_1ae2: /* 1ae2 mov word [0x3869],ax */
  WW(c.s[3], (uint16_t)(0x3869), c.r[0]); c.ip = 0x1ae5; if (pc86_tick()) return 0; goto L_1ae5;
L_1ae5: /* 1ae5 mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1ae8; if (pc86_tick()) return 0; goto L_1ae8;
L_1ae8: /* 1ae8 mov word [0x385f],ax */
  WW(c.s[3], (uint16_t)(0x385f), c.r[0]); c.ip = 0x1aeb; if (pc86_tick()) return 0; goto L_1aeb;
L_1aeb: /* 1aeb mov ax,word [bx+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x4)); c.ip = 0x1aee; if (pc86_tick()) return 0; goto L_1aee;
L_1aee: /* 1aee mov word [0x3863],ax */
  WW(c.s[3], (uint16_t)(0x3863), c.r[0]); c.ip = 0x1af1; if (pc86_tick()) return 0; goto L_1af1;
L_1af1: /* 1af1 mov ax,word [bx+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x6)); c.ip = 0x1af4; if (pc86_tick()) return 0; goto L_1af4;
L_1af4: /* 1af4 mov word [0x386f],ax */
  WW(c.s[3], (uint16_t)(0x386f), c.r[0]); c.ip = 0x1af7; if (pc86_tick()) return 0; goto L_1af7;
L_1af7: /* 1af7 add bx,0x8 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8, 1); c.r[3] = v; } c.ip = 0x1afa; if (pc86_tick()) return 0; goto L_1afa;
L_1afa: /* 1afa mov word [0x386b],bx */
  WW(c.s[3], (uint16_t)(0x386b), c.r[3]); c.ip = 0x1afe; if (pc86_tick()) return 0; goto L_1afe;
L_1afe: /* 1afe mov word [0x3871],0x0 */
  WW(c.s[3], (uint16_t)(0x3871), 0x0); c.ip = 0x1b04; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1b(void)
{
  switch (c.ip) {
  case 0x1b04: goto L_1b04;
  case 0x1b05: goto L_1b05;
  case 0x1b08: goto L_1b08;
  case 0x1b09: goto L_1b09;
  case 0x1b0e: goto L_1b0e;
  case 0x1b10: goto L_1b10;
  case 0x1b11: goto L_1b11;
  case 0x1b12: goto L_1b12;
  case 0x1b13: goto L_1b13;
  case 0x1b15: goto L_1b15;
  case 0x1b19: goto L_1b19;
  case 0x1b1d: goto L_1b1d;
  case 0x1b1f: goto L_1b1f;
  case 0x1b21: goto L_1b21;
  case 0x1b23: goto L_1b23;
  case 0x1b24: goto L_1b24;
  case 0x1b25: goto L_1b25;
  case 0x1b26: goto L_1b26;
  case 0x1b29: goto L_1b29;
  case 0x1b2b: goto L_1b2b;
  case 0x1b2e: goto L_1b2e;
  case 0x1b32: goto L_1b32;
  case 0x1b35: goto L_1b35;
  case 0x1b39: goto L_1b39;
  case 0x1b3c: goto L_1b3c;
  case 0x1b3f: goto L_1b3f;
  case 0x1b43: goto L_1b43;
  case 0x1b46: goto L_1b46;
  case 0x1b4a: goto L_1b4a;
  case 0x1b4c: goto L_1b4c;
  case 0x1b4d: goto L_1b4d;
  case 0x1b4e: goto L_1b4e;
  case 0x1b4f: goto L_1b4f;
  case 0x1b52: goto L_1b52;
  case 0x1b53: goto L_1b53;
  case 0x1b57: goto L_1b57;
  case 0x1b5a: goto L_1b5a;
  case 0x1b5c: goto L_1b5c;
  case 0x1b5f: goto L_1b5f;
  case 0x1b62: goto L_1b62;
  case 0x1b66: goto L_1b66;
  case 0x1b68: goto L_1b68;
  case 0x1b69: goto L_1b69;
  case 0x1b6a: goto L_1b6a;
  case 0x1b6d: goto L_1b6d;
  case 0x1b6f: goto L_1b6f;
  case 0x1b72: goto L_1b72;
  case 0x1b74: goto L_1b74;
  case 0x1b76: goto L_1b76;
  case 0x1b77: goto L_1b77;
  case 0x1b7b: goto L_1b7b;
  case 0x1b7c: goto L_1b7c;
  case 0x1b7e: goto L_1b7e;
  case 0x1b7f: goto L_1b7f;
  case 0x1b80: goto L_1b80;
  case 0x1b83: goto L_1b83;
  case 0x1b85: goto L_1b85;
  case 0x1b88: goto L_1b88;
  case 0x1b89: goto L_1b89;
  case 0x1b8c: goto L_1b8c;
  case 0x1b8e: goto L_1b8e;
  case 0x1b90: goto L_1b90;
  case 0x1b92: goto L_1b92;
  case 0x1b93: goto L_1b93;
  case 0x1b94: goto L_1b94;
  case 0x1b95: goto L_1b95;
  case 0x1b98: goto L_1b98;
  case 0x1b9b: goto L_1b9b;
  case 0x1b9e: goto L_1b9e;
  case 0x1ba1: goto L_1ba1;
  case 0x1ba4: goto L_1ba4;
  case 0x1ba7: goto L_1ba7;
  case 0x1ba8: goto L_1ba8;
  case 0x1ba9: goto L_1ba9;
  case 0x1bac: goto L_1bac;
  case 0x1baf: goto L_1baf;
  case 0x1bb2: goto L_1bb2;
  case 0x1bb5: goto L_1bb5;
  case 0x1bb8: goto L_1bb8;
  case 0x1bbb: goto L_1bbb;
  case 0x1bbe: goto L_1bbe;
  case 0x1bbf: goto L_1bbf;
  case 0x1bc0: goto L_1bc0;
  case 0x1bc3: goto L_1bc3;
  case 0x1bc4: goto L_1bc4;
  case 0x1bc5: goto L_1bc5;
  case 0x1bc6: goto L_1bc6;
  case 0x1bc7: goto L_1bc7;
  case 0x1bc8: goto L_1bc8;
  case 0x1bc9: goto L_1bc9;
  case 0x1bca: goto L_1bca;
  case 0x1bcb: goto L_1bcb;
  case 0x1bcf: goto L_1bcf;
  case 0x1bd0: goto L_1bd0;
  case 0x1bd1: goto L_1bd1;
  case 0x1bd2: goto L_1bd2;
  case 0x1bd3: goto L_1bd3;
  case 0x1bd4: goto L_1bd4;
  case 0x1bd5: goto L_1bd5;
  case 0x1bd6: goto L_1bd6;
  case 0x1bd7: goto L_1bd7;
  case 0x1bda: goto L_1bda;
  case 0x1bdc: goto L_1bdc;
  case 0x1bdd: goto L_1bdd;
  case 0x1be0: goto L_1be0;
  case 0x1be1: goto L_1be1;
  case 0x1be4: goto L_1be4;
  case 0x1be6: goto L_1be6;
  case 0x1be8: goto L_1be8;
  case 0x1bea: goto L_1bea;
  case 0x1beb: goto L_1beb;
  case 0x1bec: goto L_1bec;
  case 0x1bed: goto L_1bed;
  case 0x1bf0: goto L_1bf0;
  case 0x1bf3: goto L_1bf3;
  case 0x1bf6: goto L_1bf6;
  case 0x1bf9: goto L_1bf9;
  case 0x1bfc: goto L_1bfc;
  case 0x1bff: goto L_1bff;
  default: return 2;
  }
L_1b04: /* 1b04 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b05: /* 1b05 mov word [0x386d],ax */
  WW(c.s[3], (uint16_t)(0x386d), c.r[0]); c.ip = 0x1b08; if (pc86_tick()) return 0; goto L_1b08;
L_1b08: /* 1b08 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b09: /* 1b09 cmp word [0x386d],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x386d)), 0x0, 1); c.ip = 0x1b0e; if (pc86_tick()) return 0; goto L_1b0e;
L_1b0e: /* 1b0e jz 0x1b52 */
  if (pc86_cond(4)) { c.ip = 0x1b52; if (pc86_tick()) return 0; goto L_1b52; } c.ip = 0x1b10; if (pc86_tick()) return 0; goto L_1b10;
L_1b10: /* 1b10 nop */
  ; c.ip = 0x1b11; if (pc86_tick()) return 0; goto L_1b11;
L_1b11: /* 1b11 nop */
  ; c.ip = 0x1b12; if (pc86_tick()) return 0; goto L_1b12;
L_1b12: /* 1b12 nop */
  ; c.ip = 0x1b13; if (pc86_tick()) return 0; goto L_1b13;
L_1b13: /* 1b13 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1b15; if (pc86_tick()) return 0; goto L_1b15;
L_1b15: /* 1b15 mov bx,word [0x3871] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x3871)); c.ip = 0x1b19; if (pc86_tick()) return 0; goto L_1b19;
L_1b19: /* 1b19 mov si,word [0x386f] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x386f)); c.ip = 0x1b1d; if (pc86_tick()) return 0; goto L_1b1d;
L_1b1d: /* 1b1d mov al,byte [bx+si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3] + c.r[6])); c.ip = 0x1b1f; if (pc86_tick()) return 0; goto L_1b1f;
L_1b1f: /* 1b1f or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1b21; if (pc86_tick()) return 0; goto L_1b21;
L_1b21: /* 1b21 jnz 0x1b2b */
  if (pc86_cond(5)) { c.ip = 0x1b2b; if (pc86_tick()) return 0; goto L_1b2b; } c.ip = 0x1b23; if (pc86_tick()) return 0; goto L_1b23;
L_1b23: /* 1b23 nop */
  ; c.ip = 0x1b24; if (pc86_tick()) return 0; goto L_1b24;
L_1b24: /* 1b24 nop */
  ; c.ip = 0x1b25; if (pc86_tick()) return 0; goto L_1b25;
L_1b25: /* 1b25 nop */
  ; c.ip = 0x1b26; if (pc86_tick()) return 0; goto L_1b26;
L_1b26: /* 1b26 mov word [0x3871],ax */
  WW(c.s[3], (uint16_t)(0x3871), c.r[0]); c.ip = 0x1b29; if (pc86_tick()) return 0; goto L_1b29;
L_1b29: /* 1b29 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1b2b; if (pc86_tick()) return 0; goto L_1b2b;
L_1b2b: /* 1b2b mov word [0x3865],ax */
  WW(c.s[3], (uint16_t)(0x3865), c.r[0]); c.ip = 0x1b2e; if (pc86_tick()) return 0; goto L_1b2e;
L_1b2e: /* 1b2e inc word [0x3871] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x3871)), 1, 1); WW(c.s[3], (uint16_t)(0x3871), v); SETF(F_CF, cf); } c.ip = 0x1b32; if (pc86_tick()) return 0; goto L_1b32;
L_1b32: /* 1b32 mov ax,word [0x385d] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x385d)); c.ip = 0x1b35; if (pc86_tick()) return 0; goto L_1b35;
L_1b35: /* 1b35 add ax,word [0x385f] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x385f)), 1); c.r[0] = v; } c.ip = 0x1b39; if (pc86_tick()) return 0; goto L_1b39;
L_1b39: /* 1b39 mov word [0x385d],ax */
  WW(c.s[3], (uint16_t)(0x385d), c.r[0]); c.ip = 0x1b3c; if (pc86_tick()) return 0; goto L_1b3c;
L_1b3c: /* 1b3c mov ax,word [0x3861] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x3861)); c.ip = 0x1b3f; if (pc86_tick()) return 0; goto L_1b3f;
L_1b3f: /* 1b3f add ax,word [0x3863] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x3863)), 1); c.r[0] = v; } c.ip = 0x1b43; if (pc86_tick()) return 0; goto L_1b43;
L_1b43: /* 1b43 mov word [0x3861],ax */
  WW(c.s[3], (uint16_t)(0x3861), c.r[0]); c.ip = 0x1b46; if (pc86_tick()) return 0; goto L_1b46;
L_1b46: /* 1b46 dec word [0x3869] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RW(c.s[3], (uint16_t)(0x3869)), 1, 1); WW(c.s[3], (uint16_t)(0x3869), v); SETF(F_CF, cf); } c.ip = 0x1b4a; if (pc86_tick()) return 0; goto L_1b4a;
L_1b4a: /* 1b4a jnz 0x1b52 */
  if (pc86_cond(5)) { c.ip = 0x1b52; if (pc86_tick()) return 0; goto L_1b52; } c.ip = 0x1b4c; if (pc86_tick()) return 0; goto L_1b4c;
L_1b4c: /* 1b4c nop */
  ; c.ip = 0x1b4d; if (pc86_tick()) return 0; goto L_1b4d;
L_1b4d: /* 1b4d nop */
  ; c.ip = 0x1b4e; if (pc86_tick()) return 0; goto L_1b4e;
L_1b4e: /* 1b4e nop */
  ; c.ip = 0x1b4f; if (pc86_tick()) return 0; goto L_1b4f;
L_1b4f: /* 1b4f call 0x1ad5 */
  pc86_push(0x1b52); c.ip = 0x1ad5; if (pc86_tick()) return 0; return 0;
L_1b52: /* 1b52 push ds */
  pc86_push(c.s[3]); c.ip = 0x1b53; if (pc86_tick()) return 0; goto L_1b53;
L_1b53: /* 1b53 mov bx,word [0x385b] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x385b)); c.ip = 0x1b57; if (pc86_tick()) return 0; goto L_1b57;
L_1b57: /* 1b57 mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1b5a; if (pc86_tick()) return 0; goto L_1b5a;
L_1b5a: /* 1b5a mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b5c; if (pc86_tick()) return 0; goto L_1b5c;
L_1b5c: /* 1b5c mov di,0x3e0 */
  c.r[7] = 0x3e0; c.ip = 0x1b5f; if (pc86_tick()) return 0; goto L_1b5f;
L_1b5f: /* 1b5f mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1b62; if (pc86_tick()) return 0; goto L_1b62;
L_1b62: /* 1b62 add bx,0x907 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x907, 1); c.r[3] = v; } c.ip = 0x1b66; if (pc86_tick()) return 0; goto L_1b66;
L_1b66: /* 1b66 mov dl,byte [bx] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1b68; if (pc86_tick()) return 0; goto L_1b68;
L_1b68: /* 1b68 push cx */
  pc86_push(c.r[1]); c.ip = 0x1b69; if (pc86_tick()) return 0; goto L_1b69;
L_1b69: /* 1b69 push di */
  pc86_push(c.r[7]); c.ip = 0x1b6a; if (pc86_tick()) return 0; goto L_1b6a;
L_1b6a: /* 1b6a mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1b6d; if (pc86_tick()) return 0; goto L_1b6d;
L_1b6d: /* 1b6d mov al,dl */
  R8(0) = R8(2); c.ip = 0x1b6f; if (pc86_tick()) return 0; goto L_1b6f;
L_1b6f: /* 1b6f call 0x1ecf */
  pc86_push(0x1b72); c.ip = 0x1ecf; if (pc86_tick()) return 0; return 0;
L_1b72: /* 1b72 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x1b74; if (pc86_tick()) return 0; goto L_1b74;
L_1b74: /* 1b74 loop 0x1b6d */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b6d; if (pc86_tick()) return 0; goto L_1b6d; } c.ip = 0x1b76; if (pc86_tick()) return 0; goto L_1b76;
L_1b76: /* 1b76 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1b77; if (pc86_tick()) return 0; goto L_1b77;
L_1b77: /* 1b77 add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1b7b; if (pc86_tick()) return 0; goto L_1b7b;
L_1b7b: /* 1b7b pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1b7c; if (pc86_tick()) return 0; goto L_1b7c;
L_1b7c: /* 1b7c loop 0x1b68 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b68; if (pc86_tick()) return 0; goto L_1b68; } c.ip = 0x1b7e; if (pc86_tick()) return 0; goto L_1b7e;
L_1b7e: /* 1b7e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1b7f; if (pc86_tick()) return 0; goto L_1b7f;
L_1b7f: /* 1b7f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b80: /* 1b80 mov al,byte [0x3851] */
  R8(0) = RB(c.s[3], (uint16_t)(0x3851)); c.ip = 0x1b83; if (pc86_tick()) return 0; goto L_1b83;
L_1b83: /* 1b83 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1b85; if (pc86_tick()) return 0; goto L_1b85;
L_1b85: /* 1b85 mov byte [0x3851],al */
  WB(c.s[3], (uint16_t)(0x3851), R8(0)); c.ip = 0x1b88; if (pc86_tick()) return 0; goto L_1b88;
L_1b88: /* 1b88 push ds */
  pc86_push(c.s[3]); c.ip = 0x1b89; if (pc86_tick()) return 0; goto L_1b89;
L_1b89: /* 1b89 mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1b8c; if (pc86_tick()) return 0; goto L_1b8c;
L_1b8c: /* 1b8c mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b8e; if (pc86_tick()) return 0; goto L_1b8e;
L_1b8e: /* 1b8e and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x1b90; if (pc86_tick()) return 0; goto L_1b90;
L_1b90: /* 1b90 jz 0x1ba9 */
  if (pc86_cond(4)) { c.ip = 0x1ba9; if (pc86_tick()) return 0; goto L_1ba9; } c.ip = 0x1b92; if (pc86_tick()) return 0; goto L_1b92;
L_1b92: /* 1b92 nop */
  ; c.ip = 0x1b93; if (pc86_tick()) return 0; goto L_1b93;
L_1b93: /* 1b93 nop */
  ; c.ip = 0x1b94; if (pc86_tick()) return 0; goto L_1b94;
L_1b94: /* 1b94 nop */
  ; c.ip = 0x1b95; if (pc86_tick()) return 0; goto L_1b95;
L_1b95: /* 1b95 mov si,0x1a50 */
  c.r[6] = 0x1a50; c.ip = 0x1b98; if (pc86_tick()) return 0; goto L_1b98;
L_1b98: /* 1b98 mov di,0x2a0 */
  c.r[7] = 0x2a0; c.ip = 0x1b9b; if (pc86_tick()) return 0; goto L_1b9b;
L_1b9b: /* 1b9b call 0x1bc0 */
  pc86_push(0x1b9e); c.ip = 0x1bc0; if (pc86_tick()) return 0; goto L_1bc0;
L_1b9e: /* 1b9e mov si,0x1e00 */
  c.r[6] = 0x1e00; c.ip = 0x1ba1; if (pc86_tick()) return 0; goto L_1ba1;
L_1ba1: /* 1ba1 mov di,0xb60 */
  c.r[7] = 0xb60; c.ip = 0x1ba4; if (pc86_tick()) return 0; goto L_1ba4;
L_1ba4: /* 1ba4 call 0x1bc0 */
  pc86_push(0x1ba7); c.ip = 0x1bc0; if (pc86_tick()) return 0; goto L_1bc0;
L_1ba7: /* 1ba7 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1ba8; if (pc86_tick()) return 0; goto L_1ba8;
L_1ba8: /* 1ba8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ba9: /* 1ba9 mov dx,0x1c */
  c.r[2] = 0x1c; c.ip = 0x1bac; if (pc86_tick()) return 0; goto L_1bac;
L_1bac: /* 1bac mov si,0x1e00 */
  c.r[6] = 0x1e00; c.ip = 0x1baf; if (pc86_tick()) return 0; goto L_1baf;
L_1baf: /* 1baf mov di,0x2a0 */
  c.r[7] = 0x2a0; c.ip = 0x1bb2; if (pc86_tick()) return 0; goto L_1bb2;
L_1bb2: /* 1bb2 call 0x1bc0 */
  pc86_push(0x1bb5); c.ip = 0x1bc0; if (pc86_tick()) return 0; goto L_1bc0;
L_1bb5: /* 1bb5 mov si,0x1a60 */
  c.r[6] = 0x1a60; c.ip = 0x1bb8; if (pc86_tick()) return 0; goto L_1bb8;
L_1bb8: /* 1bb8 mov di,0xb60 */
  c.r[7] = 0xb60; c.ip = 0x1bbb; if (pc86_tick()) return 0; goto L_1bbb;
L_1bbb: /* 1bbb call 0x1bc0 */
  pc86_push(0x1bbe); c.ip = 0x1bc0; if (pc86_tick()) return 0; goto L_1bc0;
L_1bbe: /* 1bbe pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1bbf; if (pc86_tick()) return 0; goto L_1bbf;
L_1bbf: /* 1bbf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1bc0: /* 1bc0 mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1bc3; if (pc86_tick()) return 0; goto L_1bc3;
L_1bc3: /* 1bc3 push di */
  pc86_push(c.r[7]); c.ip = 0x1bc4; if (pc86_tick()) return 0; goto L_1bc4;
L_1bc4: /* 1bc4 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1bc5; if (pc86_tick()) return 0; goto L_1bc5;
L_1bc5: /* 1bc5 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bc6; if (pc86_tick()) return 0; goto L_1bc6;
L_1bc6: /* 1bc6 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bc7; if (pc86_tick()) return 0; goto L_1bc7;
L_1bc7: /* 1bc7 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bc8; if (pc86_tick()) return 0; goto L_1bc8;
L_1bc8: /* 1bc8 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bc9; if (pc86_tick()) return 0; goto L_1bc9;
L_1bc9: /* 1bc9 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bca; if (pc86_tick()) return 0; goto L_1bca;
L_1bca: /* 1bca stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bcb; if (pc86_tick()) return 0; goto L_1bcb;
L_1bcb: /* 1bcb add di,0x1ff4 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1ff4, 1); c.r[7] = v; } c.ip = 0x1bcf; if (pc86_tick()) return 0; goto L_1bcf;
L_1bcf: /* 1bcf lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1bd0; if (pc86_tick()) return 0; goto L_1bd0;
L_1bd0: /* 1bd0 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd1; if (pc86_tick()) return 0; goto L_1bd1;
L_1bd1: /* 1bd1 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd2; if (pc86_tick()) return 0; goto L_1bd2;
L_1bd2: /* 1bd2 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd3; if (pc86_tick()) return 0; goto L_1bd3;
L_1bd3: /* 1bd3 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd4; if (pc86_tick()) return 0; goto L_1bd4;
L_1bd4: /* 1bd4 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd5; if (pc86_tick()) return 0; goto L_1bd5;
L_1bd5: /* 1bd5 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1bd6; if (pc86_tick()) return 0; goto L_1bd6;
L_1bd6: /* 1bd6 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1bd7; if (pc86_tick()) return 0; goto L_1bd7;
L_1bd7: /* 1bd7 add di,0x50 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x50, 1); c.r[7] = v; } c.ip = 0x1bda; if (pc86_tick()) return 0; goto L_1bda;
L_1bda: /* 1bda loop 0x1bc3 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1bc3; if (pc86_tick()) return 0; goto L_1bc3; } c.ip = 0x1bdc; if (pc86_tick()) return 0; goto L_1bdc;
L_1bdc: /* 1bdc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1bdd: /* 1bdd mov al,byte [0x3851] */
  R8(0) = RB(c.s[3], (uint16_t)(0x3851)); c.ip = 0x1be0; if (pc86_tick()) return 0; goto L_1be0;
L_1be0: /* 1be0 push ds */
  pc86_push(c.s[3]); c.ip = 0x1be1; if (pc86_tick()) return 0; goto L_1be1;
L_1be1: /* 1be1 mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1be4; if (pc86_tick()) return 0; goto L_1be4;
L_1be4: /* 1be4 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1be6; if (pc86_tick()) return 0; goto L_1be6;
L_1be6: /* 1be6 and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x1be8; if (pc86_tick()) return 0; goto L_1be8;
L_1be8: /* 1be8 jz 0x1c01 */
  if (pc86_cond(4)) { c.ip = 0x1c01; if (pc86_tick()) return 0; return 0; } c.ip = 0x1bea; if (pc86_tick()) return 0; goto L_1bea;
L_1bea: /* 1bea nop */
  ; c.ip = 0x1beb; if (pc86_tick()) return 0; goto L_1beb;
L_1beb: /* 1beb nop */
  ; c.ip = 0x1bec; if (pc86_tick()) return 0; goto L_1bec;
L_1bec: /* 1bec nop */
  ; c.ip = 0x1bed; if (pc86_tick()) return 0; goto L_1bed;
L_1bed: /* 1bed mov si,0x1a40 */
  c.r[6] = 0x1a40; c.ip = 0x1bf0; if (pc86_tick()) return 0; goto L_1bf0;
L_1bf0: /* 1bf0 mov di,0x29e */
  c.r[7] = 0x29e; c.ip = 0x1bf3; if (pc86_tick()) return 0; goto L_1bf3;
L_1bf3: /* 1bf3 call 0x1c18 */
  pc86_push(0x1bf6); c.ip = 0x1c18; if (pc86_tick()) return 0; return 0;
L_1bf6: /* 1bf6 mov si,0x1a40 */
  c.r[6] = 0x1a40; c.ip = 0x1bf9; if (pc86_tick()) return 0; goto L_1bf9;
L_1bf9: /* 1bf9 mov di,0x2ac */
  c.r[7] = 0x2ac; c.ip = 0x1bfc; if (pc86_tick()) return 0; goto L_1bfc;
L_1bfc: /* 1bfc call 0x1c18 */
  pc86_push(0x1bff); c.ip = 0x1c18; if (pc86_tick()) return 0; return 0;
L_1bff: /* 1bff pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1c00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1c(void)
{
  switch (c.ip) {
  case 0x1c00: goto L_1c00;
  case 0x1c01: goto L_1c01;
  case 0x1c04: goto L_1c04;
  case 0x1c07: goto L_1c07;
  case 0x1c0a: goto L_1c0a;
  case 0x1c0d: goto L_1c0d;
  case 0x1c10: goto L_1c10;
  case 0x1c13: goto L_1c13;
  case 0x1c16: goto L_1c16;
  case 0x1c17: goto L_1c17;
  case 0x1c18: goto L_1c18;
  case 0x1c1b: goto L_1c1b;
  case 0x1c1c: goto L_1c1c;
  case 0x1c1d: goto L_1c1d;
  case 0x1c20: goto L_1c20;
  case 0x1c25: goto L_1c25;
  case 0x1c2a: goto L_1c2a;
  case 0x1c2f: goto L_1c2f;
  case 0x1c34: goto L_1c34;
  case 0x1c39: goto L_1c39;
  case 0x1c3e: goto L_1c3e;
  case 0x1c43: goto L_1c43;
  case 0x1c47: goto L_1c47;
  case 0x1c48: goto L_1c48;
  case 0x1c4b: goto L_1c4b;
  case 0x1c50: goto L_1c50;
  case 0x1c55: goto L_1c55;
  case 0x1c5a: goto L_1c5a;
  case 0x1c5f: goto L_1c5f;
  case 0x1c64: goto L_1c64;
  case 0x1c69: goto L_1c69;
  case 0x1c6e: goto L_1c6e;
  case 0x1c6f: goto L_1c6f;
  case 0x1c72: goto L_1c72;
  case 0x1c74: goto L_1c74;
  case 0x1c75: goto L_1c75;
  case 0x1c76: goto L_1c76;
  case 0x1c79: goto L_1c79;
  case 0x1c7b: goto L_1c7b;
  case 0x1c7e: goto L_1c7e;
  case 0x1c80: goto L_1c80;
  case 0x1c83: goto L_1c83;
  case 0x1c86: goto L_1c86;
  case 0x1c89: goto L_1c89;
  case 0x1c8c: goto L_1c8c;
  case 0x1c92: goto L_1c92;
  case 0x1c95: goto L_1c95;
  case 0x1c98: goto L_1c98;
  case 0x1c9e: goto L_1c9e;
  case 0x1ca1: goto L_1ca1;
  case 0x1ca4: goto L_1ca4;
  case 0x1ca7: goto L_1ca7;
  case 0x1ca9: goto L_1ca9;
  case 0x1cac: goto L_1cac;
  case 0x1caf: goto L_1caf;
  case 0x1cb2: goto L_1cb2;
  case 0x1cb4: goto L_1cb4;
  case 0x1cb5: goto L_1cb5;
  case 0x1cb6: goto L_1cb6;
  case 0x1cb7: goto L_1cb7;
  case 0x1cb9: goto L_1cb9;
  case 0x1cbc: goto L_1cbc;
  case 0x1cbf: goto L_1cbf;
  case 0x1cc1: goto L_1cc1;
  case 0x1cc4: goto L_1cc4;
  case 0x1cc6: goto L_1cc6;
  case 0x1cc9: goto L_1cc9;
  case 0x1ccc: goto L_1ccc;
  case 0x1ccf: goto L_1ccf;
  case 0x1cd2: goto L_1cd2;
  case 0x1cd8: goto L_1cd8;
  case 0x1cdb: goto L_1cdb;
  case 0x1cde: goto L_1cde;
  case 0x1ce1: goto L_1ce1;
  case 0x1ce7: goto L_1ce7;
  case 0x1cea: goto L_1cea;
  case 0x1ced: goto L_1ced;
  case 0x1cf0: goto L_1cf0;
  case 0x1cf2: goto L_1cf2;
  case 0x1cf5: goto L_1cf5;
  case 0x1cf8: goto L_1cf8;
  case 0x1cfb: goto L_1cfb;
  case 0x1cfd: goto L_1cfd;
  case 0x1cfe: goto L_1cfe;
  case 0x1cff: goto L_1cff;
  default: return 2;
  }
L_1c00: /* 1c00 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c01: /* 1c01 mov dx,0x28 */
  c.r[2] = 0x28; c.ip = 0x1c04; if (pc86_tick()) return 0; goto L_1c04;
L_1c04: /* 1c04 mov si,0x1cb0 */
  c.r[6] = 0x1cb0; c.ip = 0x1c07; if (pc86_tick()) return 0; goto L_1c07;
L_1c07: /* 1c07 mov di,0x29e */
  c.r[7] = 0x29e; c.ip = 0x1c0a; if (pc86_tick()) return 0; goto L_1c0a;
L_1c0a: /* 1c0a call 0x1c18 */
  pc86_push(0x1c0d); c.ip = 0x1c18; if (pc86_tick()) return 0; goto L_1c18;
L_1c0d: /* 1c0d mov si,0x1cb0 */
  c.r[6] = 0x1cb0; c.ip = 0x1c10; if (pc86_tick()) return 0; goto L_1c10;
L_1c10: /* 1c10 mov di,0x2ac */
  c.r[7] = 0x2ac; c.ip = 0x1c13; if (pc86_tick()) return 0; goto L_1c13;
L_1c13: /* 1c13 call 0x1c18 */
  pc86_push(0x1c16); c.ip = 0x1c18; if (pc86_tick()) return 0; goto L_1c18;
L_1c16: /* 1c16 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1c17; if (pc86_tick()) return 0; goto L_1c17;
L_1c17: /* 1c17 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c18: /* 1c18 mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1c1b; if (pc86_tick()) return 0; goto L_1c1b;
L_1c1b: /* 1c1b push di */
  pc86_push(c.r[7]); c.ip = 0x1c1c; if (pc86_tick()) return 0; goto L_1c1c;
L_1c1c: /* 1c1c lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c1d; if (pc86_tick()) return 0; goto L_1c1d;
L_1c1d: /* 1c1d mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1c20; if (pc86_tick()) return 0; goto L_1c20;
L_1c20: /* 1c20 mov word [es:di+0x140],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x140), c.r[0]); c.ip = 0x1c25; if (pc86_tick()) return 0; goto L_1c25;
L_1c25: /* 1c25 mov word [es:di+0x280],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x280), c.r[0]); c.ip = 0x1c2a; if (pc86_tick()) return 0; goto L_1c2a;
L_1c2a: /* 1c2a mov word [es:di+0x3c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x3c0), c.r[0]); c.ip = 0x1c2f; if (pc86_tick()) return 0; goto L_1c2f;
L_1c2f: /* 1c2f mov word [es:di+0x500],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x500), c.r[0]); c.ip = 0x1c34; if (pc86_tick()) return 0; goto L_1c34;
L_1c34: /* 1c34 mov word [es:di+0x640],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x640), c.r[0]); c.ip = 0x1c39; if (pc86_tick()) return 0; goto L_1c39;
L_1c39: /* 1c39 mov word [es:di+0x780],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x780), c.r[0]); c.ip = 0x1c3e; if (pc86_tick()) return 0; goto L_1c3e;
L_1c3e: /* 1c3e mov word [es:di+0x8c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x8c0), c.r[0]); c.ip = 0x1c43; if (pc86_tick()) return 0; goto L_1c43;
L_1c43: /* 1c43 add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1c47; if (pc86_tick()) return 0; goto L_1c47;
L_1c47: /* 1c47 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c48; if (pc86_tick()) return 0; goto L_1c48;
L_1c48: /* 1c48 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1c4b; if (pc86_tick()) return 0; goto L_1c4b;
L_1c4b: /* 1c4b mov word [es:di+0x140],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x140), c.r[0]); c.ip = 0x1c50; if (pc86_tick()) return 0; goto L_1c50;
L_1c50: /* 1c50 mov word [es:di+0x280],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x280), c.r[0]); c.ip = 0x1c55; if (pc86_tick()) return 0; goto L_1c55;
L_1c55: /* 1c55 mov word [es:di+0x3c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x3c0), c.r[0]); c.ip = 0x1c5a; if (pc86_tick()) return 0; goto L_1c5a;
L_1c5a: /* 1c5a mov word [es:di+0x500],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x500), c.r[0]); c.ip = 0x1c5f; if (pc86_tick()) return 0; goto L_1c5f;
L_1c5f: /* 1c5f mov word [es:di+0x640],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x640), c.r[0]); c.ip = 0x1c64; if (pc86_tick()) return 0; goto L_1c64;
L_1c64: /* 1c64 mov word [es:di+0x780],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x780), c.r[0]); c.ip = 0x1c69; if (pc86_tick()) return 0; goto L_1c69;
L_1c69: /* 1c69 mov word [es:di+0x8c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x8c0), c.r[0]); c.ip = 0x1c6e; if (pc86_tick()) return 0; goto L_1c6e;
L_1c6e: /* 1c6e pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1c6f; if (pc86_tick()) return 0; goto L_1c6f;
L_1c6f: /* 1c6f add di,0x50 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x50, 1); c.r[7] = v; } c.ip = 0x1c72; if (pc86_tick()) return 0; goto L_1c72;
L_1c72: /* 1c72 loop 0x1c1b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1c1b; if (pc86_tick()) return 0; goto L_1c1b; } c.ip = 0x1c74; if (pc86_tick()) return 0; goto L_1c74;
L_1c74: /* 1c74 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c75: /* 1c75 push ds */
  pc86_push(c.s[3]); c.ip = 0x1c76; if (pc86_tick()) return 0; goto L_1c76;
L_1c76: /* 1c76 mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1c79; if (pc86_tick()) return 0; goto L_1c79;
L_1c79: /* 1c79 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1c7b; if (pc86_tick()) return 0; goto L_1c7b;
L_1c7b: /* 1c7b mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1c7e; if (pc86_tick()) return 0; goto L_1c7e;
L_1c7e: /* 1c7e mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1c80; if (pc86_tick()) return 0; goto L_1c80;
L_1c80: /* 1c80 mov ax,0xa00 */
  c.r[0] = 0xa00; c.ip = 0x1c83; if (pc86_tick()) return 0; goto L_1c83;
L_1c83: /* 1c83 mov word [0x905],ax */
  WW(c.s[3], (uint16_t)(0x905), c.r[0]); c.ip = 0x1c86; if (pc86_tick()) return 0; goto L_1c86;
L_1c86: /* 1c86 call 0x686 */
  pc86_push(0x1c89); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_1c89: /* 1c89 mov bx,0x642 */
  c.r[3] = 0x642; c.ip = 0x1c8c; if (pc86_tick()) return 0; goto L_1c8c;
L_1c8c: /* 1c8c mov word [0x8ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x8ca), 0xaaaa); c.ip = 0x1c92; if (pc86_tick()) return 0; goto L_1c92;
L_1c92: /* 1c92 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x1c95; if (pc86_tick()) return 0; goto L_1c95;
L_1c95: /* 1c95 call 0x1e96 */
  pc86_push(0x1c98); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1c98: /* 1c98 mov word [0x8ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x8ca), 0x5555); c.ip = 0x1c9e; if (pc86_tick()) return 0; goto L_1c9e;
L_1c9e: /* 1c9e mov di,0x64e */
  c.r[7] = 0x64e; c.ip = 0x1ca1; if (pc86_tick()) return 0; goto L_1ca1;
L_1ca1: /* 1ca1 call 0x1e96 */
  pc86_push(0x1ca4); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1ca4: /* 1ca4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1ca7; if (pc86_tick()) return 0; goto L_1ca7;
L_1ca7: /* 1ca7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1ca9; if (pc86_tick()) return 0; goto L_1ca9;
L_1ca9: /* 1ca9 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1cac; if (pc86_tick()) return 0; goto L_1cac;
L_1cac: /* 1cac call 0x690 */
  pc86_push(0x1caf); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1caf: /* 1caf call 0x443 */
  pc86_push(0x1cb2); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_1cb2: /* 1cb2 jz 0x1d05 */
  if (pc86_cond(4)) { c.ip = 0x1d05; if (pc86_tick()) return 0; return 0; } c.ip = 0x1cb4; if (pc86_tick()) return 0; goto L_1cb4;
L_1cb4: /* 1cb4 nop */
  ; c.ip = 0x1cb5; if (pc86_tick()) return 0; goto L_1cb5;
L_1cb5: /* 1cb5 nop */
  ; c.ip = 0x1cb6; if (pc86_tick()) return 0; goto L_1cb6;
L_1cb6: /* 1cb6 nop */
  ; c.ip = 0x1cb7; if (pc86_tick()) return 0; goto L_1cb7;
L_1cb7: /* 1cb7 loop 0x1cac */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1cac; if (pc86_tick()) return 0; goto L_1cac; } c.ip = 0x1cb9; if (pc86_tick()) return 0; goto L_1cb9;
L_1cb9: /* 1cb9 call 0x686 */
  pc86_push(0x1cbc); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_1cbc: /* 1cbc mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1cbf; if (pc86_tick()) return 0; goto L_1cbf;
L_1cbf: /* 1cbf mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1cc1; if (pc86_tick()) return 0; goto L_1cc1;
L_1cc1: /* 1cc1 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1cc4; if (pc86_tick()) return 0; goto L_1cc4;
L_1cc4: /* 1cc4 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1cc6; if (pc86_tick()) return 0; goto L_1cc6;
L_1cc6: /* 1cc6 mov ax,0xa00 */
  c.r[0] = 0xa00; c.ip = 0x1cc9; if (pc86_tick()) return 0; goto L_1cc9;
L_1cc9: /* 1cc9 mov word [0x905],ax */
  WW(c.s[3], (uint16_t)(0x905), c.r[0]); c.ip = 0x1ccc; if (pc86_tick()) return 0; goto L_1ccc;
L_1ccc: /* 1ccc call 0x686 */
  pc86_push(0x1ccf); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_1ccf: /* 1ccf mov bx,0x7a1 */
  c.r[3] = 0x7a1; c.ip = 0x1cd2; if (pc86_tick()) return 0; goto L_1cd2;
L_1cd2: /* 1cd2 mov word [0x8ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x8ca), 0xaaaa); c.ip = 0x1cd8; if (pc86_tick()) return 0; goto L_1cd8;
L_1cd8: /* 1cd8 mov di,0x288 */
  c.r[7] = 0x288; c.ip = 0x1cdb; if (pc86_tick()) return 0; goto L_1cdb;
L_1cdb: /* 1cdb call 0x1e96 */
  pc86_push(0x1cde); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1cde: /* 1cde mov bx,0x888 */
  c.r[3] = 0x888; c.ip = 0x1ce1; if (pc86_tick()) return 0; goto L_1ce1;
L_1ce1: /* 1ce1 mov word [0x8ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x8ca), 0x5555); c.ip = 0x1ce7; if (pc86_tick()) return 0; goto L_1ce7;
L_1ce7: /* 1ce7 mov di,0xc90 */
  c.r[7] = 0xc90; c.ip = 0x1cea; if (pc86_tick()) return 0; goto L_1cea;
L_1cea: /* 1cea call 0x1e96 */
  pc86_push(0x1ced); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1ced: /* 1ced mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1cf0; if (pc86_tick()) return 0; goto L_1cf0;
L_1cf0: /* 1cf0 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1cf2; if (pc86_tick()) return 0; goto L_1cf2;
L_1cf2: /* 1cf2 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1cf5; if (pc86_tick()) return 0; goto L_1cf5;
L_1cf5: /* 1cf5 call 0x690 */
  pc86_push(0x1cf8); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1cf8: /* 1cf8 call 0x443 */
  pc86_push(0x1cfb); c.ip = 0x443; if (pc86_tick()) return 0; return 0;
L_1cfb: /* 1cfb jz 0x1d05 */
  if (pc86_cond(4)) { c.ip = 0x1d05; if (pc86_tick()) return 0; return 0; } c.ip = 0x1cfd; if (pc86_tick()) return 0; goto L_1cfd;
L_1cfd: /* 1cfd nop */
  ; c.ip = 0x1cfe; if (pc86_tick()) return 0; goto L_1cfe;
L_1cfe: /* 1cfe nop */
  ; c.ip = 0x1cff; if (pc86_tick()) return 0; goto L_1cff;
L_1cff: /* 1cff nop */
  ; c.ip = 0x1d00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1d(void)
{
  switch (c.ip) {
  case 0x1d00: goto L_1d00;
  case 0x1d02: goto L_1d02;
  case 0x1d05: goto L_1d05;
  case 0x1d06: goto L_1d06;
  case 0x1d07: goto L_1d07;
  case 0x1d08: goto L_1d08;
  case 0x1d09: goto L_1d09;
  case 0x1d0a: goto L_1d0a;
  case 0x1d0d: goto L_1d0d;
  case 0x1d0f: goto L_1d0f;
  case 0x1d12: goto L_1d12;
  case 0x1d14: goto L_1d14;
  case 0x1d17: goto L_1d17;
  case 0x1d1a: goto L_1d1a;
  case 0x1d1e: goto L_1d1e;
  case 0x1d1f: goto L_1d1f;
  case 0x1d20: goto L_1d20;
  case 0x1d22: goto L_1d22;
  case 0x1d27: goto L_1d27;
  case 0x1d2d: goto L_1d2d;
  case 0x1d30: goto L_1d30;
  case 0x1d33: goto L_1d33;
  case 0x1d36: goto L_1d36;
  case 0x1d39: goto L_1d39;
  case 0x1d3f: goto L_1d3f;
  case 0x1d42: goto L_1d42;
  case 0x1d45: goto L_1d45;
  case 0x1d4b: goto L_1d4b;
  case 0x1d4d: goto L_1d4d;
  case 0x1d50: goto L_1d50;
  case 0x1d53: goto L_1d53;
  case 0x1d59: goto L_1d59;
  case 0x1d5c: goto L_1d5c;
  case 0x1d5f: goto L_1d5f;
  case 0x1d65: goto L_1d65;
  case 0x1d68: goto L_1d68;
  case 0x1d6b: goto L_1d6b;
  case 0x1d6e: goto L_1d6e;
  case 0x1d70: goto L_1d70;
  case 0x1d73: goto L_1d73;
  case 0x1d76: goto L_1d76;
  case 0x1d79: goto L_1d79;
  case 0x1d7c: goto L_1d7c;
  case 0x1d81: goto L_1d81;
  case 0x1d83: goto L_1d83;
  case 0x1d84: goto L_1d84;
  case 0x1d85: goto L_1d85;
  case 0x1d86: goto L_1d86;
  case 0x1d89: goto L_1d89;
  case 0x1d8b: goto L_1d8b;
  case 0x1d8c: goto L_1d8c;
  case 0x1d8d: goto L_1d8d;
  case 0x1d91: goto L_1d91;
  case 0x1d95: goto L_1d95;
  case 0x1d97: goto L_1d97;
  case 0x1d99: goto L_1d99;
  case 0x1d9a: goto L_1d9a;
  case 0x1d9b: goto L_1d9b;
  case 0x1d9c: goto L_1d9c;
  case 0x1d9f: goto L_1d9f;
  case 0x1da1: goto L_1da1;
  case 0x1da3: goto L_1da3;
  case 0x1da4: goto L_1da4;
  case 0x1da5: goto L_1da5;
  case 0x1da6: goto L_1da6;
  case 0x1da8: goto L_1da8;
  case 0x1dab: goto L_1dab;
  case 0x1dad: goto L_1dad;
  case 0x1dae: goto L_1dae;
  case 0x1daf: goto L_1daf;
  case 0x1db0: goto L_1db0;
  case 0x1db2: goto L_1db2;
  case 0x1db4: goto L_1db4;
  case 0x1db6: goto L_1db6;
  case 0x1db7: goto L_1db7;
  case 0x1db8: goto L_1db8;
  case 0x1db9: goto L_1db9;
  case 0x1dbb: goto L_1dbb;
  case 0x1dbd: goto L_1dbd;
  case 0x1dbe: goto L_1dbe;
  case 0x1dbf: goto L_1dbf;
  case 0x1dc0: goto L_1dc0;
  case 0x1dc2: goto L_1dc2;
  case 0x1dc4: goto L_1dc4;
  case 0x1dc6: goto L_1dc6;
  case 0x1dc7: goto L_1dc7;
  case 0x1dc8: goto L_1dc8;
  case 0x1dc9: goto L_1dc9;
  case 0x1dcb: goto L_1dcb;
  case 0x1dce: goto L_1dce;
  case 0x1dd0: goto L_1dd0;
  case 0x1dd1: goto L_1dd1;
  case 0x1dd2: goto L_1dd2;
  case 0x1dd3: goto L_1dd3;
  case 0x1dd5: goto L_1dd5;
  case 0x1dd7: goto L_1dd7;
  case 0x1dd9: goto L_1dd9;
  case 0x1dda: goto L_1dda;
  case 0x1ddb: goto L_1ddb;
  case 0x1ddc: goto L_1ddc;
  case 0x1dde: goto L_1dde;
  case 0x1de0: goto L_1de0;
  case 0x1de1: goto L_1de1;
  case 0x1de2: goto L_1de2;
  case 0x1de3: goto L_1de3;
  case 0x1de5: goto L_1de5;
  case 0x1de9: goto L_1de9;
  case 0x1ded: goto L_1ded;
  case 0x1def: goto L_1def;
  case 0x1df1: goto L_1df1;
  case 0x1df3: goto L_1df3;
  case 0x1df5: goto L_1df5;
  case 0x1df7: goto L_1df7;
  case 0x1df9: goto L_1df9;
  case 0x1dfc: goto L_1dfc;
  case 0x1dfe: goto L_1dfe;
  default: return 2;
  }
L_1d00: /* 1d00 loop 0x1cf5 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1cf5; if (pc86_tick()) return 0; return 0; } c.ip = 0x1d02; if (pc86_tick()) return 0; goto L_1d02;
L_1d02: /* 1d02 jmp 0x1c76 */
  c.ip = 0x1c76; if (pc86_tick()) return 0; return 0;
L_1d05: /* 1d05 push ds */
  pc86_push(c.s[3]); c.ip = 0x1d06; if (pc86_tick()) return 0; goto L_1d06;
L_1d06: /* 1d06 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1d07; if (pc86_tick()) return 0; goto L_1d07;
L_1d07: /* 1d07 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d08; if (pc86_tick()) return 0; goto L_1d08;
L_1d08: /* 1d08 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d09: /* 1d09 push ds */
  pc86_push(c.s[3]); c.ip = 0x1d0a; if (pc86_tick()) return 0; goto L_1d0a;
L_1d0a: /* 1d0a mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1d0d; if (pc86_tick()) return 0; goto L_1d0d;
L_1d0d: /* 1d0d mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1d0f; if (pc86_tick()) return 0; goto L_1d0f;
L_1d0f: /* 1d0f mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1d12; if (pc86_tick()) return 0; goto L_1d12;
L_1d12: /* 1d12 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1d14; if (pc86_tick()) return 0; goto L_1d14;
L_1d14: /* 1d14 mov di,0x8fb */
  c.r[7] = 0x8fb; c.ip = 0x1d17; if (pc86_tick()) return 0; goto L_1d17;
L_1d17: /* 1d17 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x1d1a; if (pc86_tick()) return 0; goto L_1d1a;
L_1d1a: /* 1d1a mov word [di],0x0 */
  WW(c.s[3], (uint16_t)(c.r[7]), 0x0); c.ip = 0x1d1e; if (pc86_tick()) return 0; goto L_1d1e;
L_1d1e: /* 1d1e inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1d1f; if (pc86_tick()) return 0; goto L_1d1f;
L_1d1f: /* 1d1f inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1d20; if (pc86_tick()) return 0; goto L_1d20;
L_1d20: /* 1d20 loop 0x1d1a */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1d1a; if (pc86_tick()) return 0; goto L_1d1a; } c.ip = 0x1d22; if (pc86_tick()) return 0; goto L_1d22;
L_1d22: /* 1d22 mov byte [0x8f6],0x0 */
  WB(c.s[3], (uint16_t)(0x8f6), 0x0); c.ip = 0x1d27; if (pc86_tick()) return 0; goto L_1d27;
L_1d27: /* 1d27 mov word [0x8f4],0x0 */
  WW(c.s[3], (uint16_t)(0x8f4), 0x0); c.ip = 0x1d2d; if (pc86_tick()) return 0; goto L_1d2d;
L_1d2d: /* 1d2d mov ax,0xa00 */
  c.r[0] = 0xa00; c.ip = 0x1d30; if (pc86_tick()) return 0; goto L_1d30;
L_1d30: /* 1d30 mov word [0x905],ax */
  WW(c.s[3], (uint16_t)(0x905), c.r[0]); c.ip = 0x1d33; if (pc86_tick()) return 0; goto L_1d33;
L_1d33: /* 1d33 call 0x686 */
  pc86_push(0x1d36); c.ip = 0x686; if (pc86_tick()) return 0; return 0;
L_1d36: /* 1d36 mov bx,0x57d */
  c.r[3] = 0x57d; c.ip = 0x1d39; if (pc86_tick()) return 0; goto L_1d39;
L_1d39: /* 1d39 mov word [0x8ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x8ca), 0xaaaa); c.ip = 0x1d3f; if (pc86_tick()) return 0; goto L_1d3f;
L_1d3f: /* 1d3f mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x1d42; if (pc86_tick()) return 0; goto L_1d42;
L_1d42: /* 1d42 call 0x1e96 */
  pc86_push(0x1d45); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1d45: /* 1d45 mov word [0x8ca],0xffff */
  WW(c.s[3], (uint16_t)(0x8ca), 0xffff); c.ip = 0x1d4b; if (pc86_tick()) return 0; goto L_1d4b;
L_1d4b: /* 1d4b mov di,cs */
  c.r[7] = c.s[1]; c.ip = 0x1d4d; if (pc86_tick()) return 0; goto L_1d4d;
L_1d4d: /* 1d4d mov di,0x652 */
  c.r[7] = 0x652; c.ip = 0x1d50; if (pc86_tick()) return 0; goto L_1d50;
L_1d50: /* 1d50 call 0x1ea4 */
  pc86_push(0x1d53); c.ip = 0x1ea4; if (pc86_tick()) return 0; return 0;
L_1d53: /* 1d53 mov word [0x8ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x8ca), 0x5555); c.ip = 0x1d59; if (pc86_tick()) return 0; goto L_1d59;
L_1d59: /* 1d59 mov di,0xa1c */
  c.r[7] = 0xa1c; c.ip = 0x1d5c; if (pc86_tick()) return 0; goto L_1d5c;
L_1d5c: /* 1d5c call 0x1e96 */
  pc86_push(0x1d5f); c.ip = 0x1e96; if (pc86_tick()) return 0; return 0;
L_1d5f: /* 1d5f mov word [0x8ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x8ca), 0xaaaa); c.ip = 0x1d65; if (pc86_tick()) return 0; goto L_1d65;
L_1d65: /* 1d65 mov di,0x17dd */
  c.r[7] = 0x17dd; c.ip = 0x1d68; if (pc86_tick()) return 0; goto L_1d68;
L_1d68: /* 1d68 call 0x1ea4 */
  pc86_push(0x1d6b); c.ip = 0x1ea4; if (pc86_tick()) return 0; return 0;
L_1d6b: /* 1d6b mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x1d6e; if (pc86_tick()) return 0; goto L_1d6e;
L_1d6e: /* 1d6e mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1d70; if (pc86_tick()) return 0; goto L_1d70;
L_1d70: /* 1d70 call 0x690 */
  pc86_push(0x1d73); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1d73: /* 1d73 call 0x690 */
  pc86_push(0x1d76); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1d76: /* 1d76 call 0x690 */
  pc86_push(0x1d79); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1d79: /* 1d79 call 0x690 */
  pc86_push(0x1d7c); c.ip = 0x690; if (pc86_tick()) return 0; return 0;
L_1d7c: /* 1d7c cmp byte [0x8f6],0xa */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x8f6)), 0xa, 0); c.ip = 0x1d81; if (pc86_tick()) return 0; goto L_1d81;
L_1d81: /* 1d81 jz 0x1d8b */
  if (pc86_cond(4)) { c.ip = 0x1d8b; if (pc86_tick()) return 0; goto L_1d8b; } c.ip = 0x1d83; if (pc86_tick()) return 0; goto L_1d83;
L_1d83: /* 1d83 nop */
  ; c.ip = 0x1d84; if (pc86_tick()) return 0; goto L_1d84;
L_1d84: /* 1d84 nop */
  ; c.ip = 0x1d85; if (pc86_tick()) return 0; goto L_1d85;
L_1d85: /* 1d85 nop */
  ; c.ip = 0x1d86; if (pc86_tick()) return 0; goto L_1d86;
L_1d86: /* 1d86 call 0x1d8d */
  pc86_push(0x1d89); c.ip = 0x1d8d; if (pc86_tick()) return 0; goto L_1d8d;
L_1d89: /* 1d89 jmp 0x1d70 */
  c.ip = 0x1d70; if (pc86_tick()) return 0; goto L_1d70;
L_1d8b: /* 1d8b pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d8c; if (pc86_tick()) return 0; goto L_1d8c;
L_1d8c: /* 1d8c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d8d: /* 1d8d mov al,byte [es:0x1fb4] */
  R8(0) = RB(c.s[0], (uint16_t)(0x1fb4)); c.ip = 0x1d91; if (pc86_tick()) return 0; goto L_1d91;
L_1d91: /* 1d91 mov bx,word [0x8f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x8f4)); c.ip = 0x1d95; if (pc86_tick()) return 0; goto L_1d95;
L_1d95: /* 1d95 test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x1d97; if (pc86_tick()) return 0; goto L_1d97;
L_1d97: /* 1d97 jz 0x1d9f */
  if (pc86_cond(4)) { c.ip = 0x1d9f; if (pc86_tick()) return 0; goto L_1d9f; } c.ip = 0x1d99; if (pc86_tick()) return 0; goto L_1d99;
L_1d99: /* 1d99 nop */
  ; c.ip = 0x1d9a; if (pc86_tick()) return 0; goto L_1d9a;
L_1d9a: /* 1d9a nop */
  ; c.ip = 0x1d9b; if (pc86_tick()) return 0; goto L_1d9b;
L_1d9b: /* 1d9b nop */
  ; c.ip = 0x1d9c; if (pc86_tick()) return 0; goto L_1d9c;
L_1d9c: /* 1d9c jmp 0x1e30 */
  c.ip = 0x1e30; if (pc86_tick()) return 0; return 0;
L_1d9f: /* 1d9f test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x1da1; if (pc86_tick()) return 0; goto L_1da1;
L_1da1: /* 1da1 jz 0x1db2 */
  if (pc86_cond(4)) { c.ip = 0x1db2; if (pc86_tick()) return 0; goto L_1db2; } c.ip = 0x1da3; if (pc86_tick()) return 0; goto L_1da3;
L_1da3: /* 1da3 nop */
  ; c.ip = 0x1da4; if (pc86_tick()) return 0; goto L_1da4;
L_1da4: /* 1da4 nop */
  ; c.ip = 0x1da5; if (pc86_tick()) return 0; goto L_1da5;
L_1da5: /* 1da5 nop */
  ; c.ip = 0x1da6; if (pc86_tick()) return 0; goto L_1da6;
L_1da6: /* 1da6 inc bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1da8; if (pc86_tick()) return 0; goto L_1da8;
L_1da8: /* 1da8 cmp bl,0x6 */
  pc86_alu(7, R8(3), 0x6, 0); c.ip = 0x1dab; if (pc86_tick()) return 0; goto L_1dab;
L_1dab: /* 1dab jnz 0x1db2 */
  if (pc86_cond(5)) { c.ip = 0x1db2; if (pc86_tick()) return 0; goto L_1db2; } c.ip = 0x1dad; if (pc86_tick()) return 0; goto L_1dad;
L_1dad: /* 1dad nop */
  ; c.ip = 0x1dae; if (pc86_tick()) return 0; goto L_1dae;
L_1dae: /* 1dae nop */
  ; c.ip = 0x1daf; if (pc86_tick()) return 0; goto L_1daf;
L_1daf: /* 1daf nop */
  ; c.ip = 0x1db0; if (pc86_tick()) return 0; goto L_1db0;
L_1db0: /* 1db0 mov bl,0x5 */
  R8(3) = 0x5; c.ip = 0x1db2; if (pc86_tick()) return 0; goto L_1db2;
L_1db2: /* 1db2 test al,0x2 */
  pc86_alu(4, R8(0), 0x2, 0); c.ip = 0x1db4; if (pc86_tick()) return 0; goto L_1db4;
L_1db4: /* 1db4 jz 0x1dc2 */
  if (pc86_cond(4)) { c.ip = 0x1dc2; if (pc86_tick()) return 0; goto L_1dc2; } c.ip = 0x1db6; if (pc86_tick()) return 0; goto L_1db6;
L_1db6: /* 1db6 nop */
  ; c.ip = 0x1db7; if (pc86_tick()) return 0; goto L_1db7;
L_1db7: /* 1db7 nop */
  ; c.ip = 0x1db8; if (pc86_tick()) return 0; goto L_1db8;
L_1db8: /* 1db8 nop */
  ; c.ip = 0x1db9; if (pc86_tick()) return 0; goto L_1db9;
L_1db9: /* 1db9 dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1dbb; if (pc86_tick()) return 0; goto L_1dbb;
L_1dbb: /* 1dbb jns 0x1dc2 */
  if (pc86_cond(9)) { c.ip = 0x1dc2; if (pc86_tick()) return 0; goto L_1dc2; } c.ip = 0x1dbd; if (pc86_tick()) return 0; goto L_1dbd;
L_1dbd: /* 1dbd nop */
  ; c.ip = 0x1dbe; if (pc86_tick()) return 0; goto L_1dbe;
L_1dbe: /* 1dbe nop */
  ; c.ip = 0x1dbf; if (pc86_tick()) return 0; goto L_1dbf;
L_1dbf: /* 1dbf nop */
  ; c.ip = 0x1dc0; if (pc86_tick()) return 0; goto L_1dc0;
L_1dc0: /* 1dc0 mov bl,0x0 */
  R8(3) = 0x0; c.ip = 0x1dc2; if (pc86_tick()) return 0; goto L_1dc2;
L_1dc2: /* 1dc2 test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x1dc4; if (pc86_tick()) return 0; goto L_1dc4;
L_1dc4: /* 1dc4 jz 0x1dd5 */
  if (pc86_cond(4)) { c.ip = 0x1dd5; if (pc86_tick()) return 0; goto L_1dd5; } c.ip = 0x1dc6; if (pc86_tick()) return 0; goto L_1dc6;
L_1dc6: /* 1dc6 nop */
  ; c.ip = 0x1dc7; if (pc86_tick()) return 0; goto L_1dc7;
L_1dc7: /* 1dc7 nop */
  ; c.ip = 0x1dc8; if (pc86_tick()) return 0; goto L_1dc8;
L_1dc8: /* 1dc8 nop */
  ; c.ip = 0x1dc9; if (pc86_tick()) return 0; goto L_1dc9;
L_1dc9: /* 1dc9 inc bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1dcb; if (pc86_tick()) return 0; goto L_1dcb;
L_1dcb: /* 1dcb cmp bh,0x5 */
  pc86_alu(7, R8(7), 0x5, 0); c.ip = 0x1dce; if (pc86_tick()) return 0; goto L_1dce;
L_1dce: /* 1dce jnz 0x1dd5 */
  if (pc86_cond(5)) { c.ip = 0x1dd5; if (pc86_tick()) return 0; goto L_1dd5; } c.ip = 0x1dd0; if (pc86_tick()) return 0; goto L_1dd0;
L_1dd0: /* 1dd0 nop */
  ; c.ip = 0x1dd1; if (pc86_tick()) return 0; goto L_1dd1;
L_1dd1: /* 1dd1 nop */
  ; c.ip = 0x1dd2; if (pc86_tick()) return 0; goto L_1dd2;
L_1dd2: /* 1dd2 nop */
  ; c.ip = 0x1dd3; if (pc86_tick()) return 0; goto L_1dd3;
L_1dd3: /* 1dd3 mov bh,0x4 */
  R8(7) = 0x4; c.ip = 0x1dd5; if (pc86_tick()) return 0; goto L_1dd5;
L_1dd5: /* 1dd5 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x1dd7; if (pc86_tick()) return 0; goto L_1dd7;
L_1dd7: /* 1dd7 jz 0x1de5 */
  if (pc86_cond(4)) { c.ip = 0x1de5; if (pc86_tick()) return 0; goto L_1de5; } c.ip = 0x1dd9; if (pc86_tick()) return 0; goto L_1dd9;
L_1dd9: /* 1dd9 nop */
  ; c.ip = 0x1dda; if (pc86_tick()) return 0; goto L_1dda;
L_1dda: /* 1dda nop */
  ; c.ip = 0x1ddb; if (pc86_tick()) return 0; goto L_1ddb;
L_1ddb: /* 1ddb nop */
  ; c.ip = 0x1ddc; if (pc86_tick()) return 0; goto L_1ddc;
L_1ddc: /* 1ddc dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1dde; if (pc86_tick()) return 0; goto L_1dde;
L_1dde: /* 1dde jns 0x1de5 */
  if (pc86_cond(9)) { c.ip = 0x1de5; if (pc86_tick()) return 0; goto L_1de5; } c.ip = 0x1de0; if (pc86_tick()) return 0; goto L_1de0;
L_1de0: /* 1de0 nop */
  ; c.ip = 0x1de1; if (pc86_tick()) return 0; goto L_1de1;
L_1de1: /* 1de1 nop */
  ; c.ip = 0x1de2; if (pc86_tick()) return 0; goto L_1de2;
L_1de2: /* 1de2 nop */
  ; c.ip = 0x1de3; if (pc86_tick()) return 0; goto L_1de3;
L_1de3: /* 1de3 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1de5; if (pc86_tick()) return 0; goto L_1de5;
L_1de5: /* 1de5 mov word [0x8f4],bx */
  WW(c.s[3], (uint16_t)(0x8f4), c.r[3]); c.ip = 0x1de9; if (pc86_tick()) return 0; goto L_1de9;
L_1de9: /* 1de9 mov bx,word [0x8f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x8f4)); c.ip = 0x1ded; if (pc86_tick()) return 0; goto L_1ded;
L_1ded: /* 1ded add bh,bh */
  { uint32_t v = pc86_alu(0, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1def; if (pc86_tick()) return 0; goto L_1def;
L_1def: /* 1def mov al,bh */
  R8(0) = R8(7); c.ip = 0x1df1; if (pc86_tick()) return 0; goto L_1df1;
L_1df1: /* 1df1 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1df3; if (pc86_tick()) return 0; goto L_1df3;
L_1df3: /* 1df3 add al,bh */
  { uint32_t v = pc86_alu(0, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x1df5; if (pc86_tick()) return 0; goto L_1df5;
L_1df5: /* 1df5 add al,bl */
  { uint32_t v = pc86_alu(0, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x1df7; if (pc86_tick()) return 0; goto L_1df7;
L_1df7: /* 1df7 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1df9; if (pc86_tick()) return 0; goto L_1df9;
L_1df9: /* 1df9 mov bx,0x8d6 */
  c.r[3] = 0x8d6; c.ip = 0x1dfc; if (pc86_tick()) return 0; goto L_1dfc;
L_1dfc: /* 1dfc add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1dfe; if (pc86_tick()) return 0; goto L_1dfe;
L_1dfe: /* 1dfe mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1e00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1e(void)
{
  switch (c.ip) {
  case 0x1e00: goto L_1e00;
  case 0x1e03: goto L_1e03;
  case 0x1e07: goto L_1e07;
  case 0x1e09: goto L_1e09;
  case 0x1e0c: goto L_1e0c;
  case 0x1e10: goto L_1e10;
  case 0x1e12: goto L_1e12;
  case 0x1e14: goto L_1e14;
  case 0x1e17: goto L_1e17;
  case 0x1e19: goto L_1e19;
  case 0x1e1b: goto L_1e1b;
  case 0x1e1d: goto L_1e1d;
  case 0x1e1f: goto L_1e1f;
  case 0x1e22: goto L_1e22;
  case 0x1e24: goto L_1e24;
  case 0x1e26: goto L_1e26;
  case 0x1e2a: goto L_1e2a;
  case 0x1e2c: goto L_1e2c;
  case 0x1e2f: goto L_1e2f;
  case 0x1e30: goto L_1e30;
  case 0x1e31: goto L_1e31;
  case 0x1e34: goto L_1e34;
  case 0x1e36: goto L_1e36;
  case 0x1e39: goto L_1e39;
  case 0x1e3b: goto L_1e3b;
  case 0x1e3d: goto L_1e3d;
  case 0x1e3e: goto L_1e3e;
  case 0x1e3f: goto L_1e3f;
  case 0x1e40: goto L_1e40;
  case 0x1e45: goto L_1e45;
  case 0x1e47: goto L_1e47;
  case 0x1e48: goto L_1e48;
  case 0x1e4a: goto L_1e4a;
  case 0x1e4c: goto L_1e4c;
  case 0x1e4d: goto L_1e4d;
  case 0x1e4e: goto L_1e4e;
  case 0x1e4f: goto L_1e4f;
  case 0x1e54: goto L_1e54;
  case 0x1e56: goto L_1e56;
  case 0x1e57: goto L_1e57;
  case 0x1e58: goto L_1e58;
  case 0x1e59: goto L_1e59;
  case 0x1e5d: goto L_1e5d;
  case 0x1e61: goto L_1e61;
  case 0x1e63: goto L_1e63;
  case 0x1e67: goto L_1e67;
  case 0x1e69: goto L_1e69;
  case 0x1e6a: goto L_1e6a;
  case 0x1e6e: goto L_1e6e;
  case 0x1e70: goto L_1e70;
  case 0x1e71: goto L_1e71;
  case 0x1e73: goto L_1e73;
  case 0x1e75: goto L_1e75;
  case 0x1e78: goto L_1e78;
  case 0x1e7a: goto L_1e7a;
  case 0x1e7d: goto L_1e7d;
  case 0x1e7e: goto L_1e7e;
  case 0x1e80: goto L_1e80;
  case 0x1e82: goto L_1e82;
  case 0x1e86: goto L_1e86;
  case 0x1e88: goto L_1e88;
  case 0x1e8c: goto L_1e8c;
  case 0x1e8d: goto L_1e8d;
  case 0x1e93: goto L_1e93;
  case 0x1e95: goto L_1e95;
  case 0x1e96: goto L_1e96;
  case 0x1e97: goto L_1e97;
  case 0x1e9a: goto L_1e9a;
  case 0x1e9b: goto L_1e9b;
  case 0x1e9f: goto L_1e9f;
  case 0x1ea1: goto L_1ea1;
  case 0x1ea3: goto L_1ea3;
  case 0x1ea4: goto L_1ea4;
  case 0x1ea6: goto L_1ea6;
  case 0x1ea7: goto L_1ea7;
  case 0x1ea9: goto L_1ea9;
  case 0x1eab: goto L_1eab;
  case 0x1eac: goto L_1eac;
  case 0x1ead: goto L_1ead;
  case 0x1eae: goto L_1eae;
  case 0x1eb0: goto L_1eb0;
  case 0x1eb2: goto L_1eb2;
  case 0x1eb3: goto L_1eb3;
  case 0x1eb4: goto L_1eb4;
  case 0x1eb5: goto L_1eb5;
  case 0x1eb8: goto L_1eb8;
  case 0x1eba: goto L_1eba;
  case 0x1ebb: goto L_1ebb;
  case 0x1ebc: goto L_1ebc;
  case 0x1ebd: goto L_1ebd;
  case 0x1ebe: goto L_1ebe;
  case 0x1ec1: goto L_1ec1;
  case 0x1ec3: goto L_1ec3;
  case 0x1ec6: goto L_1ec6;
  case 0x1ec8: goto L_1ec8;
  case 0x1ec9: goto L_1ec9;
  case 0x1ecc: goto L_1ecc;
  case 0x1ecd: goto L_1ecd;
  case 0x1ece: goto L_1ece;
  case 0x1ecf: goto L_1ecf;
  case 0x1ed0: goto L_1ed0;
  case 0x1ed1: goto L_1ed1;
  case 0x1ed3: goto L_1ed3;
  case 0x1ed5: goto L_1ed5;
  case 0x1ed7: goto L_1ed7;
  case 0x1ed9: goto L_1ed9;
  case 0x1edb: goto L_1edb;
  case 0x1edf: goto L_1edf;
  case 0x1ee1: goto L_1ee1;
  case 0x1ee4: goto L_1ee4;
  case 0x1ee6: goto L_1ee6;
  case 0x1ee9: goto L_1ee9;
  case 0x1eea: goto L_1eea;
  case 0x1eeb: goto L_1eeb;
  case 0x1eef: goto L_1eef;
  case 0x1ef1: goto L_1ef1;
  case 0x1ef4: goto L_1ef4;
  case 0x1ef5: goto L_1ef5;
  case 0x1ef6: goto L_1ef6;
  case 0x1efa: goto L_1efa;
  case 0x1efc: goto L_1efc;
  case 0x1efd: goto L_1efd;
  case 0x1efe: goto L_1efe;
  case 0x1eff: goto L_1eff;
  default: return 2;
  }
L_1e00: /* 1e00 mov byte [0x8f7],al */
  WB(c.s[3], (uint16_t)(0x8f7), R8(0)); c.ip = 0x1e03; if (pc86_tick()) return 0; goto L_1e03;
L_1e03: /* 1e03 mov di,word [0x8f8] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x8f8)); c.ip = 0x1e07; if (pc86_tick()) return 0; goto L_1e07;
L_1e07: /* 1e07 mov al,0x40 */
  R8(0) = 0x40; c.ip = 0x1e09; if (pc86_tick()) return 0; goto L_1e09;
L_1e09: /* 1e09 call 0x1ebb */
  pc86_push(0x1e0c); c.ip = 0x1ebb; if (pc86_tick()) return 0; goto L_1ebb;
L_1e0c: /* 1e0c mov bx,word [0x8f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x8f4)); c.ip = 0x1e10; if (pc86_tick()) return 0; goto L_1e10;
L_1e10: /* 1e10 mov al,bh */
  R8(0) = R8(7); c.ip = 0x1e12; if (pc86_tick()) return 0; goto L_1e12;
L_1e12: /* 1e12 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1e14; if (pc86_tick()) return 0; goto L_1e14;
L_1e14: /* 1e14 mov dx,0x280 */
  c.r[2] = 0x280; c.ip = 0x1e17; if (pc86_tick()) return 0; goto L_1e17;
L_1e17: /* 1e17 mul dx */
  c.ip = 0x1e19; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_1e19;
L_1e19: /* 1e19 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1e1b; if (pc86_tick()) return 0; goto L_1e1b;
L_1e1b: /* 1e1b add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1e1d; if (pc86_tick()) return 0; goto L_1e1d;
L_1e1d: /* 1e1d mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1e1f; if (pc86_tick()) return 0; goto L_1e1f;
L_1e1f: /* 1e1f mov di,0xb5c */
  c.r[7] = 0xb5c; c.ip = 0x1e22; if (pc86_tick()) return 0; goto L_1e22;
L_1e22: /* 1e22 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1e24; if (pc86_tick()) return 0; goto L_1e24;
L_1e24: /* 1e24 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1e26; if (pc86_tick()) return 0; goto L_1e26;
L_1e26: /* 1e26 mov word [0x8f8],di */
  WW(c.s[3], (uint16_t)(0x8f8), c.r[7]); c.ip = 0x1e2a; if (pc86_tick()) return 0; goto L_1e2a;
L_1e2a: /* 1e2a mov al,0x3e */
  R8(0) = 0x3e; c.ip = 0x1e2c; if (pc86_tick()) return 0; goto L_1e2c;
L_1e2c: /* 1e2c call 0x1ebb */
  pc86_push(0x1e2f); c.ip = 0x1ebb; if (pc86_tick()) return 0; goto L_1ebb;
L_1e2f: /* 1e2f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e30: /* 1e30 push es */
  pc86_push(c.s[0]); c.ip = 0x1e31; if (pc86_tick()) return 0; goto L_1e31;
L_1e31: /* 1e31 mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x1e34; if (pc86_tick()) return 0; goto L_1e34;
L_1e34: /* 1e34 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1e36; if (pc86_tick()) return 0; goto L_1e36;
L_1e36: /* 1e36 mov al,byte [0x8f7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x8f7)); c.ip = 0x1e39; if (pc86_tick()) return 0; goto L_1e39;
L_1e39: /* 1e39 cmp al,0x3d */
  pc86_alu(7, R8(0), 0x3d, 0); c.ip = 0x1e3b; if (pc86_tick()) return 0; goto L_1e3b;
L_1e3b: /* 1e3b jnz 0x1e48 */
  if (pc86_cond(5)) { c.ip = 0x1e48; if (pc86_tick()) return 0; goto L_1e48; } c.ip = 0x1e3d; if (pc86_tick()) return 0; goto L_1e3d;
L_1e3d: /* 1e3d nop */
  ; c.ip = 0x1e3e; if (pc86_tick()) return 0; goto L_1e3e;
L_1e3e: /* 1e3e nop */
  ; c.ip = 0x1e3f; if (pc86_tick()) return 0; goto L_1e3f;
L_1e3f: /* 1e3f nop */
  ; c.ip = 0x1e40; if (pc86_tick()) return 0; goto L_1e40;
L_1e40: /* 1e40 mov byte [0x8f6],0xa */
  WB(c.s[3], (uint16_t)(0x8f6), 0xa); c.ip = 0x1e45; if (pc86_tick()) return 0; goto L_1e45;
L_1e45: /* 1e45 jmp 0x1e8c */
  c.ip = 0x1e8c; if (pc86_tick()) return 0; goto L_1e8c;
L_1e47: /* 1e47 nop */
  ; c.ip = 0x1e48; if (pc86_tick()) return 0; goto L_1e48;
L_1e48: /* 1e48 cmp al,0x3c */
  pc86_alu(7, R8(0), 0x3c, 0); c.ip = 0x1e4a; if (pc86_tick()) return 0; goto L_1e4a;
L_1e4a: /* 1e4a jnz 0x1e6a */
  if (pc86_cond(5)) { c.ip = 0x1e6a; if (pc86_tick()) return 0; goto L_1e6a; } c.ip = 0x1e4c; if (pc86_tick()) return 0; goto L_1e4c;
L_1e4c: /* 1e4c nop */
  ; c.ip = 0x1e4d; if (pc86_tick()) return 0; goto L_1e4d;
L_1e4d: /* 1e4d nop */
  ; c.ip = 0x1e4e; if (pc86_tick()) return 0; goto L_1e4e;
L_1e4e: /* 1e4e nop */
  ; c.ip = 0x1e4f; if (pc86_tick()) return 0; goto L_1e4f;
L_1e4f: /* 1e4f cmp byte [0x8f6],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x8f6)), 0x0, 0); c.ip = 0x1e54; if (pc86_tick()) return 0; goto L_1e54;
L_1e54: /* 1e54 jz 0x1e8c */
  if (pc86_cond(4)) { c.ip = 0x1e8c; if (pc86_tick()) return 0; goto L_1e8c; } c.ip = 0x1e56; if (pc86_tick()) return 0; goto L_1e56;
L_1e56: /* 1e56 nop */
  ; c.ip = 0x1e57; if (pc86_tick()) return 0; goto L_1e57;
L_1e57: /* 1e57 nop */
  ; c.ip = 0x1e58; if (pc86_tick()) return 0; goto L_1e58;
L_1e58: /* 1e58 nop */
  ; c.ip = 0x1e59; if (pc86_tick()) return 0; goto L_1e59;
L_1e59: /* 1e59 dec byte [0x8f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x8f6)), 1, 0); WB(c.s[3], (uint16_t)(0x8f6), v); SETF(F_CF, cf); } c.ip = 0x1e5d; if (pc86_tick()) return 0; goto L_1e5d;
L_1e5d: /* 1e5d mov bl,byte [0x8f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x8f6)); c.ip = 0x1e61; if (pc86_tick()) return 0; goto L_1e61;
L_1e61: /* 1e61 mov al,0x3b */
  R8(0) = 0x3b; c.ip = 0x1e63; if (pc86_tick()) return 0; goto L_1e63;
L_1e63: /* 1e63 dec byte [0x8f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x8f6)), 1, 0); WB(c.s[3], (uint16_t)(0x8f6), v); SETF(F_CF, cf); } c.ip = 0x1e67; if (pc86_tick()) return 0; goto L_1e67;
L_1e67: /* 1e67 jmp 0x1e6e */
  c.ip = 0x1e6e; if (pc86_tick()) return 0; goto L_1e6e;
L_1e69: /* 1e69 nop */
  ; c.ip = 0x1e6a; if (pc86_tick()) return 0; goto L_1e6a;
L_1e6a: /* 1e6a mov bl,byte [0x8f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x8f6)); c.ip = 0x1e6e; if (pc86_tick()) return 0; goto L_1e6e;
L_1e6e: /* 1e6e mov bh,al */
  R8(7) = R8(0); c.ip = 0x1e70; if (pc86_tick()) return 0; goto L_1e70;
L_1e70: /* 1e70 push bx */
  pc86_push(c.r[3]); c.ip = 0x1e71; if (pc86_tick()) return 0; goto L_1e71;
L_1e71: /* 1e71 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1e73; if (pc86_tick()) return 0; goto L_1e73;
L_1e73: /* 1e73 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1e75; if (pc86_tick()) return 0; goto L_1e75;
L_1e75: /* 1e75 mov di,0x17dd */
  c.r[7] = 0x17dd; c.ip = 0x1e78; if (pc86_tick()) return 0; goto L_1e78;
L_1e78: /* 1e78 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1e7a; if (pc86_tick()) return 0; goto L_1e7a;
L_1e7a: /* 1e7a call 0x1ecf */
  pc86_push(0x1e7d); c.ip = 0x1ecf; if (pc86_tick()) return 0; goto L_1ecf;
L_1e7d: /* 1e7d pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1e7e; if (pc86_tick()) return 0; goto L_1e7e;
L_1e7e: /* 1e7e mov al,bh */
  R8(0) = R8(7); c.ip = 0x1e80; if (pc86_tick()) return 0; goto L_1e80;
L_1e80: /* 1e80 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1e82; if (pc86_tick()) return 0; goto L_1e82;
L_1e82: /* 1e82 add bx,0x8fb */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8fb, 1); c.r[3] = v; } c.ip = 0x1e86; if (pc86_tick()) return 0; goto L_1e86;
L_1e86: /* 1e86 mov byte [bx],al */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(0)); c.ip = 0x1e88; if (pc86_tick()) return 0; goto L_1e88;
L_1e88: /* 1e88 inc byte [0x8f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RB(c.s[3], (uint16_t)(0x8f6)), 1, 0); WB(c.s[3], (uint16_t)(0x8f6), v); SETF(F_CF, cf); } c.ip = 0x1e8c; if (pc86_tick()) return 0; goto L_1e8c;
L_1e8c: /* 1e8c pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1e8d; if (pc86_tick()) return 0; goto L_1e8d;
L_1e8d: /* 1e8d test byte [es:0x1fb4],0x10 */
  pc86_alu(4, RB(c.s[0], (uint16_t)(0x1fb4)), 0x10, 0); c.ip = 0x1e93; if (pc86_tick()) return 0; goto L_1e93;
L_1e93: /* 1e93 jnz 0x1e8d */
  if (pc86_cond(5)) { c.ip = 0x1e8d; if (pc86_tick()) return 0; goto L_1e8d; } c.ip = 0x1e95; if (pc86_tick()) return 0; goto L_1e95;
L_1e95: /* 1e95 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e96: /* 1e96 push di */
  pc86_push(c.r[7]); c.ip = 0x1e97; if (pc86_tick()) return 0; goto L_1e97;
L_1e97: /* 1e97 call 0x1ea4 */
  pc86_push(0x1e9a); c.ip = 0x1ea4; if (pc86_tick()) return 0; goto L_1ea4;
L_1e9a: /* 1e9a pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1e9b; if (pc86_tick()) return 0; goto L_1e9b;
L_1e9b: /* 1e9b add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1e9f; if (pc86_tick()) return 0; goto L_1e9f;
L_1e9f: /* 1e9f cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1ea1; if (pc86_tick()) return 0; goto L_1ea1;
L_1ea1: /* 1ea1 jnz 0x1e96 */
  if (pc86_cond(5)) { c.ip = 0x1e96; if (pc86_tick()) return 0; goto L_1e96; } c.ip = 0x1ea3; if (pc86_tick()) return 0; goto L_1ea3;
L_1ea3: /* 1ea3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ea4: /* 1ea4 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1ea6; if (pc86_tick()) return 0; goto L_1ea6;
L_1ea6: /* 1ea6 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1ea7; if (pc86_tick()) return 0; goto L_1ea7;
L_1ea7: /* 1ea7 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1ea9; if (pc86_tick()) return 0; goto L_1ea9;
L_1ea9: /* 1ea9 jz 0x1eba */
  if (pc86_cond(4)) { c.ip = 0x1eba; if (pc86_tick()) return 0; goto L_1eba; } c.ip = 0x1eab; if (pc86_tick()) return 0; goto L_1eab;
L_1eab: /* 1eab nop */
  ; c.ip = 0x1eac; if (pc86_tick()) return 0; goto L_1eac;
L_1eac: /* 1eac nop */
  ; c.ip = 0x1ead; if (pc86_tick()) return 0; goto L_1ead;
L_1ead: /* 1ead nop */
  ; c.ip = 0x1eae; if (pc86_tick()) return 0; goto L_1eae;
L_1eae: /* 1eae cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1eb0; if (pc86_tick()) return 0; goto L_1eb0;
L_1eb0: /* 1eb0 jz 0x1eba */
  if (pc86_cond(4)) { c.ip = 0x1eba; if (pc86_tick()) return 0; goto L_1eba; } c.ip = 0x1eb2; if (pc86_tick()) return 0; goto L_1eb2;
L_1eb2: /* 1eb2 nop */
  ; c.ip = 0x1eb3; if (pc86_tick()) return 0; goto L_1eb3;
L_1eb3: /* 1eb3 nop */
  ; c.ip = 0x1eb4; if (pc86_tick()) return 0; goto L_1eb4;
L_1eb4: /* 1eb4 nop */
  ; c.ip = 0x1eb5; if (pc86_tick()) return 0; goto L_1eb5;
L_1eb5: /* 1eb5 call 0x1ecf */
  pc86_push(0x1eb8); c.ip = 0x1ecf; if (pc86_tick()) return 0; goto L_1ecf;
L_1eb8: /* 1eb8 jmp 0x1ea4 */
  c.ip = 0x1ea4; if (pc86_tick()) return 0; goto L_1ea4;
L_1eba: /* 1eba ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ebb: /* 1ebb push ds */
  pc86_push(c.s[3]); c.ip = 0x1ebc; if (pc86_tick()) return 0; goto L_1ebc;
L_1ebc: /* 1ebc push es */
  pc86_push(c.s[0]); c.ip = 0x1ebd; if (pc86_tick()) return 0; goto L_1ebd;
L_1ebd: /* 1ebd push dx */
  pc86_push(c.r[2]); c.ip = 0x1ebe; if (pc86_tick()) return 0; goto L_1ebe;
L_1ebe: /* 1ebe mov dx,0xaf0 */
  c.r[2] = 0xaf0; c.ip = 0x1ec1; if (pc86_tick()) return 0; goto L_1ec1;
L_1ec1: /* 1ec1 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1ec3; if (pc86_tick()) return 0; goto L_1ec3;
L_1ec3: /* 1ec3 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1ec6; if (pc86_tick()) return 0; goto L_1ec6;
L_1ec6: /* 1ec6 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1ec8; if (pc86_tick()) return 0; goto L_1ec8;
L_1ec8: /* 1ec8 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1ec9; if (pc86_tick()) return 0; goto L_1ec9;
L_1ec9: /* 1ec9 call 0x1ecf */
  pc86_push(0x1ecc); c.ip = 0x1ecf; if (pc86_tick()) return 0; goto L_1ecf;
L_1ecc: /* 1ecc pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1ecd; if (pc86_tick()) return 0; goto L_1ecd;
L_1ecd: /* 1ecd pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1ece; if (pc86_tick()) return 0; goto L_1ece;
L_1ece: /* 1ece ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ecf: /* 1ecf push di */
  pc86_push(c.r[7]); c.ip = 0x1ed0; if (pc86_tick()) return 0; goto L_1ed0;
L_1ed0: /* 1ed0 push cx */
  pc86_push(c.r[1]); c.ip = 0x1ed1; if (pc86_tick()) return 0; goto L_1ed1;
L_1ed1: /* 1ed1 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1ed3; if (pc86_tick()) return 0; goto L_1ed3;
L_1ed3: /* 1ed3 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1ed5; if (pc86_tick()) return 0; goto L_1ed5;
L_1ed5: /* 1ed5 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1ed7; if (pc86_tick()) return 0; goto L_1ed7;
L_1ed7: /* 1ed7 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1ed9; if (pc86_tick()) return 0; goto L_1ed9;
L_1ed9: /* 1ed9 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1edb; if (pc86_tick()) return 0; goto L_1edb;
L_1edb: /* 1edb add ax,word [0x905] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x905)), 1); c.r[0] = v; } c.ip = 0x1edf; if (pc86_tick()) return 0; goto L_1edf;
L_1edf: /* 1edf mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x1ee1; if (pc86_tick()) return 0; goto L_1ee1;
L_1ee1: /* 1ee1 mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1ee4; if (pc86_tick()) return 0; goto L_1ee4;
L_1ee4: /* 1ee4 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1ee6; if (pc86_tick()) return 0; goto L_1ee6;
L_1ee6: /* 1ee6 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1ee9; if (pc86_tick()) return 0; goto L_1ee9;
L_1ee9: /* 1ee9 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1eea; if (pc86_tick()) return 0; goto L_1eea;
L_1eea: /* 1eea inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1eeb; if (pc86_tick()) return 0; goto L_1eeb;
L_1eeb: /* 1eeb add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1eef; if (pc86_tick()) return 0; goto L_1eef;
L_1eef: /* 1eef mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1ef1; if (pc86_tick()) return 0; goto L_1ef1;
L_1ef1: /* 1ef1 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1ef4; if (pc86_tick()) return 0; goto L_1ef4;
L_1ef4: /* 1ef4 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1ef5; if (pc86_tick()) return 0; goto L_1ef5;
L_1ef5: /* 1ef5 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1ef6; if (pc86_tick()) return 0; goto L_1ef6;
L_1ef6: /* 1ef6 sub di,0x1fb0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x1fb0, 1); c.r[7] = v; } c.ip = 0x1efa; if (pc86_tick()) return 0; goto L_1efa;
L_1efa: /* 1efa loop 0x1ee4 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1ee4; if (pc86_tick()) return 0; goto L_1ee4; } c.ip = 0x1efc; if (pc86_tick()) return 0; goto L_1efc;
L_1efc: /* 1efc pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1efd; if (pc86_tick()) return 0; goto L_1efd;
L_1efd: /* 1efd pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1efe; if (pc86_tick()) return 0; goto L_1efe;
L_1efe: /* 1efe inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1eff; if (pc86_tick()) return 0; goto L_1eff;
L_1eff: /* 1eff inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1f00; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_1f(void)
{
  switch (c.ip) {
  case 0x1f00: goto L_1f00;
  case 0x1f01: goto L_1f01;
  case 0x1f02: goto L_1f02;
  case 0x1f05: goto L_1f05;
  case 0x1f07: goto L_1f07;
  case 0x1f09: goto L_1f09;
  case 0x1f0c: goto L_1f0c;
  case 0x1f0f: goto L_1f0f;
  case 0x1f11: goto L_1f11;
  case 0x1f13: goto L_1f13;
  case 0x1f14: goto L_1f14;
  case 0x1f15: goto L_1f15;
  case 0x1f16: goto L_1f16;
  case 0x1f19: goto L_1f19;
  case 0x1f1b: goto L_1f1b;
  case 0x1f1e: goto L_1f1e;
  case 0x1f21: goto L_1f21;
  case 0x1f23: goto L_1f23;
  case 0x1f26: goto L_1f26;
  case 0x1f28: goto L_1f28;
  case 0x1f2b: goto L_1f2b;
  case 0x1f2d: goto L_1f2d;
  case 0x1f2e: goto L_1f2e;
  case 0x1f2f: goto L_1f2f;
  case 0x1f32: goto L_1f32;
  case 0x1f34: goto L_1f34;
  case 0x1f35: goto L_1f35;
  case 0x1f36: goto L_1f36;
  case 0x1f39: goto L_1f39;
  case 0x1f3b: goto L_1f3b;
  case 0x1f3e: goto L_1f3e;
  case 0x1f40: goto L_1f40;
  case 0x1f43: goto L_1f43;
  case 0x1f46: goto L_1f46;
  case 0x1f48: goto L_1f48;
  case 0x1f49: goto L_1f49;
  case 0x1f4a: goto L_1f4a;
  case 0x1f4d: goto L_1f4d;
  case 0x1f4f: goto L_1f4f;
  case 0x1f52: goto L_1f52;
  case 0x1f55: goto L_1f55;
  case 0x1f58: goto L_1f58;
  case 0x1f5a: goto L_1f5a;
  case 0x1f5c: goto L_1f5c;
  case 0x1f5e: goto L_1f5e;
  case 0x1f5f: goto L_1f5f;
  case 0x1f60: goto L_1f60;
  case 0x1f61: goto L_1f61;
  case 0x1f63: goto L_1f63;
  case 0x1f64: goto L_1f64;
  case 0x1f65: goto L_1f65;
  case 0x1f66: goto L_1f66;
  case 0x1f67: goto L_1f67;
  case 0x1f6a: goto L_1f6a;
  case 0x1f6b: goto L_1f6b;
  case 0x1f6c: goto L_1f6c;
  case 0x1f6e: goto L_1f6e;
  case 0x1f70: goto L_1f70;
  case 0x1f72: goto L_1f72;
  case 0x1f73: goto L_1f73;
  case 0x1f74: goto L_1f74;
  case 0x1f75: goto L_1f75;
  case 0x1f77: goto L_1f77;
  case 0x1f78: goto L_1f78;
  case 0x1f79: goto L_1f79;
  case 0x1f7a: goto L_1f7a;
  case 0x1f7b: goto L_1f7b;
  case 0x1f7d: goto L_1f7d;
  case 0x1f7f: goto L_1f7f;
  case 0x1f80: goto L_1f80;
  case 0x1f81: goto L_1f81;
  case 0x1f84: goto L_1f84;
  case 0x1f86: goto L_1f86;
  case 0x1f89: goto L_1f89;
  case 0x1f8b: goto L_1f8b;
  case 0x1f8c: goto L_1f8c;
  case 0x1f8d: goto L_1f8d;
  case 0x1f8e: goto L_1f8e;
  case 0x1f91: goto L_1f91;
  case 0x1f92: goto L_1f92;
  case 0x1f95: goto L_1f95;
  case 0x1f98: goto L_1f98;
  case 0x1f9a: goto L_1f9a;
  case 0x1f9b: goto L_1f9b;
  case 0x1f9e: goto L_1f9e;
  case 0x1fa0: goto L_1fa0;
  case 0x1fa2: goto L_1fa2;
  case 0x1fa6: goto L_1fa6;
  case 0x1fa8: goto L_1fa8;
  case 0x1faa: goto L_1faa;
  case 0x1fac: goto L_1fac;
  case 0x1fad: goto L_1fad;
  case 0x1fae: goto L_1fae;
  case 0x1faf: goto L_1faf;
  case 0x1fb0: goto L_1fb0;
  case 0x1fb2: goto L_1fb2;
  case 0x1fb4: goto L_1fb4;
  case 0x1fb5: goto L_1fb5;
  case 0x1fb6: goto L_1fb6;
  case 0x1fb7: goto L_1fb7;
  case 0x1fba: goto L_1fba;
  case 0x1fbc: goto L_1fbc;
  case 0x1fbe: goto L_1fbe;
  case 0x1fc0: goto L_1fc0;
  case 0x1fc2: goto L_1fc2;
  case 0x1fc4: goto L_1fc4;
  case 0x1fc5: goto L_1fc5;
  case 0x1fc6: goto L_1fc6;
  case 0x1fc7: goto L_1fc7;
  case 0x1fc8: goto L_1fc8;
  case 0x1fca: goto L_1fca;
  case 0x1fcc: goto L_1fcc;
  case 0x1fcd: goto L_1fcd;
  case 0x1fce: goto L_1fce;
  case 0x1fcf: goto L_1fcf;
  case 0x1fd0: goto L_1fd0;
  case 0x1fd1: goto L_1fd1;
  case 0x1fd3: goto L_1fd3;
  case 0x1fd5: goto L_1fd5;
  case 0x1fd8: goto L_1fd8;
  case 0x1fda: goto L_1fda;
  case 0x1fdc: goto L_1fdc;
  case 0x1fdd: goto L_1fdd;
  case 0x1fde: goto L_1fde;
  case 0x1fdf: goto L_1fdf;
  case 0x1fe2: goto L_1fe2;
  case 0x1fe6: goto L_1fe6;
  case 0x1fe8: goto L_1fe8;
  case 0x1fe9: goto L_1fe9;
  case 0x1fea: goto L_1fea;
  case 0x1feb: goto L_1feb;
  case 0x1ff0: goto L_1ff0;
  case 0x1ff2: goto L_1ff2;
  case 0x1ff3: goto L_1ff3;
  case 0x1ff4: goto L_1ff4;
  case 0x1ff5: goto L_1ff5;
  case 0x1ff8: goto L_1ff8;
  case 0x1ffb: goto L_1ffb;
  case 0x1fff: goto L_1fff;
  default: return 2;
  }
L_1f00: /* 1f00 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f01: /* 1f01 push ds */
  pc86_push(c.s[3]); c.ip = 0x1f02; if (pc86_tick()) return 0; goto L_1f02;
L_1f02: /* 1f02 mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x1f05; if (pc86_tick()) return 0; goto L_1f05;
L_1f05: /* 1f05 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f07; if (pc86_tick()) return 0; goto L_1f07;
L_1f07: /* 1f07 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1f09; if (pc86_tick()) return 0; goto L_1f09;
L_1f09: /* 1f09 mov di,0x785 */
  c.r[7] = 0x785; c.ip = 0x1f0c; if (pc86_tick()) return 0; goto L_1f0c;
L_1f0c: /* 1f0c mov si,0x769 */
  c.r[6] = 0x769; c.ip = 0x1f0f; if (pc86_tick()) return 0; goto L_1f0f;
L_1f0f: /* 1f0f cmp si,bx */
  pc86_alu(7, c.r[6], c.r[3], 1); c.ip = 0x1f11; if (pc86_tick()) return 0; goto L_1f11;
L_1f11: /* 1f11 jz 0x1f23 */
  if (pc86_cond(4)) { c.ip = 0x1f23; if (pc86_tick()) return 0; goto L_1f23; } c.ip = 0x1f13; if (pc86_tick()) return 0; goto L_1f13;
L_1f13: /* 1f13 nop */
  ; c.ip = 0x1f14; if (pc86_tick()) return 0; goto L_1f14;
L_1f14: /* 1f14 nop */
  ; c.ip = 0x1f15; if (pc86_tick()) return 0; goto L_1f15;
L_1f15: /* 1f15 nop */
  ; c.ip = 0x1f16; if (pc86_tick()) return 0; goto L_1f16;
L_1f16: /* 1f16 mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x1f19; if (pc86_tick()) return 0; goto L_1f19;
L_1f19: /* 1f19 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1f1b; if (pc86_tick()) return 0; goto L_1f1b;
L_1f1b: /* 1f1b sub di,0x36 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x36, 1); c.r[7] = v; } c.ip = 0x1f1e; if (pc86_tick()) return 0; goto L_1f1e;
L_1f1e: /* 1f1e sub si,0x36 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x36, 1); c.r[6] = v; } c.ip = 0x1f21; if (pc86_tick()) return 0; goto L_1f21;
L_1f21: /* 1f21 jmp 0x1f0f */
  c.ip = 0x1f0f; if (pc86_tick()) return 0; goto L_1f0f;
L_1f23: /* 1f23 mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x1f26; if (pc86_tick()) return 0; goto L_1f26;
L_1f26: /* 1f26 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1f28; if (pc86_tick()) return 0; goto L_1f28;
L_1f28: /* 1f28 mov ax,word [0x90c] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x90c)); c.ip = 0x1f2b; if (pc86_tick()) return 0; goto L_1f2b;
L_1f2b: /* 1f2b mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1f2d; if (pc86_tick()) return 0; goto L_1f2d;
L_1f2d: /* 1f2d inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f2e; if (pc86_tick()) return 0; goto L_1f2e;
L_1f2e: /* 1f2e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f2f; if (pc86_tick()) return 0; goto L_1f2f;
L_1f2f: /* 1f2f mov ax,word [0x90e] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x90e)); c.ip = 0x1f32; if (pc86_tick()) return 0; goto L_1f32;
L_1f32: /* 1f32 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1f34; if (pc86_tick()) return 0; goto L_1f34;
L_1f34: /* 1f34 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f35; if (pc86_tick()) return 0; goto L_1f35;
L_1f35: /* 1f35 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f36; if (pc86_tick()) return 0; goto L_1f36;
L_1f36: /* 1f36 mov ax,word [0x910] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x910)); c.ip = 0x1f39; if (pc86_tick()) return 0; goto L_1f39;
L_1f39: /* 1f39 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1f3b; if (pc86_tick()) return 0; goto L_1f3b;
L_1f3b: /* 1f3b add bx,0xc */
  { uint32_t v = pc86_alu(0, c.r[3], 0xc, 1); c.r[3] = v; } c.ip = 0x1f3e; if (pc86_tick()) return 0; goto L_1f3e;
L_1f3e: /* 1f3e mov di,bx */
  c.r[7] = c.r[3]; c.ip = 0x1f40; if (pc86_tick()) return 0; goto L_1f40;
L_1f40: /* 1f40 mov si,0x8fb */
  c.r[6] = 0x8fb; c.ip = 0x1f43; if (pc86_tick()) return 0; goto L_1f43;
L_1f43: /* 1f43 mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x1f46; if (pc86_tick()) return 0; goto L_1f46;
L_1f46: /* 1f46 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x1f48; if (pc86_tick()) return 0; goto L_1f48;
L_1f48: /* 1f48 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1f49; if (pc86_tick()) return 0; goto L_1f49;
L_1f49: /* 1f49 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f4a: /* 1f4a mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x1f4d; if (pc86_tick()) return 0; goto L_1f4d;
L_1f4d: /* 1f4d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f4f; if (pc86_tick()) return 0; goto L_1f4f;
L_1f4f: /* 1f4f mov si,0x6a5 */
  c.r[6] = 0x6a5; c.ip = 0x1f52; if (pc86_tick()) return 0; goto L_1f52;
L_1f52: /* 1f52 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1f55; if (pc86_tick()) return 0; goto L_1f55;
L_1f55: /* 1f55 mov di,0x90c */
  c.r[7] = 0x90c; c.ip = 0x1f58; if (pc86_tick()) return 0; goto L_1f58;
L_1f58: /* 1f58 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1f5a; if (pc86_tick()) return 0; goto L_1f5a;
L_1f5a: /* 1f5a cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x1f5c; if (pc86_tick()) return 0; goto L_1f5c;
L_1f5c: /* 1f5c jc 0x1f8d */
  if (pc86_cond(2)) { c.ip = 0x1f8d; if (pc86_tick()) return 0; goto L_1f8d; } c.ip = 0x1f5e; if (pc86_tick()) return 0; goto L_1f5e;
L_1f5e: /* 1f5e nop */
  ; c.ip = 0x1f5f; if (pc86_tick()) return 0; goto L_1f5f;
L_1f5f: /* 1f5f nop */
  ; c.ip = 0x1f60; if (pc86_tick()) return 0; goto L_1f60;
L_1f60: /* 1f60 nop */
  ; c.ip = 0x1f61; if (pc86_tick()) return 0; goto L_1f61;
L_1f61: /* 1f61 jnz 0x1f81 */
  if (pc86_cond(5)) { c.ip = 0x1f81; if (pc86_tick()) return 0; goto L_1f81; } c.ip = 0x1f63; if (pc86_tick()) return 0; goto L_1f63;
L_1f63: /* 1f63 nop */
  ; c.ip = 0x1f64; if (pc86_tick()) return 0; goto L_1f64;
L_1f64: /* 1f64 nop */
  ; c.ip = 0x1f65; if (pc86_tick()) return 0; goto L_1f65;
L_1f65: /* 1f65 nop */
  ; c.ip = 0x1f66; if (pc86_tick()) return 0; goto L_1f66;
L_1f66: /* 1f66 push si */
  pc86_push(c.r[6]); c.ip = 0x1f67; if (pc86_tick()) return 0; goto L_1f67;
L_1f67: /* 1f67 mov bx,0x5 */
  c.r[3] = 0x5; c.ip = 0x1f6a; if (pc86_tick()) return 0; goto L_1f6a;
L_1f6a: /* 1f6a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1f6b; if (pc86_tick()) return 0; goto L_1f6b;
L_1f6b: /* 1f6b inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1f6c; if (pc86_tick()) return 0; goto L_1f6c;
L_1f6c: /* 1f6c mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1f6e; if (pc86_tick()) return 0; goto L_1f6e;
L_1f6e: /* 1f6e cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x1f70; if (pc86_tick()) return 0; goto L_1f70;
L_1f70: /* 1f70 jc 0x1f8c */
  if (pc86_cond(2)) { c.ip = 0x1f8c; if (pc86_tick()) return 0; goto L_1f8c; } c.ip = 0x1f72; if (pc86_tick()) return 0; goto L_1f72;
L_1f72: /* 1f72 nop */
  ; c.ip = 0x1f73; if (pc86_tick()) return 0; goto L_1f73;
L_1f73: /* 1f73 nop */
  ; c.ip = 0x1f74; if (pc86_tick()) return 0; goto L_1f74;
L_1f74: /* 1f74 nop */
  ; c.ip = 0x1f75; if (pc86_tick()) return 0; goto L_1f75;
L_1f75: /* 1f75 jnz 0x1f80 */
  if (pc86_cond(5)) { c.ip = 0x1f80; if (pc86_tick()) return 0; goto L_1f80; } c.ip = 0x1f77; if (pc86_tick()) return 0; goto L_1f77;
L_1f77: /* 1f77 nop */
  ; c.ip = 0x1f78; if (pc86_tick()) return 0; goto L_1f78;
L_1f78: /* 1f78 nop */
  ; c.ip = 0x1f79; if (pc86_tick()) return 0; goto L_1f79;
L_1f79: /* 1f79 nop */
  ; c.ip = 0x1f7a; if (pc86_tick()) return 0; goto L_1f7a;
L_1f7a: /* 1f7a dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f7b; if (pc86_tick()) return 0; goto L_1f7b;
L_1f7b: /* 1f7b jnz 0x1f6a */
  if (pc86_cond(5)) { c.ip = 0x1f6a; if (pc86_tick()) return 0; goto L_1f6a; } c.ip = 0x1f7d; if (pc86_tick()) return 0; goto L_1f7d;
L_1f7d: /* 1f7d jmp 0x1f8c */
  c.ip = 0x1f8c; if (pc86_tick()) return 0; goto L_1f8c;
L_1f7f: /* 1f7f nop */
  ; c.ip = 0x1f80; if (pc86_tick()) return 0; goto L_1f80;
L_1f80: /* 1f80 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1f81; if (pc86_tick()) return 0; goto L_1f81;
L_1f81: /* 1f81 add si,0x1c */
  { uint32_t v = pc86_alu(0, c.r[6], 0x1c, 1); c.r[6] = v; } c.ip = 0x1f84; if (pc86_tick()) return 0; goto L_1f84;
L_1f84: /* 1f84 loop 0x1f55 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1f55; if (pc86_tick()) return 0; goto L_1f55; } c.ip = 0x1f86; if (pc86_tick()) return 0; goto L_1f86;
L_1f86: /* 1f86 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f89; if (pc86_tick()) return 0; goto L_1f89;
L_1f89: /* 1f89 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f8b; if (pc86_tick()) return 0; goto L_1f8b;
L_1f8b: /* 1f8b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f8c: /* 1f8c pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1f8d; if (pc86_tick()) return 0; goto L_1f8d;
L_1f8d: /* 1f8d push si */
  pc86_push(c.r[6]); c.ip = 0x1f8e; if (pc86_tick()) return 0; goto L_1f8e;
L_1f8e: /* 1f8e call 0x1d09 */
  pc86_push(0x1f91); c.ip = 0x1d09; if (pc86_tick()) return 0; return 0;
L_1f91: /* 1f91 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1f92; if (pc86_tick()) return 0; goto L_1f92;
L_1f92: /* 1f92 call 0x1f01 */
  pc86_push(0x1f95); c.ip = 0x1f01; if (pc86_tick()) return 0; goto L_1f01;
L_1f95: /* 1f95 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f98; if (pc86_tick()) return 0; goto L_1f98;
L_1f98: /* 1f98 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f9a; if (pc86_tick()) return 0; goto L_1f9a;
L_1f9a: /* 1f9a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f9b: /* 1f9b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f9e; if (pc86_tick()) return 0; goto L_1f9e;
L_1f9e: /* 1f9e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1fa0; if (pc86_tick()) return 0; goto L_1fa0;
L_1fa0: /* 1fa0 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1fa2; if (pc86_tick()) return 0; goto L_1fa2;
L_1fa2: /* 1fa2 mov di,word [0x1ec4] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x1ec4)); c.ip = 0x1fa6; if (pc86_tick()) return 0; goto L_1fa6;
L_1fa6: /* 1fa6 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1fa8; if (pc86_tick()) return 0; goto L_1fa8;
L_1fa8: /* 1fa8 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1faa; if (pc86_tick()) return 0; goto L_1faa;
L_1faa: /* 1faa jnz 0x1fb0 */
  if (pc86_cond(5)) { c.ip = 0x1fb0; if (pc86_tick()) return 0; goto L_1fb0; } c.ip = 0x1fac; if (pc86_tick()) return 0; goto L_1fac;
L_1fac: /* 1fac nop */
  ; c.ip = 0x1fad; if (pc86_tick()) return 0; goto L_1fad;
L_1fad: /* 1fad nop */
  ; c.ip = 0x1fae; if (pc86_tick()) return 0; goto L_1fae;
L_1fae: /* 1fae nop */
  ; c.ip = 0x1faf; if (pc86_tick()) return 0; goto L_1faf;
L_1faf: /* 1faf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fb0: /* 1fb0 cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x1fb2; if (pc86_tick()) return 0; goto L_1fb2;
L_1fb2: /* 1fb2 jnc 0x1fbc */
  if (pc86_cond(3)) { c.ip = 0x1fbc; if (pc86_tick()) return 0; goto L_1fbc; } c.ip = 0x1fb4; if (pc86_tick()) return 0; goto L_1fb4;
L_1fb4: /* 1fb4 nop */
  ; c.ip = 0x1fb5; if (pc86_tick()) return 0; goto L_1fb5;
L_1fb5: /* 1fb5 nop */
  ; c.ip = 0x1fb6; if (pc86_tick()) return 0; goto L_1fb6;
L_1fb6: /* 1fb6 nop */
  ; c.ip = 0x1fb7; if (pc86_tick()) return 0; goto L_1fb7;
L_1fb7: /* 1fb7 add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x1fba; if (pc86_tick()) return 0; goto L_1fba;
L_1fba: /* 1fba jmp 0x1fa6 */
  c.ip = 0x1fa6; if (pc86_tick()) return 0; goto L_1fa6;
L_1fbc: /* 1fbc add dh,dl */
  { uint32_t v = pc86_alu(0, R8(6), R8(2), 0); R8(6) = v; } c.ip = 0x1fbe; if (pc86_tick()) return 0; goto L_1fbe;
L_1fbe: /* 1fbe mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1fc0; if (pc86_tick()) return 0; goto L_1fc0;
L_1fc0: /* 1fc0 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1fc2; if (pc86_tick()) return 0; goto L_1fc2;
L_1fc2: /* 1fc2 jnz 0x1fc8 */
  if (pc86_cond(5)) { c.ip = 0x1fc8; if (pc86_tick()) return 0; goto L_1fc8; } c.ip = 0x1fc4; if (pc86_tick()) return 0; goto L_1fc4;
L_1fc4: /* 1fc4 nop */
  ; c.ip = 0x1fc5; if (pc86_tick()) return 0; goto L_1fc5;
L_1fc5: /* 1fc5 nop */
  ; c.ip = 0x1fc6; if (pc86_tick()) return 0; goto L_1fc6;
L_1fc6: /* 1fc6 nop */
  ; c.ip = 0x1fc7; if (pc86_tick()) return 0; goto L_1fc7;
L_1fc7: /* 1fc7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fc8: /* 1fc8 cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x1fca; if (pc86_tick()) return 0; goto L_1fca;
L_1fca: /* 1fca jc 0x1fd0 */
  if (pc86_cond(2)) { c.ip = 0x1fd0; if (pc86_tick()) return 0; goto L_1fd0; } c.ip = 0x1fcc; if (pc86_tick()) return 0; goto L_1fcc;
L_1fcc: /* 1fcc nop */
  ; c.ip = 0x1fcd; if (pc86_tick()) return 0; goto L_1fcd;
L_1fcd: /* 1fcd nop */
  ; c.ip = 0x1fce; if (pc86_tick()) return 0; goto L_1fce;
L_1fce: /* 1fce nop */
  ; c.ip = 0x1fcf; if (pc86_tick()) return 0; goto L_1fcf;
L_1fcf: /* 1fcf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fd0: /* 1fd0 push dx */
  pc86_push(c.r[2]); c.ip = 0x1fd1; if (pc86_tick()) return 0; goto L_1fd1;
L_1fd1: /* 1fd1 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x1fd3; if (pc86_tick()) return 0; goto L_1fd3;
L_1fd3: /* 1fd3 mov dl,al */
  R8(2) = R8(0); c.ip = 0x1fd5; if (pc86_tick()) return 0; goto L_1fd5;
L_1fd5: /* 1fd5 mov al,byte [di+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x1fd8; if (pc86_tick()) return 0; goto L_1fd8;
L_1fd8: /* 1fd8 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1fda; if (pc86_tick()) return 0; goto L_1fda;
L_1fda: /* 1fda jns 0x1fe2 */
  if (pc86_cond(9)) { c.ip = 0x1fe2; if (pc86_tick()) return 0; goto L_1fe2; } c.ip = 0x1fdc; if (pc86_tick()) return 0; goto L_1fdc;
L_1fdc: /* 1fdc nop */
  ; c.ip = 0x1fdd; if (pc86_tick()) return 0; goto L_1fdd;
L_1fdd: /* 1fdd nop */
  ; c.ip = 0x1fde; if (pc86_tick()) return 0; goto L_1fde;
L_1fde: /* 1fde nop */
  ; c.ip = 0x1fdf; if (pc86_tick()) return 0; goto L_1fdf;
L_1fdf: /* 1fdf jmp 0x20f0 */
  c.ip = 0x20f0; if (pc86_tick()) return 0; return 0;
L_1fe2: /* 1fe2 test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x1fe6; if (pc86_tick()) return 0; goto L_1fe6;
L_1fe6: /* 1fe6 jz 0x2002 */
  if (pc86_cond(4)) { c.ip = 0x2002; if (pc86_tick()) return 0; return 0; } c.ip = 0x1fe8; if (pc86_tick()) return 0; goto L_1fe8;
L_1fe8: /* 1fe8 nop */
  ; c.ip = 0x1fe9; if (pc86_tick()) return 0; goto L_1fe9;
L_1fe9: /* 1fe9 nop */
  ; c.ip = 0x1fea; if (pc86_tick()) return 0; goto L_1fea;
L_1fea: /* 1fea nop */
  ; c.ip = 0x1feb; if (pc86_tick()) return 0; goto L_1feb;
L_1feb: /* 1feb cmp byte [0x1fbe],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1fbe)), 0x0, 0); c.ip = 0x1ff0; if (pc86_tick()) return 0; goto L_1ff0;
L_1ff0: /* 1ff0 jz 0x1ff8 */
  if (pc86_cond(4)) { c.ip = 0x1ff8; if (pc86_tick()) return 0; goto L_1ff8; } c.ip = 0x1ff2; if (pc86_tick()) return 0; goto L_1ff2;
L_1ff2: /* 1ff2 nop */
  ; c.ip = 0x1ff3; if (pc86_tick()) return 0; goto L_1ff3;
L_1ff3: /* 1ff3 nop */
  ; c.ip = 0x1ff4; if (pc86_tick()) return 0; goto L_1ff4;
L_1ff4: /* 1ff4 nop */
  ; c.ip = 0x1ff5; if (pc86_tick()) return 0; goto L_1ff5;
L_1ff5: /* 1ff5 jmp 0x20f0 */
  c.ip = 0x20f0; if (pc86_tick()) return 0; return 0;
L_1ff8: /* 1ff8 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x1ffb; if (pc86_tick()) return 0; goto L_1ffb;
L_1ffb: /* 1ffb mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x1fff; if (pc86_tick()) return 0; goto L_1fff;
L_1fff: /* 1fff jmp 0x201f */
  c.ip = 0x201f; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_20(void)
{
  switch (c.ip) {
  case 0x2001: goto L_2001;
  case 0x2002: goto L_2002;
  case 0x2004: goto L_2004;
  case 0x2006: goto L_2006;
  case 0x2007: goto L_2007;
  case 0x2008: goto L_2008;
  case 0x2009: goto L_2009;
  case 0x200c: goto L_200c;
  case 0x200e: goto L_200e;
  case 0x200f: goto L_200f;
  case 0x2010: goto L_2010;
  case 0x2011: goto L_2011;
  case 0x2014: goto L_2014;
  case 0x2017: goto L_2017;
  case 0x2019: goto L_2019;
  case 0x201a: goto L_201a;
  case 0x201b: goto L_201b;
  case 0x201c: goto L_201c;
  case 0x201f: goto L_201f;
  case 0x2021: goto L_2021;
  case 0x2024: goto L_2024;
  case 0x2026: goto L_2026;
  case 0x2028: goto L_2028;
  case 0x202b: goto L_202b;
  case 0x202e: goto L_202e;
  case 0x2031: goto L_2031;
  case 0x2035: goto L_2035;
  case 0x2037: goto L_2037;
  case 0x2039: goto L_2039;
  case 0x203b: goto L_203b;
  case 0x203d: goto L_203d;
  case 0x203f: goto L_203f;
  case 0x2043: goto L_2043;
  case 0x2045: goto L_2045;
  case 0x2046: goto L_2046;
  case 0x2047: goto L_2047;
  case 0x2048: goto L_2048;
  case 0x204b: goto L_204b;
  case 0x204e: goto L_204e;
  case 0x2051: goto L_2051;
  case 0x2056: goto L_2056;
  case 0x2059: goto L_2059;
  case 0x205b: goto L_205b;
  case 0x205d: goto L_205d;
  case 0x205f: goto L_205f;
  case 0x2061: goto L_2061;
  case 0x2065: goto L_2065;
  case 0x2067: goto L_2067;
  case 0x206a: goto L_206a;
  case 0x206b: goto L_206b;
  case 0x206d: goto L_206d;
  case 0x2070: goto L_2070;
  case 0x2071: goto L_2071;
  case 0x2073: goto L_2073;
  case 0x2076: goto L_2076;
  case 0x2079: goto L_2079;
  case 0x207a: goto L_207a;
  case 0x207b: goto L_207b;
  case 0x207d: goto L_207d;
  case 0x2080: goto L_2080;
  case 0x2083: goto L_2083;
  case 0x2086: goto L_2086;
  case 0x2089: goto L_2089;
  case 0x208b: goto L_208b;
  case 0x208d: goto L_208d;
  case 0x208e: goto L_208e;
  case 0x208f: goto L_208f;
  case 0x2090: goto L_2090;
  case 0x2093: goto L_2093;
  case 0x2096: goto L_2096;
  case 0x2098: goto L_2098;
  case 0x209a: goto L_209a;
  case 0x209c: goto L_209c;
  case 0x209d: goto L_209d;
  case 0x209e: goto L_209e;
  case 0x209f: goto L_209f;
  case 0x20a3: goto L_20a3;
  case 0x20a5: goto L_20a5;
  case 0x20a6: goto L_20a6;
  case 0x20a7: goto L_20a7;
  case 0x20a8: goto L_20a8;
  case 0x20aa: goto L_20aa;
  case 0x20ad: goto L_20ad;
  case 0x20b0: goto L_20b0;
  case 0x20b2: goto L_20b2;
  case 0x20b4: goto L_20b4;
  case 0x20b7: goto L_20b7;
  case 0x20ba: goto L_20ba;
  case 0x20bc: goto L_20bc;
  case 0x20be: goto L_20be;
  case 0x20c0: goto L_20c0;
  case 0x20c2: goto L_20c2;
  case 0x20c4: goto L_20c4;
  case 0x20c6: goto L_20c6;
  case 0x20c9: goto L_20c9;
  case 0x20cd: goto L_20cd;
  case 0x20cf: goto L_20cf;
  case 0x20d1: goto L_20d1;
  case 0x20d3: goto L_20d3;
  case 0x20d5: goto L_20d5;
  case 0x20d7: goto L_20d7;
  case 0x20d9: goto L_20d9;
  case 0x20db: goto L_20db;
  case 0x20dd: goto L_20dd;
  case 0x20e0: goto L_20e0;
  case 0x20e3: goto L_20e3;
  case 0x20e7: goto L_20e7;
  case 0x20eb: goto L_20eb;
  case 0x20f0: goto L_20f0;
  case 0x20f1: goto L_20f1;
  case 0x20f4: goto L_20f4;
  case 0x20f7: goto L_20f7;
  case 0x20f8: goto L_20f8;
  case 0x20fb: goto L_20fb;
  case 0x20fe: goto L_20fe;
  default: return 2;
  }
L_2001: /* 2001 nop */
  ; c.ip = 0x2002; if (pc86_tick()) return 0; goto L_2002;
L_2002: /* 2002 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x2004; if (pc86_tick()) return 0; goto L_2004;
L_2004: /* 2004 jnc 0x2014 */
  if (pc86_cond(3)) { c.ip = 0x2014; if (pc86_tick()) return 0; goto L_2014; } c.ip = 0x2006; if (pc86_tick()) return 0; goto L_2006;
L_2006: /* 2006 nop */
  ; c.ip = 0x2007; if (pc86_tick()) return 0; goto L_2007;
L_2007: /* 2007 nop */
  ; c.ip = 0x2008; if (pc86_tick()) return 0; goto L_2008;
L_2008: /* 2008 nop */
  ; c.ip = 0x2009; if (pc86_tick()) return 0; goto L_2009;
L_2009: /* 2009 call 0x2117 */
  pc86_push(0x200c); c.ip = 0x2117; if (pc86_tick()) return 0; return 0;
L_200c: /* 200c jz 0x201f */
  if (pc86_cond(4)) { c.ip = 0x201f; if (pc86_tick()) return 0; goto L_201f; } c.ip = 0x200e; if (pc86_tick()) return 0; goto L_200e;
L_200e: /* 200e nop */
  ; c.ip = 0x200f; if (pc86_tick()) return 0; goto L_200f;
L_200f: /* 200f nop */
  ; c.ip = 0x2010; if (pc86_tick()) return 0; goto L_2010;
L_2010: /* 2010 nop */
  ; c.ip = 0x2011; if (pc86_tick()) return 0; goto L_2011;
L_2011: /* 2011 jmp 0x20f0 */
  c.ip = 0x20f0; if (pc86_tick()) return 0; goto L_20f0;
L_2014: /* 2014 call 0x20f7 */
  pc86_push(0x2017); c.ip = 0x20f7; if (pc86_tick()) return 0; goto L_20f7;
L_2017: /* 2017 jz 0x201f */
  if (pc86_cond(4)) { c.ip = 0x201f; if (pc86_tick()) return 0; goto L_201f; } c.ip = 0x2019; if (pc86_tick()) return 0; goto L_2019;
L_2019: /* 2019 nop */
  ; c.ip = 0x201a; if (pc86_tick()) return 0; goto L_201a;
L_201a: /* 201a nop */
  ; c.ip = 0x201b; if (pc86_tick()) return 0; goto L_201b;
L_201b: /* 201b nop */
  ; c.ip = 0x201c; if (pc86_tick()) return 0; goto L_201c;
L_201c: /* 201c jmp 0x20f0 */
  c.ip = 0x20f0; if (pc86_tick()) return 0; goto L_20f0;
L_201f: /* 201f mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x2021; if (pc86_tick()) return 0; goto L_2021;
L_2021: /* 2021 mov al,byte [di+0x3] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x3)); c.ip = 0x2024; if (pc86_tick()) return 0; goto L_2024;
L_2024: /* 2024 mov dh,al */
  R8(6) = R8(0); c.ip = 0x2026; if (pc86_tick()) return 0; goto L_2026;
L_2026: /* 2026 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2028; if (pc86_tick()) return 0; goto L_2028;
L_2028: /* 2028 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x202b; if (pc86_tick()) return 0; goto L_202b;
L_202b: /* 202b mov byte [si+0x1c],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x1c), R8(0)); c.ip = 0x202e; if (pc86_tick()) return 0; goto L_202e;
L_202e: /* 202e and dh,0x7 */
  { uint32_t v = pc86_alu(4, R8(6), 0x7, 0); R8(6) = v; } c.ip = 0x2031; if (pc86_tick()) return 0; goto L_2031;
L_2031: /* 2031 sub dl,byte [0x1f98] */
  { uint32_t v = pc86_alu(5, R8(2), RB(c.s[3], (uint16_t)(0x1f98)), 0); R8(2) = v; } c.ip = 0x2035; if (pc86_tick()) return 0; goto L_2035;
L_2035: /* 2035 add dl,dh */
  { uint32_t v = pc86_alu(0, R8(2), R8(6), 0); R8(2) = v; } c.ip = 0x2037; if (pc86_tick()) return 0; goto L_2037;
L_2037: /* 2037 sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x2039; if (pc86_tick()) return 0; goto L_2039;
L_2039: /* 2039 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x203b; if (pc86_tick()) return 0; goto L_203b;
L_203b: /* 203b add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x203d; if (pc86_tick()) return 0; goto L_203d;
L_203d: /* 203d add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x203f; if (pc86_tick()) return 0; goto L_203f;
L_203f: /* 203f test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x2043; if (pc86_tick()) return 0; goto L_2043;
L_2043: /* 2043 jnz 0x204b */
  if (pc86_cond(5)) { c.ip = 0x204b; if (pc86_tick()) return 0; goto L_204b; } c.ip = 0x2045; if (pc86_tick()) return 0; goto L_2045;
L_2045: /* 2045 nop */
  ; c.ip = 0x2046; if (pc86_tick()) return 0; goto L_2046;
L_2046: /* 2046 nop */
  ; c.ip = 0x2047; if (pc86_tick()) return 0; goto L_2047;
L_2047: /* 2047 nop */
  ; c.ip = 0x2048; if (pc86_tick()) return 0; goto L_2048;
L_2048: /* 2048 add dx,0x3 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x3, 1); c.r[2] = v; } c.ip = 0x204b; if (pc86_tick()) return 0; goto L_204b;
L_204b: /* 204b mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x204e; if (pc86_tick()) return 0; goto L_204e;
L_204e: /* 204e mov word [si+0x1e],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), c.r[2]); c.ip = 0x2051; if (pc86_tick()) return 0; goto L_2051;
L_2051: /* 2051 mov word [si+0xc],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0xc), 0x0); c.ip = 0x2056; if (pc86_tick()) return 0; goto L_2056;
L_2056: /* 2056 mov bl,byte [di+0x1] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x2059; if (pc86_tick()) return 0; goto L_2059;
L_2059: /* 2059 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x205b; if (pc86_tick()) return 0; goto L_205b;
L_205b: /* 205b add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x205d; if (pc86_tick()) return 0; goto L_205d;
L_205d: /* 205d add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x205f; if (pc86_tick()) return 0; goto L_205f;
L_205f: /* 205f add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x2061; if (pc86_tick()) return 0; goto L_2061;
L_2061: /* 2061 add bx,0x3496 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x3496, 1); c.r[3] = v; } c.ip = 0x2065; if (pc86_tick()) return 0; goto L_2065;
L_2065: /* 2065 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2067; if (pc86_tick()) return 0; goto L_2067;
L_2067: /* 2067 mov byte [si+0xe],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xe), R8(0)); c.ip = 0x206a; if (pc86_tick()) return 0; goto L_206a;
L_206a: /* 206a inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x206b; if (pc86_tick()) return 0; goto L_206b;
L_206b: /* 206b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x206d; if (pc86_tick()) return 0; goto L_206d;
L_206d: /* 206d mov byte [si+0x10],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x10), R8(0)); c.ip = 0x2070; if (pc86_tick()) return 0; goto L_2070;
L_2070: /* 2070 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2071; if (pc86_tick()) return 0; goto L_2071;
L_2071: /* 2071 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2073; if (pc86_tick()) return 0; goto L_2073;
L_2073: /* 2073 mov word [si+0x20],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x20), c.r[0]); c.ip = 0x2076; if (pc86_tick()) return 0; goto L_2076;
L_2076: /* 2076 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2079; if (pc86_tick()) return 0; goto L_2079;
L_2079: /* 2079 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x207a; if (pc86_tick()) return 0; goto L_207a;
L_207a: /* 207a inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x207b; if (pc86_tick()) return 0; goto L_207b;
L_207b: /* 207b mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x207d; if (pc86_tick()) return 0; goto L_207d;
L_207d: /* 207d mov word [si+0x22],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x22), c.r[0]); c.ip = 0x2080; if (pc86_tick()) return 0; goto L_2080;
L_2080: /* 2080 mov word [si+0x12],di */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x12), c.r[7]); c.ip = 0x2083; if (pc86_tick()) return 0; goto L_2083;
L_2083: /* 2083 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x2086; if (pc86_tick()) return 0; goto L_2086;
L_2086: /* 2086 mov byte [si+0x14],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x14), R8(0)); c.ip = 0x2089; if (pc86_tick()) return 0; goto L_2089;
L_2089: /* 2089 test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x208b; if (pc86_tick()) return 0; goto L_208b;
L_208b: /* 208b jz 0x2093 */
  if (pc86_cond(4)) { c.ip = 0x2093; if (pc86_tick()) return 0; goto L_2093; } c.ip = 0x208d; if (pc86_tick()) return 0; goto L_208d;
L_208d: /* 208d nop */
  ; c.ip = 0x208e; if (pc86_tick()) return 0; goto L_208e;
L_208e: /* 208e nop */
  ; c.ip = 0x208f; if (pc86_tick()) return 0; goto L_208f;
L_208f: /* 208f nop */
  ; c.ip = 0x2090; if (pc86_tick()) return 0; goto L_2090;
L_2090: /* 2090 or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x2093; if (pc86_tick()) return 0; goto L_2093;
L_2093: /* 2093 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x2096; if (pc86_tick()) return 0; goto L_2096;
L_2096: /* 2096 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2098; if (pc86_tick()) return 0; goto L_2098;
L_2098: /* 2098 cmp al,0xf0 */
  pc86_alu(7, R8(0), 0xf0, 0); c.ip = 0x209a; if (pc86_tick()) return 0; goto L_209a;
L_209a: /* 209a jnz 0x20ad */
  if (pc86_cond(5)) { c.ip = 0x20ad; if (pc86_tick()) return 0; goto L_20ad; } c.ip = 0x209c; if (pc86_tick()) return 0; goto L_209c;
L_209c: /* 209c nop */
  ; c.ip = 0x209d; if (pc86_tick()) return 0; goto L_209d;
L_209d: /* 209d nop */
  ; c.ip = 0x209e; if (pc86_tick()) return 0; goto L_209e;
L_209e: /* 209e nop */
  ; c.ip = 0x209f; if (pc86_tick()) return 0; goto L_209f;
L_209f: /* 209f cmp si,0x216e */
  pc86_alu(7, c.r[6], 0x216e, 1); c.ip = 0x20a3; if (pc86_tick()) return 0; goto L_20a3;
L_20a3: /* 20a3 jc 0x20ad */
  if (pc86_cond(2)) { c.ip = 0x20ad; if (pc86_tick()) return 0; goto L_20ad; } c.ip = 0x20a5; if (pc86_tick()) return 0; goto L_20a5;
L_20a5: /* 20a5 nop */
  ; c.ip = 0x20a6; if (pc86_tick()) return 0; goto L_20a6;
L_20a6: /* 20a6 nop */
  ; c.ip = 0x20a7; if (pc86_tick()) return 0; goto L_20a7;
L_20a7: /* 20a7 nop */
  ; c.ip = 0x20a8; if (pc86_tick()) return 0; goto L_20a8;
L_20a8: /* 20a8 mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x20aa; if (pc86_tick()) return 0; goto L_20aa;
L_20aa: /* 20aa mov byte [si+0x20],cl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x20), R8(1)); c.ip = 0x20ad; if (pc86_tick()) return 0; goto L_20ad;
L_20ad: /* 20ad mov al,byte [di+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x20b0; if (pc86_tick()) return 0; goto L_20b0;
L_20b0: /* 20b0 mov dl,al */
  R8(2) = R8(0); c.ip = 0x20b2; if (pc86_tick()) return 0; goto L_20b2;
L_20b2: /* 20b2 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x20b4; if (pc86_tick()) return 0; goto L_20b4;
L_20b4: /* 20b4 mov byte [si+0x16],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x16), R8(0)); c.ip = 0x20b7; if (pc86_tick()) return 0; goto L_20b7;
L_20b7: /* 20b7 and dl,0x7 */
  { uint32_t v = pc86_alu(4, R8(2), 0x7, 0); R8(2) = v; } c.ip = 0x20ba; if (pc86_tick()) return 0; goto L_20ba;
L_20ba: /* 20ba mov al,dl */
  R8(0) = R8(2); c.ip = 0x20bc; if (pc86_tick()) return 0; goto L_20bc;
L_20bc: /* 20bc add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20be; if (pc86_tick()) return 0; goto L_20be;
L_20be: /* 20be add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20c0; if (pc86_tick()) return 0; goto L_20c0;
L_20c0: /* 20c0 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20c2; if (pc86_tick()) return 0; goto L_20c2;
L_20c2: /* 20c2 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20c4; if (pc86_tick()) return 0; goto L_20c4;
L_20c4: /* 20c4 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20c6; if (pc86_tick()) return 0; goto L_20c6;
L_20c6: /* 20c6 mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x20c9; if (pc86_tick()) return 0; goto L_20c9;
L_20c9: /* 20c9 mov bl,byte [0x1f98] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1f98)); c.ip = 0x20cd; if (pc86_tick()) return 0; goto L_20cd;
L_20cd: /* 20cd mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x20cf; if (pc86_tick()) return 0; goto L_20cf;
L_20cf: /* 20cf and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x20d1; if (pc86_tick()) return 0; goto L_20d1;
L_20d1: /* 20d1 sub al,bl */
  { uint32_t v = pc86_alu(5, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x20d3; if (pc86_tick()) return 0; goto L_20d3;
L_20d3: /* 20d3 add al,dl */
  { uint32_t v = pc86_alu(0, R8(0), R8(2), 0); R8(0) = v; } c.ip = 0x20d5; if (pc86_tick()) return 0; goto L_20d5;
L_20d5: /* 20d5 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x20d7; if (pc86_tick()) return 0; goto L_20d7;
L_20d7: /* 20d7 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20d9; if (pc86_tick()) return 0; goto L_20d9;
L_20d9: /* 20d9 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20db; if (pc86_tick()) return 0; goto L_20db;
L_20db: /* 20db add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20dd; if (pc86_tick()) return 0; goto L_20dd;
L_20dd: /* 20dd add ax,0x3 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x3, 1); c.r[0] = v; } c.ip = 0x20e0; if (pc86_tick()) return 0; goto L_20e0;
L_20e0: /* 20e0 mov word [si+0x18],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x18), c.r[0]); c.ip = 0x20e3; if (pc86_tick()) return 0; goto L_20e3;
L_20e3: /* 20e3 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x20e7; if (pc86_tick()) return 0; goto L_20e7;
L_20e7: /* 20e7 mov byte [si+0x2a],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), 0x0); c.ip = 0x20eb; if (pc86_tick()) return 0; goto L_20eb;
L_20eb: /* 20eb mov word [si+0x2c],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x0); c.ip = 0x20f0; if (pc86_tick()) return 0; goto L_20f0;
L_20f0: /* 20f0 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x20f1; if (pc86_tick()) return 0; goto L_20f1;
L_20f1: /* 20f1 add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x20f4; if (pc86_tick()) return 0; goto L_20f4;
L_20f4: /* 20f4 jmp 0x1fbe */
  c.ip = 0x1fbe; if (pc86_tick()) return 0; return 0;
L_20f7: /* 20f7 push ax */
  pc86_push(c.r[0]); c.ip = 0x20f8; if (pc86_tick()) return 0; goto L_20f8;
L_20f8: /* 20f8 mov si,0x207e */
  c.r[6] = 0x207e; c.ip = 0x20fb; if (pc86_tick()) return 0; goto L_20fb;
L_20fb: /* 20fb mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x20fe; if (pc86_tick()) return 0; goto L_20fe;
L_20fe: /* 20fe sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2100; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_21(void)
{
  switch (c.ip) {
  case 0x2100: goto L_2100;
  case 0x2102: goto L_2102;
  case 0x2104: goto L_2104;
  case 0x2105: goto L_2105;
  case 0x2106: goto L_2106;
  case 0x2107: goto L_2107;
  case 0x2108: goto L_2108;
  case 0x210c: goto L_210c;
  case 0x210d: goto L_210d;
  case 0x2110: goto L_2110;
  case 0x2112: goto L_2112;
  case 0x2114: goto L_2114;
  case 0x2115: goto L_2115;
  case 0x2116: goto L_2116;
  case 0x2117: goto L_2117;
  case 0x2118: goto L_2118;
  case 0x211b: goto L_211b;
  case 0x211e: goto L_211e;
  case 0x2120: goto L_2120;
  case 0x2122: goto L_2122;
  case 0x2124: goto L_2124;
  case 0x2125: goto L_2125;
  case 0x2126: goto L_2126;
  case 0x2127: goto L_2127;
  case 0x212a: goto L_212a;
  case 0x212c: goto L_212c;
  case 0x212d: goto L_212d;
  case 0x212e: goto L_212e;
  case 0x212f: goto L_212f;
  case 0x2132: goto L_2132;
  case 0x2134: goto L_2134;
  case 0x2137: goto L_2137;
  case 0x213a: goto L_213a;
  case 0x213c: goto L_213c;
  case 0x213e: goto L_213e;
  case 0x2140: goto L_2140;
  case 0x2141: goto L_2141;
  case 0x2142: goto L_2142;
  case 0x2143: goto L_2143;
  case 0x2144: goto L_2144;
  case 0x2148: goto L_2148;
  case 0x2149: goto L_2149;
  case 0x214c: goto L_214c;
  case 0x214e: goto L_214e;
  case 0x2150: goto L_2150;
  case 0x2151: goto L_2151;
  case 0x2152: goto L_2152;
  case 0x2153: goto L_2153;
  case 0x2156: goto L_2156;
  case 0x2158: goto L_2158;
  case 0x215b: goto L_215b;
  case 0x215d: goto L_215d;
  case 0x215f: goto L_215f;
  case 0x2161: goto L_2161;
  case 0x2162: goto L_2162;
  case 0x2163: goto L_2163;
  case 0x2164: goto L_2164;
  case 0x2167: goto L_2167;
  case 0x2169: goto L_2169;
  case 0x216a: goto L_216a;
  case 0x216b: goto L_216b;
  case 0x216c: goto L_216c;
  case 0x216f: goto L_216f;
  case 0x2172: goto L_2172;
  case 0x2174: goto L_2174;
  case 0x2175: goto L_2175;
  case 0x2178: goto L_2178;
  case 0x217a: goto L_217a;
  case 0x217c: goto L_217c;
  case 0x217e: goto L_217e;
  case 0x2180: goto L_2180;
  case 0x2182: goto L_2182;
  case 0x2183: goto L_2183;
  case 0x2184: goto L_2184;
  case 0x2185: goto L_2185;
  case 0x2188: goto L_2188;
  case 0x218a: goto L_218a;
  case 0x218c: goto L_218c;
  case 0x218d: goto L_218d;
  case 0x218e: goto L_218e;
  case 0x218f: goto L_218f;
  case 0x2192: goto L_2192;
  case 0x2193: goto L_2193;
  case 0x2195: goto L_2195;
  case 0x2197: goto L_2197;
  case 0x219a: goto L_219a;
  case 0x219c: goto L_219c;
  case 0x219e: goto L_219e;
  case 0x21a2: goto L_21a2;
  case 0x21a7: goto L_21a7;
  case 0x21a9: goto L_21a9;
  case 0x21aa: goto L_21aa;
  case 0x21ab: goto L_21ab;
  case 0x21ac: goto L_21ac;
  case 0x21ad: goto L_21ad;
  case 0x21b1: goto L_21b1;
  case 0x21b4: goto L_21b4;
  case 0x21b8: goto L_21b8;
  case 0x21bb: goto L_21bb;
  case 0x21be: goto L_21be;
  case 0x21c0: goto L_21c0;
  case 0x21c1: goto L_21c1;
  case 0x21c2: goto L_21c2;
  case 0x21c3: goto L_21c3;
  case 0x21c4: goto L_21c4;
  case 0x21c9: goto L_21c9;
  case 0x21ca: goto L_21ca;
  case 0x21cd: goto L_21cd;
  case 0x21d0: goto L_21d0;
  case 0x21d1: goto L_21d1;
  case 0x21d4: goto L_21d4;
  case 0x21d6: goto L_21d6;
  case 0x21d9: goto L_21d9;
  case 0x21dc: goto L_21dc;
  case 0x21e0: goto L_21e0;
  case 0x21e4: goto L_21e4;
  case 0x21e7: goto L_21e7;
  case 0x21eb: goto L_21eb;
  case 0x21ee: goto L_21ee;
  case 0x21f1: goto L_21f1;
  case 0x21f3: goto L_21f3;
  case 0x21f4: goto L_21f4;
  case 0x21f5: goto L_21f5;
  case 0x21f6: goto L_21f6;
  case 0x21f7: goto L_21f7;
  case 0x21fa: goto L_21fa;
  case 0x21ff: goto L_21ff;
  default: return 2;
  }
L_2100: /* 2100 cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x2102; if (pc86_tick()) return 0; goto L_2102;
L_2102: /* 2102 jnz 0x210d */
  if (pc86_cond(5)) { c.ip = 0x210d; if (pc86_tick()) return 0; goto L_210d; } c.ip = 0x2104; if (pc86_tick()) return 0; goto L_2104;
L_2104: /* 2104 nop */
  ; c.ip = 0x2105; if (pc86_tick()) return 0; goto L_2105;
L_2105: /* 2105 nop */
  ; c.ip = 0x2106; if (pc86_tick()) return 0; goto L_2106;
L_2106: /* 2106 nop */
  ; c.ip = 0x2107; if (pc86_tick()) return 0; goto L_2107;
L_2107: /* 2107 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2108; if (pc86_tick()) return 0; goto L_2108;
L_2108: /* 2108 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x210c; if (pc86_tick()) return 0; goto L_210c;
L_210c: /* 210c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_210d: /* 210d add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2110; if (pc86_tick()) return 0; goto L_2110;
L_2110: /* 2110 loop 0x2100 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2100; if (pc86_tick()) return 0; goto L_2100; } c.ip = 0x2112; if (pc86_tick()) return 0; goto L_2112;
L_2112: /* 2112 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2114; if (pc86_tick()) return 0; goto L_2114;
L_2114: /* 2114 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x2115; if (pc86_tick()) return 0; goto L_2115;
L_2115: /* 2115 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2116; if (pc86_tick()) return 0; goto L_2116;
L_2116: /* 2116 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2117: /* 2117 push ax */
  pc86_push(c.r[0]); c.ip = 0x2118; if (pc86_tick()) return 0; goto L_2118;
L_2118: /* 2118 mov si,0x216e */
  c.r[6] = 0x216e; c.ip = 0x211b; if (pc86_tick()) return 0; goto L_211b;
L_211b: /* 211b mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x211e; if (pc86_tick()) return 0; goto L_211e;
L_211e: /* 211e sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2120; if (pc86_tick()) return 0; goto L_2120;
L_2120: /* 2120 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0x2122; if (pc86_tick()) return 0; goto L_2122;
L_2122: /* 2122 jz 0x212f */
  if (pc86_cond(4)) { c.ip = 0x212f; if (pc86_tick()) return 0; goto L_212f; } c.ip = 0x2124; if (pc86_tick()) return 0; goto L_2124;
L_2124: /* 2124 nop */
  ; c.ip = 0x2125; if (pc86_tick()) return 0; goto L_2125;
L_2125: /* 2125 nop */
  ; c.ip = 0x2126; if (pc86_tick()) return 0; goto L_2126;
L_2126: /* 2126 nop */
  ; c.ip = 0x2127; if (pc86_tick()) return 0; goto L_2127;
L_2127: /* 2127 cmp di,word [si+0x12] */
  pc86_alu(7, c.r[7], RW(c.s[3], (uint16_t)(c.r[6] + 0x12)), 1); c.ip = 0x212a; if (pc86_tick()) return 0; goto L_212a;
L_212a: /* 212a jz 0x214e */
  if (pc86_cond(4)) { c.ip = 0x214e; if (pc86_tick()) return 0; goto L_214e; } c.ip = 0x212c; if (pc86_tick()) return 0; goto L_212c;
L_212c: /* 212c nop */
  ; c.ip = 0x212d; if (pc86_tick()) return 0; goto L_212d;
L_212d: /* 212d nop */
  ; c.ip = 0x212e; if (pc86_tick()) return 0; goto L_212e;
L_212e: /* 212e nop */
  ; c.ip = 0x212f; if (pc86_tick()) return 0; goto L_212f;
L_212f: /* 212f add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2132; if (pc86_tick()) return 0; goto L_2132;
L_2132: /* 2132 loop 0x2120 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2120; if (pc86_tick()) return 0; goto L_2120; } c.ip = 0x2134; if (pc86_tick()) return 0; goto L_2134;
L_2134: /* 2134 mov si,0x216e */
  c.r[6] = 0x216e; c.ip = 0x2137; if (pc86_tick()) return 0; goto L_2137;
L_2137: /* 2137 mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x213a; if (pc86_tick()) return 0; goto L_213a;
L_213a: /* 213a sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x213c; if (pc86_tick()) return 0; goto L_213c;
L_213c: /* 213c cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x213e; if (pc86_tick()) return 0; goto L_213e;
L_213e: /* 213e jnz 0x2149 */
  if (pc86_cond(5)) { c.ip = 0x2149; if (pc86_tick()) return 0; goto L_2149; } c.ip = 0x2140; if (pc86_tick()) return 0; goto L_2140;
L_2140: /* 2140 nop */
  ; c.ip = 0x2141; if (pc86_tick()) return 0; goto L_2141;
L_2141: /* 2141 nop */
  ; c.ip = 0x2142; if (pc86_tick()) return 0; goto L_2142;
L_2142: /* 2142 nop */
  ; c.ip = 0x2143; if (pc86_tick()) return 0; goto L_2143;
L_2143: /* 2143 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2144; if (pc86_tick()) return 0; goto L_2144;
L_2144: /* 2144 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x2148; if (pc86_tick()) return 0; goto L_2148;
L_2148: /* 2148 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2149: /* 2149 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x214c; if (pc86_tick()) return 0; goto L_214c;
L_214c: /* 214c loop 0x213c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x213c; if (pc86_tick()) return 0; goto L_213c; } c.ip = 0x214e; if (pc86_tick()) return 0; goto L_214e;
L_214e: /* 214e sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2150; if (pc86_tick()) return 0; goto L_2150;
L_2150: /* 2150 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x2151; if (pc86_tick()) return 0; goto L_2151;
L_2151: /* 2151 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2152; if (pc86_tick()) return 0; goto L_2152;
L_2152: /* 2152 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2153: /* 2153 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x2156; if (pc86_tick()) return 0; goto L_2156;
L_2156: /* 2156 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2158; if (pc86_tick()) return 0; goto L_2158;
L_2158: /* 2158 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x215b; if (pc86_tick()) return 0; goto L_215b;
L_215b: /* 215b mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x215d; if (pc86_tick()) return 0; goto L_215d;
L_215d: /* 215d and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x215f; if (pc86_tick()) return 0; goto L_215f;
L_215f: /* 215f jz 0x216f */
  if (pc86_cond(4)) { c.ip = 0x216f; if (pc86_tick()) return 0; goto L_216f; } c.ip = 0x2161; if (pc86_tick()) return 0; goto L_2161;
L_2161: /* 2161 nop */
  ; c.ip = 0x2162; if (pc86_tick()) return 0; goto L_2162;
L_2162: /* 2162 nop */
  ; c.ip = 0x2163; if (pc86_tick()) return 0; goto L_2163;
L_2163: /* 2163 nop */
  ; c.ip = 0x2164; if (pc86_tick()) return 0; goto L_2164;
L_2164: /* 2164 cmp ax,0xff */
  pc86_alu(7, c.r[0], 0xff, 1); c.ip = 0x2167; if (pc86_tick()) return 0; goto L_2167;
L_2167: /* 2167 jz 0x2174 */
  if (pc86_cond(4)) { c.ip = 0x2174; if (pc86_tick()) return 0; goto L_2174; } c.ip = 0x2169; if (pc86_tick()) return 0; goto L_2169;
L_2169: /* 2169 nop */
  ; c.ip = 0x216a; if (pc86_tick()) return 0; goto L_216a;
L_216a: /* 216a nop */
  ; c.ip = 0x216b; if (pc86_tick()) return 0; goto L_216b;
L_216b: /* 216b nop */
  ; c.ip = 0x216c; if (pc86_tick()) return 0; goto L_216c;
L_216c: /* 216c call 0x2175 */
  pc86_push(0x216f); c.ip = 0x2175; if (pc86_tick()) return 0; goto L_2175;
L_216f: /* 216f add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2172; if (pc86_tick()) return 0; goto L_2172;
L_2172: /* 2172 jmp 0x215b */
  c.ip = 0x215b; if (pc86_tick()) return 0; goto L_215b;
L_2174: /* 2174 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2175: /* 2175 mov bx,0x240 */
  c.r[3] = 0x240; c.ip = 0x2178; if (pc86_tick()) return 0; goto L_2178;
L_2178: /* 2178 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x217a; if (pc86_tick()) return 0; goto L_217a;
L_217a: /* 217a mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x217c; if (pc86_tick()) return 0; goto L_217c;
L_217c: /* 217c and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x217e; if (pc86_tick()) return 0; goto L_217e;
L_217e: /* 217e cmp al,0x47 */
  pc86_alu(7, R8(0), 0x47, 0); c.ip = 0x2180; if (pc86_tick()) return 0; goto L_2180;
L_2180: /* 2180 jnz 0x2188 */
  if (pc86_cond(5)) { c.ip = 0x2188; if (pc86_tick()) return 0; goto L_2188; } c.ip = 0x2182; if (pc86_tick()) return 0; goto L_2182;
L_2182: /* 2182 nop */
  ; c.ip = 0x2183; if (pc86_tick()) return 0; goto L_2183;
L_2183: /* 2183 nop */
  ; c.ip = 0x2184; if (pc86_tick()) return 0; goto L_2184;
L_2184: /* 2184 nop */
  ; c.ip = 0x2185; if (pc86_tick()) return 0; goto L_2185;
L_2185: /* 2185 jmp 0x2417 */
  c.ip = 0x2417; if (pc86_tick()) return 0; return 0;
L_2188: /* 2188 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x218a; if (pc86_tick()) return 0; goto L_218a;
L_218a: /* 218a jc 0x2193 */
  if (pc86_cond(2)) { c.ip = 0x2193; if (pc86_tick()) return 0; goto L_2193; } c.ip = 0x218c; if (pc86_tick()) return 0; goto L_218c;
L_218c: /* 218c nop */
  ; c.ip = 0x218d; if (pc86_tick()) return 0; goto L_218d;
L_218d: /* 218d nop */
  ; c.ip = 0x218e; if (pc86_tick()) return 0; goto L_218e;
L_218e: /* 218e nop */
  ; c.ip = 0x218f; if (pc86_tick()) return 0; goto L_218f;
L_218f: /* 218f jmp 0x25a4 */
  c.ip = 0x25a4; if (pc86_tick()) return 0; return 0;
L_2192: /* 2192 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2193: /* 2193 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2195; if (pc86_tick()) return 0; goto L_2195;
L_2195: /* 2195 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2197; if (pc86_tick()) return 0; goto L_2197;
L_2197: /* 2197 add ax,0x222f */
  { uint32_t v = pc86_alu(0, c.r[0], 0x222f, 1); c.r[0] = v; } c.ip = 0x219a; if (pc86_tick()) return 0; goto L_219a;
L_219a: /* 219a mov di,ax */
  c.r[7] = c.r[0]; c.ip = 0x219c; if (pc86_tick()) return 0; goto L_219c;
L_219c: /* 219c jmpi word [di] */
  c.ip = RW(c.s[3], (uint16_t)(c.r[7])); if (pc86_tick()) return 0; return 0;
L_219e: /* 219e mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x21a2; if (pc86_tick()) return 0; goto L_21a2;
L_21a2: /* 21a2 cmp byte [0x1eef],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1eef)), 0x0, 0); c.ip = 0x21a7; if (pc86_tick()) return 0; goto L_21a7;
L_21a7: /* 21a7 jnz 0x21ad */
  if (pc86_cond(5)) { c.ip = 0x21ad; if (pc86_tick()) return 0; goto L_21ad; } c.ip = 0x21a9; if (pc86_tick()) return 0; goto L_21a9;
L_21a9: /* 21a9 nop */
  ; c.ip = 0x21aa; if (pc86_tick()) return 0; goto L_21aa;
L_21aa: /* 21aa nop */
  ; c.ip = 0x21ab; if (pc86_tick()) return 0; goto L_21ab;
L_21ab: /* 21ab nop */
  ; c.ip = 0x21ac; if (pc86_tick()) return 0; goto L_21ac;
L_21ac: /* 21ac ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_21ad: /* 21ad mov bl,byte [0x1ff0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0x21b1; if (pc86_tick()) return 0; goto L_21b1;
L_21b1: /* 21b1 add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x21b4; if (pc86_tick()) return 0; goto L_21b4;
L_21b4: /* 21b4 mov dx,word [0x1ff2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x21b8; if (pc86_tick()) return 0; goto L_21b8;
L_21b8: /* 21b8 add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x21bb; if (pc86_tick()) return 0; goto L_21bb;
L_21bb: /* 21bb call 0x12b5 */
  pc86_push(0x21be); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_21be: /* 21be jz 0x21c4 */
  if (pc86_cond(4)) { c.ip = 0x21c4; if (pc86_tick()) return 0; goto L_21c4; } c.ip = 0x21c0; if (pc86_tick()) return 0; goto L_21c0;
L_21c0: /* 21c0 nop */
  ; c.ip = 0x21c1; if (pc86_tick()) return 0; goto L_21c1;
L_21c1: /* 21c1 nop */
  ; c.ip = 0x21c2; if (pc86_tick()) return 0; goto L_21c2;
L_21c2: /* 21c2 nop */
  ; c.ip = 0x21c3; if (pc86_tick()) return 0; goto L_21c3;
L_21c3: /* 21c3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_21c4: /* 21c4 mov byte [0x1eef],0x0 */
  WB(c.s[3], (uint16_t)(0x1eef), 0x0); c.ip = 0x21c9; if (pc86_tick()) return 0; goto L_21c9;
L_21c9: /* 21c9 push si */
  pc86_push(c.r[6]); c.ip = 0x21ca; if (pc86_tick()) return 0; goto L_21ca;
L_21ca: /* 21ca mov si,0x91a */
  c.r[6] = 0x91a; c.ip = 0x21cd; if (pc86_tick()) return 0; goto L_21cd;
L_21cd: /* 21cd call 0x2a2 */
  pc86_push(0x21d0); c.ip = 0x2a2; if (pc86_tick()) return 0; return 0;
L_21d0: /* 21d0 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x21d1; if (pc86_tick()) return 0; goto L_21d1;
L_21d1: /* 21d1 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x21d4; if (pc86_tick()) return 0; goto L_21d4;
L_21d4: /* 21d4 mov al,0x4 */
  R8(0) = 0x4; c.ip = 0x21d6; if (pc86_tick()) return 0; goto L_21d6;
L_21d6: /* 21d6 call 0x2b5c */
  pc86_push(0x21d9); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_21d9: /* 21d9 jmp 0x24a7 */
  c.ip = 0x24a7; if (pc86_tick()) return 0; return 0;
L_21dc: /* 21dc mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x21e0; if (pc86_tick()) return 0; goto L_21e0;
L_21e0: /* 21e0 mov bl,byte [0x1ff0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0x21e4; if (pc86_tick()) return 0; goto L_21e4;
L_21e4: /* 21e4 add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x21e7; if (pc86_tick()) return 0; goto L_21e7;
L_21e7: /* 21e7 mov dx,word [0x1ff2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x21eb; if (pc86_tick()) return 0; goto L_21eb;
L_21eb: /* 21eb add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x21ee; if (pc86_tick()) return 0; goto L_21ee;
L_21ee: /* 21ee call 0x12b5 */
  pc86_push(0x21f1); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_21f1: /* 21f1 jz 0x21f7 */
  if (pc86_cond(4)) { c.ip = 0x21f7; if (pc86_tick()) return 0; goto L_21f7; } c.ip = 0x21f3; if (pc86_tick()) return 0; goto L_21f3;
L_21f3: /* 21f3 nop */
  ; c.ip = 0x21f4; if (pc86_tick()) return 0; goto L_21f4;
L_21f4: /* 21f4 nop */
  ; c.ip = 0x21f5; if (pc86_tick()) return 0; goto L_21f5;
L_21f5: /* 21f5 nop */
  ; c.ip = 0x21f6; if (pc86_tick()) return 0; goto L_21f6;
L_21f6: /* 21f6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_21f7: /* 21f7 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x21fa; if (pc86_tick()) return 0; goto L_21fa;
L_21fa: /* 21fa mov byte [0x1eef],0xff */
  WB(c.s[3], (uint16_t)(0x1eef), 0xff); c.ip = 0x21ff; if (pc86_tick()) return 0; goto L_21ff;
L_21ff: /* 21ff mov byte [0x1ef5],0x1e */
  WB(c.s[3], (uint16_t)(0x1ef5), 0x1e); c.ip = 0x2204; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_22(void)
{
  switch (c.ip) {
  case 0x2204: goto L_2204;
  case 0x2207: goto L_2207;
  case 0x220a: goto L_220a;
  case 0x220b: goto L_220b;
  case 0x220e: goto L_220e;
  case 0x2210: goto L_2210;
  case 0x2216: goto L_2216;
  case 0x221c: goto L_221c;
  case 0x2222: goto L_2222;
  case 0x2223: goto L_2223;
  case 0x2225: goto L_2225;
  case 0x2228: goto L_2228;
  case 0x2229: goto L_2229;
  case 0x222e: goto L_222e;
  case 0x2231: goto L_2231;
  case 0x2234: goto L_2234;
  case 0x2236: goto L_2236;
  case 0x2239: goto L_2239;
  case 0x223e: goto L_223e;
  case 0x2240: goto L_2240;
  case 0x2241: goto L_2241;
  case 0x2242: goto L_2242;
  case 0x2243: goto L_2243;
  case 0x2247: goto L_2247;
  case 0x224c: goto L_224c;
  case 0x224e: goto L_224e;
  case 0x224f: goto L_224f;
  case 0x2250: goto L_2250;
  case 0x2251: goto L_2251;
  case 0x2254: goto L_2254;
  case 0x2258: goto L_2258;
  case 0x225b: goto L_225b;
  case 0x225d: goto L_225d;
  case 0x225e: goto L_225e;
  case 0x225f: goto L_225f;
  case 0x2260: goto L_2260;
  case 0x2265: goto L_2265;
  case 0x2268: goto L_2268;
  case 0x226d: goto L_226d;
  case 0x226f: goto L_226f;
  case 0x2270: goto L_2270;
  case 0x2271: goto L_2271;
  case 0x2272: goto L_2272;
  case 0x2275: goto L_2275;
  case 0x2277: goto L_2277;
  case 0x227a: goto L_227a;
  case 0x227f: goto L_227f;
  case 0x2281: goto L_2281;
  case 0x2282: goto L_2282;
  case 0x2283: goto L_2283;
  case 0x2284: goto L_2284;
  case 0x2288: goto L_2288;
  case 0x228c: goto L_228c;
  case 0x228f: goto L_228f;
  case 0x2291: goto L_2291;
  case 0x2292: goto L_2292;
  case 0x2293: goto L_2293;
  case 0x2294: goto L_2294;
  case 0x2298: goto L_2298;
  case 0x229b: goto L_229b;
  case 0x229d: goto L_229d;
  case 0x22a0: goto L_22a0;
  case 0x22a1: goto L_22a1;
  case 0x22a4: goto L_22a4;
  case 0x22a7: goto L_22a7;
  case 0x22aa: goto L_22aa;
  case 0x22ad: goto L_22ad;
  case 0x22af: goto L_22af;
  case 0x22b2: goto L_22b2;
  case 0x22b4: goto L_22b4;
  case 0x22b5: goto L_22b5;
  case 0x22b6: goto L_22b6;
  case 0x22b7: goto L_22b7;
  case 0x22b9: goto L_22b9;
  case 0x22bb: goto L_22bb;
  case 0x22bd: goto L_22bd;
  case 0x22bf: goto L_22bf;
  case 0x22c1: goto L_22c1;
  case 0x22c3: goto L_22c3;
  case 0x22c7: goto L_22c7;
  case 0x22c9: goto L_22c9;
  case 0x22ca: goto L_22ca;
  case 0x22cb: goto L_22cb;
  case 0x22cc: goto L_22cc;
  case 0x22cf: goto L_22cf;
  case 0x22d2: goto L_22d2;
  case 0x22d5: goto L_22d5;
  case 0x22d8: goto L_22d8;
  case 0x22db: goto L_22db;
  case 0x22dd: goto L_22dd;
  case 0x22df: goto L_22df;
  case 0x22e0: goto L_22e0;
  case 0x22e1: goto L_22e1;
  case 0x22e2: goto L_22e2;
  case 0x22e5: goto L_22e5;
  case 0x22e7: goto L_22e7;
  case 0x22e9: goto L_22e9;
  case 0x22ec: goto L_22ec;
  case 0x22ef: goto L_22ef;
  case 0x22f2: goto L_22f2;
  case 0x22f5: goto L_22f5;
  case 0x22f8: goto L_22f8;
  case 0x22fb: goto L_22fb;
  case 0x22fd: goto L_22fd;
  case 0x22fe: goto L_22fe;
  case 0x22ff: goto L_22ff;
  default: return 2;
  }
L_2204: /* 2204 mov ax,0x1f52 */
  c.r[0] = 0x1f52; c.ip = 0x2207; if (pc86_tick()) return 0; goto L_2207;
L_2207: /* 2207 mov word [0x1efa],ax */
  WW(c.s[3], (uint16_t)(0x1efa), c.r[0]); c.ip = 0x220a; if (pc86_tick()) return 0; goto L_220a;
L_220a: /* 220a push ds */
  pc86_push(c.s[3]); c.ip = 0x220b; if (pc86_tick()) return 0; goto L_220b;
L_220b: /* 220b mov ax,0xaf0 */
  c.r[0] = 0xaf0; c.ip = 0x220e; if (pc86_tick()) return 0; goto L_220e;
L_220e: /* 220e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2210; if (pc86_tick()) return 0; goto L_2210;
L_2210: /* 2210 mov word [0x91a],0x200 */
  WW(c.s[3], (uint16_t)(0x91a), 0x200); c.ip = 0x2216; if (pc86_tick()) return 0; goto L_2216;
L_2216: /* 2216 mov word [0x91c],0x0 */
  WW(c.s[3], (uint16_t)(0x91c), 0x0); c.ip = 0x221c; if (pc86_tick()) return 0; goto L_221c;
L_221c: /* 221c mov word [0x91d],0x0 */
  WW(c.s[3], (uint16_t)(0x91d), 0x0); c.ip = 0x2222; if (pc86_tick()) return 0; goto L_2222;
L_2222: /* 2222 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2223; if (pc86_tick()) return 0; goto L_2223;
L_2223: /* 2223 mov al,0x5 */
  R8(0) = 0x5; c.ip = 0x2225; if (pc86_tick()) return 0; goto L_2225;
L_2225: /* 2225 call 0x2b5c */
  pc86_push(0x2228); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_2228: /* 2228 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2229: /* 2229 mov byte [0x1eee],0xff */
  WB(c.s[3], (uint16_t)(0x1eee), 0xff); c.ip = 0x222e; if (pc86_tick()) return 0; goto L_222e;
L_222e: /* 222e call 0x22a1 */
  pc86_push(0x2231); c.ip = 0x22a1; if (pc86_tick()) return 0; goto L_22a1;
L_2231: /* 2231 call 0x1274 */
  pc86_push(0x2234); c.ip = 0x1274; if (pc86_tick()) return 0; return 0;
L_2234: /* 2234 jnz 0x2239 */
  if (pc86_cond(5)) { c.ip = 0x2239; if (pc86_tick()) return 0; goto L_2239; } c.ip = 0x2236; if (pc86_tick()) return 0; goto L_2236;
L_2236: /* 2236 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_2239: /* 2239 cmp byte [0x201e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x201e)), 0x0, 0); c.ip = 0x223e; if (pc86_tick()) return 0; goto L_223e;
L_223e: /* 223e jz 0x2268 */
  if (pc86_cond(4)) { c.ip = 0x2268; if (pc86_tick()) return 0; goto L_2268; } c.ip = 0x2240; if (pc86_tick()) return 0; goto L_2240;
L_2240: /* 2240 nop */
  ; c.ip = 0x2241; if (pc86_tick()) return 0; goto L_2241;
L_2241: /* 2241 nop */
  ; c.ip = 0x2242; if (pc86_tick()) return 0; goto L_2242;
L_2242: /* 2242 nop */
  ; c.ip = 0x2243; if (pc86_tick()) return 0; goto L_2243;
L_2243: /* 2243 mov bl,byte [0x2020] */
  R8(3) = RB(c.s[3], (uint16_t)(0x2020)); c.ip = 0x2247; if (pc86_tick()) return 0; goto L_2247;
L_2247: /* 2247 test byte [0x1ee7],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x1ee7)), 0x80, 0); c.ip = 0x224c; if (pc86_tick()) return 0; goto L_224c;
L_224c: /* 224c jnz 0x2254 */
  if (pc86_cond(5)) { c.ip = 0x2254; if (pc86_tick()) return 0; goto L_2254; } c.ip = 0x224e; if (pc86_tick()) return 0; goto L_224e;
L_224e: /* 224e nop */
  ; c.ip = 0x224f; if (pc86_tick()) return 0; goto L_224f;
L_224f: /* 224f nop */
  ; c.ip = 0x2250; if (pc86_tick()) return 0; goto L_2250;
L_2250: /* 2250 nop */
  ; c.ip = 0x2251; if (pc86_tick()) return 0; goto L_2251;
L_2251: /* 2251 add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x2254; if (pc86_tick()) return 0; goto L_2254;
L_2254: /* 2254 mov dx,word [0x2022] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x2022)); c.ip = 0x2258; if (pc86_tick()) return 0; goto L_2258;
L_2258: /* 2258 call 0x11df */
  pc86_push(0x225b); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
L_225b: /* 225b jnz 0x2268 */
  if (pc86_cond(5)) { c.ip = 0x2268; if (pc86_tick()) return 0; goto L_2268; } c.ip = 0x225d; if (pc86_tick()) return 0; goto L_225d;
L_225d: /* 225d nop */
  ; c.ip = 0x225e; if (pc86_tick()) return 0; goto L_225e;
L_225e: /* 225e nop */
  ; c.ip = 0x225f; if (pc86_tick()) return 0; goto L_225f;
L_225f: /* 225f nop */
  ; c.ip = 0x2260; if (pc86_tick()) return 0; goto L_2260;
L_2260: /* 2260 mov byte [0x201e],0x0 */
  WB(c.s[3], (uint16_t)(0x201e), 0x0); c.ip = 0x2265; if (pc86_tick()) return 0; goto L_2265;
L_2265: /* 2265 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_2268: /* 2268 cmp byte [0x1ee5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ee5)), 0x0, 0); c.ip = 0x226d; if (pc86_tick()) return 0; goto L_226d;
L_226d: /* 226d jz 0x227a */
  if (pc86_cond(4)) { c.ip = 0x227a; if (pc86_tick()) return 0; goto L_227a; } c.ip = 0x226f; if (pc86_tick()) return 0; goto L_226f;
L_226f: /* 226f nop */
  ; c.ip = 0x2270; if (pc86_tick()) return 0; goto L_2270;
L_2270: /* 2270 nop */
  ; c.ip = 0x2271; if (pc86_tick()) return 0; goto L_2271;
L_2271: /* 2271 nop */
  ; c.ip = 0x2272; if (pc86_tick()) return 0; goto L_2272;
L_2272: /* 2272 call 0x1213 */
  pc86_push(0x2275); c.ip = 0x1213; if (pc86_tick()) return 0; return 0;
L_2275: /* 2275 jnz 0x227a */
  if (pc86_cond(5)) { c.ip = 0x227a; if (pc86_tick()) return 0; goto L_227a; } c.ip = 0x2277; if (pc86_tick()) return 0; goto L_2277;
L_2277: /* 2277 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_227a: /* 227a cmp byte [0x1eca],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1eca)), 0x0, 0); c.ip = 0x227f; if (pc86_tick()) return 0; goto L_227f;
L_227f: /* 227f jz 0x2298 */
  if (pc86_cond(4)) { c.ip = 0x2298; if (pc86_tick()) return 0; goto L_2298; } c.ip = 0x2281; if (pc86_tick()) return 0; goto L_2281;
L_2281: /* 2281 nop */
  ; c.ip = 0x2282; if (pc86_tick()) return 0; goto L_2282;
L_2282: /* 2282 nop */
  ; c.ip = 0x2283; if (pc86_tick()) return 0; goto L_2283;
L_2283: /* 2283 nop */
  ; c.ip = 0x2284; if (pc86_tick()) return 0; goto L_2284;
L_2284: /* 2284 mov bl,byte [0x1edb] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1edb)); c.ip = 0x2288; if (pc86_tick()) return 0; goto L_2288;
L_2288: /* 2288 mov dx,word [0x1edc] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edc)); c.ip = 0x228c; if (pc86_tick()) return 0; goto L_228c;
L_228c: /* 228c call 0x11df */
  pc86_push(0x228f); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
L_228f: /* 228f jnz 0x2298 */
  if (pc86_cond(5)) { c.ip = 0x2298; if (pc86_tick()) return 0; goto L_2298; } c.ip = 0x2291; if (pc86_tick()) return 0; goto L_2291;
L_2291: /* 2291 nop */
  ; c.ip = 0x2292; if (pc86_tick()) return 0; goto L_2292;
L_2292: /* 2292 nop */
  ; c.ip = 0x2293; if (pc86_tick()) return 0; goto L_2293;
L_2293: /* 2293 nop */
  ; c.ip = 0x2294; if (pc86_tick()) return 0; goto L_2294;
L_2294: /* 2294 mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x2298; if (pc86_tick()) return 0; goto L_2298;
L_2298: /* 2298 call 0x1176 */
  pc86_push(0x229b); c.ip = 0x1176; if (pc86_tick()) return 0; return 0;
L_229b: /* 229b jnz 0x22a0 */
  if (pc86_cond(5)) { c.ip = 0x22a0; if (pc86_tick()) return 0; goto L_22a0; } c.ip = 0x229d; if (pc86_tick()) return 0; goto L_229d;
L_229d: /* 229d jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x22a0; if (pc86_tick()) return 0; goto L_22a0; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_22a0: /* 22a0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22a1: /* 22a1 mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x22a4; if (pc86_tick()) return 0; goto L_22a4;
L_22a4: /* 22a4 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x22a7; if (pc86_tick()) return 0; goto L_22a7;
L_22a7: /* 22a7 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x22aa; if (pc86_tick()) return 0; goto L_22aa;
L_22aa: /* 22aa mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x22ad; if (pc86_tick()) return 0; goto L_22ad;
L_22ad: /* 22ad sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x22af; if (pc86_tick()) return 0; goto L_22af;
L_22af: /* 22af test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x22b2; if (pc86_tick()) return 0; goto L_22b2;
L_22b2: /* 22b2 jz 0x22b9 */
  if (pc86_cond(4)) { c.ip = 0x22b9; if (pc86_tick()) return 0; goto L_22b9; } c.ip = 0x22b4; if (pc86_tick()) return 0; goto L_22b4;
L_22b4: /* 22b4 nop */
  ; c.ip = 0x22b5; if (pc86_tick()) return 0; goto L_22b5;
L_22b5: /* 22b5 nop */
  ; c.ip = 0x22b6; if (pc86_tick()) return 0; goto L_22b6;
L_22b6: /* 22b6 nop */
  ; c.ip = 0x22b7; if (pc86_tick()) return 0; goto L_22b7;
L_22b7: /* 22b7 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x22b9; if (pc86_tick()) return 0; goto L_22b9;
L_22b9: /* 22b9 add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x22bb; if (pc86_tick()) return 0; goto L_22bb;
L_22bb: /* 22bb adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x22bd; if (pc86_tick()) return 0; goto L_22bd;
L_22bd: /* 22bd mov ah,dl */
  R8(4) = R8(2); c.ip = 0x22bf; if (pc86_tick()) return 0; goto L_22bf;
L_22bf: /* 22bf mov dl,dh */
  R8(2) = R8(6); c.ip = 0x22c1; if (pc86_tick()) return 0; goto L_22c1;
L_22c1: /* 22c1 mov dh,al */
  R8(6) = R8(0); c.ip = 0x22c3; if (pc86_tick()) return 0; goto L_22c3;
L_22c3: /* 22c3 cmp dx,0x140 */
  pc86_alu(7, c.r[2], 0x140, 1); c.ip = 0x22c7; if (pc86_tick()) return 0; goto L_22c7;
L_22c7: /* 22c7 jc 0x22d2 */
  if (pc86_cond(2)) { c.ip = 0x22d2; if (pc86_tick()) return 0; goto L_22d2; } c.ip = 0x22c9; if (pc86_tick()) return 0; goto L_22c9;
L_22c9: /* 22c9 nop */
  ; c.ip = 0x22ca; if (pc86_tick()) return 0; goto L_22ca;
L_22ca: /* 22ca nop */
  ; c.ip = 0x22cb; if (pc86_tick()) return 0; goto L_22cb;
L_22cb: /* 22cb nop */
  ; c.ip = 0x22cc; if (pc86_tick()) return 0; goto L_22cc;
L_22cc: /* 22cc call 0x256f */
  pc86_push(0x22cf); c.ip = 0x256f; if (pc86_tick()) return 0; return 0;
L_22cf: /* 22cf jmp 0x2413 */
  c.ip = 0x2413; if (pc86_tick()) return 0; return 0;
L_22d2: /* 22d2 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x22d5; if (pc86_tick()) return 0; goto L_22d5;
L_22d5: /* 22d5 call 0x1084 */
  pc86_push(0x22d8); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_22d8: /* 22d8 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x22db; if (pc86_tick()) return 0; goto L_22db;
L_22db: /* 22db and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x22dd; if (pc86_tick()) return 0; goto L_22dd;
L_22dd: /* 22dd jnz 0x2307 */
  if (pc86_cond(5)) { c.ip = 0x2307; if (pc86_tick()) return 0; return 0; } c.ip = 0x22df; if (pc86_tick()) return 0; goto L_22df;
L_22df: /* 22df nop */
  ; c.ip = 0x22e0; if (pc86_tick()) return 0; goto L_22e0;
L_22e0: /* 22e0 nop */
  ; c.ip = 0x22e1; if (pc86_tick()) return 0; goto L_22e1;
L_22e1: /* 22e1 nop */
  ; c.ip = 0x22e2; if (pc86_tick()) return 0; goto L_22e2;
L_22e2: /* 22e2 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x22e5; if (pc86_tick()) return 0; goto L_22e5;
L_22e5: /* 22e5 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x22e7; if (pc86_tick()) return 0; goto L_22e7;
L_22e7: /* 22e7 jz 0x22ec */
  if (pc86_cond(4)) { c.ip = 0x22ec; if (pc86_tick()) return 0; goto L_22ec; } c.ip = 0x22e9; if (pc86_tick()) return 0; goto L_22e9;
L_22e9: /* 22e9 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_22ec: /* 22ec mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x22ef; if (pc86_tick()) return 0; goto L_22ef;
L_22ef: /* 22ef mov byte [si+0x2a],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(4)); c.ip = 0x22f2; if (pc86_tick()) return 0; goto L_22f2;
L_22f2: /* 22f2 mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x22f5; if (pc86_tick()) return 0; goto L_22f5;
L_22f5: /* 22f5 add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x22f8; if (pc86_tick()) return 0; goto L_22f8;
L_22f8: /* 22f8 cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x22fb; if (pc86_tick()) return 0; goto L_22fb;
L_22fb: /* 22fb jc 0x2303 */
  if (pc86_cond(2)) { c.ip = 0x2303; if (pc86_tick()) return 0; return 0; } c.ip = 0x22fd; if (pc86_tick()) return 0; goto L_22fd;
L_22fd: /* 22fd nop */
  ; c.ip = 0x22fe; if (pc86_tick()) return 0; goto L_22fe;
L_22fe: /* 22fe nop */
  ; c.ip = 0x22ff; if (pc86_tick()) return 0; goto L_22ff;
L_22ff: /* 22ff nop */
  ; c.ip = 0x2300; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_23(void)
{
  switch (c.ip) {
  case 0x2300: goto L_2300;
  case 0x2303: goto L_2303;
  case 0x2306: goto L_2306;
  case 0x2307: goto L_2307;
  case 0x230a: goto L_230a;
  case 0x230d: goto L_230d;
  case 0x230f: goto L_230f;
  case 0x2311: goto L_2311;
  case 0x2313: goto L_2313;
  case 0x2315: goto L_2315;
  case 0x2319: goto L_2319;
  case 0x231b: goto L_231b;
  case 0x231f: goto L_231f;
  case 0x2321: goto L_2321;
  case 0x2322: goto L_2322;
  case 0x2323: goto L_2323;
  case 0x2324: goto L_2324;
  case 0x2326: goto L_2326;
  case 0x2329: goto L_2329;
  case 0x232c: goto L_232c;
  case 0x2331: goto L_2331;
  case 0x2334: goto L_2334;
  case 0x2336: goto L_2336;
  case 0x2338: goto L_2338;
  case 0x233b: goto L_233b;
  case 0x233e: goto L_233e;
  case 0x2340: goto L_2340;
  case 0x2342: goto L_2342;
  case 0x2343: goto L_2343;
  case 0x2344: goto L_2344;
  case 0x2345: goto L_2345;
  case 0x2347: goto L_2347;
  case 0x234a: goto L_234a;
  case 0x234b: goto L_234b;
  case 0x234e: goto L_234e;
  case 0x2350: goto L_2350;
  case 0x2352: goto L_2352;
  case 0x2353: goto L_2353;
  case 0x2354: goto L_2354;
  case 0x2355: goto L_2355;
  case 0x2356: goto L_2356;
  case 0x2358: goto L_2358;
  case 0x235b: goto L_235b;
  case 0x235d: goto L_235d;
  case 0x235f: goto L_235f;
  case 0x2360: goto L_2360;
  case 0x2361: goto L_2361;
  case 0x2362: goto L_2362;
  case 0x2365: goto L_2365;
  case 0x2367: goto L_2367;
  case 0x2368: goto L_2368;
  case 0x2369: goto L_2369;
  case 0x236a: goto L_236a;
  case 0x236c: goto L_236c;
  case 0x236d: goto L_236d;
  case 0x2370: goto L_2370;
  case 0x2372: goto L_2372;
  case 0x2374: goto L_2374;
  case 0x2375: goto L_2375;
  case 0x2376: goto L_2376;
  case 0x2377: goto L_2377;
  case 0x2379: goto L_2379;
  case 0x237c: goto L_237c;
  case 0x237f: goto L_237f;
  case 0x2382: goto L_2382;
  case 0x2384: goto L_2384;
  case 0x2386: goto L_2386;
  case 0x2387: goto L_2387;
  case 0x2388: goto L_2388;
  case 0x2389: goto L_2389;
  case 0x238c: goto L_238c;
  case 0x238e: goto L_238e;
  case 0x2390: goto L_2390;
  case 0x2391: goto L_2391;
  case 0x2392: goto L_2392;
  case 0x2393: goto L_2393;
  case 0x2396: goto L_2396;
  case 0x2399: goto L_2399;
  case 0x239b: goto L_239b;
  case 0x239d: goto L_239d;
  case 0x239e: goto L_239e;
  case 0x239f: goto L_239f;
  case 0x23a0: goto L_23a0;
  case 0x23a3: goto L_23a3;
  case 0x23a5: goto L_23a5;
  case 0x23a7: goto L_23a7;
  case 0x23a9: goto L_23a9;
  case 0x23ab: goto L_23ab;
  case 0x23ac: goto L_23ac;
  case 0x23ad: goto L_23ad;
  case 0x23ae: goto L_23ae;
  case 0x23af: goto L_23af;
  case 0x23b2: goto L_23b2;
  case 0x23b4: goto L_23b4;
  case 0x23b8: goto L_23b8;
  case 0x23ba: goto L_23ba;
  case 0x23be: goto L_23be;
  case 0x23bf: goto L_23bf;
  case 0x23c2: goto L_23c2;
  case 0x23c4: goto L_23c4;
  case 0x23c6: goto L_23c6;
  case 0x23c9: goto L_23c9;
  case 0x23cb: goto L_23cb;
  case 0x23ce: goto L_23ce;
  case 0x23d0: goto L_23d0;
  case 0x23d2: goto L_23d2;
  case 0x23d6: goto L_23d6;
  case 0x23d9: goto L_23d9;
  case 0x23da: goto L_23da;
  case 0x23dd: goto L_23dd;
  case 0x23e2: goto L_23e2;
  case 0x23e5: goto L_23e5;
  case 0x23e8: goto L_23e8;
  case 0x23e9: goto L_23e9;
  case 0x23ec: goto L_23ec;
  case 0x23ef: goto L_23ef;
  case 0x23f0: goto L_23f0;
  case 0x23f4: goto L_23f4;
  case 0x23f6: goto L_23f6;
  case 0x23f7: goto L_23f7;
  case 0x23f8: goto L_23f8;
  case 0x23f9: goto L_23f9;
  case 0x23fc: goto L_23fc;
  case 0x23fd: goto L_23fd;
  default: return 2;
  }
L_2300: /* 2300 mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x2303; if (pc86_tick()) return 0; goto L_2303;
L_2303: /* 2303 mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x2306; if (pc86_tick()) return 0; goto L_2306;
L_2306: /* 2306 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2307: /* 2307 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x230a; if (pc86_tick()) return 0; goto L_230a;
L_230a: /* 230a and bl,0x1c */
  { uint32_t v = pc86_alu(4, R8(3), 0x1c, 0); R8(3) = v; } c.ip = 0x230d; if (pc86_tick()) return 0; goto L_230d;
L_230d: /* 230d shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x230f; if (pc86_tick()) return 0; goto L_230f;
L_230f: /* 230f shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x2311; if (pc86_tick()) return 0; goto L_2311;
L_2311: /* 2311 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x2313; if (pc86_tick()) return 0; goto L_2313;
L_2313: /* 2313 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x2315; if (pc86_tick()) return 0; goto L_2315;
L_2315: /* 2315 add bx,0x22b3 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x22b3, 1); c.r[3] = v; } c.ip = 0x2319; if (pc86_tick()) return 0; goto L_2319;
L_2319: /* 2319 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x231b; if (pc86_tick()) return 0; goto L_231b;
L_231b: /* 231b test byte [si+0x26],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0x80, 0); c.ip = 0x231f; if (pc86_tick()) return 0; goto L_231f;
L_231f: /* 231f jz 0x2326 */
  if (pc86_cond(4)) { c.ip = 0x2326; if (pc86_tick()) return 0; goto L_2326; } c.ip = 0x2321; if (pc86_tick()) return 0; goto L_2321;
L_2321: /* 2321 nop */
  ; c.ip = 0x2322; if (pc86_tick()) return 0; goto L_2322;
L_2322: /* 2322 nop */
  ; c.ip = 0x2323; if (pc86_tick()) return 0; goto L_2323;
L_2323: /* 2323 nop */
  ; c.ip = 0x2324; if (pc86_tick()) return 0; goto L_2324;
L_2324: /* 2324 add al,0x3 */
  { uint32_t v = pc86_alu(0, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2326; if (pc86_tick()) return 0; goto L_2326;
L_2326: /* 2326 add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x2329; if (pc86_tick()) return 0; goto L_2329;
L_2329: /* 2329 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x232c; if (pc86_tick()) return 0; goto L_232c;
L_232c: /* 232c mov word [si+0x2c],0x80 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x80); c.ip = 0x2331; if (pc86_tick()) return 0; goto L_2331;
L_2331: /* 2331 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2334; if (pc86_tick()) return 0; goto L_2334;
L_2334: /* 2334 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2336; if (pc86_tick()) return 0; goto L_2336;
L_2336: /* 2336 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2338; if (pc86_tick()) return 0; goto L_2338;
L_2338: /* 2338 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x233b; if (pc86_tick()) return 0; goto L_233b;
L_233b: /* 233b mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x233e; if (pc86_tick()) return 0; goto L_233e;
L_233e: /* 233e and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2340; if (pc86_tick()) return 0; goto L_2340;
L_2340: /* 2340 jz 0x234b */
  if (pc86_cond(4)) { c.ip = 0x234b; if (pc86_tick()) return 0; goto L_234b; } c.ip = 0x2342; if (pc86_tick()) return 0; goto L_2342;
L_2342: /* 2342 nop */
  ; c.ip = 0x2343; if (pc86_tick()) return 0; goto L_2343;
L_2343: /* 2343 nop */
  ; c.ip = 0x2344; if (pc86_tick()) return 0; goto L_2344;
L_2344: /* 2344 nop */
  ; c.ip = 0x2345; if (pc86_tick()) return 0; goto L_2345;
L_2345: /* 2345 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2347; if (pc86_tick()) return 0; goto L_2347;
L_2347: /* 2347 mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x234a; if (pc86_tick()) return 0; goto L_234a;
L_234a: /* 234a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_234b: /* 234b mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x234e; if (pc86_tick()) return 0; goto L_234e;
L_234e: /* 234e and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2350; if (pc86_tick()) return 0; goto L_2350;
L_2350: /* 2350 jnz 0x235d */
  if (pc86_cond(5)) { c.ip = 0x235d; if (pc86_tick()) return 0; goto L_235d; } c.ip = 0x2352; if (pc86_tick()) return 0; goto L_2352;
L_2352: /* 2352 nop */
  ; c.ip = 0x2353; if (pc86_tick()) return 0; goto L_2353;
L_2353: /* 2353 nop */
  ; c.ip = 0x2354; if (pc86_tick()) return 0; goto L_2354;
L_2354: /* 2354 nop */
  ; c.ip = 0x2355; if (pc86_tick()) return 0; goto L_2355;
L_2355: /* 2355 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2356: /* 2356 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2358; if (pc86_tick()) return 0; goto L_2358;
L_2358: /* 2358 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x235b; if (pc86_tick()) return 0; goto L_235b;
L_235b: /* 235b and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x235d; if (pc86_tick()) return 0; goto L_235d;
L_235d: /* 235d jns 0x236d */
  if (pc86_cond(9)) { c.ip = 0x236d; if (pc86_tick()) return 0; goto L_236d; } c.ip = 0x235f; if (pc86_tick()) return 0; goto L_235f;
L_235f: /* 235f nop */
  ; c.ip = 0x2360; if (pc86_tick()) return 0; goto L_2360;
L_2360: /* 2360 nop */
  ; c.ip = 0x2361; if (pc86_tick()) return 0; goto L_2361;
L_2361: /* 2361 nop */
  ; c.ip = 0x2362; if (pc86_tick()) return 0; goto L_2362;
L_2362: /* 2362 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2365; if (pc86_tick()) return 0; goto L_2365;
L_2365: /* 2365 jc 0x2377 */
  if (pc86_cond(2)) { c.ip = 0x2377; if (pc86_tick()) return 0; goto L_2377; } c.ip = 0x2367; if (pc86_tick()) return 0; goto L_2367;
L_2367: /* 2367 nop */
  ; c.ip = 0x2368; if (pc86_tick()) return 0; goto L_2368;
L_2368: /* 2368 nop */
  ; c.ip = 0x2369; if (pc86_tick()) return 0; goto L_2369;
L_2369: /* 2369 nop */
  ; c.ip = 0x236a; if (pc86_tick()) return 0; goto L_236a;
L_236a: /* 236a jmp 0x23d2 */
  c.ip = 0x23d2; if (pc86_tick()) return 0; goto L_23d2;
L_236c: /* 236c nop */
  ; c.ip = 0x236d; if (pc86_tick()) return 0; goto L_236d;
L_236d: /* 236d add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2370; if (pc86_tick()) return 0; goto L_2370;
L_2370: /* 2370 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x2372; if (pc86_tick()) return 0; goto L_2372;
L_2372: /* 2372 jnc 0x23d2 */
  if (pc86_cond(3)) { c.ip = 0x23d2; if (pc86_tick()) return 0; goto L_23d2; } c.ip = 0x2374; if (pc86_tick()) return 0; goto L_2374;
L_2374: /* 2374 nop */
  ; c.ip = 0x2375; if (pc86_tick()) return 0; goto L_2375;
L_2375: /* 2375 nop */
  ; c.ip = 0x2376; if (pc86_tick()) return 0; goto L_2376;
L_2376: /* 2376 nop */
  ; c.ip = 0x2377; if (pc86_tick()) return 0; goto L_2377;
L_2377: /* 2377 mov bl,al */
  R8(3) = R8(0); c.ip = 0x2379; if (pc86_tick()) return 0; goto L_2379;
L_2379: /* 2379 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x237c; if (pc86_tick()) return 0; goto L_237c;
L_237c: /* 237c call 0x1084 */
  pc86_push(0x237f); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_237f: /* 237f mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2382; if (pc86_tick()) return 0; goto L_2382;
L_2382: /* 2382 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2384; if (pc86_tick()) return 0; goto L_2384;
L_2384: /* 2384 jnz 0x23d2 */
  if (pc86_cond(5)) { c.ip = 0x23d2; if (pc86_tick()) return 0; goto L_23d2; } c.ip = 0x2386; if (pc86_tick()) return 0; goto L_2386;
L_2386: /* 2386 nop */
  ; c.ip = 0x2387; if (pc86_tick()) return 0; goto L_2387;
L_2387: /* 2387 nop */
  ; c.ip = 0x2388; if (pc86_tick()) return 0; goto L_2388;
L_2388: /* 2388 nop */
  ; c.ip = 0x2389; if (pc86_tick()) return 0; goto L_2389;
L_2389: /* 2389 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x238c; if (pc86_tick()) return 0; goto L_238c;
L_238c: /* 238c test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x238e; if (pc86_tick()) return 0; goto L_238e;
L_238e: /* 238e jnz 0x23da */
  if (pc86_cond(5)) { c.ip = 0x23da; if (pc86_tick()) return 0; goto L_23da; } c.ip = 0x2390; if (pc86_tick()) return 0; goto L_2390;
L_2390: /* 2390 nop */
  ; c.ip = 0x2391; if (pc86_tick()) return 0; goto L_2391;
L_2391: /* 2391 nop */
  ; c.ip = 0x2392; if (pc86_tick()) return 0; goto L_2392;
L_2392: /* 2392 nop */
  ; c.ip = 0x2393; if (pc86_tick()) return 0; goto L_2393;
L_2393: /* 2393 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2396; if (pc86_tick()) return 0; goto L_2396;
L_2396: /* 2396 mov al,byte [0x1eee] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eee)); c.ip = 0x2399; if (pc86_tick()) return 0; goto L_2399;
L_2399: /* 2399 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x239b; if (pc86_tick()) return 0; goto L_239b;
L_239b: /* 239b jz 0x23bf */
  if (pc86_cond(4)) { c.ip = 0x23bf; if (pc86_tick()) return 0; goto L_23bf; } c.ip = 0x239d; if (pc86_tick()) return 0; goto L_239d;
L_239d: /* 239d nop */
  ; c.ip = 0x239e; if (pc86_tick()) return 0; goto L_239e;
L_239e: /* 239e nop */
  ; c.ip = 0x239f; if (pc86_tick()) return 0; goto L_239f;
L_239f: /* 239f nop */
  ; c.ip = 0x23a0; if (pc86_tick()) return 0; goto L_23a0;
L_23a0: /* 23a0 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x23a3; if (pc86_tick()) return 0; goto L_23a3;
L_23a3: /* 23a3 mov cl,al */
  R8(1) = R8(0); c.ip = 0x23a5; if (pc86_tick()) return 0; goto L_23a5;
L_23a5: /* 23a5 and al,0x1e */
  { uint32_t v = pc86_alu(4, R8(0), 0x1e, 0); R8(0) = v; } c.ip = 0x23a7; if (pc86_tick()) return 0; goto L_23a7;
L_23a7: /* 23a7 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x23a9; if (pc86_tick()) return 0; goto L_23a9;
L_23a9: /* 23a9 jz 0x23af */
  if (pc86_cond(4)) { c.ip = 0x23af; if (pc86_tick()) return 0; goto L_23af; } c.ip = 0x23ab; if (pc86_tick()) return 0; goto L_23ab;
L_23ab: /* 23ab nop */
  ; c.ip = 0x23ac; if (pc86_tick()) return 0; goto L_23ac;
L_23ac: /* 23ac nop */
  ; c.ip = 0x23ad; if (pc86_tick()) return 0; goto L_23ad;
L_23ad: /* 23ad nop */
  ; c.ip = 0x23ae; if (pc86_tick()) return 0; goto L_23ae;
L_23ae: /* 23ae ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23af: /* 23af mov al,byte [0x1ff0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0x23b2; if (pc86_tick()) return 0; goto L_23b2;
L_23b2: /* 23b2 cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x23b4; if (pc86_tick()) return 0; goto L_23b4;
L_23b4: /* 23b4 mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x23b8; if (pc86_tick()) return 0; goto L_23b8;
L_23b8: /* 23b8 jc 0x23ae */
  if (pc86_cond(2)) { c.ip = 0x23ae; if (pc86_tick()) return 0; goto L_23ae; } c.ip = 0x23ba; if (pc86_tick()) return 0; goto L_23ba;
L_23ba: /* 23ba mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x23be; if (pc86_tick()) return 0; goto L_23be;
L_23be: /* 23be ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23bf: /* 23bf mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x23c2; if (pc86_tick()) return 0; goto L_23c2;
L_23c2: /* 23c2 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x23c4; if (pc86_tick()) return 0; goto L_23c4;
L_23c4: /* 23c4 mov cl,al */
  R8(1) = R8(0); c.ip = 0x23c6; if (pc86_tick()) return 0; goto L_23c6;
L_23c6: /* 23c6 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x23c9; if (pc86_tick()) return 0; goto L_23c9;
L_23c9: /* 23c9 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x23cb; if (pc86_tick()) return 0; goto L_23cb;
L_23cb: /* 23cb mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x23ce; if (pc86_tick()) return 0; goto L_23ce;
L_23ce: /* 23ce cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x23d0; if (pc86_tick()) return 0; goto L_23d0;
L_23d0: /* 23d0 jc 0x23ae */
  if (pc86_cond(2)) { c.ip = 0x23ae; if (pc86_tick()) return 0; goto L_23ae; } c.ip = 0x23d2; if (pc86_tick()) return 0; goto L_23d2;
L_23d2: /* 23d2 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x23d6; if (pc86_tick()) return 0; goto L_23d6;
L_23d6: /* 23d6 neg byte [si+0x26] */
  { uint32_t s = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); uint32_t v = pc86_alu(5, 0, s, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, s != 0); } c.ip = 0x23d9; if (pc86_tick()) return 0; goto L_23d9;
L_23d9: /* 23d9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23da: /* 23da mov byte [si],0x47 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x47); c.ip = 0x23dd; if (pc86_tick()) return 0; goto L_23dd;
L_23dd: /* 23dd mov word [si+0x2c],0xfc00 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0xfc00); c.ip = 0x23e2; if (pc86_tick()) return 0; goto L_23e2;
L_23e2: /* 23e2 mov ax,0x1f09 */
  c.r[0] = 0x1f09; c.ip = 0x23e5; if (pc86_tick()) return 0; goto L_23e5;
L_23e5: /* 23e5 mov word [0x1efa],ax */
  WW(c.s[3], (uint16_t)(0x1efa), c.r[0]); c.ip = 0x23e8; if (pc86_tick()) return 0; goto L_23e8;
L_23e8: /* 23e8 push si */
  pc86_push(c.r[6]); c.ip = 0x23e9; if (pc86_tick()) return 0; goto L_23e9;
L_23e9: /* 23e9 mov si,0x926 */
  c.r[6] = 0x926; c.ip = 0x23ec; if (pc86_tick()) return 0; goto L_23ec;
L_23ec: /* 23ec call 0x2a2 */
  pc86_push(0x23ef); c.ip = 0x2a2; if (pc86_tick()) return 0; return 0;
L_23ef: /* 23ef pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x23f0; if (pc86_tick()) return 0; goto L_23f0;
L_23f0: /* 23f0 test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x23f4; if (pc86_tick()) return 0; goto L_23f4;
L_23f4: /* 23f4 jz 0x2400 */
  if (pc86_cond(4)) { c.ip = 0x2400; if (pc86_tick()) return 0; return 0; } c.ip = 0x23f6; if (pc86_tick()) return 0; goto L_23f6;
L_23f6: /* 23f6 nop */
  ; c.ip = 0x23f7; if (pc86_tick()) return 0; goto L_23f7;
L_23f7: /* 23f7 nop */
  ; c.ip = 0x23f8; if (pc86_tick()) return 0; goto L_23f8;
L_23f8: /* 23f8 nop */
  ; c.ip = 0x23f9; if (pc86_tick()) return 0; goto L_23f9;
L_23f9: /* 23f9 mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x23fc; if (pc86_tick()) return 0; goto L_23fc;
L_23fc: /* 23fc inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x23fd; if (pc86_tick()) return 0; goto L_23fd;
L_23fd: /* 23fd or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x2400; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_24(void)
{
  switch (c.ip) {
  case 0x2400: goto L_2400;
  case 0x2404: goto L_2404;
  case 0x2408: goto L_2408;
  case 0x240a: goto L_240a;
  case 0x240b: goto L_240b;
  case 0x240c: goto L_240c;
  case 0x240d: goto L_240d;
  case 0x240e: goto L_240e;
  case 0x2412: goto L_2412;
  case 0x2413: goto L_2413;
  case 0x2416: goto L_2416;
  case 0x2417: goto L_2417;
  case 0x241a: goto L_241a;
  case 0x241d: goto L_241d;
  case 0x2421: goto L_2421;
  case 0x2423: goto L_2423;
  case 0x2424: goto L_2424;
  case 0x2425: goto L_2425;
  case 0x2426: goto L_2426;
  case 0x2428: goto L_2428;
  case 0x242b: goto L_242b;
  case 0x242e: goto L_242e;
  case 0x2431: goto L_2431;
  case 0x2434: goto L_2434;
  case 0x2437: goto L_2437;
  case 0x2439: goto L_2439;
  case 0x243b: goto L_243b;
  case 0x243d: goto L_243d;
  case 0x243e: goto L_243e;
  case 0x243f: goto L_243f;
  case 0x2440: goto L_2440;
  case 0x2442: goto L_2442;
  case 0x2444: goto L_2444;
  case 0x2446: goto L_2446;
  case 0x2448: goto L_2448;
  case 0x244a: goto L_244a;
  case 0x244b: goto L_244b;
  case 0x244c: goto L_244c;
  case 0x244d: goto L_244d;
  case 0x2450: goto L_2450;
  case 0x2451: goto L_2451;
  case 0x2454: goto L_2454;
  case 0x2457: goto L_2457;
  case 0x245a: goto L_245a;
  case 0x245d: goto L_245d;
  case 0x2460: goto L_2460;
  case 0x2463: goto L_2463;
  case 0x2466: goto L_2466;
  case 0x2468: goto L_2468;
  case 0x246a: goto L_246a;
  case 0x246b: goto L_246b;
  case 0x246c: goto L_246c;
  case 0x246d: goto L_246d;
  case 0x2470: goto L_2470;
  case 0x2473: goto L_2473;
  case 0x2475: goto L_2475;
  case 0x2476: goto L_2476;
  case 0x2477: goto L_2477;
  case 0x2478: goto L_2478;
  case 0x2479: goto L_2479;
  case 0x247d: goto L_247d;
  case 0x247e: goto L_247e;
  case 0x2481: goto L_2481;
  case 0x2484: goto L_2484;
  case 0x2486: goto L_2486;
  case 0x248a: goto L_248a;
  case 0x248b: goto L_248b;
  case 0x248e: goto L_248e;
  case 0x2490: goto L_2490;
  case 0x2491: goto L_2491;
  case 0x2492: goto L_2492;
  case 0x2493: goto L_2493;
  case 0x2494: goto L_2494;
  case 0x2497: goto L_2497;
  case 0x2498: goto L_2498;
  case 0x249b: goto L_249b;
  case 0x249e: goto L_249e;
  case 0x249f: goto L_249f;
  case 0x24a1: goto L_24a1;
  case 0x24a4: goto L_24a4;
  case 0x24a6: goto L_24a6;
  case 0x24a7: goto L_24a7;
  case 0x24aa: goto L_24aa;
  case 0x24ab: goto L_24ab;
  case 0x24ae: goto L_24ae;
  case 0x24af: goto L_24af;
  case 0x24b0: goto L_24b0;
  case 0x24b5: goto L_24b5;
  case 0x24b8: goto L_24b8;
  case 0x24bb: goto L_24bb;
  case 0x24bd: goto L_24bd;
  case 0x24be: goto L_24be;
  case 0x24bf: goto L_24bf;
  case 0x24c0: goto L_24c0;
  case 0x24c3: goto L_24c3;
  case 0x24c5: goto L_24c5;
  case 0x24c7: goto L_24c7;
  case 0x24cb: goto L_24cb;
  case 0x24cd: goto L_24cd;
  case 0x24d0: goto L_24d0;
  case 0x24d3: goto L_24d3;
  case 0x24d5: goto L_24d5;
  case 0x24d6: goto L_24d6;
  case 0x24d7: goto L_24d7;
  case 0x24d8: goto L_24d8;
  case 0x24db: goto L_24db;
  case 0x24de: goto L_24de;
  case 0x24df: goto L_24df;
  case 0x24e0: goto L_24e0;
  case 0x24e1: goto L_24e1;
  case 0x24e4: goto L_24e4;
  case 0x24e5: goto L_24e5;
  case 0x24e6: goto L_24e6;
  case 0x24e8: goto L_24e8;
  case 0x24e9: goto L_24e9;
  case 0x24ea: goto L_24ea;
  case 0x24eb: goto L_24eb;
  case 0x24ee: goto L_24ee;
  case 0x24f0: goto L_24f0;
  case 0x24f2: goto L_24f2;
  case 0x24f3: goto L_24f3;
  case 0x24f4: goto L_24f4;
  case 0x24f5: goto L_24f5;
  case 0x24f9: goto L_24f9;
  case 0x24fd: goto L_24fd;
  default: return 2;
  }
L_2400: /* 2400 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x2404; if (pc86_tick()) return 0; goto L_2404;
L_2404: /* 2404 cmp byte [si+0x2],0x80 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x80, 0); c.ip = 0x2408; if (pc86_tick()) return 0; goto L_2408;
L_2408: /* 2408 jnc 0x240e */
  if (pc86_cond(3)) { c.ip = 0x240e; if (pc86_tick()) return 0; goto L_240e; } c.ip = 0x240a; if (pc86_tick()) return 0; goto L_240a;
L_240a: /* 240a nop */
  ; c.ip = 0x240b; if (pc86_tick()) return 0; goto L_240b;
L_240b: /* 240b nop */
  ; c.ip = 0x240c; if (pc86_tick()) return 0; goto L_240c;
L_240c: /* 240c nop */
  ; c.ip = 0x240d; if (pc86_tick()) return 0; goto L_240d;
L_240d: /* 240d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_240e: /* 240e mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x2412; if (pc86_tick()) return 0; goto L_2412;
L_2412: /* 2412 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2413: /* 2413 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2416; if (pc86_tick()) return 0; goto L_2416;
L_2416: /* 2416 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2417: /* 2417 mov ah,byte [si+0x20] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x241a; if (pc86_tick()) return 0; goto L_241a;
L_241a: /* 241a add ah,0x6 */
  { uint32_t v = pc86_alu(0, R8(4), 0x6, 0); R8(4) = v; } c.ip = 0x241d; if (pc86_tick()) return 0; goto L_241d;
L_241d: /* 241d test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x2421; if (pc86_tick()) return 0; goto L_2421;
L_2421: /* 2421 jz 0x2428 */
  if (pc86_cond(4)) { c.ip = 0x2428; if (pc86_tick()) return 0; goto L_2428; } c.ip = 0x2423; if (pc86_tick()) return 0; goto L_2423;
L_2423: /* 2423 nop */
  ; c.ip = 0x2424; if (pc86_tick()) return 0; goto L_2424;
L_2424: /* 2424 nop */
  ; c.ip = 0x2425; if (pc86_tick()) return 0; goto L_2425;
L_2425: /* 2425 nop */
  ; c.ip = 0x2426; if (pc86_tick()) return 0; goto L_2426;
L_2426: /* 2426 inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x2428; if (pc86_tick()) return 0; goto L_2428;
L_2428: /* 2428 mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x242b; if (pc86_tick()) return 0; goto L_242b;
L_242b: /* 242b mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x242e; if (pc86_tick()) return 0; goto L_242e;
L_242e: /* 242e mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2431; if (pc86_tick()) return 0; goto L_2431;
L_2431: /* 2431 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x2434; if (pc86_tick()) return 0; goto L_2434;
L_2434: /* 2434 mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2437; if (pc86_tick()) return 0; goto L_2437;
L_2437: /* 2437 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2439; if (pc86_tick()) return 0; goto L_2439;
L_2439: /* 2439 and ch,ch */
  { uint32_t v = pc86_alu(4, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x243b; if (pc86_tick()) return 0; goto L_243b;
L_243b: /* 243b jns 0x2442 */
  if (pc86_cond(9)) { c.ip = 0x2442; if (pc86_tick()) return 0; goto L_2442; } c.ip = 0x243d; if (pc86_tick()) return 0; goto L_243d;
L_243d: /* 243d nop */
  ; c.ip = 0x243e; if (pc86_tick()) return 0; goto L_243e;
L_243e: /* 243e nop */
  ; c.ip = 0x243f; if (pc86_tick()) return 0; goto L_243f;
L_243f: /* 243f nop */
  ; c.ip = 0x2440; if (pc86_tick()) return 0; goto L_2440;
L_2440: /* 2440 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x2442; if (pc86_tick()) return 0; goto L_2442;
L_2442: /* 2442 add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x2444; if (pc86_tick()) return 0; goto L_2444;
L_2444: /* 2444 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x2446; if (pc86_tick()) return 0; goto L_2446;
L_2446: /* 2446 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2448; if (pc86_tick()) return 0; goto L_2448;
L_2448: /* 2448 jz 0x2451 */
  if (pc86_cond(4)) { c.ip = 0x2451; if (pc86_tick()) return 0; goto L_2451; } c.ip = 0x244a; if (pc86_tick()) return 0; goto L_244a;
L_244a: /* 244a nop */
  ; c.ip = 0x244b; if (pc86_tick()) return 0; goto L_244b;
L_244b: /* 244b nop */
  ; c.ip = 0x244c; if (pc86_tick()) return 0; goto L_244c;
L_244c: /* 244c nop */
  ; c.ip = 0x244d; if (pc86_tick()) return 0; goto L_244d;
L_244d: /* 244d mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2450; if (pc86_tick()) return 0; goto L_2450;
L_2450: /* 2450 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2451: /* 2451 mov byte [si+0x2a],dl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(2)); c.ip = 0x2454; if (pc86_tick()) return 0; goto L_2454;
L_2454: /* 2454 mov byte [si+0x4],dh */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(6)); c.ip = 0x2457; if (pc86_tick()) return 0; goto L_2457;
L_2457: /* 2457 mov byte [si+0x5],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(0)); c.ip = 0x245a; if (pc86_tick()) return 0; goto L_245a;
L_245a: /* 245a mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x245d; if (pc86_tick()) return 0; goto L_245d;
L_245d: /* 245d add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2460; if (pc86_tick()) return 0; goto L_2460;
L_2460: /* 2460 mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x2463; if (pc86_tick()) return 0; goto L_2463;
L_2463: /* 2463 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2466; if (pc86_tick()) return 0; goto L_2466;
L_2466: /* 2466 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2468; if (pc86_tick()) return 0; goto L_2468;
L_2468: /* 2468 jns 0x247e */
  if (pc86_cond(9)) { c.ip = 0x247e; if (pc86_tick()) return 0; goto L_247e; } c.ip = 0x246a; if (pc86_tick()) return 0; goto L_246a;
L_246a: /* 246a nop */
  ; c.ip = 0x246b; if (pc86_tick()) return 0; goto L_246b;
L_246b: /* 246b nop */
  ; c.ip = 0x246c; if (pc86_tick()) return 0; goto L_246c;
L_246c: /* 246c nop */
  ; c.ip = 0x246d; if (pc86_tick()) return 0; goto L_246d;
L_246d: /* 246d add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2470; if (pc86_tick()) return 0; goto L_2470;
L_2470: /* 2470 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2473; if (pc86_tick()) return 0; goto L_2473;
L_2473: /* 2473 jnc 0x2479 */
  if (pc86_cond(3)) { c.ip = 0x2479; if (pc86_tick()) return 0; goto L_2479; } c.ip = 0x2475; if (pc86_tick()) return 0; goto L_2475;
L_2475: /* 2475 nop */
  ; c.ip = 0x2476; if (pc86_tick()) return 0; goto L_2476;
L_2476: /* 2476 nop */
  ; c.ip = 0x2477; if (pc86_tick()) return 0; goto L_2477;
L_2477: /* 2477 nop */
  ; c.ip = 0x2478; if (pc86_tick()) return 0; goto L_2478;
L_2478: /* 2478 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2479: /* 2479 mov byte [si+0x2],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x0); c.ip = 0x247d; if (pc86_tick()) return 0; goto L_247d;
L_247d: /* 247d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_247e: /* 247e add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2481; if (pc86_tick()) return 0; goto L_2481;
L_2481: /* 2481 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2484; if (pc86_tick()) return 0; goto L_2484;
L_2484: /* 2484 jnc 0x2478 */
  if (pc86_cond(3)) { c.ip = 0x2478; if (pc86_tick()) return 0; goto L_2478; } c.ip = 0x2486; if (pc86_tick()) return 0; goto L_2486;
L_2486: /* 2486 mov byte [si+0x2],0xe8 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe8); c.ip = 0x248a; if (pc86_tick()) return 0; goto L_248a;
L_248a: /* 248a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_248b: /* 248b call 0x1176 */
  pc86_push(0x248e); c.ip = 0x1176; if (pc86_tick()) return 0; return 0;
L_248e: /* 248e jz 0x2494 */
  if (pc86_cond(4)) { c.ip = 0x2494; if (pc86_tick()) return 0; goto L_2494; } c.ip = 0x2490; if (pc86_tick()) return 0; goto L_2490;
L_2490: /* 2490 nop */
  ; c.ip = 0x2491; if (pc86_tick()) return 0; goto L_2491;
L_2491: /* 2491 nop */
  ; c.ip = 0x2492; if (pc86_tick()) return 0; goto L_2492;
L_2492: /* 2492 nop */
  ; c.ip = 0x2493; if (pc86_tick()) return 0; goto L_2493;
L_2493: /* 2493 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2494: /* 2494 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2497; if (pc86_tick()) return 0; goto L_2497;
L_2497: /* 2497 push si */
  pc86_push(c.r[6]); c.ip = 0x2498; if (pc86_tick()) return 0; goto L_2498;
L_2498: /* 2498 mov si,0x92c */
  c.r[6] = 0x92c; c.ip = 0x249b; if (pc86_tick()) return 0; goto L_249b;
L_249b: /* 249b call 0x2a2 */
  pc86_push(0x249e); c.ip = 0x2a2; if (pc86_tick()) return 0; return 0;
L_249e: /* 249e pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x249f; if (pc86_tick()) return 0; goto L_249f;
L_249f: /* 249f mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x24a1; if (pc86_tick()) return 0; goto L_24a1;
L_24a1: /* 24a1 call 0x2b5c */
  pc86_push(0x24a4); c.ip = 0x2b5c; if (pc86_tick()) return 0; return 0;
L_24a4: /* 24a4 jmp 0x24a7 */
  c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7;
L_24a6: /* 24a6 nop */
  ; c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7;
L_24a7: /* 24a7 mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x24aa; if (pc86_tick()) return 0; goto L_24aa;
L_24aa: /* 24aa inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x24ab; if (pc86_tick()) return 0; goto L_24ab;
L_24ab: /* 24ab or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x24ae; if (pc86_tick()) return 0; goto L_24ae;
L_24ae: /* 24ae ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24af: /* 24af ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24b0: /* 24b0 mov byte [0x1eee],0x0 */
  WB(c.s[3], (uint16_t)(0x1eee), 0x0); c.ip = 0x24b5; if (pc86_tick()) return 0; goto L_24b5;
L_24b5: /* 24b5 jmp 0x222e */
  c.ip = 0x222e; if (pc86_tick()) return 0; return 0;
L_24b8: /* 24b8 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x24bb; if (pc86_tick()) return 0; goto L_24bb;
L_24bb: /* 24bb jz 0x24df */
  if (pc86_cond(4)) { c.ip = 0x24df; if (pc86_tick()) return 0; goto L_24df; } c.ip = 0x24bd; if (pc86_tick()) return 0; goto L_24bd;
L_24bd: /* 24bd nop */
  ; c.ip = 0x24be; if (pc86_tick()) return 0; goto L_24be;
L_24be: /* 24be nop */
  ; c.ip = 0x24bf; if (pc86_tick()) return 0; goto L_24bf;
L_24bf: /* 24bf nop */
  ; c.ip = 0x24c0; if (pc86_tick()) return 0; goto L_24c0;
L_24c0: /* 24c0 mov bl,byte [si+0x26] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x24c3; if (pc86_tick()) return 0; goto L_24c3;
L_24c3: /* 24c3 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x24c5; if (pc86_tick()) return 0; goto L_24c5;
L_24c5: /* 24c5 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x24c7; if (pc86_tick()) return 0; goto L_24c7;
L_24c7: /* 24c7 add bx,0x22a8 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x22a8, 1); c.r[3] = v; } c.ip = 0x24cb; if (pc86_tick()) return 0; goto L_24cb;
L_24cb: /* 24cb mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x24cd; if (pc86_tick()) return 0; goto L_24cd;
L_24cd: /* 24cd mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x24d0; if (pc86_tick()) return 0; goto L_24d0;
L_24d0: /* 24d0 dec byte [si+0x26] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, cf); } c.ip = 0x24d3; if (pc86_tick()) return 0; goto L_24d3;
L_24d3: /* 24d3 jnz 0x24de */
  if (pc86_cond(5)) { c.ip = 0x24de; if (pc86_tick()) return 0; goto L_24de; } c.ip = 0x24d5; if (pc86_tick()) return 0; goto L_24d5;
L_24d5: /* 24d5 nop */
  ; c.ip = 0x24d6; if (pc86_tick()) return 0; goto L_24d6;
L_24d6: /* 24d6 nop */
  ; c.ip = 0x24d7; if (pc86_tick()) return 0; goto L_24d7;
L_24d7: /* 24d7 nop */
  ; c.ip = 0x24d8; if (pc86_tick()) return 0; goto L_24d8;
L_24d8: /* 24d8 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x24db; if (pc86_tick()) return 0; goto L_24db;
L_24db: /* 24db call 0x24a7 */
  pc86_push(0x24de); c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7;
L_24de: /* 24de ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24df: /* 24df push si */
  pc86_push(c.r[6]); c.ip = 0x24e0; if (pc86_tick()) return 0; goto L_24e0;
L_24e0: /* 24e0 push di */
  pc86_push(c.r[7]); c.ip = 0x24e1; if (pc86_tick()) return 0; goto L_24e1;
L_24e1: /* 24e1 call 0x1176 */
  pc86_push(0x24e4); c.ip = 0x1176; if (pc86_tick()) return 0; return 0;
L_24e4: /* 24e4 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x24e5; if (pc86_tick()) return 0; goto L_24e5;
L_24e5: /* 24e5 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x24e6; if (pc86_tick()) return 0; goto L_24e6;
L_24e6: /* 24e6 jz 0x253e */
  if (pc86_cond(4)) { c.ip = 0x253e; if (pc86_tick()) return 0; return 0; } c.ip = 0x24e8; if (pc86_tick()) return 0; goto L_24e8;
L_24e8: /* 24e8 nop */
  ; c.ip = 0x24e9; if (pc86_tick()) return 0; goto L_24e9;
L_24e9: /* 24e9 nop */
  ; c.ip = 0x24ea; if (pc86_tick()) return 0; goto L_24ea;
L_24ea: /* 24ea nop */
  ; c.ip = 0x24eb; if (pc86_tick()) return 0; goto L_24eb;
L_24eb: /* 24eb mov al,byte [0x1eca] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eca)); c.ip = 0x24ee; if (pc86_tick()) return 0; goto L_24ee;
L_24ee: /* 24ee and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x24f0; if (pc86_tick()) return 0; goto L_24f0;
L_24f0: /* 24f0 jz 0x250d */
  if (pc86_cond(4)) { c.ip = 0x250d; if (pc86_tick()) return 0; return 0; } c.ip = 0x24f2; if (pc86_tick()) return 0; goto L_24f2;
L_24f2: /* 24f2 nop */
  ; c.ip = 0x24f3; if (pc86_tick()) return 0; goto L_24f3;
L_24f3: /* 24f3 nop */
  ; c.ip = 0x24f4; if (pc86_tick()) return 0; goto L_24f4;
L_24f4: /* 24f4 nop */
  ; c.ip = 0x24f5; if (pc86_tick()) return 0; goto L_24f5;
L_24f5: /* 24f5 mov bl,byte [0x1edb] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1edb)); c.ip = 0x24f9; if (pc86_tick()) return 0; goto L_24f9;
L_24f9: /* 24f9 mov dx,word [0x1edc] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edc)); c.ip = 0x24fd; if (pc86_tick()) return 0; goto L_24fd;
L_24fd: /* 24fd call 0x11df */
  pc86_push(0x2500); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_25(void)
{
  switch (c.ip) {
  case 0x2500: goto L_2500;
  case 0x2502: goto L_2502;
  case 0x2503: goto L_2503;
  case 0x2504: goto L_2504;
  case 0x2505: goto L_2505;
  case 0x2509: goto L_2509;
  case 0x250c: goto L_250c;
  case 0x250d: goto L_250d;
  case 0x2510: goto L_2510;
  case 0x2512: goto L_2512;
  case 0x2514: goto L_2514;
  case 0x2515: goto L_2515;
  case 0x2516: goto L_2516;
  case 0x2517: goto L_2517;
  case 0x251b: goto L_251b;
  case 0x251f: goto L_251f;
  case 0x2522: goto L_2522;
  case 0x2524: goto L_2524;
  case 0x2525: goto L_2525;
  case 0x2526: goto L_2526;
  case 0x2527: goto L_2527;
  case 0x252c: goto L_252c;
  case 0x252e: goto L_252e;
  case 0x2531: goto L_2531;
  case 0x2533: goto L_2533;
  case 0x2535: goto L_2535;
  case 0x2536: goto L_2536;
  case 0x2537: goto L_2537;
  case 0x2538: goto L_2538;
  case 0x253b: goto L_253b;
  case 0x253d: goto L_253d;
  case 0x253e: goto L_253e;
  case 0x2541: goto L_2541;
  case 0x2544: goto L_2544;
  case 0x2546: goto L_2546;
  case 0x2548: goto L_2548;
  case 0x254b: goto L_254b;
  case 0x254d: goto L_254d;
  case 0x254e: goto L_254e;
  case 0x254f: goto L_254f;
  case 0x2550: goto L_2550;
  case 0x2555: goto L_2555;
  case 0x2558: goto L_2558;
  case 0x255d: goto L_255d;
  case 0x2560: goto L_2560;
  case 0x2561: goto L_2561;
  case 0x2562: goto L_2562;
  case 0x2565: goto L_2565;
  case 0x2567: goto L_2567;
  case 0x256a: goto L_256a;
  case 0x256c: goto L_256c;
  case 0x256d: goto L_256d;
  case 0x256e: goto L_256e;
  case 0x256f: goto L_256f;
  case 0x2570: goto L_2570;
  case 0x2571: goto L_2571;
  case 0x2574: goto L_2574;
  case 0x2576: goto L_2576;
  case 0x2579: goto L_2579;
  case 0x257b: goto L_257b;
  case 0x257c: goto L_257c;
  case 0x257d: goto L_257d;
  case 0x257e: goto L_257e;
  case 0x2583: goto L_2583;
  case 0x2588: goto L_2588;
  case 0x258b: goto L_258b;
  case 0x258d: goto L_258d;
  case 0x258f: goto L_258f;
  case 0x2591: goto L_2591;
  case 0x2592: goto L_2592;
  case 0x2593: goto L_2593;
  case 0x2594: goto L_2594;
  case 0x2595: goto L_2595;
  case 0x2597: goto L_2597;
  case 0x2599: goto L_2599;
  case 0x259a: goto L_259a;
  case 0x259b: goto L_259b;
  case 0x259c: goto L_259c;
  case 0x259f: goto L_259f;
  case 0x25a2: goto L_25a2;
  case 0x25a4: goto L_25a4;
  case 0x25a7: goto L_25a7;
  case 0x25aa: goto L_25aa;
  case 0x25ac: goto L_25ac;
  case 0x25ad: goto L_25ad;
  case 0x25ae: goto L_25ae;
  case 0x25af: goto L_25af;
  case 0x25b2: goto L_25b2;
  case 0x25b4: goto L_25b4;
  case 0x25b7: goto L_25b7;
  case 0x25b8: goto L_25b8;
  case 0x25bb: goto L_25bb;
  case 0x25bd: goto L_25bd;
  case 0x25c0: goto L_25c0;
  case 0x25c2: goto L_25c2;
  case 0x25c4: goto L_25c4;
  case 0x25c6: goto L_25c6;
  case 0x25c8: goto L_25c8;
  case 0x25ca: goto L_25ca;
  case 0x25cb: goto L_25cb;
  case 0x25cc: goto L_25cc;
  case 0x25cd: goto L_25cd;
  case 0x25cf: goto L_25cf;
  case 0x25d1: goto L_25d1;
  case 0x25d4: goto L_25d4;
  case 0x25d7: goto L_25d7;
  case 0x25d9: goto L_25d9;
  case 0x25db: goto L_25db;
  case 0x25de: goto L_25de;
  case 0x25e0: goto L_25e0;
  case 0x25e2: goto L_25e2;
  case 0x25e4: goto L_25e4;
  case 0x25e7: goto L_25e7;
  case 0x25e9: goto L_25e9;
  case 0x25ea: goto L_25ea;
  case 0x25eb: goto L_25eb;
  case 0x25ec: goto L_25ec;
  case 0x25f0: goto L_25f0;
  case 0x25f2: goto L_25f2;
  case 0x25f3: goto L_25f3;
  case 0x25f5: goto L_25f5;
  case 0x25f8: goto L_25f8;
  case 0x25fa: goto L_25fa;
  case 0x25fc: goto L_25fc;
  case 0x25fe: goto L_25fe;
  default: return 2;
  }
L_2500: /* 2500 jnz 0x250d */
  if (pc86_cond(5)) { c.ip = 0x250d; if (pc86_tick()) return 0; goto L_250d; } c.ip = 0x2502; if (pc86_tick()) return 0; goto L_2502;
L_2502: /* 2502 nop */
  ; c.ip = 0x2503; if (pc86_tick()) return 0; goto L_2503;
L_2503: /* 2503 nop */
  ; c.ip = 0x2504; if (pc86_tick()) return 0; goto L_2504;
L_2504: /* 2504 nop */
  ; c.ip = 0x2505; if (pc86_tick()) return 0; goto L_2505;
L_2505: /* 2505 mov byte [si+0x26],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xa); c.ip = 0x2509; if (pc86_tick()) return 0; goto L_2509;
L_2509: /* 2509 or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x250c; if (pc86_tick()) return 0; goto L_250c;
L_250c: /* 250c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_250d: /* 250d mov al,byte [0x201e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x201e)); c.ip = 0x2510; if (pc86_tick()) return 0; goto L_2510;
L_2510: /* 2510 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2512; if (pc86_tick()) return 0; goto L_2512;
L_2512: /* 2512 jz 0x252e */
  if (pc86_cond(4)) { c.ip = 0x252e; if (pc86_tick()) return 0; goto L_252e; } c.ip = 0x2514; if (pc86_tick()) return 0; goto L_2514;
L_2514: /* 2514 nop */
  ; c.ip = 0x2515; if (pc86_tick()) return 0; goto L_2515;
L_2515: /* 2515 nop */
  ; c.ip = 0x2516; if (pc86_tick()) return 0; goto L_2516;
L_2516: /* 2516 nop */
  ; c.ip = 0x2517; if (pc86_tick()) return 0; goto L_2517;
L_2517: /* 2517 mov bl,byte [0x1ede] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ede)); c.ip = 0x251b; if (pc86_tick()) return 0; goto L_251b;
L_251b: /* 251b mov dx,word [0x1edf] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edf)); c.ip = 0x251f; if (pc86_tick()) return 0; goto L_251f;
L_251f: /* 251f call 0x11df */
  pc86_push(0x2522); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
L_2522: /* 2522 jnz 0x252e */
  if (pc86_cond(5)) { c.ip = 0x252e; if (pc86_tick()) return 0; goto L_252e; } c.ip = 0x2524; if (pc86_tick()) return 0; goto L_2524;
L_2524: /* 2524 nop */
  ; c.ip = 0x2525; if (pc86_tick()) return 0; goto L_2525;
L_2525: /* 2525 nop */
  ; c.ip = 0x2526; if (pc86_tick()) return 0; goto L_2526;
L_2526: /* 2526 nop */
  ; c.ip = 0x2527; if (pc86_tick()) return 0; goto L_2527;
L_2527: /* 2527 mov byte [0x201e],0x0 */
  WB(c.s[3], (uint16_t)(0x201e), 0x0); c.ip = 0x252c; if (pc86_tick()) return 0; goto L_252c;
L_252c: /* 252c jmp 0x2505 */
  c.ip = 0x2505; if (pc86_tick()) return 0; goto L_2505;
L_252e: /* 252e mov al,byte [0x1ee5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee5)); c.ip = 0x2531; if (pc86_tick()) return 0; goto L_2531;
L_2531: /* 2531 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2533; if (pc86_tick()) return 0; goto L_2533;
L_2533: /* 2533 jz 0x253d */
  if (pc86_cond(4)) { c.ip = 0x253d; if (pc86_tick()) return 0; goto L_253d; } c.ip = 0x2535; if (pc86_tick()) return 0; goto L_2535;
L_2535: /* 2535 nop */
  ; c.ip = 0x2536; if (pc86_tick()) return 0; goto L_2536;
L_2536: /* 2536 nop */
  ; c.ip = 0x2537; if (pc86_tick()) return 0; goto L_2537;
L_2537: /* 2537 nop */
  ; c.ip = 0x2538; if (pc86_tick()) return 0; goto L_2538;
L_2538: /* 2538 call 0x1213 */
  pc86_push(0x253b); c.ip = 0x1213; if (pc86_tick()) return 0; return 0;
L_253b: /* 253b jz 0x2505 */
  if (pc86_cond(4)) { c.ip = 0x2505; if (pc86_tick()) return 0; goto L_2505; } c.ip = 0x253d; if (pc86_tick()) return 0; goto L_253d;
L_253d: /* 253d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_253e: /* 253e mov ax,0x1f52 */
  c.r[0] = 0x1f52; c.ip = 0x2541; if (pc86_tick()) return 0; goto L_2541;
L_2541: /* 2541 mov word [0x1efa],ax */
  WW(c.s[3], (uint16_t)(0x1efa), c.r[0]); c.ip = 0x2544; if (pc86_tick()) return 0; goto L_2544;
L_2544: /* 2544 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2546; if (pc86_tick()) return 0; goto L_2546;
L_2546: /* 2546 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x2548; if (pc86_tick()) return 0; goto L_2548;
L_2548: /* 2548 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x254b; if (pc86_tick()) return 0; goto L_254b;
L_254b: /* 254b jnz 0x2558 */
  if (pc86_cond(5)) { c.ip = 0x2558; if (pc86_tick()) return 0; goto L_2558; } c.ip = 0x254d; if (pc86_tick()) return 0; goto L_254d;
L_254d: /* 254d nop */
  ; c.ip = 0x254e; if (pc86_tick()) return 0; goto L_254e;
L_254e: /* 254e nop */
  ; c.ip = 0x254f; if (pc86_tick()) return 0; goto L_254f;
L_254f: /* 254f nop */
  ; c.ip = 0x2550; if (pc86_tick()) return 0; goto L_2550;
L_2550: /* 2550 mov byte [0x1fb7],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb7), 0x6); c.ip = 0x2555; if (pc86_tick()) return 0; goto L_2555;
L_2555: /* 2555 jmp 0x24a7 */
  c.ip = 0x24a7; if (pc86_tick()) return 0; return 0;
L_2558: /* 2558 mov byte [0x1fb5],0x6 */
  WB(c.s[3], (uint16_t)(0x1fb5), 0x6); c.ip = 0x255d; if (pc86_tick()) return 0; goto L_255d;
L_255d: /* 255d jmp 0x24a7 */
  c.ip = 0x24a7; if (pc86_tick()) return 0; return 0;
L_2560: /* 2560 push ds */
  pc86_push(c.s[3]); c.ip = 0x2561; if (pc86_tick()) return 0; goto L_2561;
L_2561: /* 2561 push bx */
  pc86_push(c.r[3]); c.ip = 0x2562; if (pc86_tick()) return 0; goto L_2562;
L_2562: /* 2562 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2565; if (pc86_tick()) return 0; goto L_2565;
L_2565: /* 2565 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2567; if (pc86_tick()) return 0; goto L_2567;
L_2567: /* 2567 mov bx,0x44 */
  c.r[3] = 0x44; c.ip = 0x256a; if (pc86_tick()) return 0; goto L_256a;
L_256a: /* 256a mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x256c; if (pc86_tick()) return 0; goto L_256c;
L_256c: /* 256c pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x256d; if (pc86_tick()) return 0; goto L_256d;
L_256d: /* 256d pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x256e; if (pc86_tick()) return 0; goto L_256e;
L_256e: /* 256e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_256f: /* 256f push ds */
  pc86_push(c.s[3]); c.ip = 0x2570; if (pc86_tick()) return 0; goto L_2570;
L_2570: /* 2570 push bx */
  pc86_push(c.r[3]); c.ip = 0x2571; if (pc86_tick()) return 0; goto L_2571;
L_2571: /* 2571 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2574; if (pc86_tick()) return 0; goto L_2574;
L_2574: /* 2574 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2576; if (pc86_tick()) return 0; goto L_2576;
L_2576: /* 2576 mov bx,0x4e */
  c.r[3] = 0x4e; c.ip = 0x2579; if (pc86_tick()) return 0; goto L_2579;
L_2579: /* 2579 inc word [bx] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[3])), 1, 1); WW(c.s[3], (uint16_t)(c.r[3]), v); SETF(F_CF, cf); } c.ip = 0x257b; if (pc86_tick()) return 0; goto L_257b;
L_257b: /* 257b pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x257c; if (pc86_tick()) return 0; goto L_257c;
L_257c: /* 257c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x257d; if (pc86_tick()) return 0; goto L_257d;
L_257d: /* 257d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_257e: /* 257e mov byte [0x1ee5],0x0 */
  WB(c.s[3], (uint16_t)(0x1ee5), 0x0); c.ip = 0x2583; if (pc86_tick()) return 0; goto L_2583;
L_2583: /* 2583 mov byte [0x1eca],0x0 */
  WB(c.s[3], (uint16_t)(0x1eca), 0x0); c.ip = 0x2588; if (pc86_tick()) return 0; goto L_2588;
L_2588: /* 2588 mov si,0x1fbe */
  c.r[6] = 0x1fbe; c.ip = 0x258b; if (pc86_tick()) return 0; goto L_258b;
L_258b: /* 258b mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x258d; if (pc86_tick()) return 0; goto L_258d;
L_258d: /* 258d cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x258f; if (pc86_tick()) return 0; goto L_258f;
L_258f: /* 258f jnz 0x2595 */
  if (pc86_cond(5)) { c.ip = 0x2595; if (pc86_tick()) return 0; goto L_2595; } c.ip = 0x2591; if (pc86_tick()) return 0; goto L_2591;
L_2591: /* 2591 nop */
  ; c.ip = 0x2592; if (pc86_tick()) return 0; goto L_2592;
L_2592: /* 2592 nop */
  ; c.ip = 0x2593; if (pc86_tick()) return 0; goto L_2593;
L_2593: /* 2593 nop */
  ; c.ip = 0x2594; if (pc86_tick()) return 0; goto L_2594;
L_2594: /* 2594 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2595: /* 2595 cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x2597; if (pc86_tick()) return 0; goto L_2597;
L_2597: /* 2597 jz 0x259f */
  if (pc86_cond(4)) { c.ip = 0x259f; if (pc86_tick()) return 0; goto L_259f; } c.ip = 0x2599; if (pc86_tick()) return 0; goto L_2599;
L_2599: /* 2599 nop */
  ; c.ip = 0x259a; if (pc86_tick()) return 0; goto L_259a;
L_259a: /* 259a nop */
  ; c.ip = 0x259b; if (pc86_tick()) return 0; goto L_259b;
L_259b: /* 259b nop */
  ; c.ip = 0x259c; if (pc86_tick()) return 0; goto L_259c;
L_259c: /* 259c mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x259f; if (pc86_tick()) return 0; goto L_259f;
L_259f: /* 259f add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x25a2; if (pc86_tick()) return 0; goto L_25a2;
L_25a2: /* 25a2 jmp 0x258b */
  c.ip = 0x258b; if (pc86_tick()) return 0; goto L_258b;
L_25a4: /* 25a4 call 0x25b8 */
  pc86_push(0x25a7); c.ip = 0x25b8; if (pc86_tick()) return 0; goto L_25b8;
L_25a7: /* 25a7 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x25aa; if (pc86_tick()) return 0; goto L_25aa;
L_25aa: /* 25aa jz 0x25b7 */
  if (pc86_cond(4)) { c.ip = 0x25b7; if (pc86_tick()) return 0; goto L_25b7; } c.ip = 0x25ac; if (pc86_tick()) return 0; goto L_25ac;
L_25ac: /* 25ac nop */
  ; c.ip = 0x25ad; if (pc86_tick()) return 0; goto L_25ad;
L_25ad: /* 25ad nop */
  ; c.ip = 0x25ae; if (pc86_tick()) return 0; goto L_25ae;
L_25ae: /* 25ae nop */
  ; c.ip = 0x25af; if (pc86_tick()) return 0; goto L_25af;
L_25af: /* 25af call 0x1176 */
  pc86_push(0x25b2); c.ip = 0x1176; if (pc86_tick()) return 0; return 0;
L_25b2: /* 25b2 jnz 0x25b7 */
  if (pc86_cond(5)) { c.ip = 0x25b7; if (pc86_tick()) return 0; goto L_25b7; } c.ip = 0x25b4; if (pc86_tick()) return 0; goto L_25b4;
L_25b4: /* 25b4 jmp 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x25b7; if (pc86_tick()) return 0; goto L_25b7; }
  c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_25b7: /* 25b7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_25b8: /* 25b8 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x25bb; if (pc86_tick()) return 0; goto L_25bb;
L_25bb: /* 25bb sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x25bd; if (pc86_tick()) return 0; goto L_25bd;
L_25bd: /* 25bd mov bx,word [si+0x20] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x25c0; if (pc86_tick()) return 0; goto L_25c0;
L_25c0: /* 25c0 mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x25c2; if (pc86_tick()) return 0; goto L_25c2;
L_25c2: /* 25c2 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x25c4; if (pc86_tick()) return 0; goto L_25c4;
L_25c4: /* 25c4 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x25c6; if (pc86_tick()) return 0; goto L_25c6;
L_25c6: /* 25c6 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x25c8; if (pc86_tick()) return 0; goto L_25c8;
L_25c8: /* 25c8 jnz 0x25d1 */
  if (pc86_cond(5)) { c.ip = 0x25d1; if (pc86_tick()) return 0; goto L_25d1; } c.ip = 0x25ca; if (pc86_tick()) return 0; goto L_25ca;
L_25ca: /* 25ca nop */
  ; c.ip = 0x25cb; if (pc86_tick()) return 0; goto L_25cb;
L_25cb: /* 25cb nop */
  ; c.ip = 0x25cc; if (pc86_tick()) return 0; goto L_25cc;
L_25cc: /* 25cc nop */
  ; c.ip = 0x25cd; if (pc86_tick()) return 0; goto L_25cd;
L_25cd: /* 25cd mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x25cf; if (pc86_tick()) return 0; goto L_25cf;
L_25cf: /* 25cf mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x25d1; if (pc86_tick()) return 0; goto L_25d1;
L_25d1: /* 25d1 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x25d4; if (pc86_tick()) return 0; goto L_25d4;
L_25d4: /* 25d4 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x25d7; if (pc86_tick()) return 0; goto L_25d7;
L_25d7: /* 25d7 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x25d9; if (pc86_tick()) return 0; goto L_25d9;
L_25d9: /* 25d9 jnz 0x25de */
  if (pc86_cond(5)) { c.ip = 0x25de; if (pc86_tick()) return 0; goto L_25de; } c.ip = 0x25db; if (pc86_tick()) return 0; goto L_25db;
L_25db: /* 25db jmp 0x26bc */
  c.ip = 0x26bc; if (pc86_tick()) return 0; return 0;
L_25de: /* 25de sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x25e0; if (pc86_tick()) return 0; goto L_25e0;
L_25e0: /* 25e0 mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x25e2; if (pc86_tick()) return 0; goto L_25e2;
L_25e2: /* 25e2 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x25e4; if (pc86_tick()) return 0; goto L_25e4;
L_25e4: /* 25e4 cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x25e7; if (pc86_tick()) return 0; goto L_25e7;
L_25e7: /* 25e7 jnz 0x25f3 */
  if (pc86_cond(5)) { c.ip = 0x25f3; if (pc86_tick()) return 0; goto L_25f3; } c.ip = 0x25e9; if (pc86_tick()) return 0; goto L_25e9;
L_25e9: /* 25e9 nop */
  ; c.ip = 0x25ea; if (pc86_tick()) return 0; goto L_25ea;
L_25ea: /* 25ea nop */
  ; c.ip = 0x25eb; if (pc86_tick()) return 0; goto L_25eb;
L_25eb: /* 25eb nop */
  ; c.ip = 0x25ec; if (pc86_tick()) return 0; goto L_25ec;
L_25ec: /* 25ec mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x25f0; if (pc86_tick()) return 0; goto L_25f0;
L_25f0: /* 25f0 jmp 0x260a */
  c.ip = 0x260a; if (pc86_tick()) return 0; return 0;
L_25f2: /* 25f2 nop */
  ; c.ip = 0x25f3; if (pc86_tick()) return 0; goto L_25f3;
L_25f3: /* 25f3 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x25f5; if (pc86_tick()) return 0; goto L_25f5;
L_25f5: /* 25f5 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x25f8; if (pc86_tick()) return 0; goto L_25f8;
L_25f8: /* 25f8 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x25fa; if (pc86_tick()) return 0; goto L_25fa;
L_25fa: /* 25fa mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x25fc; if (pc86_tick()) return 0; goto L_25fc;
L_25fc: /* 25fc add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x25fe; if (pc86_tick()) return 0; goto L_25fe;
L_25fe: /* 25fe cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x2601; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_26(void)
{
  switch (c.ip) {
  case 0x2601: goto L_2601;
  case 0x2603: goto L_2603;
  case 0x2604: goto L_2604;
  case 0x2605: goto L_2605;
  case 0x2606: goto L_2606;
  case 0x260a: goto L_260a;
  case 0x260d: goto L_260d;
  case 0x2610: goto L_2610;
  case 0x2612: goto L_2612;
  case 0x2614: goto L_2614;
  case 0x2615: goto L_2615;
  case 0x2616: goto L_2616;
  case 0x2617: goto L_2617;
  case 0x2618: goto L_2618;
  case 0x2619: goto L_2619;
  case 0x261a: goto L_261a;
  case 0x261d: goto L_261d;
  case 0x261f: goto L_261f;
  case 0x2620: goto L_2620;
  case 0x2621: goto L_2621;
  case 0x2622: goto L_2622;
  case 0x2625: goto L_2625;
  case 0x2627: goto L_2627;
  case 0x2629: goto L_2629;
  case 0x262a: goto L_262a;
  case 0x262b: goto L_262b;
  case 0x262c: goto L_262c;
  case 0x2630: goto L_2630;
  case 0x2632: goto L_2632;
  case 0x2633: goto L_2633;
  case 0x2634: goto L_2634;
  case 0x2635: goto L_2635;
  case 0x2638: goto L_2638;
  case 0x2639: goto L_2639;
  case 0x263b: goto L_263b;
  case 0x263d: goto L_263d;
  case 0x2641: goto L_2641;
  case 0x2643: goto L_2643;
  case 0x2644: goto L_2644;
  case 0x2645: goto L_2645;
  case 0x2646: goto L_2646;
  case 0x2648: goto L_2648;
  case 0x264a: goto L_264a;
  case 0x264e: goto L_264e;
  case 0x2651: goto L_2651;
  case 0x2654: goto L_2654;
  case 0x2657: goto L_2657;
  case 0x265a: goto L_265a;
  case 0x265c: goto L_265c;
  case 0x265f: goto L_265f;
  case 0x2662: goto L_2662;
  case 0x2665: goto L_2665;
  case 0x2667: goto L_2667;
  case 0x266a: goto L_266a;
  case 0x266c: goto L_266c;
  case 0x266e: goto L_266e;
  case 0x2671: goto L_2671;
  case 0x2672: goto L_2672;
  case 0x2674: goto L_2674;
  case 0x2676: goto L_2676;
  case 0x2678: goto L_2678;
  case 0x2679: goto L_2679;
  case 0x267a: goto L_267a;
  case 0x267b: goto L_267b;
  case 0x267e: goto L_267e;
  case 0x2680: goto L_2680;
  case 0x2682: goto L_2682;
  case 0x2683: goto L_2683;
  case 0x2686: goto L_2686;
  case 0x2688: goto L_2688;
  case 0x268a: goto L_268a;
  case 0x268c: goto L_268c;
  case 0x268f: goto L_268f;
  case 0x2690: goto L_2690;
  case 0x2692: goto L_2692;
  case 0x2694: goto L_2694;
  case 0x2697: goto L_2697;
  case 0x2699: goto L_2699;
  case 0x269b: goto L_269b;
  case 0x269c: goto L_269c;
  case 0x269d: goto L_269d;
  case 0x269e: goto L_269e;
  case 0x26a0: goto L_26a0;
  case 0x26a2: goto L_26a2;
  case 0x26a4: goto L_26a4;
  case 0x26a6: goto L_26a6;
  case 0x26a7: goto L_26a7;
  case 0x26a8: goto L_26a8;
  case 0x26a9: goto L_26a9;
  case 0x26ac: goto L_26ac;
  case 0x26ae: goto L_26ae;
  case 0x26b1: goto L_26b1;
  case 0x26b3: goto L_26b3;
  case 0x26b5: goto L_26b5;
  case 0x26b8: goto L_26b8;
  case 0x26bb: goto L_26bb;
  case 0x26bc: goto L_26bc;
  case 0x26bf: goto L_26bf;
  case 0x26c1: goto L_26c1;
  case 0x26c3: goto L_26c3;
  case 0x26c4: goto L_26c4;
  case 0x26c5: goto L_26c5;
  case 0x26c6: goto L_26c6;
  case 0x26ca: goto L_26ca;
  case 0x26cd: goto L_26cd;
  case 0x26d1: goto L_26d1;
  case 0x26d4: goto L_26d4;
  case 0x26d7: goto L_26d7;
  case 0x26d9: goto L_26d9;
  case 0x26da: goto L_26da;
  case 0x26db: goto L_26db;
  case 0x26dc: goto L_26dc;
  case 0x26df: goto L_26df;
  case 0x26e1: goto L_26e1;
  case 0x26e3: goto L_26e3;
  case 0x26e4: goto L_26e4;
  case 0x26e5: goto L_26e5;
  case 0x26e6: goto L_26e6;
  case 0x26e9: goto L_26e9;
  case 0x26eb: goto L_26eb;
  case 0x26ed: goto L_26ed;
  case 0x26ee: goto L_26ee;
  case 0x26ef: goto L_26ef;
  case 0x26f0: goto L_26f0;
  case 0x26f4: goto L_26f4;
  case 0x26f8: goto L_26f8;
  case 0x26fb: goto L_26fb;
  case 0x26fd: goto L_26fd;
  case 0x26fe: goto L_26fe;
  case 0x26ff: goto L_26ff;
  default: return 2;
  }
L_2601: /* 2601 jnz 0x260a */
  if (pc86_cond(5)) { c.ip = 0x260a; if (pc86_tick()) return 0; goto L_260a; } c.ip = 0x2603; if (pc86_tick()) return 0; goto L_2603;
L_2603: /* 2603 nop */
  ; c.ip = 0x2604; if (pc86_tick()) return 0; goto L_2604;
L_2604: /* 2604 nop */
  ; c.ip = 0x2605; if (pc86_tick()) return 0; goto L_2605;
L_2605: /* 2605 nop */
  ; c.ip = 0x2606; if (pc86_tick()) return 0; goto L_2606;
L_2606: /* 2606 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x260a; if (pc86_tick()) return 0; goto L_260a;
L_260a: /* 260a mov bx,word [si+0x24] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x24)); c.ip = 0x260d; if (pc86_tick()) return 0; goto L_260d;
L_260d: /* 260d mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x2610; if (pc86_tick()) return 0; goto L_2610;
L_2610: /* 2610 cmp al,byte [bx] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[3])), 0); c.ip = 0x2612; if (pc86_tick()) return 0; goto L_2612;
L_2612: /* 2612 jc 0x266c */
  if (pc86_cond(2)) { c.ip = 0x266c; if (pc86_tick()) return 0; goto L_266c; } c.ip = 0x2614; if (pc86_tick()) return 0; goto L_2614;
L_2614: /* 2614 nop */
  ; c.ip = 0x2615; if (pc86_tick()) return 0; goto L_2615;
L_2615: /* 2615 nop */
  ; c.ip = 0x2616; if (pc86_tick()) return 0; goto L_2616;
L_2616: /* 2616 nop */
  ; c.ip = 0x2617; if (pc86_tick()) return 0; goto L_2617;
L_2617: /* 2617 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2618; if (pc86_tick()) return 0; goto L_2618;
L_2618: /* 2618 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2619; if (pc86_tick()) return 0; goto L_2619;
L_2619: /* 2619 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x261a; if (pc86_tick()) return 0; goto L_261a;
L_261a: /* 261a cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x261d; if (pc86_tick()) return 0; goto L_261d;
L_261d: /* 261d jnz 0x2662 */
  if (pc86_cond(5)) { c.ip = 0x2662; if (pc86_tick()) return 0; goto L_2662; } c.ip = 0x261f; if (pc86_tick()) return 0; goto L_261f;
L_261f: /* 261f nop */
  ; c.ip = 0x2620; if (pc86_tick()) return 0; goto L_2620;
L_2620: /* 2620 nop */
  ; c.ip = 0x2621; if (pc86_tick()) return 0; goto L_2621;
L_2621: /* 2621 nop */
  ; c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622;
L_2622: /* 2622 mov al,byte [0x1ed5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ed5)); c.ip = 0x2625; if (pc86_tick()) return 0; goto L_2625;
L_2625: /* 2625 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2627; if (pc86_tick()) return 0; goto L_2627;
L_2627: /* 2627 jnz 0x2639 */
  if (pc86_cond(5)) { c.ip = 0x2639; if (pc86_tick()) return 0; goto L_2639; } c.ip = 0x2629; if (pc86_tick()) return 0; goto L_2629;
L_2629: /* 2629 nop */
  ; c.ip = 0x262a; if (pc86_tick()) return 0; goto L_262a;
L_262a: /* 262a nop */
  ; c.ip = 0x262b; if (pc86_tick()) return 0; goto L_262b;
L_262b: /* 262b nop */
  ; c.ip = 0x262c; if (pc86_tick()) return 0; goto L_262c;
L_262c: /* 262c test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x2630; if (pc86_tick()) return 0; goto L_2630;
L_2630: /* 2630 jz 0x2639 */
  if (pc86_cond(4)) { c.ip = 0x2639; if (pc86_tick()) return 0; goto L_2639; } c.ip = 0x2632; if (pc86_tick()) return 0; goto L_2632;
L_2632: /* 2632 nop */
  ; c.ip = 0x2633; if (pc86_tick()) return 0; goto L_2633;
L_2633: /* 2633 nop */
  ; c.ip = 0x2634; if (pc86_tick()) return 0; goto L_2634;
L_2634: /* 2634 nop */
  ; c.ip = 0x2635; if (pc86_tick()) return 0; goto L_2635;
L_2635: /* 2635 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2638; if (pc86_tick()) return 0; goto L_2638;
L_2638: /* 2638 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2639: /* 2639 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x263b; if (pc86_tick()) return 0; goto L_263b;
L_263b: /* 263b and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x263d; if (pc86_tick()) return 0; goto L_263d;
L_263d: /* 263d test byte [si+0x14],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x4, 0); c.ip = 0x2641; if (pc86_tick()) return 0; goto L_2641;
L_2641: /* 2641 jz 0x2648 */
  if (pc86_cond(4)) { c.ip = 0x2648; if (pc86_tick()) return 0; goto L_2648; } c.ip = 0x2643; if (pc86_tick()) return 0; goto L_2643;
L_2643: /* 2643 nop */
  ; c.ip = 0x2644; if (pc86_tick()) return 0; goto L_2644;
L_2644: /* 2644 nop */
  ; c.ip = 0x2645; if (pc86_tick()) return 0; goto L_2645;
L_2645: /* 2645 nop */
  ; c.ip = 0x2646; if (pc86_tick()) return 0; goto L_2646;
L_2646: /* 2646 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2648; if (pc86_tick()) return 0; goto L_2648;
L_2648: /* 2648 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x264a; if (pc86_tick()) return 0; goto L_264a;
L_264a: /* 264a mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x264e; if (pc86_tick()) return 0; goto L_264e;
L_264e: /* 264e mov al,byte [si+0x1c] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1c)); c.ip = 0x2651; if (pc86_tick()) return 0; goto L_2651;
L_2651: /* 2651 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2654; if (pc86_tick()) return 0; goto L_2654;
L_2654: /* 2654 mov ax,word [si+0x1e] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)); c.ip = 0x2657; if (pc86_tick()) return 0; goto L_2657;
L_2657: /* 2657 cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0x265a; if (pc86_tick()) return 0; goto L_265a;
L_265a: /* 265a jnc 0x2635 */
  if (pc86_cond(3)) { c.ip = 0x2635; if (pc86_tick()) return 0; goto L_2635; } c.ip = 0x265c; if (pc86_tick()) return 0; goto L_265c;
L_265c: /* 265c mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x265f; if (pc86_tick()) return 0; goto L_265f;
L_265f: /* 265f jmp 0x25b8 */
  c.ip = 0x25b8; if (pc86_tick()) return 0; return 0;
L_2662: /* 2662 mov word [si+0x24],bx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[3]); c.ip = 0x2665; if (pc86_tick()) return 0; goto L_2665;
L_2665: /* 2665 mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x2667; if (pc86_tick()) return 0; goto L_2667;
L_2667: /* 2667 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x266a; if (pc86_tick()) return 0; goto L_266a;
L_266a: /* 266a jmp 0x2610 */
  c.ip = 0x2610; if (pc86_tick()) return 0; goto L_2610;
L_266c: /* 266c inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x266e; if (pc86_tick()) return 0; goto L_266e;
L_266e: /* 266e mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x2671; if (pc86_tick()) return 0; goto L_2671;
L_2671: /* 2671 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2672; if (pc86_tick()) return 0; goto L_2672;
L_2672: /* 2672 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2674; if (pc86_tick()) return 0; goto L_2674;
L_2674: /* 2674 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2676; if (pc86_tick()) return 0; goto L_2676;
L_2676: /* 2676 jns 0x2683 */
  if (pc86_cond(9)) { c.ip = 0x2683; if (pc86_tick()) return 0; goto L_2683; } c.ip = 0x2678; if (pc86_tick()) return 0; goto L_2678;
L_2678: /* 2678 nop */
  ; c.ip = 0x2679; if (pc86_tick()) return 0; goto L_2679;
L_2679: /* 2679 nop */
  ; c.ip = 0x267a; if (pc86_tick()) return 0; goto L_267a;
L_267a: /* 267a nop */
  ; c.ip = 0x267b; if (pc86_tick()) return 0; goto L_267b;
L_267b: /* 267b add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x267e; if (pc86_tick()) return 0; goto L_267e;
L_267e: /* 267e jnc 0x2622 */
  if (pc86_cond(3)) { c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622; } c.ip = 0x2680; if (pc86_tick()) return 0; goto L_2680;
L_2680: /* 2680 jmp 0x268c */
  c.ip = 0x268c; if (pc86_tick()) return 0; goto L_268c;
L_2682: /* 2682 nop */
  ; c.ip = 0x2683; if (pc86_tick()) return 0; goto L_2683;
L_2683: /* 2683 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2686; if (pc86_tick()) return 0; goto L_2686;
L_2686: /* 2686 jc 0x2622 */
  if (pc86_cond(2)) { c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622; } c.ip = 0x2688; if (pc86_tick()) return 0; goto L_2688;
L_2688: /* 2688 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x268a; if (pc86_tick()) return 0; goto L_268a;
L_268a: /* 268a jnc 0x2622 */
  if (pc86_cond(3)) { c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622; } c.ip = 0x268c; if (pc86_tick()) return 0; goto L_268c;
L_268c: /* 268c mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x268f; if (pc86_tick()) return 0; goto L_268f;
L_268f: /* 268f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2690; if (pc86_tick()) return 0; goto L_2690;
L_2690: /* 2690 mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2692; if (pc86_tick()) return 0; goto L_2692;
L_2692: /* 2692 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2694; if (pc86_tick()) return 0; goto L_2694;
L_2694: /* 2694 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2697; if (pc86_tick()) return 0; goto L_2697;
L_2697: /* 2697 and cl,cl */
  { uint32_t v = pc86_alu(4, R8(1), R8(1), 0); R8(1) = v; } c.ip = 0x2699; if (pc86_tick()) return 0; goto L_2699;
L_2699: /* 2699 jns 0x26a0 */
  if (pc86_cond(9)) { c.ip = 0x26a0; if (pc86_tick()) return 0; goto L_26a0; } c.ip = 0x269b; if (pc86_tick()) return 0; goto L_269b;
L_269b: /* 269b nop */
  ; c.ip = 0x269c; if (pc86_tick()) return 0; goto L_269c;
L_269c: /* 269c nop */
  ; c.ip = 0x269d; if (pc86_tick()) return 0; goto L_269d;
L_269d: /* 269d nop */
  ; c.ip = 0x269e; if (pc86_tick()) return 0; goto L_269e;
L_269e: /* 269e dec ch */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(5), 1, 0); R8(5) = v; SETF(F_CF, cf); } c.ip = 0x26a0; if (pc86_tick()) return 0; goto L_26a0;
L_26a0: /* 26a0 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2;
L_26a2: /* 26a2 and ah,ah */
  { uint32_t v = pc86_alu(4, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x26a4; if (pc86_tick()) return 0; goto L_26a4;
L_26a4: /* 26a4 jz 0x26b8 */
  if (pc86_cond(4)) { c.ip = 0x26b8; if (pc86_tick()) return 0; goto L_26b8; } c.ip = 0x26a6; if (pc86_tick()) return 0; goto L_26a6;
L_26a6: /* 26a6 nop */
  ; c.ip = 0x26a7; if (pc86_tick()) return 0; goto L_26a7;
L_26a7: /* 26a7 nop */
  ; c.ip = 0x26a8; if (pc86_tick()) return 0; goto L_26a8;
L_26a8: /* 26a8 nop */
  ; c.ip = 0x26a9; if (pc86_tick()) return 0; goto L_26a9;
L_26a9: /* 26a9 cmp ah,0x1 */
  pc86_alu(7, R8(4), 0x1, 0); c.ip = 0x26ac; if (pc86_tick()) return 0; goto L_26ac;
L_26ac: /* 26ac jz 0x26b1 */
  if (pc86_cond(4)) { c.ip = 0x26b1; if (pc86_tick()) return 0; goto L_26b1; } c.ip = 0x26ae; if (pc86_tick()) return 0; goto L_26ae;
L_26ae: /* 26ae jmp 0x2622 */
  c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622;
L_26b1: /* 26b1 cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x26b3; if (pc86_tick()) return 0; goto L_26b3;
L_26b3: /* 26b3 jc 0x26b8 */
  if (pc86_cond(2)) { c.ip = 0x26b8; if (pc86_tick()) return 0; goto L_26b8; } c.ip = 0x26b5; if (pc86_tick()) return 0; goto L_26b5;
L_26b5: /* 26b5 jmp 0x2622 */
  c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622;
L_26b8: /* 26b8 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x26bb; if (pc86_tick()) return 0; goto L_26bb;
L_26bb: /* 26bb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_26bc: /* 26bc mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x26bf; if (pc86_tick()) return 0; goto L_26bf;
L_26bf: /* 26bf test al,0x80 */
  pc86_alu(4, R8(0), 0x80, 0); c.ip = 0x26c1; if (pc86_tick()) return 0; goto L_26c1;
L_26c1: /* 26c1 jz 0x26df */
  if (pc86_cond(4)) { c.ip = 0x26df; if (pc86_tick()) return 0; goto L_26df; } c.ip = 0x26c3; if (pc86_tick()) return 0; goto L_26c3;
L_26c3: /* 26c3 nop */
  ; c.ip = 0x26c4; if (pc86_tick()) return 0; goto L_26c4;
L_26c4: /* 26c4 nop */
  ; c.ip = 0x26c5; if (pc86_tick()) return 0; goto L_26c5;
L_26c5: /* 26c5 nop */
  ; c.ip = 0x26c6; if (pc86_tick()) return 0; goto L_26c6;
L_26c6: /* 26c6 mov bl,byte [0x1ff0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ff0)); c.ip = 0x26ca; if (pc86_tick()) return 0; goto L_26ca;
L_26ca: /* 26ca add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x26cd; if (pc86_tick()) return 0; goto L_26cd;
L_26cd: /* 26cd mov dx,word [0x1ff2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x26d1; if (pc86_tick()) return 0; goto L_26d1;
L_26d1: /* 26d1 add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x26d4; if (pc86_tick()) return 0; goto L_26d4;
L_26d4: /* 26d4 call 0x12b5 */
  pc86_push(0x26d7); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_26d7: /* 26d7 jz 0x274b */
  if (pc86_cond(4)) { c.ip = 0x274b; if (pc86_tick()) return 0; return 0; } c.ip = 0x26d9; if (pc86_tick()) return 0; goto L_26d9;
L_26d9: /* 26d9 nop */
  ; c.ip = 0x26da; if (pc86_tick()) return 0; goto L_26da;
L_26da: /* 26da nop */
  ; c.ip = 0x26db; if (pc86_tick()) return 0; goto L_26db;
L_26db: /* 26db nop */
  ; c.ip = 0x26dc; if (pc86_tick()) return 0; goto L_26dc;
L_26dc: /* 26dc mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x26df; if (pc86_tick()) return 0; goto L_26df;
L_26df: /* 26df test al,0x40 */
  pc86_alu(4, R8(0), 0x40, 0); c.ip = 0x26e1; if (pc86_tick()) return 0; goto L_26e1;
L_26e1: /* 26e1 jz 0x2703 */
  if (pc86_cond(4)) { c.ip = 0x2703; if (pc86_tick()) return 0; return 0; } c.ip = 0x26e3; if (pc86_tick()) return 0; goto L_26e3;
L_26e3: /* 26e3 nop */
  ; c.ip = 0x26e4; if (pc86_tick()) return 0; goto L_26e4;
L_26e4: /* 26e4 nop */
  ; c.ip = 0x26e5; if (pc86_tick()) return 0; goto L_26e5;
L_26e5: /* 26e5 nop */
  ; c.ip = 0x26e6; if (pc86_tick()) return 0; goto L_26e6;
L_26e6: /* 26e6 mov al,byte [0x1eca] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eca)); c.ip = 0x26e9; if (pc86_tick()) return 0; goto L_26e9;
L_26e9: /* 26e9 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x26eb; if (pc86_tick()) return 0; goto L_26eb;
L_26eb: /* 26eb jz 0x2700 */
  if (pc86_cond(4)) { c.ip = 0x2700; if (pc86_tick()) return 0; return 0; } c.ip = 0x26ed; if (pc86_tick()) return 0; goto L_26ed;
L_26ed: /* 26ed nop */
  ; c.ip = 0x26ee; if (pc86_tick()) return 0; goto L_26ee;
L_26ee: /* 26ee nop */
  ; c.ip = 0x26ef; if (pc86_tick()) return 0; goto L_26ef;
L_26ef: /* 26ef nop */
  ; c.ip = 0x26f0; if (pc86_tick()) return 0; goto L_26f0;
L_26f0: /* 26f0 mov bl,byte [0x1edb] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1edb)); c.ip = 0x26f4; if (pc86_tick()) return 0; goto L_26f4;
L_26f4: /* 26f4 mov dx,word [0x1edc] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edc)); c.ip = 0x26f8; if (pc86_tick()) return 0; goto L_26f8;
L_26f8: /* 26f8 call 0x12b5 */
  pc86_push(0x26fb); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_26fb: /* 26fb jz 0x274b */
  if (pc86_cond(4)) { c.ip = 0x274b; if (pc86_tick()) return 0; return 0; } c.ip = 0x26fd; if (pc86_tick()) return 0; goto L_26fd;
L_26fd: /* 26fd nop */
  ; c.ip = 0x26fe; if (pc86_tick()) return 0; goto L_26fe;
L_26fe: /* 26fe nop */
  ; c.ip = 0x26ff; if (pc86_tick()) return 0; goto L_26ff;
L_26ff: /* 26ff nop */
  ; c.ip = 0x2700; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_27(void)
{
  switch (c.ip) {
  case 0x2700: goto L_2700;
  case 0x2703: goto L_2703;
  case 0x2705: goto L_2705;
  case 0x2707: goto L_2707;
  case 0x2708: goto L_2708;
  case 0x2709: goto L_2709;
  case 0x270a: goto L_270a;
  case 0x270d: goto L_270d;
  case 0x270f: goto L_270f;
  case 0x2711: goto L_2711;
  case 0x2712: goto L_2712;
  case 0x2713: goto L_2713;
  case 0x2714: goto L_2714;
  case 0x2718: goto L_2718;
  case 0x271c: goto L_271c;
  case 0x271f: goto L_271f;
  case 0x2721: goto L_2721;
  case 0x2722: goto L_2722;
  case 0x2723: goto L_2723;
  case 0x2724: goto L_2724;
  case 0x2729: goto L_2729;
  case 0x272b: goto L_272b;
  case 0x272c: goto L_272c;
  case 0x272f: goto L_272f;
  case 0x2731: goto L_2731;
  case 0x2733: goto L_2733;
  case 0x2734: goto L_2734;
  case 0x2735: goto L_2735;
  case 0x2736: goto L_2736;
  case 0x2737: goto L_2737;
  case 0x273a: goto L_273a;
  case 0x273c: goto L_273c;
  case 0x273e: goto L_273e;
  case 0x2742: goto L_2742;
  case 0x2746: goto L_2746;
  case 0x2749: goto L_2749;
  case 0x274b: goto L_274b;
  case 0x2750: goto L_2750;
  case 0x2752: goto L_2752;
  case 0x2753: goto L_2753;
  case 0x2754: goto L_2754;
  case 0x2755: goto L_2755;
  case 0x2756: goto L_2756;
  case 0x2758: goto L_2758;
  case 0x275a: goto L_275a;
  case 0x275e: goto L_275e;
  case 0x2760: goto L_2760;
  case 0x2761: goto L_2761;
  case 0x2762: goto L_2762;
  case 0x2763: goto L_2763;
  case 0x2765: goto L_2765;
  case 0x2767: goto L_2767;
  case 0x276b: goto L_276b;
  case 0x276f: goto L_276f;
  case 0x2772: goto L_2772;
  case 0x2775: goto L_2775;
  case 0x2776: goto L_2776;
  case 0x2779: goto L_2779;
  case 0x277c: goto L_277c;
  case 0x277e: goto L_277e;
  case 0x277f: goto L_277f;
  case 0x2780: goto L_2780;
  case 0x2781: goto L_2781;
  case 0x2784: goto L_2784;
  case 0x2787: goto L_2787;
  case 0x2789: goto L_2789;
  case 0x278c: goto L_278c;
  case 0x278f: goto L_278f;
  case 0x2791: goto L_2791;
  case 0x2793: goto L_2793;
  case 0x2794: goto L_2794;
  case 0x2795: goto L_2795;
  case 0x2796: goto L_2796;
  case 0x2798: goto L_2798;
  case 0x2799: goto L_2799;
  case 0x279d: goto L_279d;
  case 0x27a1: goto L_27a1;
  case 0x27a4: goto L_27a4;
  case 0x27a9: goto L_27a9;
  case 0x27ab: goto L_27ab;
  case 0x27ac: goto L_27ac;
  case 0x27ad: goto L_27ad;
  case 0x27ae: goto L_27ae;
  case 0x27b1: goto L_27b1;
  case 0x27b4: goto L_27b4;
  case 0x27b6: goto L_27b6;
  case 0x27b7: goto L_27b7;
  case 0x27b8: goto L_27b8;
  case 0x27b9: goto L_27b9;
  case 0x27be: goto L_27be;
  case 0x27c1: goto L_27c1;
  case 0x27c4: goto L_27c4;
  case 0x27c6: goto L_27c6;
  case 0x27c8: goto L_27c8;
  case 0x27c9: goto L_27c9;
  case 0x27ca: goto L_27ca;
  case 0x27cb: goto L_27cb;
  case 0x27ce: goto L_27ce;
  case 0x27d0: goto L_27d0;
  case 0x27d3: goto L_27d3;
  case 0x27d6: goto L_27d6;
  case 0x27d8: goto L_27d8;
  case 0x27da: goto L_27da;
  case 0x27db: goto L_27db;
  case 0x27dc: goto L_27dc;
  case 0x27dd: goto L_27dd;
  case 0x27de: goto L_27de;
  case 0x27e2: goto L_27e2;
  case 0x27e6: goto L_27e6;
  case 0x27e9: goto L_27e9;
  case 0x27eb: goto L_27eb;
  case 0x27ef: goto L_27ef;
  case 0x27f0: goto L_27f0;
  case 0x27f3: goto L_27f3;
  case 0x27f5: goto L_27f5;
  case 0x27f7: goto L_27f7;
  case 0x27f8: goto L_27f8;
  case 0x27f9: goto L_27f9;
  case 0x27fa: goto L_27fa;
  case 0x27fd: goto L_27fd;
  default: return 2;
  }
L_2700: /* 2700 mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x2703; if (pc86_tick()) return 0; goto L_2703;
L_2703: /* 2703 test al,0x20 */
  pc86_alu(4, R8(0), 0x20, 0); c.ip = 0x2705; if (pc86_tick()) return 0; goto L_2705;
L_2705: /* 2705 jz 0x272f */
  if (pc86_cond(4)) { c.ip = 0x272f; if (pc86_tick()) return 0; goto L_272f; } c.ip = 0x2707; if (pc86_tick()) return 0; goto L_2707;
L_2707: /* 2707 nop */
  ; c.ip = 0x2708; if (pc86_tick()) return 0; goto L_2708;
L_2708: /* 2708 nop */
  ; c.ip = 0x2709; if (pc86_tick()) return 0; goto L_2709;
L_2709: /* 2709 nop */
  ; c.ip = 0x270a; if (pc86_tick()) return 0; goto L_270a;
L_270a: /* 270a mov al,byte [0x201e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x201e)); c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d;
L_270d: /* 270d and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x270f; if (pc86_tick()) return 0; goto L_270f;
L_270f: /* 270f jz 0x272c */
  if (pc86_cond(4)) { c.ip = 0x272c; if (pc86_tick()) return 0; goto L_272c; } c.ip = 0x2711; if (pc86_tick()) return 0; goto L_2711;
L_2711: /* 2711 nop */
  ; c.ip = 0x2712; if (pc86_tick()) return 0; goto L_2712;
L_2712: /* 2712 nop */
  ; c.ip = 0x2713; if (pc86_tick()) return 0; goto L_2713;
L_2713: /* 2713 nop */
  ; c.ip = 0x2714; if (pc86_tick()) return 0; goto L_2714;
L_2714: /* 2714 mov bl,byte [0x1ede] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ede)); c.ip = 0x2718; if (pc86_tick()) return 0; goto L_2718;
L_2718: /* 2718 mov dx,word [0x1edf] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edf)); c.ip = 0x271c; if (pc86_tick()) return 0; goto L_271c;
L_271c: /* 271c call 0x12b5 */
  pc86_push(0x271f); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_271f: /* 271f jnz 0x272c */
  if (pc86_cond(5)) { c.ip = 0x272c; if (pc86_tick()) return 0; goto L_272c; } c.ip = 0x2721; if (pc86_tick()) return 0; goto L_2721;
L_2721: /* 2721 nop */
  ; c.ip = 0x2722; if (pc86_tick()) return 0; goto L_2722;
L_2722: /* 2722 nop */
  ; c.ip = 0x2723; if (pc86_tick()) return 0; goto L_2723;
L_2723: /* 2723 nop */
  ; c.ip = 0x2724; if (pc86_tick()) return 0; goto L_2724;
L_2724: /* 2724 mov byte [0x201e],0x0 */
  WB(c.s[3], (uint16_t)(0x201e), 0x0); c.ip = 0x2729; if (pc86_tick()) return 0; goto L_2729;
L_2729: /* 2729 jmp 0x274b */
  c.ip = 0x274b; if (pc86_tick()) return 0; goto L_274b;
L_272b: /* 272b nop */
  ; c.ip = 0x272c; if (pc86_tick()) return 0; goto L_272c;
L_272c: /* 272c mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x272f; if (pc86_tick()) return 0; goto L_272f;
L_272f: /* 272f test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x2731; if (pc86_tick()) return 0; goto L_2731;
L_2731: /* 2731 jnz 0x2737 */
  if (pc86_cond(5)) { c.ip = 0x2737; if (pc86_tick()) return 0; goto L_2737; } c.ip = 0x2733; if (pc86_tick()) return 0; goto L_2733;
L_2733: /* 2733 nop */
  ; c.ip = 0x2734; if (pc86_tick()) return 0; goto L_2734;
L_2734: /* 2734 nop */
  ; c.ip = 0x2735; if (pc86_tick()) return 0; goto L_2735;
L_2735: /* 2735 nop */
  ; c.ip = 0x2736; if (pc86_tick()) return 0; goto L_2736;
L_2736: /* 2736 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2737: /* 2737 mov al,byte [0x1ee5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee5)); c.ip = 0x273a; if (pc86_tick()) return 0; goto L_273a;
L_273a: /* 273a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x273c; if (pc86_tick()) return 0; goto L_273c;
L_273c: /* 273c jz 0x2736 */
  if (pc86_cond(4)) { c.ip = 0x2736; if (pc86_tick()) return 0; goto L_2736; } c.ip = 0x273e; if (pc86_tick()) return 0; goto L_273e;
L_273e: /* 273e mov bl,byte [0x1ee2] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1ee2)); c.ip = 0x2742; if (pc86_tick()) return 0; goto L_2742;
L_2742: /* 2742 mov dx,word [0x1ee3] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ee3)); c.ip = 0x2746; if (pc86_tick()) return 0; goto L_2746;
L_2746: /* 2746 call 0x12b5 */
  pc86_push(0x2749); c.ip = 0x12b5; if (pc86_tick()) return 0; return 0;
L_2749: /* 2749 jnz 0x2736 */
  if (pc86_cond(5)) { c.ip = 0x2736; if (pc86_tick()) return 0; goto L_2736; } c.ip = 0x274b; if (pc86_tick()) return 0; goto L_274b;
L_274b: /* 274b cmp byte [0x1ed5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x1ed5)), 0x0, 0); c.ip = 0x2750; if (pc86_tick()) return 0; goto L_2750;
L_2750: /* 2750 jz 0x2756 */
  if (pc86_cond(4)) { c.ip = 0x2756; if (pc86_tick()) return 0; goto L_2756; } c.ip = 0x2752; if (pc86_tick()) return 0; goto L_2752;
L_2752: /* 2752 nop */
  ; c.ip = 0x2753; if (pc86_tick()) return 0; goto L_2753;
L_2753: /* 2753 nop */
  ; c.ip = 0x2754; if (pc86_tick()) return 0; goto L_2754;
L_2754: /* 2754 nop */
  ; c.ip = 0x2755; if (pc86_tick()) return 0; goto L_2755;
L_2755: /* 2755 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2756: /* 2756 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2758; if (pc86_tick()) return 0; goto L_2758;
L_2758: /* 2758 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x275a; if (pc86_tick()) return 0; goto L_275a;
L_275a: /* 275a test byte [si+0x14],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x8, 0); c.ip = 0x275e; if (pc86_tick()) return 0; goto L_275e;
L_275e: /* 275e jz 0x2765 */
  if (pc86_cond(4)) { c.ip = 0x2765; if (pc86_tick()) return 0; goto L_2765; } c.ip = 0x2760; if (pc86_tick()) return 0; goto L_2760;
L_2760: /* 2760 nop */
  ; c.ip = 0x2761; if (pc86_tick()) return 0; goto L_2761;
L_2761: /* 2761 nop */
  ; c.ip = 0x2762; if (pc86_tick()) return 0; goto L_2762;
L_2762: /* 2762 nop */
  ; c.ip = 0x2763; if (pc86_tick()) return 0; goto L_2763;
L_2763: /* 2763 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2765; if (pc86_tick()) return 0; goto L_2765;
L_2765: /* 2765 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x2767; if (pc86_tick()) return 0; goto L_2767;
L_2767: /* 2767 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x276b; if (pc86_tick()) return 0; goto L_276b;
L_276b: /* 276b mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x276f; if (pc86_tick()) return 0; goto L_276f;
L_276f: /* 276f mov ax,word [si+0x22] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x22)); c.ip = 0x2772; if (pc86_tick()) return 0; goto L_2772;
L_2772: /* 2772 mov word [si+0x24],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[0]); c.ip = 0x2775; if (pc86_tick()) return 0; goto L_2775;
L_2775: /* 2775 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2776: /* 2776 call 0x27f0 */
  pc86_push(0x2779); c.ip = 0x27f0; if (pc86_tick()) return 0; goto L_27f0;
L_2779: /* 2779 call 0x1176 */
  pc86_push(0x277c); c.ip = 0x1176; if (pc86_tick()) return 0; return 0;
L_277c: /* 277c jnz 0x2784 */
  if (pc86_cond(5)) { c.ip = 0x2784; if (pc86_tick()) return 0; goto L_2784; } c.ip = 0x277e; if (pc86_tick()) return 0; goto L_277e;
L_277e: /* 277e nop */
  ; c.ip = 0x277f; if (pc86_tick()) return 0; goto L_277f;
L_277f: /* 277f nop */
  ; c.ip = 0x2780; if (pc86_tick()) return 0; goto L_2780;
L_2780: /* 2780 nop */
  ; c.ip = 0x2781; if (pc86_tick()) return 0; goto L_2781;
L_2781: /* 2781 call 0x1896 */
  if (pc_hook_invulnerable()) { c.ip = 0x2784; if (pc86_tick()) return 0; goto L_2784; }
  pc86_push(0x2784); c.ip = 0x1896; if (pc86_tick()) return 0; return 0;
L_2784: /* 2784 call 0x1274 */
  pc86_push(0x2787); c.ip = 0x1274; if (pc86_tick()) return 0; return 0;
L_2787: /* 2787 jnz 0x278c */
  if (pc86_cond(5)) { c.ip = 0x278c; if (pc86_tick()) return 0; goto L_278c; } c.ip = 0x2789; if (pc86_tick()) return 0; goto L_2789;
L_2789: /* 2789 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_278c: /* 278c mov al,byte [0x201e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x201e)); c.ip = 0x278f; if (pc86_tick()) return 0; goto L_278f;
L_278f: /* 278f and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2791; if (pc86_tick()) return 0; goto L_2791;
L_2791: /* 2791 jnz 0x2799 */
  if (pc86_cond(5)) { c.ip = 0x2799; if (pc86_tick()) return 0; goto L_2799; } c.ip = 0x2793; if (pc86_tick()) return 0; goto L_2793;
L_2793: /* 2793 nop */
  ; c.ip = 0x2794; if (pc86_tick()) return 0; goto L_2794;
L_2794: /* 2794 nop */
  ; c.ip = 0x2795; if (pc86_tick()) return 0; goto L_2795;
L_2795: /* 2795 nop */
  ; c.ip = 0x2796; if (pc86_tick()) return 0; goto L_2796;
L_2796: /* 2796 jmp 0x27c1 */
  c.ip = 0x27c1; if (pc86_tick()) return 0; goto L_27c1;
L_2798: /* 2798 nop */
  ; c.ip = 0x2799; if (pc86_tick()) return 0; goto L_2799;
L_2799: /* 2799 mov bl,byte [0x2020] */
  R8(3) = RB(c.s[3], (uint16_t)(0x2020)); c.ip = 0x279d; if (pc86_tick()) return 0; goto L_279d;
L_279d: /* 279d mov dx,word [0x2022] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x2022)); c.ip = 0x27a1; if (pc86_tick()) return 0; goto L_27a1;
L_27a1: /* 27a1 add dx,0x6 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x6, 1); c.r[2] = v; } c.ip = 0x27a4; if (pc86_tick()) return 0; goto L_27a4;
L_27a4: /* 27a4 test byte [0x1ee7],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x1ee7)), 0x80, 0); c.ip = 0x27a9; if (pc86_tick()) return 0; goto L_27a9;
L_27a9: /* 27a9 jnz 0x27b1 */
  if (pc86_cond(5)) { c.ip = 0x27b1; if (pc86_tick()) return 0; goto L_27b1; } c.ip = 0x27ab; if (pc86_tick()) return 0; goto L_27ab;
L_27ab: /* 27ab nop */
  ; c.ip = 0x27ac; if (pc86_tick()) return 0; goto L_27ac;
L_27ac: /* 27ac nop */
  ; c.ip = 0x27ad; if (pc86_tick()) return 0; goto L_27ad;
L_27ad: /* 27ad nop */
  ; c.ip = 0x27ae; if (pc86_tick()) return 0; goto L_27ae;
L_27ae: /* 27ae add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x27b1; if (pc86_tick()) return 0; goto L_27b1;
L_27b1: /* 27b1 call 0x11df */
  pc86_push(0x27b4); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
L_27b4: /* 27b4 jnz 0x27c1 */
  if (pc86_cond(5)) { c.ip = 0x27c1; if (pc86_tick()) return 0; goto L_27c1; } c.ip = 0x27b6; if (pc86_tick()) return 0; goto L_27b6;
L_27b6: /* 27b6 nop */
  ; c.ip = 0x27b7; if (pc86_tick()) return 0; goto L_27b7;
L_27b7: /* 27b7 nop */
  ; c.ip = 0x27b8; if (pc86_tick()) return 0; goto L_27b8;
L_27b8: /* 27b8 nop */
  ; c.ip = 0x27b9; if (pc86_tick()) return 0; goto L_27b9;
L_27b9: /* 27b9 mov byte [0x201e],0x0 */
  WB(c.s[3], (uint16_t)(0x201e), 0x0); c.ip = 0x27be; if (pc86_tick()) return 0; goto L_27be;
L_27be: /* 27be jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_27c1: /* 27c1 mov al,byte [0x1ee5] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ee5)); c.ip = 0x27c4; if (pc86_tick()) return 0; goto L_27c4;
L_27c4: /* 27c4 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x27c6; if (pc86_tick()) return 0; goto L_27c6;
L_27c6: /* 27c6 jz 0x27d3 */
  if (pc86_cond(4)) { c.ip = 0x27d3; if (pc86_tick()) return 0; goto L_27d3; } c.ip = 0x27c8; if (pc86_tick()) return 0; goto L_27c8;
L_27c8: /* 27c8 nop */
  ; c.ip = 0x27c9; if (pc86_tick()) return 0; goto L_27c9;
L_27c9: /* 27c9 nop */
  ; c.ip = 0x27ca; if (pc86_tick()) return 0; goto L_27ca;
L_27ca: /* 27ca nop */
  ; c.ip = 0x27cb; if (pc86_tick()) return 0; goto L_27cb;
L_27cb: /* 27cb call 0x1213 */
  pc86_push(0x27ce); c.ip = 0x1213; if (pc86_tick()) return 0; return 0;
L_27ce: /* 27ce jnz 0x27d3 */
  if (pc86_cond(5)) { c.ip = 0x27d3; if (pc86_tick()) return 0; goto L_27d3; } c.ip = 0x27d0; if (pc86_tick()) return 0; goto L_27d0;
L_27d0: /* 27d0 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_27d3: /* 27d3 mov al,byte [0x1eca] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1eca)); c.ip = 0x27d6; if (pc86_tick()) return 0; goto L_27d6;
L_27d6: /* 27d6 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x27d8; if (pc86_tick()) return 0; goto L_27d8;
L_27d8: /* 27d8 jnz 0x27de */
  if (pc86_cond(5)) { c.ip = 0x27de; if (pc86_tick()) return 0; goto L_27de; } c.ip = 0x27da; if (pc86_tick()) return 0; goto L_27da;
L_27da: /* 27da nop */
  ; c.ip = 0x27db; if (pc86_tick()) return 0; goto L_27db;
L_27db: /* 27db nop */
  ; c.ip = 0x27dc; if (pc86_tick()) return 0; goto L_27dc;
L_27dc: /* 27dc nop */
  ; c.ip = 0x27dd; if (pc86_tick()) return 0; goto L_27dd;
L_27dd: /* 27dd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_27de: /* 27de mov bl,byte [0x1edb] */
  R8(3) = RB(c.s[3], (uint16_t)(0x1edb)); c.ip = 0x27e2; if (pc86_tick()) return 0; goto L_27e2;
L_27e2: /* 27e2 mov dx,word [0x1edc] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1edc)); c.ip = 0x27e6; if (pc86_tick()) return 0; goto L_27e6;
L_27e6: /* 27e6 call 0x11df */
  pc86_push(0x27e9); c.ip = 0x11df; if (pc86_tick()) return 0; return 0;
L_27e9: /* 27e9 jnz 0x27dd */
  if (pc86_cond(5)) { c.ip = 0x27dd; if (pc86_tick()) return 0; goto L_27dd; } c.ip = 0x27eb; if (pc86_tick()) return 0; goto L_27eb;
L_27eb: /* 27eb mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x27ef; if (pc86_tick()) return 0; goto L_27ef;
L_27ef: /* 27ef ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_27f0: /* 27f0 mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x27f3; if (pc86_tick()) return 0; goto L_27f3;
L_27f3: /* 27f3 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x27f5; if (pc86_tick()) return 0; goto L_27f5;
L_27f5: /* 27f5 jz 0x27fd */
  if (pc86_cond(4)) { c.ip = 0x27fd; if (pc86_tick()) return 0; goto L_27fd; } c.ip = 0x27f7; if (pc86_tick()) return 0; goto L_27f7;
L_27f7: /* 27f7 nop */
  ; c.ip = 0x27f8; if (pc86_tick()) return 0; goto L_27f8;
L_27f8: /* 27f8 nop */
  ; c.ip = 0x27f9; if (pc86_tick()) return 0; goto L_27f9;
L_27f9: /* 27f9 nop */
  ; c.ip = 0x27fa; if (pc86_tick()) return 0; goto L_27fa;
L_27fa: /* 27fa dec byte [si+0x2e] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), v); SETF(F_CF, cf); } c.ip = 0x27fd; if (pc86_tick()) return 0; goto L_27fd;
L_27fd: /* 27fd cmp byte [si+0x26],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0xff, 0); c.ip = 0x2801; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_28(void)
{
  switch (c.ip) {
  case 0x2801: goto L_2801;
  case 0x2803: goto L_2803;
  case 0x2806: goto L_2806;
  case 0x280a: goto L_280a;
  case 0x280c: goto L_280c;
  case 0x280d: goto L_280d;
  case 0x280e: goto L_280e;
  case 0x280f: goto L_280f;
  case 0x2810: goto L_2810;
  case 0x2813: goto L_2813;
  case 0x2815: goto L_2815;
  case 0x2818: goto L_2818;
  case 0x281b: goto L_281b;
  case 0x281e: goto L_281e;
  case 0x2820: goto L_2820;
  case 0x2821: goto L_2821;
  case 0x2822: goto L_2822;
  case 0x2823: goto L_2823;
  case 0x2825: goto L_2825;
  case 0x2828: goto L_2828;
  case 0x282b: goto L_282b;
  case 0x282d: goto L_282d;
  case 0x2830: goto L_2830;
  case 0x2833: goto L_2833;
  case 0x2835: goto L_2835;
  case 0x2837: goto L_2837;
  case 0x2838: goto L_2838;
  case 0x2839: goto L_2839;
  case 0x283a: goto L_283a;
  case 0x283d: goto L_283d;
  case 0x2841: goto L_2841;
  case 0x2843: goto L_2843;
  case 0x2845: goto L_2845;
  case 0x2846: goto L_2846;
  case 0x2847: goto L_2847;
  case 0x2848: goto L_2848;
  case 0x284a: goto L_284a;
  case 0x284d: goto L_284d;
  case 0x284f: goto L_284f;
  case 0x2851: goto L_2851;
  case 0x2854: goto L_2854;
  case 0x2857: goto L_2857;
  case 0x285a: goto L_285a;
  case 0x285c: goto L_285c;
  case 0x285e: goto L_285e;
  case 0x285f: goto L_285f;
  case 0x2860: goto L_2860;
  case 0x2861: goto L_2861;
  case 0x2862: goto L_2862;
  case 0x2865: goto L_2865;
  case 0x2867: goto L_2867;
  case 0x2869: goto L_2869;
  case 0x286c: goto L_286c;
  case 0x286f: goto L_286f;
  case 0x2872: goto L_2872;
  case 0x2874: goto L_2874;
  case 0x2876: goto L_2876;
  case 0x2877: goto L_2877;
  case 0x2878: goto L_2878;
  case 0x2879: goto L_2879;
  case 0x287a: goto L_287a;
  case 0x287c: goto L_287c;
  case 0x287d: goto L_287d;
  case 0x2880: goto L_2880;
  case 0x2882: goto L_2882;
  case 0x2883: goto L_2883;
  case 0x2884: goto L_2884;
  case 0x2885: goto L_2885;
  case 0x2888: goto L_2888;
  case 0x288a: goto L_288a;
  case 0x288b: goto L_288b;
  case 0x288e: goto L_288e;
  case 0x2890: goto L_2890;
  case 0x2891: goto L_2891;
  case 0x2892: goto L_2892;
  case 0x2893: goto L_2893;
  case 0x2896: goto L_2896;
  case 0x2898: goto L_2898;
  case 0x2899: goto L_2899;
  case 0x289a: goto L_289a;
  case 0x289b: goto L_289b;
  case 0x289e: goto L_289e;
  case 0x289f: goto L_289f;
  case 0x28a0: goto L_28a0;
  case 0x28a3: goto L_28a3;
  case 0x28a5: goto L_28a5;
  case 0x28a7: goto L_28a7;
  case 0x28aa: goto L_28aa;
  case 0x28ad: goto L_28ad;
  case 0x28b0: goto L_28b0;
  case 0x28b2: goto L_28b2;
  case 0x28b3: goto L_28b3;
  case 0x28b5: goto L_28b5;
  case 0x28b6: goto L_28b6;
  case 0x28b7: goto L_28b7;
  case 0x28b8: goto L_28b8;
  case 0x28bb: goto L_28bb;
  case 0x28bd: goto L_28bd;
  case 0x28be: goto L_28be;
  case 0x28bf: goto L_28bf;
  case 0x28c0: goto L_28c0;
  case 0x28c4: goto L_28c4;
  case 0x28c6: goto L_28c6;
  case 0x28c7: goto L_28c7;
  case 0x28ca: goto L_28ca;
  case 0x28cd: goto L_28cd;
  case 0x28d0: goto L_28d0;
  case 0x28d3: goto L_28d3;
  case 0x28d5: goto L_28d5;
  case 0x28d7: goto L_28d7;
  case 0x28d8: goto L_28d8;
  case 0x28d9: goto L_28d9;
  case 0x28da: goto L_28da;
  case 0x28db: goto L_28db;
  case 0x28df: goto L_28df;
  case 0x28e2: goto L_28e2;
  case 0x28e5: goto L_28e5;
  case 0x28e8: goto L_28e8;
  case 0x28eb: goto L_28eb;
  case 0x28ed: goto L_28ed;
  case 0x28f0: goto L_28f0;
  case 0x28f2: goto L_28f2;
  case 0x28f3: goto L_28f3;
  case 0x28f4: goto L_28f4;
  case 0x28f5: goto L_28f5;
  case 0x28f7: goto L_28f7;
  case 0x28f9: goto L_28f9;
  case 0x28fb: goto L_28fb;
  case 0x28fd: goto L_28fd;
  case 0x28ff: goto L_28ff;
  default: return 2;
  }
L_2801: /* 2801 jz 0x2806 */
  if (pc86_cond(4)) { c.ip = 0x2806; if (pc86_tick()) return 0; goto L_2806; } c.ip = 0x2803; if (pc86_tick()) return 0; goto L_2803;
L_2803: /* 2803 jmp 0x28df */
  c.ip = 0x28df; if (pc86_tick()) return 0; goto L_28df;
L_2806: /* 2806 cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x280a; if (pc86_tick()) return 0; goto L_280a;
L_280a: /* 280a jz 0x2810 */
  if (pc86_cond(4)) { c.ip = 0x2810; if (pc86_tick()) return 0; goto L_2810; } c.ip = 0x280c; if (pc86_tick()) return 0; goto L_280c;
L_280c: /* 280c nop */
  ; c.ip = 0x280d; if (pc86_tick()) return 0; goto L_280d;
L_280d: /* 280d nop */
  ; c.ip = 0x280e; if (pc86_tick()) return 0; goto L_280e;
L_280e: /* 280e nop */
  ; c.ip = 0x280f; if (pc86_tick()) return 0; goto L_280f;
L_280f: /* 280f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2810: /* 2810 mov al,byte [si+0x20] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x2813; if (pc86_tick()) return 0; goto L_2813;
L_2813: /* 2813 add al,0x8 */
  { uint32_t v = pc86_alu(0, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x2815; if (pc86_tick()) return 0; goto L_2815;
L_2815: /* 2815 mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2818; if (pc86_tick()) return 0; goto L_2818;
L_2818: /* 2818 xor ah,byte [si+0x2] */
  { uint32_t v = pc86_alu(6, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(4) = v; } c.ip = 0x281b; if (pc86_tick()) return 0; goto L_281b;
L_281b: /* 281b and ah,0x4 */
  { uint32_t v = pc86_alu(4, R8(4), 0x4, 0); R8(4) = v; } c.ip = 0x281e; if (pc86_tick()) return 0; goto L_281e;
L_281e: /* 281e jz 0x2825 */
  if (pc86_cond(4)) { c.ip = 0x2825; if (pc86_tick()) return 0; goto L_2825; } c.ip = 0x2820; if (pc86_tick()) return 0; goto L_2820;
L_2820: /* 2820 nop */
  ; c.ip = 0x2821; if (pc86_tick()) return 0; goto L_2821;
L_2821: /* 2821 nop */
  ; c.ip = 0x2822; if (pc86_tick()) return 0; goto L_2822;
L_2822: /* 2822 nop */
  ; c.ip = 0x2823; if (pc86_tick()) return 0; goto L_2823;
L_2823: /* 2823 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2825; if (pc86_tick()) return 0; goto L_2825;
L_2825: /* 2825 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2828; if (pc86_tick()) return 0; goto L_2828;
L_2828: /* 2828 mov ax,word [0x1ff2] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x282b; if (pc86_tick()) return 0; goto L_282b;
L_282b: /* 282b and al,0xfe */
  { uint32_t v = pc86_alu(4, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x282d; if (pc86_tick()) return 0; goto L_282d;
L_282d: /* 282d mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2830; if (pc86_tick()) return 0; goto L_2830;
L_2830: /* 2830 and bl,0xfe */
  { uint32_t v = pc86_alu(4, R8(3), 0xfe, 0); R8(3) = v; } c.ip = 0x2833; if (pc86_tick()) return 0; goto L_2833;
L_2833: /* 2833 cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x2835; if (pc86_tick()) return 0; goto L_2835;
L_2835: /* 2835 jnz 0x287d */
  if (pc86_cond(5)) { c.ip = 0x287d; if (pc86_tick()) return 0; goto L_287d; } c.ip = 0x2837; if (pc86_tick()) return 0; goto L_2837;
L_2837: /* 2837 nop */
  ; c.ip = 0x2838; if (pc86_tick()) return 0; goto L_2838;
L_2838: /* 2838 nop */
  ; c.ip = 0x2839; if (pc86_tick()) return 0; goto L_2839;
L_2839: /* 2839 nop */
  ; c.ip = 0x283a; if (pc86_tick()) return 0; goto L_283a;
L_283a: /* 283a mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x283d; if (pc86_tick()) return 0; goto L_283d;
L_283d: /* 283d cmp al,byte [0x1ff0] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x1ff0)), 0); c.ip = 0x2841; if (pc86_tick()) return 0; goto L_2841;
L_2841: /* 2841 mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x2843; if (pc86_tick()) return 0; goto L_2843;
L_2843: /* 2843 jc 0x284a */
  if (pc86_cond(2)) { c.ip = 0x284a; if (pc86_tick()) return 0; goto L_284a; } c.ip = 0x2845; if (pc86_tick()) return 0; goto L_2845;
L_2845: /* 2845 nop */
  ; c.ip = 0x2846; if (pc86_tick()) return 0; goto L_2846;
L_2846: /* 2846 nop */
  ; c.ip = 0x2847; if (pc86_tick()) return 0; goto L_2847;
L_2847: /* 2847 nop */
  ; c.ip = 0x2848; if (pc86_tick()) return 0; goto L_2848;
L_2848: /* 2848 mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x284a; if (pc86_tick()) return 0; goto L_284a;
L_284a: /* 284a mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x284d; if (pc86_tick()) return 0; goto L_284d;
L_284d: /* 284d add al,ah */
  { uint32_t v = pc86_alu(0, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x284f; if (pc86_tick()) return 0; goto L_284f;
L_284f: /* 284f mov bl,al */
  R8(3) = R8(0); c.ip = 0x2851; if (pc86_tick()) return 0; goto L_2851;
L_2851: /* 2851 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2854; if (pc86_tick()) return 0; goto L_2854;
L_2854: /* 2854 call 0x1084 */
  pc86_push(0x2857); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_2857: /* 2857 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x285a; if (pc86_tick()) return 0; goto L_285a;
L_285a: /* 285a and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x285c; if (pc86_tick()) return 0; goto L_285c;
L_285c: /* 285c jz 0x2862 */
  if (pc86_cond(4)) { c.ip = 0x2862; if (pc86_tick()) return 0; goto L_2862; } c.ip = 0x285e; if (pc86_tick()) return 0; goto L_285e;
L_285e: /* 285e nop */
  ; c.ip = 0x285f; if (pc86_tick()) return 0; goto L_285f;
L_285f: /* 285f nop */
  ; c.ip = 0x2860; if (pc86_tick()) return 0; goto L_2860;
L_2860: /* 2860 nop */
  ; c.ip = 0x2861; if (pc86_tick()) return 0; goto L_2861;
L_2861: /* 2861 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2862: /* 2862 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2865; if (pc86_tick()) return 0; goto L_2865;
L_2865: /* 2865 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2867; if (pc86_tick()) return 0; goto L_2867;
L_2867: /* 2867 jz 0x286c */
  if (pc86_cond(4)) { c.ip = 0x286c; if (pc86_tick()) return 0; goto L_286c; } c.ip = 0x2869; if (pc86_tick()) return 0; goto L_2869;
L_2869: /* 2869 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_286c: /* 286c mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x286f; if (pc86_tick()) return 0; goto L_286f;
L_286f: /* 286f mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2872; if (pc86_tick()) return 0; goto L_2872;
L_2872: /* 2872 and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x2874; if (pc86_tick()) return 0; goto L_2874;
L_2874: /* 2874 jz 0x287a */
  if (pc86_cond(4)) { c.ip = 0x287a; if (pc86_tick()) return 0; goto L_287a; } c.ip = 0x2876; if (pc86_tick()) return 0; goto L_2876;
L_2876: /* 2876 nop */
  ; c.ip = 0x2877; if (pc86_tick()) return 0; goto L_2877;
L_2877: /* 2877 nop */
  ; c.ip = 0x2878; if (pc86_tick()) return 0; goto L_2878;
L_2878: /* 2878 nop */
  ; c.ip = 0x2879; if (pc86_tick()) return 0; goto L_2879;
L_2879: /* 2879 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_287a: /* 287a jmp 0x28db */
  c.ip = 0x28db; if (pc86_tick()) return 0; goto L_28db;
L_287c: /* 287c nop */
  ; c.ip = 0x287d; if (pc86_tick()) return 0; goto L_287d;
L_287d: /* 287d mov ax,0xfffe */
  c.r[0] = 0xfffe; c.ip = 0x2880; if (pc86_tick()) return 0; goto L_2880;
L_2880: /* 2880 jc 0x2888 */
  if (pc86_cond(2)) { c.ip = 0x2888; if (pc86_tick()) return 0; goto L_2888; } c.ip = 0x2882; if (pc86_tick()) return 0; goto L_2882;
L_2882: /* 2882 nop */
  ; c.ip = 0x2883; if (pc86_tick()) return 0; goto L_2883;
L_2883: /* 2883 nop */
  ; c.ip = 0x2884; if (pc86_tick()) return 0; goto L_2884;
L_2884: /* 2884 nop */
  ; c.ip = 0x2885; if (pc86_tick()) return 0; goto L_2885;
L_2885: /* 2885 mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x2888; if (pc86_tick()) return 0; goto L_2888;
L_2888: /* 2888 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x288a; if (pc86_tick()) return 0; goto L_288a;
L_288a: /* 288a push ax */
  pc86_push(c.r[0]); c.ip = 0x288b; if (pc86_tick()) return 0; goto L_288b;
L_288b: /* 288b cmp bh,0x0 */
  pc86_alu(7, R8(7), 0x0, 0); c.ip = 0x288e; if (pc86_tick()) return 0; goto L_288e;
L_288e: /* 288e jz 0x28a5 */
  if (pc86_cond(4)) { c.ip = 0x28a5; if (pc86_tick()) return 0; goto L_28a5; } c.ip = 0x2890; if (pc86_tick()) return 0; goto L_2890;
L_2890: /* 2890 nop */
  ; c.ip = 0x2891; if (pc86_tick()) return 0; goto L_2891;
L_2891: /* 2891 nop */
  ; c.ip = 0x2892; if (pc86_tick()) return 0; goto L_2892;
L_2892: /* 2892 nop */
  ; c.ip = 0x2893; if (pc86_tick()) return 0; goto L_2893;
L_2893: /* 2893 cmp bh,0x1 */
  pc86_alu(7, R8(7), 0x1, 0); c.ip = 0x2896; if (pc86_tick()) return 0; goto L_2896;
L_2896: /* 2896 jz 0x28a0 */
  if (pc86_cond(4)) { c.ip = 0x28a0; if (pc86_tick()) return 0; goto L_28a0; } c.ip = 0x2898; if (pc86_tick()) return 0; goto L_2898;
L_2898: /* 2898 nop */
  ; c.ip = 0x2899; if (pc86_tick()) return 0; goto L_2899;
L_2899: /* 2899 nop */
  ; c.ip = 0x289a; if (pc86_tick()) return 0; goto L_289a;
L_289a: /* 289a nop */
  ; c.ip = 0x289b; if (pc86_tick()) return 0; goto L_289b;
L_289b: /* 289b mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x289e; if (pc86_tick()) return 0; goto L_289e;
L_289e: /* 289e pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x289f; if (pc86_tick()) return 0; goto L_289f;
L_289f: /* 289f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28a0: /* 28a0 cmp bl,0x40 */
  pc86_alu(7, R8(3), 0x40, 0); c.ip = 0x28a3; if (pc86_tick()) return 0; goto L_28a3;
L_28a3: /* 28a3 jnc 0x289b */
  if (pc86_cond(3)) { c.ip = 0x289b; if (pc86_tick()) return 0; goto L_289b; } c.ip = 0x28a5; if (pc86_tick()) return 0; goto L_28a5;
L_28a5: /* 28a5 mov dx,bx */
  c.r[2] = c.r[3]; c.ip = 0x28a7; if (pc86_tick()) return 0; goto L_28a7;
L_28a7: /* 28a7 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x28aa; if (pc86_tick()) return 0; goto L_28aa;
L_28aa: /* 28aa call 0x1084 */
  pc86_push(0x28ad); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_28ad: /* 28ad mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x28b0; if (pc86_tick()) return 0; goto L_28b0;
L_28b0: /* 28b0 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x28b2; if (pc86_tick()) return 0; goto L_28b2;
L_28b2: /* 28b2 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x28b3; if (pc86_tick()) return 0; goto L_28b3;
L_28b3: /* 28b3 jz 0x28cd */
  if (pc86_cond(4)) { c.ip = 0x28cd; if (pc86_tick()) return 0; goto L_28cd; } c.ip = 0x28b5; if (pc86_tick()) return 0; goto L_28b5;
L_28b5: /* 28b5 nop */
  ; c.ip = 0x28b6; if (pc86_tick()) return 0; goto L_28b6;
L_28b6: /* 28b6 nop */
  ; c.ip = 0x28b7; if (pc86_tick()) return 0; goto L_28b7;
L_28b7: /* 28b7 nop */
  ; c.ip = 0x28b8; if (pc86_tick()) return 0; goto L_28b8;
L_28b8: /* 28b8 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x28bb; if (pc86_tick()) return 0; goto L_28bb;
L_28bb: /* 28bb jnz 0x28c7 */
  if (pc86_cond(5)) { c.ip = 0x28c7; if (pc86_tick()) return 0; goto L_28c7; } c.ip = 0x28bd; if (pc86_tick()) return 0; goto L_28bd;
L_28bd: /* 28bd nop */
  ; c.ip = 0x28be; if (pc86_tick()) return 0; goto L_28be;
L_28be: /* 28be nop */
  ; c.ip = 0x28bf; if (pc86_tick()) return 0; goto L_28bf;
L_28bf: /* 28bf nop */
  ; c.ip = 0x28c0; if (pc86_tick()) return 0; goto L_28c0;
L_28c0: /* 28c0 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x28c4; if (pc86_tick()) return 0; goto L_28c4;
L_28c4: /* 28c4 jmp 0x28df */
  c.ip = 0x28df; if (pc86_tick()) return 0; goto L_28df;
L_28c6: /* 28c6 nop */
  ; c.ip = 0x28c7; if (pc86_tick()) return 0; goto L_28c7;
L_28c7: /* 28c7 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x28ca; if (pc86_tick()) return 0; goto L_28ca;
L_28ca: /* 28ca jmp 0x283a */
  c.ip = 0x283a; if (pc86_tick()) return 0; goto L_283a;
L_28cd: /* 28cd mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x28d0; if (pc86_tick()) return 0; goto L_28d0;
L_28d0: /* 28d0 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x28d3; if (pc86_tick()) return 0; goto L_28d3;
L_28d3: /* 28d3 and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x28d5; if (pc86_tick()) return 0; goto L_28d5;
L_28d5: /* 28d5 jz 0x28db */
  if (pc86_cond(4)) { c.ip = 0x28db; if (pc86_tick()) return 0; goto L_28db; } c.ip = 0x28d7; if (pc86_tick()) return 0; goto L_28d7;
L_28d7: /* 28d7 nop */
  ; c.ip = 0x28d8; if (pc86_tick()) return 0; goto L_28d8;
L_28d8: /* 28d8 nop */
  ; c.ip = 0x28d9; if (pc86_tick()) return 0; goto L_28d9;
L_28d9: /* 28d9 nop */
  ; c.ip = 0x28da; if (pc86_tick()) return 0; goto L_28da;
L_28da: /* 28da ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28db: /* 28db mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x28df; if (pc86_tick()) return 0; goto L_28df;
L_28df: /* 28df mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x28e2; if (pc86_tick()) return 0; goto L_28e2;
L_28e2: /* 28e2 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x28e5; if (pc86_tick()) return 0; goto L_28e5;
L_28e5: /* 28e5 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x28e8; if (pc86_tick()) return 0; goto L_28e8;
L_28e8: /* 28e8 mov bx,word [si+0x2c] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x28eb; if (pc86_tick()) return 0; goto L_28eb;
L_28eb: /* 28eb sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x28ed; if (pc86_tick()) return 0; goto L_28ed;
L_28ed: /* 28ed test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x28f0; if (pc86_tick()) return 0; goto L_28f0;
L_28f0: /* 28f0 jz 0x28f7 */
  if (pc86_cond(4)) { c.ip = 0x28f7; if (pc86_tick()) return 0; goto L_28f7; } c.ip = 0x28f2; if (pc86_tick()) return 0; goto L_28f2;
L_28f2: /* 28f2 nop */
  ; c.ip = 0x28f3; if (pc86_tick()) return 0; goto L_28f3;
L_28f3: /* 28f3 nop */
  ; c.ip = 0x28f4; if (pc86_tick()) return 0; goto L_28f4;
L_28f4: /* 28f4 nop */
  ; c.ip = 0x28f5; if (pc86_tick()) return 0; goto L_28f5;
L_28f5: /* 28f5 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x28f7; if (pc86_tick()) return 0; goto L_28f7;
L_28f7: /* 28f7 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x28f9; if (pc86_tick()) return 0; goto L_28f9;
L_28f9: /* 28f9 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x28fb; if (pc86_tick()) return 0; goto L_28fb;
L_28fb: /* 28fb mov ah,dl */
  R8(4) = R8(2); c.ip = 0x28fd; if (pc86_tick()) return 0; goto L_28fd;
L_28fd: /* 28fd mov dl,dh */
  R8(2) = R8(6); c.ip = 0x28ff; if (pc86_tick()) return 0; goto L_28ff;
L_28ff: /* 28ff mov dh,al */
  R8(6) = R8(0); c.ip = 0x2901; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_29(void)
{
  switch (c.ip) {
  case 0x2901: goto L_2901;
  case 0x2904: goto L_2904;
  case 0x2907: goto L_2907;
  case 0x290a: goto L_290a;
  case 0x290c: goto L_290c;
  case 0x290e: goto L_290e;
  case 0x290f: goto L_290f;
  case 0x2910: goto L_2910;
  case 0x2911: goto L_2911;
  case 0x2914: goto L_2914;
  case 0x2916: goto L_2916;
  case 0x2918: goto L_2918;
  case 0x291b: goto L_291b;
  case 0x291e: goto L_291e;
  case 0x2920: goto L_2920;
  case 0x2921: goto L_2921;
  case 0x2922: goto L_2922;
  case 0x2923: goto L_2923;
  case 0x2926: goto L_2926;
  case 0x2928: goto L_2928;
  case 0x2929: goto L_2929;
  case 0x292a: goto L_292a;
  case 0x292b: goto L_292b;
  case 0x292e: goto L_292e;
  case 0x292f: goto L_292f;
  case 0x2932: goto L_2932;
  case 0x2934: goto L_2934;
  case 0x2936: goto L_2936;
  case 0x2937: goto L_2937;
  case 0x2938: goto L_2938;
  case 0x2939: goto L_2939;
  case 0x293c: goto L_293c;
  case 0x293e: goto L_293e;
  case 0x2940: goto L_2940;
  case 0x2942: goto L_2942;
  case 0x2943: goto L_2943;
  case 0x2944: goto L_2944;
  case 0x2945: goto L_2945;
  case 0x2949: goto L_2949;
  case 0x294b: goto L_294b;
  case 0x294d: goto L_294d;
  case 0x294e: goto L_294e;
  case 0x294f: goto L_294f;
  case 0x2950: goto L_2950;
  case 0x2954: goto L_2954;
  case 0x2955: goto L_2955;
  case 0x2958: goto L_2958;
  case 0x295b: goto L_295b;
  case 0x295e: goto L_295e;
  case 0x2961: goto L_2961;
  case 0x2964: goto L_2964;
  case 0x2966: goto L_2966;
  case 0x2967: goto L_2967;
  case 0x2968: goto L_2968;
  case 0x2969: goto L_2969;
  case 0x296c: goto L_296c;
  case 0x296f: goto L_296f;
  case 0x2970: goto L_2970;
  case 0x2973: goto L_2973;
  case 0x2975: goto L_2975;
  case 0x2977: goto L_2977;
  case 0x297a: goto L_297a;
  case 0x297f: goto L_297f;
  case 0x2983: goto L_2983;
  case 0x2985: goto L_2985;
  case 0x2986: goto L_2986;
  case 0x2987: goto L_2987;
  case 0x2988: goto L_2988;
  case 0x2989: goto L_2989;
  case 0x298c: goto L_298c;
  case 0x298e: goto L_298e;
  case 0x2990: goto L_2990;
  case 0x2991: goto L_2991;
  case 0x2992: goto L_2992;
  case 0x2993: goto L_2993;
  case 0x2996: goto L_2996;
  case 0x2998: goto L_2998;
  case 0x299a: goto L_299a;
  case 0x299c: goto L_299c;
  case 0x299d: goto L_299d;
  case 0x299e: goto L_299e;
  case 0x299f: goto L_299f;
  case 0x29a3: goto L_29a3;
  case 0x29a6: goto L_29a6;
  case 0x29a8: goto L_29a8;
  case 0x29aa: goto L_29aa;
  case 0x29ab: goto L_29ab;
  case 0x29ac: goto L_29ac;
  case 0x29ad: goto L_29ad;
  case 0x29b1: goto L_29b1;
  case 0x29b2: goto L_29b2;
  case 0x29b5: goto L_29b5;
  case 0x29b9: goto L_29b9;
  case 0x29bb: goto L_29bb;
  case 0x29bc: goto L_29bc;
  case 0x29bd: goto L_29bd;
  case 0x29be: goto L_29be;
  case 0x29c1: goto L_29c1;
  case 0x29c4: goto L_29c4;
  case 0x29c6: goto L_29c6;
  case 0x29c8: goto L_29c8;
  case 0x29ca: goto L_29ca;
  case 0x29cc: goto L_29cc;
  case 0x29ce: goto L_29ce;
  case 0x29d0: goto L_29d0;
  case 0x29d2: goto L_29d2;
  case 0x29d5: goto L_29d5;
  case 0x29d8: goto L_29d8;
  case 0x29db: goto L_29db;
  case 0x29dd: goto L_29dd;
  case 0x29df: goto L_29df;
  case 0x29e0: goto L_29e0;
  case 0x29e1: goto L_29e1;
  case 0x29e2: goto L_29e2;
  case 0x29e6: goto L_29e6;
  case 0x29e8: goto L_29e8;
  case 0x29ea: goto L_29ea;
  case 0x29ec: goto L_29ec;
  case 0x29ed: goto L_29ed;
  case 0x29ee: goto L_29ee;
  case 0x29ef: goto L_29ef;
  case 0x29f2: goto L_29f2;
  case 0x29f4: goto L_29f4;
  case 0x29f5: goto L_29f5;
  case 0x29f6: goto L_29f6;
  case 0x29f7: goto L_29f7;
  case 0x29f9: goto L_29f9;
  case 0x29fa: goto L_29fa;
  case 0x29fd: goto L_29fd;
  case 0x29ff: goto L_29ff;
  default: return 2;
  }
L_2901: /* 2901 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2904; if (pc86_tick()) return 0; goto L_2904;
L_2904: /* 2904 call 0x1084 */
  pc86_push(0x2907); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_2907: /* 2907 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x290a; if (pc86_tick()) return 0; goto L_290a;
L_290a: /* 290a and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x290c; if (pc86_tick()) return 0; goto L_290c;
L_290c: /* 290c jnz 0x2970 */
  if (pc86_cond(5)) { c.ip = 0x2970; if (pc86_tick()) return 0; goto L_2970; } c.ip = 0x290e; if (pc86_tick()) return 0; goto L_290e;
L_290e: /* 290e nop */
  ; c.ip = 0x290f; if (pc86_tick()) return 0; goto L_290f;
L_290f: /* 290f nop */
  ; c.ip = 0x2910; if (pc86_tick()) return 0; goto L_2910;
L_2910: /* 2910 nop */
  ; c.ip = 0x2911; if (pc86_tick()) return 0; goto L_2911;
L_2911: /* 2911 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2914; if (pc86_tick()) return 0; goto L_2914;
L_2914: /* 2914 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2916; if (pc86_tick()) return 0; goto L_2916;
L_2916: /* 2916 jz 0x291b */
  if (pc86_cond(4)) { c.ip = 0x291b; if (pc86_tick()) return 0; goto L_291b; } c.ip = 0x2918; if (pc86_tick()) return 0; goto L_2918;
L_2918: /* 2918 jmp 0x23da */
  c.ip = 0x23da; if (pc86_tick()) return 0; return 0;
L_291b: /* 291b cmp dh,0x0 */
  pc86_alu(7, R8(6), 0x0, 0); c.ip = 0x291e; if (pc86_tick()) return 0; goto L_291e;
L_291e: /* 291e jz 0x292f */
  if (pc86_cond(4)) { c.ip = 0x292f; if (pc86_tick()) return 0; goto L_292f; } c.ip = 0x2920; if (pc86_tick()) return 0; goto L_2920;
L_2920: /* 2920 nop */
  ; c.ip = 0x2921; if (pc86_tick()) return 0; goto L_2921;
L_2921: /* 2921 nop */
  ; c.ip = 0x2922; if (pc86_tick()) return 0; goto L_2922;
L_2922: /* 2922 nop */
  ; c.ip = 0x2923; if (pc86_tick()) return 0; goto L_2923;
L_2923: /* 2923 cmp dl,0x40 */
  pc86_alu(7, R8(2), 0x40, 0); c.ip = 0x2926; if (pc86_tick()) return 0; goto L_2926;
L_2926: /* 2926 jc 0x292f */
  if (pc86_cond(2)) { c.ip = 0x292f; if (pc86_tick()) return 0; goto L_292f; } c.ip = 0x2928; if (pc86_tick()) return 0; goto L_2928;
L_2928: /* 2928 nop */
  ; c.ip = 0x2929; if (pc86_tick()) return 0; goto L_2929;
L_2929: /* 2929 nop */
  ; c.ip = 0x292a; if (pc86_tick()) return 0; goto L_292a;
L_292a: /* 292a nop */
  ; c.ip = 0x292b; if (pc86_tick()) return 0; goto L_292b;
L_292b: /* 292b mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x292e; if (pc86_tick()) return 0; goto L_292e;
L_292e: /* 292e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_292f: /* 292f mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2932; if (pc86_tick()) return 0; goto L_2932;
L_2932: /* 2932 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2934; if (pc86_tick()) return 0; goto L_2934;
L_2934: /* 2934 jz 0x2955 */
  if (pc86_cond(4)) { c.ip = 0x2955; if (pc86_tick()) return 0; goto L_2955; } c.ip = 0x2936; if (pc86_tick()) return 0; goto L_2936;
L_2936: /* 2936 nop */
  ; c.ip = 0x2937; if (pc86_tick()) return 0; goto L_2937;
L_2937: /* 2937 nop */
  ; c.ip = 0x2938; if (pc86_tick()) return 0; goto L_2938;
L_2938: /* 2938 nop */
  ; c.ip = 0x2939; if (pc86_tick()) return 0; goto L_2939;
L_2939: /* 2939 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x293c; if (pc86_tick()) return 0; goto L_293c;
L_293c: /* 293c and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x293e; if (pc86_tick()) return 0; goto L_293e;
L_293e: /* 293e cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x2940; if (pc86_tick()) return 0; goto L_2940;
L_2940: /* 2940 jnz 0x2970 */
  if (pc86_cond(5)) { c.ip = 0x2970; if (pc86_tick()) return 0; goto L_2970; } c.ip = 0x2942; if (pc86_tick()) return 0; goto L_2942;
L_2942: /* 2942 nop */
  ; c.ip = 0x2943; if (pc86_tick()) return 0; goto L_2943;
L_2943: /* 2943 nop */
  ; c.ip = 0x2944; if (pc86_tick()) return 0; goto L_2944;
L_2944: /* 2944 nop */
  ; c.ip = 0x2945; if (pc86_tick()) return 0; goto L_2945;
L_2945: /* 2945 mov cx,word [0x1ff2] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x2949; if (pc86_tick()) return 0; goto L_2949;
L_2949: /* 2949 cmp dx,cx */
  pc86_alu(7, c.r[2], c.r[1], 1); c.ip = 0x294b; if (pc86_tick()) return 0; goto L_294b;
L_294b: /* 294b jnc 0x2970 */
  if (pc86_cond(3)) { c.ip = 0x2970; if (pc86_tick()) return 0; goto L_2970; } c.ip = 0x294d; if (pc86_tick()) return 0; goto L_294d;
L_294d: /* 294d nop */
  ; c.ip = 0x294e; if (pc86_tick()) return 0; goto L_294e;
L_294e: /* 294e nop */
  ; c.ip = 0x294f; if (pc86_tick()) return 0; goto L_294f;
L_294f: /* 294f nop */
  ; c.ip = 0x2950; if (pc86_tick()) return 0; goto L_2950;
L_2950: /* 2950 mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x2954; if (pc86_tick()) return 0; goto L_2954;
L_2954: /* 2954 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2955: /* 2955 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x2958; if (pc86_tick()) return 0; goto L_2958;
L_2958: /* 2958 mov byte [si+0x2a],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(3)); c.ip = 0x295b; if (pc86_tick()) return 0; goto L_295b;
L_295b: /* 295b mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x295e; if (pc86_tick()) return 0; goto L_295e;
L_295e: /* 295e add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2961; if (pc86_tick()) return 0; goto L_2961;
L_2961: /* 2961 cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x2964; if (pc86_tick()) return 0; goto L_2964;
L_2964: /* 2964 jc 0x296c */
  if (pc86_cond(2)) { c.ip = 0x296c; if (pc86_tick()) return 0; goto L_296c; } c.ip = 0x2966; if (pc86_tick()) return 0; goto L_2966;
L_2966: /* 2966 nop */
  ; c.ip = 0x2967; if (pc86_tick()) return 0; goto L_2967;
L_2967: /* 2967 nop */
  ; c.ip = 0x2968; if (pc86_tick()) return 0; goto L_2968;
L_2968: /* 2968 nop */
  ; c.ip = 0x2969; if (pc86_tick()) return 0; goto L_2969;
L_2969: /* 2969 mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x296c; if (pc86_tick()) return 0; goto L_296c;
L_296c: /* 296c mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x296f; if (pc86_tick()) return 0; goto L_296f;
L_296f: /* 296f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2970: /* 2970 mov al,byte [si+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2973; if (pc86_tick()) return 0; goto L_2973;
L_2973: /* 2973 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2975; if (pc86_tick()) return 0; goto L_2975;
L_2975: /* 2975 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2977; if (pc86_tick()) return 0; goto L_2977;
L_2977: /* 2977 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x297a; if (pc86_tick()) return 0; goto L_297a;
L_297a: /* 297a mov word [si+0x2c],0x100 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x100); c.ip = 0x297f; if (pc86_tick()) return 0; goto L_297f;
L_297f: /* 297f cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x2983; if (pc86_tick()) return 0; goto L_2983;
L_2983: /* 2983 jz 0x2989 */
  if (pc86_cond(4)) { c.ip = 0x2989; if (pc86_tick()) return 0; goto L_2989; } c.ip = 0x2985; if (pc86_tick()) return 0; goto L_2985;
L_2985: /* 2985 nop */
  ; c.ip = 0x2986; if (pc86_tick()) return 0; goto L_2986;
L_2986: /* 2986 nop */
  ; c.ip = 0x2987; if (pc86_tick()) return 0; goto L_2987;
L_2987: /* 2987 nop */
  ; c.ip = 0x2988; if (pc86_tick()) return 0; goto L_2988;
L_2988: /* 2988 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2989: /* 2989 mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x298c; if (pc86_tick()) return 0; goto L_298c;
L_298c: /* 298c and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x298e; if (pc86_tick()) return 0; goto L_298e;
L_298e: /* 298e jz 0x29b2 */
  if (pc86_cond(4)) { c.ip = 0x29b2; if (pc86_tick()) return 0; goto L_29b2; } c.ip = 0x2990; if (pc86_tick()) return 0; goto L_2990;
L_2990: /* 2990 nop */
  ; c.ip = 0x2991; if (pc86_tick()) return 0; goto L_2991;
L_2991: /* 2991 nop */
  ; c.ip = 0x2992; if (pc86_tick()) return 0; goto L_2992;
L_2992: /* 2992 nop */
  ; c.ip = 0x2993; if (pc86_tick()) return 0; goto L_2993;
L_2993: /* 2993 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2996; if (pc86_tick()) return 0; goto L_2996;
L_2996: /* 2996 and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x2998; if (pc86_tick()) return 0; goto L_2998;
L_2998: /* 2998 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x299a; if (pc86_tick()) return 0; goto L_299a;
L_299a: /* 299a jnz 0x29b2 */
  if (pc86_cond(5)) { c.ip = 0x29b2; if (pc86_tick()) return 0; goto L_29b2; } c.ip = 0x299c; if (pc86_tick()) return 0; goto L_299c;
L_299c: /* 299c nop */
  ; c.ip = 0x299d; if (pc86_tick()) return 0; goto L_299d;
L_299d: /* 299d nop */
  ; c.ip = 0x299e; if (pc86_tick()) return 0; goto L_299e;
L_299e: /* 299e nop */
  ; c.ip = 0x299f; if (pc86_tick()) return 0; goto L_299f;
L_299f: /* 299f mov dx,word [0x1ff2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x1ff2)); c.ip = 0x29a3; if (pc86_tick()) return 0; goto L_29a3;
L_29a3: /* 29a3 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x29a6; if (pc86_tick()) return 0; goto L_29a6;
L_29a6: /* 29a6 cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x29a8; if (pc86_tick()) return 0; goto L_29a8;
L_29a8: /* 29a8 jnc 0x29b2 */
  if (pc86_cond(3)) { c.ip = 0x29b2; if (pc86_tick()) return 0; goto L_29b2; } c.ip = 0x29aa; if (pc86_tick()) return 0; goto L_29aa;
L_29aa: /* 29aa nop */
  ; c.ip = 0x29ab; if (pc86_tick()) return 0; goto L_29ab;
L_29ab: /* 29ab nop */
  ; c.ip = 0x29ac; if (pc86_tick()) return 0; goto L_29ac;
L_29ac: /* 29ac nop */
  ; c.ip = 0x29ad; if (pc86_tick()) return 0; goto L_29ad;
L_29ad: /* 29ad mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x29b1; if (pc86_tick()) return 0; goto L_29b1;
L_29b1: /* 29b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_29b2: /* 29b2 mov bx,0x22b3 */
  c.r[3] = 0x22b3; c.ip = 0x29b5; if (pc86_tick()) return 0; goto L_29b5;
L_29b5: /* 29b5 test byte [si+0x28],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x28)), 0x80, 0); c.ip = 0x29b9; if (pc86_tick()) return 0; goto L_29b9;
L_29b9: /* 29b9 jz 0x29c1 */
  if (pc86_cond(4)) { c.ip = 0x29c1; if (pc86_tick()) return 0; goto L_29c1; } c.ip = 0x29bb; if (pc86_tick()) return 0; goto L_29bb;
L_29bb: /* 29bb nop */
  ; c.ip = 0x29bc; if (pc86_tick()) return 0; goto L_29bc;
L_29bc: /* 29bc nop */
  ; c.ip = 0x29bd; if (pc86_tick()) return 0; goto L_29bd;
L_29bd: /* 29bd nop */
  ; c.ip = 0x29be; if (pc86_tick()) return 0; goto L_29be;
L_29be: /* 29be mov bx,0x22b7 */
  c.r[3] = 0x22b7; c.ip = 0x29c1; if (pc86_tick()) return 0; goto L_29c1;
L_29c1: /* 29c1 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x29c4; if (pc86_tick()) return 0; goto L_29c4;
L_29c4: /* 29c4 and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x29c6; if (pc86_tick()) return 0; goto L_29c6;
L_29c6: /* 29c6 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x29c8; if (pc86_tick()) return 0; goto L_29c8;
L_29c8: /* 29c8 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x29ca; if (pc86_tick()) return 0; goto L_29ca;
L_29ca: /* 29ca shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x29cc; if (pc86_tick()) return 0; goto L_29cc;
L_29cc: /* 29cc shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x29ce; if (pc86_tick()) return 0; goto L_29ce;
L_29ce: /* 29ce add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x29d0; if (pc86_tick()) return 0; goto L_29d0;
L_29d0: /* 29d0 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x29d2; if (pc86_tick()) return 0; goto L_29d2;
L_29d2: /* 29d2 add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x29d5; if (pc86_tick()) return 0; goto L_29d5;
L_29d5: /* 29d5 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x29d8; if (pc86_tick()) return 0; goto L_29d8;
L_29d8: /* 29d8 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x29db; if (pc86_tick()) return 0; goto L_29db;
L_29db: /* 29db and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x29dd; if (pc86_tick()) return 0; goto L_29dd;
L_29dd: /* 29dd jnz 0x29ea */
  if (pc86_cond(5)) { c.ip = 0x29ea; if (pc86_tick()) return 0; goto L_29ea; } c.ip = 0x29df; if (pc86_tick()) return 0; goto L_29df;
L_29df: /* 29df nop */
  ; c.ip = 0x29e0; if (pc86_tick()) return 0; goto L_29e0;
L_29e0: /* 29e0 nop */
  ; c.ip = 0x29e1; if (pc86_tick()) return 0; goto L_29e1;
L_29e1: /* 29e1 nop */
  ; c.ip = 0x29e2; if (pc86_tick()) return 0; goto L_29e2;
L_29e2: /* 29e2 mov byte [si+0x28],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x2); c.ip = 0x29e6; if (pc86_tick()) return 0; goto L_29e6;
L_29e6: /* 29e6 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x29e8; if (pc86_tick()) return 0; goto L_29e8;
L_29e8: /* 29e8 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x29ea; if (pc86_tick()) return 0; goto L_29ea;
L_29ea: /* 29ea jns 0x29fa */
  if (pc86_cond(9)) { c.ip = 0x29fa; if (pc86_tick()) return 0; goto L_29fa; } c.ip = 0x29ec; if (pc86_tick()) return 0; goto L_29ec;
L_29ec: /* 29ec nop */
  ; c.ip = 0x29ed; if (pc86_tick()) return 0; goto L_29ed;
L_29ed: /* 29ed nop */
  ; c.ip = 0x29ee; if (pc86_tick()) return 0; goto L_29ee;
L_29ee: /* 29ee nop */
  ; c.ip = 0x29ef; if (pc86_tick()) return 0; goto L_29ef;
L_29ef: /* 29ef add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x29f2; if (pc86_tick()) return 0; goto L_29f2;
L_29f2: /* 29f2 jc 0x2a04 */
  if (pc86_cond(2)) { c.ip = 0x2a04; if (pc86_tick()) return 0; return 0; } c.ip = 0x29f4; if (pc86_tick()) return 0; goto L_29f4;
L_29f4: /* 29f4 nop */
  ; c.ip = 0x29f5; if (pc86_tick()) return 0; goto L_29f5;
L_29f5: /* 29f5 nop */
  ; c.ip = 0x29f6; if (pc86_tick()) return 0; goto L_29f6;
L_29f6: /* 29f6 nop */
  ; c.ip = 0x29f7; if (pc86_tick()) return 0; goto L_29f7;
L_29f7: /* 29f7 jmp 0x2a37 */
  c.ip = 0x2a37; if (pc86_tick()) return 0; return 0;
L_29f9: /* 29f9 nop */
  ; c.ip = 0x29fa; if (pc86_tick()) return 0; goto L_29fa;
L_29fa: /* 29fa add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x29fd; if (pc86_tick()) return 0; goto L_29fd;
L_29fd: /* 29fd cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x29ff; if (pc86_tick()) return 0; goto L_29ff;
L_29ff: /* 29ff jnc 0x2a37 */
  if (pc86_cond(3)) { c.ip = 0x2a37; if (pc86_tick()) return 0; return 0; } c.ip = 0x2a01; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_2a(void)
{
  switch (c.ip) {
  case 0x2a01: goto L_2a01;
  case 0x2a02: goto L_2a02;
  case 0x2a03: goto L_2a03;
  case 0x2a04: goto L_2a04;
  case 0x2a06: goto L_2a06;
  case 0x2a09: goto L_2a09;
  case 0x2a0c: goto L_2a0c;
  case 0x2a0f: goto L_2a0f;
  case 0x2a11: goto L_2a11;
  case 0x2a13: goto L_2a13;
  case 0x2a14: goto L_2a14;
  case 0x2a15: goto L_2a15;
  case 0x2a16: goto L_2a16;
  case 0x2a19: goto L_2a19;
  case 0x2a1c: goto L_2a1c;
  case 0x2a1f: goto L_2a1f;
  case 0x2a21: goto L_2a21;
  case 0x2a22: goto L_2a22;
  case 0x2a23: goto L_2a23;
  case 0x2a24: goto L_2a24;
  case 0x2a25: goto L_2a25;
  case 0x2a28: goto L_2a28;
  case 0x2a2a: goto L_2a2a;
  case 0x2a2c: goto L_2a2c;
  case 0x2a2e: goto L_2a2e;
  case 0x2a2f: goto L_2a2f;
  case 0x2a30: goto L_2a30;
  case 0x2a31: goto L_2a31;
  case 0x2a33: goto L_2a33;
  case 0x2a36: goto L_2a36;
  case 0x2a37: goto L_2a37;
  case 0x2a3a: goto L_2a3a;
  case 0x2a3c: goto L_2a3c;
  case 0x2a3e: goto L_2a3e;
  case 0x2a3f: goto L_2a3f;
  case 0x2a40: goto L_2a40;
  case 0x2a41: goto L_2a41;
  case 0x2a43: goto L_2a43;
  case 0x2a46: goto L_2a46;
  case 0x2a47: goto L_2a47;
  case 0x2a49: goto L_2a49;
  case 0x2a4b: goto L_2a4b;
  case 0x2a4d: goto L_2a4d;
  case 0x2a50: goto L_2a50;
  case 0x2a53: goto L_2a53;
  case 0x2a56: goto L_2a56;
  case 0x2a59: goto L_2a59;
  case 0x2a5b: goto L_2a5b;
  case 0x2a5d: goto L_2a5d;
  case 0x2a60: goto L_2a60;
  case 0x2a63: goto L_2a63;
  case 0x2a64: goto L_2a64;
  case 0x2a67: goto L_2a67;
  case 0x2a69: goto L_2a69;
  case 0x2a6a: goto L_2a6a;
  case 0x2a6b: goto L_2a6b;
  case 0x2a6c: goto L_2a6c;
  case 0x2a6f: goto L_2a6f;
  case 0x2a71: goto L_2a71;
  case 0x2a72: goto L_2a72;
  case 0x2a73: goto L_2a73;
  case 0x2a74: goto L_2a74;
  case 0x2a77: goto L_2a77;
  case 0x2a79: goto L_2a79;
  case 0x2a7b: goto L_2a7b;
  case 0x2a7d: goto L_2a7d;
  case 0x2a7e: goto L_2a7e;
  case 0x2a7f: goto L_2a7f;
  case 0x2a80: goto L_2a80;
  case 0x2a81: goto L_2a81;
  case 0x2a83: goto L_2a83;
  case 0x2a85: goto L_2a85;
  case 0x2a87: goto L_2a87;
  case 0x2a89: goto L_2a89;
  case 0x2a8a: goto L_2a8a;
  case 0x2a8b: goto L_2a8b;
  case 0x2a8c: goto L_2a8c;
  case 0x2a8d: goto L_2a8d;
  case 0x2a8f: goto L_2a8f;
  case 0x2a91: goto L_2a91;
  case 0x2a94: goto L_2a94;
  case 0x2a95: goto L_2a95;
  case 0x2a97: goto L_2a97;
  case 0x2a9a: goto L_2a9a;
  case 0x2a9b: goto L_2a9b;
  case 0x2a9d: goto L_2a9d;
  case 0x2aa0: goto L_2aa0;
  case 0x2aa1: goto L_2aa1;
  case 0x2aa3: goto L_2aa3;
  case 0x2aa6: goto L_2aa6;
  case 0x2aa9: goto L_2aa9;
  case 0x2aaa: goto L_2aaa;
  case 0x2aad: goto L_2aad;
  case 0x2ab0: goto L_2ab0;
  case 0x2ab3: goto L_2ab3;
  case 0x2ab6: goto L_2ab6;
  case 0x2ab9: goto L_2ab9;
  case 0x2abc: goto L_2abc;
  case 0x2abe: goto L_2abe;
  case 0x2ac0: goto L_2ac0;
  case 0x2ac2: goto L_2ac2;
  case 0x2ac4: goto L_2ac4;
  case 0x2ac7: goto L_2ac7;
  case 0x2ac9: goto L_2ac9;
  case 0x2acc: goto L_2acc;
  case 0x2ace: goto L_2ace;
  case 0x2acf: goto L_2acf;
  case 0x2ad0: goto L_2ad0;
  case 0x2ad1: goto L_2ad1;
  case 0x2ad4: goto L_2ad4;
  case 0x2ad6: goto L_2ad6;
  case 0x2ad7: goto L_2ad7;
  case 0x2ad8: goto L_2ad8;
  case 0x2ad9: goto L_2ad9;
  case 0x2adc: goto L_2adc;
  case 0x2ade: goto L_2ade;
  case 0x2ae0: goto L_2ae0;
  case 0x2ae2: goto L_2ae2;
  case 0x2ae3: goto L_2ae3;
  case 0x2ae4: goto L_2ae4;
  case 0x2ae5: goto L_2ae5;
  case 0x2ae6: goto L_2ae6;
  case 0x2ae8: goto L_2ae8;
  case 0x2aea: goto L_2aea;
  case 0x2aec: goto L_2aec;
  case 0x2aee: goto L_2aee;
  case 0x2aef: goto L_2aef;
  case 0x2af0: goto L_2af0;
  case 0x2af1: goto L_2af1;
  case 0x2af2: goto L_2af2;
  case 0x2af4: goto L_2af4;
  case 0x2af7: goto L_2af7;
  case 0x2af8: goto L_2af8;
  case 0x2af9: goto L_2af9;
  case 0x2afb: goto L_2afb;
  case 0x2afe: goto L_2afe;
  case 0x2aff: goto L_2aff;
  default: return 2;
  }
L_2a01: /* 2a01 nop */
  ; c.ip = 0x2a02; if (pc86_tick()) return 0; goto L_2a02;
L_2a02: /* 2a02 nop */
  ; c.ip = 0x2a03; if (pc86_tick()) return 0; goto L_2a03;
L_2a03: /* 2a03 nop */
  ; c.ip = 0x2a04; if (pc86_tick()) return 0; goto L_2a04;
L_2a04: /* 2a04 mov bl,al */
  R8(3) = R8(0); c.ip = 0x2a06; if (pc86_tick()) return 0; goto L_2a06;
L_2a06: /* 2a06 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2a09; if (pc86_tick()) return 0; goto L_2a09;
L_2a09: /* 2a09 call 0x1084 */
  pc86_push(0x2a0c); c.ip = 0x1084; if (pc86_tick()) return 0; return 0;
L_2a0c: /* 2a0c mov al,byte [0x1ec7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x1ec7)); c.ip = 0x2a0f; if (pc86_tick()) return 0; goto L_2a0f;
L_2a0f: /* 2a0f and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2a11; if (pc86_tick()) return 0; goto L_2a11;
L_2a11: /* 2a11 jnz 0x2a37 */
  if (pc86_cond(5)) { c.ip = 0x2a37; if (pc86_tick()) return 0; goto L_2a37; } c.ip = 0x2a13; if (pc86_tick()) return 0; goto L_2a13;
L_2a13: /* 2a13 nop */
  ; c.ip = 0x2a14; if (pc86_tick()) return 0; goto L_2a14;
L_2a14: /* 2a14 nop */
  ; c.ip = 0x2a15; if (pc86_tick()) return 0; goto L_2a15;
L_2a15: /* 2a15 nop */
  ; c.ip = 0x2a16; if (pc86_tick()) return 0; goto L_2a16;
L_2a16: /* 2a16 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2a19; if (pc86_tick()) return 0; goto L_2a19;
L_2a19: /* 2a19 and bl,0x1e */
  { uint32_t v = pc86_alu(4, R8(3), 0x1e, 0); R8(3) = v; } c.ip = 0x2a1c; if (pc86_tick()) return 0; goto L_2a1c;
L_2a1c: /* 2a1c cmp bl,0x8 */
  pc86_alu(7, R8(3), 0x8, 0); c.ip = 0x2a1f; if (pc86_tick()) return 0; goto L_2a1f;
L_2a1f: /* 2a1f jz 0x2a25 */
  if (pc86_cond(4)) { c.ip = 0x2a25; if (pc86_tick()) return 0; goto L_2a25; } c.ip = 0x2a21; if (pc86_tick()) return 0; goto L_2a21;
L_2a21: /* 2a21 nop */
  ; c.ip = 0x2a22; if (pc86_tick()) return 0; goto L_2a22;
L_2a22: /* 2a22 nop */
  ; c.ip = 0x2a23; if (pc86_tick()) return 0; goto L_2a23;
L_2a23: /* 2a23 nop */
  ; c.ip = 0x2a24; if (pc86_tick()) return 0; goto L_2a24;
L_2a24: /* 2a24 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a25: /* 2a25 call 0x25a */
  pc86_push(0x2a28); c.ip = 0x25a; if (pc86_tick()) return 0; return 0;
L_2a28: /* 2a28 and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x2a2a; if (pc86_tick()) return 0; goto L_2a2a;
L_2a2a: /* 2a2a mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x2a2c; if (pc86_tick()) return 0; goto L_2a2c;
L_2a2c: /* 2a2c jz 0x2a33 */
  if (pc86_cond(4)) { c.ip = 0x2a33; if (pc86_tick()) return 0; goto L_2a33; } c.ip = 0x2a2e; if (pc86_tick()) return 0; goto L_2a2e;
L_2a2e: /* 2a2e nop */
  ; c.ip = 0x2a2f; if (pc86_tick()) return 0; goto L_2a2f;
L_2a2f: /* 2a2f nop */
  ; c.ip = 0x2a30; if (pc86_tick()) return 0; goto L_2a30;
L_2a30: /* 2a30 nop */
  ; c.ip = 0x2a31; if (pc86_tick()) return 0; goto L_2a31;
L_2a31: /* 2a31 mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x2a33; if (pc86_tick()) return 0; goto L_2a33;
L_2a33: /* 2a33 mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x2a36; if (pc86_tick()) return 0; goto L_2a36;
L_2a36: /* 2a36 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a37: /* 2a37 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x2a3a; if (pc86_tick()) return 0; goto L_2a3a;
L_2a3a: /* 2a3a neg al */
  { uint32_t s = R8(0); uint32_t v = pc86_alu(5, 0, s, 0); R8(0) = v; SETF(F_CF, s != 0); } c.ip = 0x2a3c; if (pc86_tick()) return 0; goto L_2a3c;
L_2a3c: /* 2a3c jnz 0x2a43 */
  if (pc86_cond(5)) { c.ip = 0x2a43; if (pc86_tick()) return 0; goto L_2a43; } c.ip = 0x2a3e; if (pc86_tick()) return 0; goto L_2a3e;
L_2a3e: /* 2a3e nop */
  ; c.ip = 0x2a3f; if (pc86_tick()) return 0; goto L_2a3f;
L_2a3f: /* 2a3f nop */
  ; c.ip = 0x2a40; if (pc86_tick()) return 0; goto L_2a40;
L_2a40: /* 2a40 nop */
  ; c.ip = 0x2a41; if (pc86_tick()) return 0; goto L_2a41;
L_2a41: /* 2a41 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2a43; if (pc86_tick()) return 0; goto L_2a43;
L_2a43: /* 2a43 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x2a46; if (pc86_tick()) return 0; goto L_2a46;
L_2a46: /* 2a46 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a47: /* 2a47 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2a49; if (pc86_tick()) return 0; goto L_2a49;
L_2a49: /* 2a49 or al,0x60 */
  { uint32_t v = pc86_alu(1, R8(0), 0x60, 0); R8(0) = v; } c.ip = 0x2a4b; if (pc86_tick()) return 0; goto L_2a4b;
L_2a4b: /* 2a4b out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2a4d; if (pc86_tick()) return 0; goto L_2a4d;
L_2a4d: /* 2a4d mov si,0x280 */
  c.r[6] = 0x280; c.ip = 0x2a50; if (pc86_tick()) return 0; goto L_2a50;
L_2a50: /* 2a50 call 0x2a64 */
  pc86_push(0x2a53); c.ip = 0x2a64; if (pc86_tick()) return 0; goto L_2a64;
L_2a53: /* 2a53 mov si,0x292 */
  c.r[6] = 0x292; c.ip = 0x2a56; if (pc86_tick()) return 0; goto L_2a56;
L_2a56: /* 2a56 call 0x2a64 */
  pc86_push(0x2a59); c.ip = 0x2a64; if (pc86_tick()) return 0; goto L_2a64;
L_2a59: /* 2a59 mov al,0xe6 */
  R8(0) = 0xe6; c.ip = 0x2a5b; if (pc86_tick()) return 0; goto L_2a5b;
L_2a5b: /* 2a5b out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2a5d; if (pc86_tick()) return 0; goto L_2a5d;
L_2a5d: /* 2a5d mov si,0x2a4 */
  c.r[6] = 0x2a4; c.ip = 0x2a60; if (pc86_tick()) return 0; goto L_2a60;
L_2a60: /* 2a60 call 0x2a64 */
  pc86_push(0x2a63); c.ip = 0x2a64; if (pc86_tick()) return 0; goto L_2a64;
L_2a63: /* 2a63 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a64: /* 2a64 dec byte [si+0x5] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x5)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x5), v); SETF(F_CF, cf); } c.ip = 0x2a67; if (pc86_tick()) return 0; goto L_2a67;
L_2a67: /* 2a67 jnz 0x2ac9 */
  if (pc86_cond(5)) { c.ip = 0x2ac9; if (pc86_tick()) return 0; goto L_2ac9; } c.ip = 0x2a69; if (pc86_tick()) return 0; goto L_2a69;
L_2a69: /* 2a69 nop */
  ; c.ip = 0x2a6a; if (pc86_tick()) return 0; goto L_2a6a;
L_2a6a: /* 2a6a nop */
  ; c.ip = 0x2a6b; if (pc86_tick()) return 0; goto L_2a6b;
L_2a6b: /* 2a6b nop */
  ; c.ip = 0x2a6c; if (pc86_tick()) return 0; goto L_2a6c;
L_2a6c: /* 2a6c dec byte [si+0x8] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x8)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x8), v); SETF(F_CF, cf); } c.ip = 0x2a6f; if (pc86_tick()) return 0; goto L_2a6f;
L_2a6f: /* 2a6f jnz 0x2aad */
  if (pc86_cond(5)) { c.ip = 0x2aad; if (pc86_tick()) return 0; goto L_2aad; } c.ip = 0x2a71; if (pc86_tick()) return 0; goto L_2a71;
L_2a71: /* 2a71 nop */
  ; c.ip = 0x2a72; if (pc86_tick()) return 0; goto L_2a72;
L_2a72: /* 2a72 nop */
  ; c.ip = 0x2a73; if (pc86_tick()) return 0; goto L_2a73;
L_2a73: /* 2a73 nop */
  ; c.ip = 0x2a74; if (pc86_tick()) return 0; goto L_2a74;
L_2a74: /* 2a74 mov bx,word [si+0x9] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x9)); c.ip = 0x2a77; if (pc86_tick()) return 0; goto L_2a77;
L_2a77: /* 2a77 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2a79; if (pc86_tick()) return 0; goto L_2a79;
L_2a79: /* 2a79 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2a7b; if (pc86_tick()) return 0; goto L_2a7b;
L_2a7b: /* 2a7b jnz 0x2a85 */
  if (pc86_cond(5)) { c.ip = 0x2a85; if (pc86_tick()) return 0; goto L_2a85; } c.ip = 0x2a7d; if (pc86_tick()) return 0; goto L_2a7d;
L_2a7d: /* 2a7d nop */
  ; c.ip = 0x2a7e; if (pc86_tick()) return 0; goto L_2a7e;
L_2a7e: /* 2a7e nop */
  ; c.ip = 0x2a7f; if (pc86_tick()) return 0; goto L_2a7f;
L_2a7f: /* 2a7f nop */
  ; c.ip = 0x2a80; if (pc86_tick()) return 0; goto L_2a80;
L_2a80: /* 2a80 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2a81; if (pc86_tick()) return 0; goto L_2a81;
L_2a81: /* 2a81 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2a83; if (pc86_tick()) return 0; goto L_2a83;
L_2a83: /* 2a83 jmp 0x2a77 */
  c.ip = 0x2a77; if (pc86_tick()) return 0; goto L_2a77;
L_2a85: /* 2a85 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x2a87; if (pc86_tick()) return 0; goto L_2a87;
L_2a87: /* 2a87 jnz 0x2a97 */
  if (pc86_cond(5)) { c.ip = 0x2a97; if (pc86_tick()) return 0; goto L_2a97; } c.ip = 0x2a89; if (pc86_tick()) return 0; goto L_2a89;
L_2a89: /* 2a89 nop */
  ; c.ip = 0x2a8a; if (pc86_tick()) return 0; goto L_2a8a;
L_2a8a: /* 2a8a nop */
  ; c.ip = 0x2a8b; if (pc86_tick()) return 0; goto L_2a8b;
L_2a8b: /* 2a8b nop */
  ; c.ip = 0x2a8c; if (pc86_tick()) return 0; goto L_2a8c;
L_2a8c: /* 2a8c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2a8d; if (pc86_tick()) return 0; goto L_2a8d;
L_2a8d: /* 2a8d mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2a8f; if (pc86_tick()) return 0; goto L_2a8f;
L_2a8f: /* 2a8f not al */
  R8(0) = (uint8_t)~R8(0); c.ip = 0x2a91; if (pc86_tick()) return 0; goto L_2a91;
L_2a91: /* 2a91 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x2a94; if (pc86_tick()) return 0; goto L_2a94;
L_2a94: /* 2a94 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2a95; if (pc86_tick()) return 0; goto L_2a95;
L_2a95: /* 2a95 jmp 0x2a77 */
  c.ip = 0x2a77; if (pc86_tick()) return 0; goto L_2a77;
L_2a97: /* 2a97 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2a9a; if (pc86_tick()) return 0; goto L_2a9a;
L_2a9a: /* 2a9a inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2a9b; if (pc86_tick()) return 0; goto L_2a9b;
L_2a9b: /* 2a9b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2a9d; if (pc86_tick()) return 0; goto L_2a9d;
L_2a9d: /* 2a9d mov byte [si+0x7],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x7), R8(0)); c.ip = 0x2aa0; if (pc86_tick()) return 0; goto L_2aa0;
L_2aa0: /* 2aa0 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2aa1; if (pc86_tick()) return 0; goto L_2aa1;
L_2aa1: /* 2aa1 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2aa3; if (pc86_tick()) return 0; goto L_2aa3;
L_2aa3: /* 2aa3 mov byte [si+0x5],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(0)); c.ip = 0x2aa6; if (pc86_tick()) return 0; goto L_2aa6;
L_2aa6: /* 2aa6 mov byte [si+0x6],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x6), R8(0)); c.ip = 0x2aa9; if (pc86_tick()) return 0; goto L_2aa9;
L_2aa9: /* 2aa9 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2aaa; if (pc86_tick()) return 0; goto L_2aaa;
L_2aaa: /* 2aaa mov word [si+0x9],bx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x9), c.r[3]); c.ip = 0x2aad; if (pc86_tick()) return 0; goto L_2aad;
L_2aad: /* 2aad mov al,byte [si+0x6] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x6)); c.ip = 0x2ab0; if (pc86_tick()) return 0; goto L_2ab0;
L_2ab0: /* 2ab0 mov byte [si+0x5],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(0)); c.ip = 0x2ab3; if (pc86_tick()) return 0; goto L_2ab3;
L_2ab3: /* 2ab3 mov al,byte [si+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2ab6; if (pc86_tick()) return 0; goto L_2ab6;
L_2ab6: /* 2ab6 sub al,byte [si+0x7] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x7)), 0); R8(0) = v; } c.ip = 0x2ab9; if (pc86_tick()) return 0; goto L_2ab9;
L_2ab9: /* 2ab9 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x2abc; if (pc86_tick()) return 0; goto L_2abc;
L_2abc: /* 2abc shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2abe; if (pc86_tick()) return 0; goto L_2abe;
L_2abe: /* 2abe shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ac0; if (pc86_tick()) return 0; goto L_2ac0;
L_2ac0: /* 2ac0 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ac2; if (pc86_tick()) return 0; goto L_2ac2;
L_2ac2: /* 2ac2 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ac4; if (pc86_tick()) return 0; goto L_2ac4;
L_2ac4: /* 2ac4 or al,byte [si+0x1] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x1)), 0); R8(0) = v; } c.ip = 0x2ac7; if (pc86_tick()) return 0; goto L_2ac7;
L_2ac7: /* 2ac7 out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2ac9; if (pc86_tick()) return 0; goto L_2ac9;
L_2ac9: /* 2ac9 dec byte [si+0xb] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0xb)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0xb), v); SETF(F_CF, cf); } c.ip = 0x2acc; if (pc86_tick()) return 0; goto L_2acc;
L_2acc: /* 2acc jnz 0x2b41 */
  if (pc86_cond(5)) { c.ip = 0x2b41; if (pc86_tick()) return 0; return 0; } c.ip = 0x2ace; if (pc86_tick()) return 0; goto L_2ace;
L_2ace: /* 2ace nop */
  ; c.ip = 0x2acf; if (pc86_tick()) return 0; goto L_2acf;
L_2acf: /* 2acf nop */
  ; c.ip = 0x2ad0; if (pc86_tick()) return 0; goto L_2ad0;
L_2ad0: /* 2ad0 nop */
  ; c.ip = 0x2ad1; if (pc86_tick()) return 0; goto L_2ad1;
L_2ad1: /* 2ad1 dec byte [si+0xf] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0xf)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0xf), v); SETF(F_CF, cf); } c.ip = 0x2ad4; if (pc86_tick()) return 0; goto L_2ad4;
L_2ad4: /* 2ad4 jnz 0x2b1c */
  if (pc86_cond(5)) { c.ip = 0x2b1c; if (pc86_tick()) return 0; return 0; } c.ip = 0x2ad6; if (pc86_tick()) return 0; goto L_2ad6;
L_2ad6: /* 2ad6 nop */
  ; c.ip = 0x2ad7; if (pc86_tick()) return 0; goto L_2ad7;
L_2ad7: /* 2ad7 nop */
  ; c.ip = 0x2ad8; if (pc86_tick()) return 0; goto L_2ad8;
L_2ad8: /* 2ad8 nop */
  ; c.ip = 0x2ad9; if (pc86_tick()) return 0; goto L_2ad9;
L_2ad9: /* 2ad9 mov bx,word [si+0x10] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x2adc; if (pc86_tick()) return 0; goto L_2adc;
L_2adc: /* 2adc mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2ade; if (pc86_tick()) return 0; goto L_2ade;
L_2ade: /* 2ade and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2ae0; if (pc86_tick()) return 0; goto L_2ae0;
L_2ae0: /* 2ae0 jnz 0x2aea */
  if (pc86_cond(5)) { c.ip = 0x2aea; if (pc86_tick()) return 0; goto L_2aea; } c.ip = 0x2ae2; if (pc86_tick()) return 0; goto L_2ae2;
L_2ae2: /* 2ae2 nop */
  ; c.ip = 0x2ae3; if (pc86_tick()) return 0; goto L_2ae3;
L_2ae3: /* 2ae3 nop */
  ; c.ip = 0x2ae4; if (pc86_tick()) return 0; goto L_2ae4;
L_2ae4: /* 2ae4 nop */
  ; c.ip = 0x2ae5; if (pc86_tick()) return 0; goto L_2ae5;
L_2ae5: /* 2ae5 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2ae6; if (pc86_tick()) return 0; goto L_2ae6;
L_2ae6: /* 2ae6 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2ae8; if (pc86_tick()) return 0; goto L_2ae8;
L_2ae8: /* 2ae8 jmp 0x2adc */
  c.ip = 0x2adc; if (pc86_tick()) return 0; goto L_2adc;
L_2aea: /* 2aea cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x2aec; if (pc86_tick()) return 0; goto L_2aec;
L_2aec: /* 2aec jnz 0x2afb */
  if (pc86_cond(5)) { c.ip = 0x2afb; if (pc86_tick()) return 0; goto L_2afb; } c.ip = 0x2aee; if (pc86_tick()) return 0; goto L_2aee;
L_2aee: /* 2aee nop */
  ; c.ip = 0x2aef; if (pc86_tick()) return 0; goto L_2aef;
L_2aef: /* 2aef nop */
  ; c.ip = 0x2af0; if (pc86_tick()) return 0; goto L_2af0;
L_2af0: /* 2af0 nop */
  ; c.ip = 0x2af1; if (pc86_tick()) return 0; goto L_2af1;
L_2af1: /* 2af1 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2af2; if (pc86_tick()) return 0; goto L_2af2;
L_2af2: /* 2af2 mov cx,word [bx] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2af4; if (pc86_tick()) return 0; goto L_2af4;
L_2af4: /* 2af4 mov word [si+0x2],cx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), c.r[1]); c.ip = 0x2af7; if (pc86_tick()) return 0; goto L_2af7;
L_2af7: /* 2af7 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2af8; if (pc86_tick()) return 0; goto L_2af8;
L_2af8: /* 2af8 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2af9; if (pc86_tick()) return 0; goto L_2af9;
L_2af9: /* 2af9 jmp 0x2adc */
  c.ip = 0x2adc; if (pc86_tick()) return 0; goto L_2adc;
L_2afb: /* 2afb mov byte [si+0xf],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xf), R8(0)); c.ip = 0x2afe; if (pc86_tick()) return 0; goto L_2afe;
L_2afe: /* 2afe inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2aff; if (pc86_tick()) return 0; goto L_2aff;
L_2aff: /* 2aff mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b01; if (pc86_tick()) return 0; return 0;
}

static int tnd_page_2b(void)
{
  switch (c.ip) {
  case 0x2b01: goto L_2b01;
  case 0x2b03: goto L_2b03;
  case 0x2b05: goto L_2b05;
  case 0x2b07: goto L_2b07;
  case 0x2b08: goto L_2b08;
  case 0x2b09: goto L_2b09;
  case 0x2b0a: goto L_2b0a;
  case 0x2b0c: goto L_2b0c;
  case 0x2b0f: goto L_2b0f;
  case 0x2b10: goto L_2b10;
  case 0x2b12: goto L_2b12;
  case 0x2b15: goto L_2b15;
  case 0x2b18: goto L_2b18;
  case 0x2b19: goto L_2b19;
  case 0x2b1c: goto L_2b1c;
  case 0x2b1f: goto L_2b1f;
  case 0x2b22: goto L_2b22;
  case 0x2b25: goto L_2b25;
  case 0x2b28: goto L_2b28;
  case 0x2b2b: goto L_2b2b;
  case 0x2b2d: goto L_2b2d;
  case 0x2b2f: goto L_2b2f;
  case 0x2b31: goto L_2b31;
  case 0x2b33: goto L_2b33;
  case 0x2b35: goto L_2b35;
  case 0x2b37: goto L_2b37;
  case 0x2b39: goto L_2b39;
  case 0x2b3b: goto L_2b3b;
  case 0x2b3d: goto L_2b3d;
  case 0x2b3f: goto L_2b3f;
  case 0x2b41: goto L_2b41;
  case 0x2b42: goto L_2b42;
  case 0x2b44: goto L_2b44;
  case 0x2b46: goto L_2b46;
  case 0x2b48: goto L_2b48;
  case 0x2b4a: goto L_2b4a;
  case 0x2b4c: goto L_2b4c;
  case 0x2b4e: goto L_2b4e;
  case 0x2b50: goto L_2b50;
  case 0x2b52: goto L_2b52;
  case 0x2b53: goto L_2b53;
  case 0x2b55: goto L_2b55;
  case 0x2b57: goto L_2b57;
  case 0x2b59: goto L_2b59;
  case 0x2b5a: goto L_2b5a;
  case 0x2b5c: goto L_2b5c;
  case 0x2b5d: goto L_2b5d;
  case 0x2b5e: goto L_2b5e;
  case 0x2b60: goto L_2b60;
  case 0x2b62: goto L_2b62;
  case 0x2b64: goto L_2b64;
  case 0x2b66: goto L_2b66;
  case 0x2b69: goto L_2b69;
  case 0x2b6b: goto L_2b6b;
  case 0x2b6e: goto L_2b6e;
  case 0x2b70: goto L_2b70;
  case 0x2b72: goto L_2b72;
  case 0x2b74: goto L_2b74;
  case 0x2b75: goto L_2b75;
  case 0x2b76: goto L_2b76;
  case 0x2b77: goto L_2b77;
  case 0x2b7a: goto L_2b7a;
  case 0x2b7c: goto L_2b7c;
  case 0x2b7e: goto L_2b7e;
  case 0x2b7f: goto L_2b7f;
  case 0x2b80: goto L_2b80;
  case 0x2b81: goto L_2b81;
  case 0x2b84: goto L_2b84;
  case 0x2b85: goto L_2b85;
  case 0x2b87: goto L_2b87;
  case 0x2b8a: goto L_2b8a;
  case 0x2b8b: goto L_2b8b;
  case 0x2b8d: goto L_2b8d;
  case 0x2b90: goto L_2b90;
  case 0x2b94: goto L_2b94;
  case 0x2b98: goto L_2b98;
  case 0x2b99: goto L_2b99;
  case 0x2b9a: goto L_2b9a;
  case 0x2b9c: goto L_2b9c;
  case 0x2b9f: goto L_2b9f;
  case 0x2ba3: goto L_2ba3;
  case 0x2ba7: goto L_2ba7;
  case 0x2ba8: goto L_2ba8;
  case 0x2ba9: goto L_2ba9;
  case 0x2bab: goto L_2bab;
  case 0x2bae: goto L_2bae;
  case 0x2baf: goto L_2baf;
  case 0x2bb0: goto L_2bb0;
  case 0x2bb1: goto L_2bb1;
  case 0x2bb2: goto L_2bb2;
  case 0x2bb3: goto L_2bb3;
  case 0x2bb5: goto L_2bb5;
  case 0x2bb8: goto L_2bb8;
  case 0x2bb9: goto L_2bb9;
  case 0x2bbb: goto L_2bbb;
  case 0x2bbd: goto L_2bbd;
  case 0x2bbe: goto L_2bbe;
  case 0x2bbf: goto L_2bbf;
  case 0x2bc0: goto L_2bc0;
  case 0x2bc1: goto L_2bc1;
  case 0x2bc2: goto L_2bc2;
  case 0x2bc3: goto L_2bc3;
  case 0x2bc6: goto L_2bc6;
  case 0x2bc8: goto L_2bc8;
  case 0x2bc9: goto L_2bc9;
  case 0x2bcb: goto L_2bcb;
  case 0x2bcd: goto L_2bcd;
  case 0x2bcf: goto L_2bcf;
  case 0x2bd2: goto L_2bd2;
  case 0x2bd4: goto L_2bd4;
  case 0x2bd6: goto L_2bd6;
  case 0x2bd8: goto L_2bd8;
  case 0x2bd9: goto L_2bd9;
  case 0x2bda: goto L_2bda;
  case 0x2bdc: goto L_2bdc;
  case 0x2bdf: goto L_2bdf;
  case 0x2be1: goto L_2be1;
  case 0x2be3: goto L_2be3;
  case 0x2be5: goto L_2be5;
  case 0x2be6: goto L_2be6;
  case 0x2be7: goto L_2be7;
  case 0x2bea: goto L_2bea;
  case 0x2bed: goto L_2bed;
  case 0x2bf0: goto L_2bf0;
  case 0x2bf3: goto L_2bf3;
  case 0x2bf5: goto L_2bf5;
  case 0x2bf8: goto L_2bf8;
  case 0x2bfa: goto L_2bfa;
  case 0x2bfb: goto L_2bfb;
  case 0x2bfc: goto L_2bfc;
  case 0x2bfd: goto L_2bfd;
  case 0x2bfe: goto L_2bfe;
  default: return 2;
  }
L_2b01: /* 2b01 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2b03; if (pc86_tick()) return 0; goto L_2b03;
L_2b03: /* 2b03 test al,0x80 */
  pc86_alu(4, R8(0), 0x80, 0); c.ip = 0x2b05; if (pc86_tick()) return 0; goto L_2b05;
L_2b05: /* 2b05 jz 0x2b0c */
  if (pc86_cond(4)) { c.ip = 0x2b0c; if (pc86_tick()) return 0; goto L_2b0c; } c.ip = 0x2b07; if (pc86_tick()) return 0; goto L_2b07;
L_2b07: /* 2b07 nop */
  ; c.ip = 0x2b08; if (pc86_tick()) return 0; goto L_2b08;
L_2b08: /* 2b08 nop */
  ; c.ip = 0x2b09; if (pc86_tick()) return 0; goto L_2b09;
L_2b09: /* 2b09 nop */
  ; c.ip = 0x2b0a; if (pc86_tick()) return 0; goto L_2b0a;
L_2b0a: /* 2b0a dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x2b0c; if (pc86_tick()) return 0; goto L_2b0c;
L_2b0c: /* 2b0c mov word [si+0xd],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0xd), c.r[0]); c.ip = 0x2b0f; if (pc86_tick()) return 0; goto L_2b0f;
L_2b0f: /* 2b0f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b10; if (pc86_tick()) return 0; goto L_2b10;
L_2b10: /* 2b10 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b12; if (pc86_tick()) return 0; goto L_2b12;
L_2b12: /* 2b12 mov byte [si+0xb],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xb), R8(0)); c.ip = 0x2b15; if (pc86_tick()) return 0; goto L_2b15;
L_2b15: /* 2b15 mov byte [si+0xc],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xc), R8(0)); c.ip = 0x2b18; if (pc86_tick()) return 0; goto L_2b18;
L_2b18: /* 2b18 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b19; if (pc86_tick()) return 0; goto L_2b19;
L_2b19: /* 2b19 mov word [si+0x10],bx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x10), c.r[3]); c.ip = 0x2b1c; if (pc86_tick()) return 0; goto L_2b1c;
L_2b1c: /* 2b1c mov al,byte [si+0xc] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0xc)); c.ip = 0x2b1f; if (pc86_tick()) return 0; goto L_2b1f;
L_2b1f: /* 2b1f mov byte [si+0xb],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xb), R8(0)); c.ip = 0x2b22; if (pc86_tick()) return 0; goto L_2b22;
L_2b22: /* 2b22 mov cx,word [si+0x2] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2b25; if (pc86_tick()) return 0; goto L_2b25;
L_2b25: /* 2b25 add cx,word [si+0xd] */
  { uint32_t v = pc86_alu(0, c.r[1], RW(c.s[3], (uint16_t)(c.r[6] + 0xd)), 1); c.r[1] = v; } c.ip = 0x2b28; if (pc86_tick()) return 0; goto L_2b28;
L_2b28: /* 2b28 mov word [si+0x2],cx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), c.r[1]); c.ip = 0x2b2b; if (pc86_tick()) return 0; goto L_2b2b;
L_2b2b: /* 2b2b mov al,cl */
  R8(0) = R8(1); c.ip = 0x2b2d; if (pc86_tick()) return 0; goto L_2b2d;
L_2b2d: /* 2b2d and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x2b2f; if (pc86_tick()) return 0; goto L_2b2f;
L_2b2f: /* 2b2f or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0x2b31; if (pc86_tick()) return 0; goto L_2b31;
L_2b31: /* 2b31 out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b33; if (pc86_tick()) return 0; goto L_2b33;
L_2b33: /* 2b33 shr cx,0x1 */
  { uint32_t v = pc86_shift(5, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x2b35; if (pc86_tick()) return 0; goto L_2b35;
L_2b35: /* 2b35 shr cx,0x1 */
  { uint32_t v = pc86_shift(5, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x2b37; if (pc86_tick()) return 0; goto L_2b37;
L_2b37: /* 2b37 shr cx,0x1 */
  { uint32_t v = pc86_shift(5, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x2b39; if (pc86_tick()) return 0; goto L_2b39;
L_2b39: /* 2b39 shr cx,0x1 */
  { uint32_t v = pc86_shift(5, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x2b3b; if (pc86_tick()) return 0; goto L_2b3b;
L_2b3b: /* 2b3b mov al,cl */
  R8(0) = R8(1); c.ip = 0x2b3d; if (pc86_tick()) return 0; goto L_2b3d;
L_2b3d: /* 2b3d and al,0x3f */
  { uint32_t v = pc86_alu(4, R8(0), 0x3f, 0); R8(0) = v; } c.ip = 0x2b3f; if (pc86_tick()) return 0; goto L_2b3f;
L_2b3f: /* 2b3f out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b41; if (pc86_tick()) return 0; goto L_2b41;
L_2b41: /* 2b41 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b42: /* 2b42 mov al,0x9f */
  R8(0) = 0x9f; c.ip = 0x2b44; if (pc86_tick()) return 0; goto L_2b44;
L_2b44: /* 2b44 out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b46; if (pc86_tick()) return 0; goto L_2b46;
L_2b46: /* 2b46 mov al,0xbf */
  R8(0) = 0xbf; c.ip = 0x2b48; if (pc86_tick()) return 0; goto L_2b48;
L_2b48: /* 2b48 out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b4a; if (pc86_tick()) return 0; goto L_2b4a;
L_2b4a: /* 2b4a mov al,0xdf */
  R8(0) = 0xdf; c.ip = 0x2b4c; if (pc86_tick()) return 0; goto L_2b4c;
L_2b4c: /* 2b4c out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b4e; if (pc86_tick()) return 0; goto L_2b4e;
L_2b4e: /* 2b4e mov al,0xff */
  R8(0) = 0xff; c.ip = 0x2b50; if (pc86_tick()) return 0; goto L_2b50;
L_2b50: /* 2b50 out 0xc0,al */
  pc86_out(0xc0, R8(0)); c.ip = 0x2b52; if (pc86_tick()) return 0; goto L_2b52;
L_2b52: /* 2b52 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b53: /* 2b53 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2b55; if (pc86_tick()) return 0; goto L_2b55;
L_2b55: /* 2b55 or al,0x60 */
  { uint32_t v = pc86_alu(1, R8(0), 0x60, 0); R8(0) = v; } c.ip = 0x2b57; if (pc86_tick()) return 0; goto L_2b57;
L_2b57: /* 2b57 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2b59; if (pc86_tick()) return 0; goto L_2b59;
L_2b59: /* 2b59 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b5a: /* 2b5a mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2b5c; if (pc86_tick()) return 0; goto L_2b5c;
L_2b5c: /* 2b5c push si */
  pc86_push(c.r[6]); c.ip = 0x2b5d; if (pc86_tick()) return 0; goto L_2b5d;
L_2b5d: /* 2b5d push bx */
  pc86_push(c.r[3]); c.ip = 0x2b5e; if (pc86_tick()) return 0; goto L_2b5e;
L_2b5e: /* 2b5e add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2b60; if (pc86_tick()) return 0; goto L_2b60;
L_2b60: /* 2b60 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2b62; if (pc86_tick()) return 0; goto L_2b62;
L_2b62: /* 2b62 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2b64; if (pc86_tick()) return 0; goto L_2b64;
L_2b64: /* 2b64 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2b66; if (pc86_tick()) return 0; goto L_2b66;
L_2b66: /* 2b66 mov bx,0x32e */
  c.r[3] = 0x32e; c.ip = 0x2b69; if (pc86_tick()) return 0; goto L_2b69;
L_2b69: /* 2b69 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2b6b; if (pc86_tick()) return 0; goto L_2b6b;
L_2b6b: /* 2b6b mov si,0x280 */
  c.r[6] = 0x280; c.ip = 0x2b6e; if (pc86_tick()) return 0; goto L_2b6e;
L_2b6e: /* 2b6e mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b70; if (pc86_tick()) return 0; goto L_2b70;
L_2b70: /* 2b70 cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x2b72; if (pc86_tick()) return 0; goto L_2b72;
L_2b72: /* 2b72 jz 0x2b84 */
  if (pc86_cond(4)) { c.ip = 0x2b84; if (pc86_tick()) return 0; goto L_2b84; } c.ip = 0x2b74; if (pc86_tick()) return 0; goto L_2b74;
L_2b74: /* 2b74 nop */
  ; c.ip = 0x2b75; if (pc86_tick()) return 0; goto L_2b75;
L_2b75: /* 2b75 nop */
  ; c.ip = 0x2b76; if (pc86_tick()) return 0; goto L_2b76;
L_2b76: /* 2b76 nop */
  ; c.ip = 0x2b77; if (pc86_tick()) return 0; goto L_2b77;
L_2b77: /* 2b77 mov si,0x292 */
  c.r[6] = 0x292; c.ip = 0x2b7a; if (pc86_tick()) return 0; goto L_2b7a;
L_2b7a: /* 2b7a cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x2b7c; if (pc86_tick()) return 0; goto L_2b7c;
L_2b7c: /* 2b7c jz 0x2b84 */
  if (pc86_cond(4)) { c.ip = 0x2b84; if (pc86_tick()) return 0; goto L_2b84; } c.ip = 0x2b7e; if (pc86_tick()) return 0; goto L_2b7e;
L_2b7e: /* 2b7e nop */
  ; c.ip = 0x2b7f; if (pc86_tick()) return 0; goto L_2b7f;
L_2b7f: /* 2b7f nop */
  ; c.ip = 0x2b80; if (pc86_tick()) return 0; goto L_2b80;
L_2b80: /* 2b80 nop */
  ; c.ip = 0x2b81; if (pc86_tick()) return 0; goto L_2b81;
L_2b81: /* 2b81 mov si,0x2a4 */
  c.r[6] = 0x2a4; c.ip = 0x2b84; if (pc86_tick()) return 0; goto L_2b84;
L_2b84: /* 2b84 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b85; if (pc86_tick()) return 0; goto L_2b85;
L_2b85: /* 2b85 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b87; if (pc86_tick()) return 0; goto L_2b87;
L_2b87: /* 2b87 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x2b8a; if (pc86_tick()) return 0; goto L_2b8a;
L_2b8a: /* 2b8a inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b8b; if (pc86_tick()) return 0; goto L_2b8b;
L_2b8b: /* 2b8b mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b8d; if (pc86_tick()) return 0; goto L_2b8d;
L_2b8d: /* 2b8d mov word [si+0x9],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x9), c.r[0]); c.ip = 0x2b90; if (pc86_tick()) return 0; goto L_2b90;
L_2b90: /* 2b90 mov byte [si+0x5],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), 0x1); c.ip = 0x2b94; if (pc86_tick()) return 0; goto L_2b94;
L_2b94: /* 2b94 mov byte [si+0x8],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x1); c.ip = 0x2b98; if (pc86_tick()) return 0; goto L_2b98;
L_2b98: /* 2b98 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b99; if (pc86_tick()) return 0; goto L_2b99;
L_2b99: /* 2b99 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b9a; if (pc86_tick()) return 0; goto L_2b9a;
L_2b9a: /* 2b9a mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2b9c; if (pc86_tick()) return 0; goto L_2b9c;
L_2b9c: /* 2b9c mov word [si+0x10],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x10), c.r[0]); c.ip = 0x2b9f; if (pc86_tick()) return 0; goto L_2b9f;
L_2b9f: /* 2b9f mov byte [si+0xb],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xb), 0x1); c.ip = 0x2ba3; if (pc86_tick()) return 0; goto L_2ba3;
L_2ba3: /* 2ba3 mov byte [si+0xf],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xf), 0x1); c.ip = 0x2ba7; if (pc86_tick()) return 0; goto L_2ba7;
L_2ba7: /* 2ba7 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2ba8; if (pc86_tick()) return 0; goto L_2ba8;
L_2ba8: /* 2ba8 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2ba9; if (pc86_tick()) return 0; goto L_2ba9;
L_2ba9: /* 2ba9 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2bab; if (pc86_tick()) return 0; goto L_2bab;
L_2bab: /* 2bab mov word [si+0x2],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), c.r[0]); c.ip = 0x2bae; if (pc86_tick()) return 0; goto L_2bae;
L_2bae: /* 2bae pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x2baf; if (pc86_tick()) return 0; goto L_2baf;
L_2baf: /* 2baf pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2bb0; if (pc86_tick()) return 0; goto L_2bb0;
L_2bb0: /* 2bb0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2bb1: /* 2bb1 push ax */
  pc86_push(c.r[0]); c.ip = 0x2bb2; if (pc86_tick()) return 0; goto L_2bb2;
L_2bb2: /* 2bb2 push dx */
  pc86_push(c.r[2]); c.ip = 0x2bb3; if (pc86_tick()) return 0; goto L_2bb3;
L_2bb3: /* 2bb3 mov al,ah */
  R8(0) = R8(4); c.ip = 0x2bb5; if (pc86_tick()) return 0; goto L_2bb5;
L_2bb5: /* 2bb5 call 0x2bbe */
  pc86_push(0x2bb8); c.ip = 0x2bbe; if (pc86_tick()) return 0; goto L_2bbe;
L_2bb8: /* 2bb8 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2bb9; if (pc86_tick()) return 0; goto L_2bb9;
L_2bb9: /* 2bb9 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2bbb; if (pc86_tick()) return 0; goto L_2bbb;
L_2bbb: /* 2bbb inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2bbd; if (pc86_tick()) return 0; goto L_2bbd;
L_2bbd: /* 2bbd pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2bbe; if (pc86_tick()) return 0; goto L_2bbe;
L_2bbe: /* 2bbe push di */
  pc86_push(c.r[7]); c.ip = 0x2bbf; if (pc86_tick()) return 0; goto L_2bbf;
L_2bbf: /* 2bbf push si */
  pc86_push(c.r[6]); c.ip = 0x2bc0; if (pc86_tick()) return 0; goto L_2bc0;
L_2bc0: /* 2bc0 push cx */
  pc86_push(c.r[1]); c.ip = 0x2bc1; if (pc86_tick()) return 0; goto L_2bc1;
L_2bc1: /* 2bc1 push es */
  pc86_push(c.s[0]); c.ip = 0x2bc2; if (pc86_tick()) return 0; goto L_2bc2;
L_2bc2: /* 2bc2 push dx */
  pc86_push(c.r[2]); c.ip = 0x2bc3; if (pc86_tick()) return 0; goto L_2bc3;
L_2bc3: /* 2bc3 mov di,0x22a2 */
  c.r[7] = 0x22a2; c.ip = 0x2bc6; if (pc86_tick()) return 0; goto L_2bc6;
L_2bc6: /* 2bc6 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2bc8; if (pc86_tick()) return 0; goto L_2bc8;
L_2bc8: /* 2bc8 push ax */
  pc86_push(c.r[0]); c.ip = 0x2bc9; if (pc86_tick()) return 0; goto L_2bc9;
L_2bc9: /* 2bc9 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2bcb; if (pc86_tick()) return 0; goto L_2bcb;
L_2bcb: /* 2bcb mov cl,0x4 */
  R8(1) = 0x4; c.ip = 0x2bcd; if (pc86_tick()) return 0; goto L_2bcd;
L_2bcd: /* 2bcd shr al,cl */
  { uint32_t v = pc86_shift(5, R8(0), R8(1), 0); R8(0) = v; } c.ip = 0x2bcf; if (pc86_tick()) return 0; goto L_2bcf;
L_2bcf: /* 2bcf mov si,0x2292 */
  c.r[6] = 0x2292; c.ip = 0x2bd2; if (pc86_tick()) return 0; goto L_2bd2;
L_2bd2: /* 2bd2 add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2bd4; if (pc86_tick()) return 0; goto L_2bd4;
L_2bd4: /* 2bd4 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2bd6; if (pc86_tick()) return 0; goto L_2bd6;
L_2bd6: /* 2bd6 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2bd8; if (pc86_tick()) return 0; goto L_2bd8;
L_2bd8: /* 2bd8 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2bd9; if (pc86_tick()) return 0; goto L_2bd9;
L_2bd9: /* 2bd9 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2bda; if (pc86_tick()) return 0; goto L_2bda;
L_2bda: /* 2bda and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x2bdc; if (pc86_tick()) return 0; goto L_2bdc;
L_2bdc: /* 2bdc mov si,0x2292 */
  c.r[6] = 0x2292; c.ip = 0x2bdf; if (pc86_tick()) return 0; goto L_2bdf;
L_2bdf: /* 2bdf add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2be1; if (pc86_tick()) return 0; goto L_2be1;
L_2be1: /* 2be1 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2be3; if (pc86_tick()) return 0; goto L_2be3;
L_2be3: /* 2be3 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2be5; if (pc86_tick()) return 0; goto L_2be5;
L_2be5: /* 2be5 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2be6; if (pc86_tick()) return 0; goto L_2be6;
L_2be6: /* 2be6 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2be7; if (pc86_tick()) return 0; goto L_2be7;
L_2be7: /* 2be7 mov ax,0x1301 */
  c.r[0] = 0x1301; c.ip = 0x2bea; if (pc86_tick()) return 0; goto L_2bea;
L_2bea: /* 2bea mov bx,0x7 */
  c.r[3] = 0x7; c.ip = 0x2bed; if (pc86_tick()) return 0; goto L_2bed;
L_2bed: /* 2bed mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x2bf0; if (pc86_tick()) return 0; goto L_2bf0;
L_2bf0: /* 2bf0 mov bp,0x240 */
  c.r[5] = 0x240; c.ip = 0x2bf3; if (pc86_tick()) return 0; goto L_2bf3;
L_2bf3: /* 2bf3 mov es,bp */
  c.s[0] = c.r[5]; c.ip = 0x2bf5; if (pc86_tick()) return 0; goto L_2bf5;
L_2bf5: /* 2bf5 mov bp,0x22a2 */
  c.r[5] = 0x22a2; c.ip = 0x2bf8; if (pc86_tick()) return 0; goto L_2bf8;
L_2bf8: /* 2bf8 int 0x10 */
  c.ip = 0x2bfa; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_2bfa: /* 2bfa pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x2bfb; if (pc86_tick()) return 0; goto L_2bfb;
L_2bfb: /* 2bfb pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x2bfc; if (pc86_tick()) return 0; goto L_2bfc;
L_2bfc: /* 2bfc pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2bfd; if (pc86_tick()) return 0; goto L_2bfd;
L_2bfd: /* 2bfd pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x2bfe; if (pc86_tick()) return 0; goto L_2bfe;
L_2bfe: /* 2bfe ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
}

static int (*const tnd_pages[256])(void) = {
  tnd_page_00, tnd_page_01, tnd_page_02, tnd_page_03, tnd_page_04, tnd_page_05, tnd_page_06, tnd_page_07,
  tnd_page_08, tnd_page_09, tnd_page_0a, tnd_page_0b, tnd_page_0c, tnd_page_0d, tnd_page_0e, tnd_page_0f,
  tnd_page_10, tnd_page_11, tnd_page_12, tnd_page_13, tnd_page_14, tnd_page_15, tnd_page_16, tnd_page_17,
  tnd_page_18, tnd_page_19, tnd_page_1a, tnd_page_1b, tnd_page_1c, tnd_page_1d, tnd_page_1e, tnd_page_1f,
  tnd_page_20, tnd_page_21, tnd_page_22, tnd_page_23, tnd_page_24, tnd_page_25, tnd_page_26, tnd_page_27,
  tnd_page_28, tnd_page_29, tnd_page_2a, tnd_page_2b, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
  NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL,
};

int pc_program_run_tnd(void)
{
  for (;;) {
    int (*page)(void);
    if (pc86_stop) return 0;
    if (c.s[1] != 0x2c45) return 1;   /* outside the program: the host */
    page = tnd_pages[c.ip >> 8];
    if (!page || page()) return 2;   /* no instruction here */
  }
}
