/*
 * xrick-libretro: the MS-DOS release's EGA program (RICK.EGA, r890807, unpacked),
 * translated into C by tools/make_pc_engine.py (ROADMAP, "MS-DOS version";
 * plan approved by Andrea on 2026-12-14). Generated: do not edit; change the
 * tool and regenerate.
 *
 * One label per 8086 instruction of the code segment (CS = 0x261b), on the
 * state and memory of cpu86.h.
 */

#include <stddef.h>
#include "cpu86.h"
#include "pc_program.h"

#define c pc86

static int ega_page_00(void)
{
  switch (c.ip) {
  case 0x0: goto L_0000;
  case 0x3: goto L_0003;
  case 0x6: goto L_0006;
  case 0x9: goto L_0009;
  case 0xb: goto L_000b;
  case 0xe: goto L_000e;
  case 0x10: goto L_0010;
  case 0x13: goto L_0013;
  case 0x16: goto L_0016;
  case 0x18: goto L_0018;
  case 0x1b: goto L_001b;
  case 0x1d: goto L_001d;
  case 0x1f: goto L_001f;
  case 0x22: goto L_0022;
  case 0x25: goto L_0025;
  case 0x28: goto L_0028;
  case 0x2b: goto L_002b;
  case 0x2d: goto L_002d;
  case 0x32: goto L_0032;
  case 0x37: goto L_0037;
  case 0x3c: goto L_003c;
  case 0x41: goto L_0041;
  case 0x46: goto L_0046;
  case 0x47: goto L_0047;
  case 0x4a: goto L_004a;
  case 0x4c: goto L_004c;
  case 0x52: goto L_0052;
  case 0x58: goto L_0058;
  case 0x5e: goto L_005e;
  case 0x5f: goto L_005f;
  case 0x62: goto L_0062;
  case 0x65: goto L_0065;
  case 0x68: goto L_0068;
  case 0x6b: goto L_006b;
  case 0x6e: goto L_006e;
  case 0x71: goto L_0071;
  case 0x76: goto L_0076;
  case 0x7b: goto L_007b;
  case 0x7f: goto L_007f;
  case 0x83: goto L_0083;
  case 0x86: goto L_0086;
  case 0x89: goto L_0089;
  case 0x8b: goto L_008b;
  case 0x8d: goto L_008d;
  case 0x8e: goto L_008e;
  case 0x8f: goto L_008f;
  case 0x90: goto L_0090;
  case 0x93: goto L_0093;
  case 0x96: goto L_0096;
  case 0x99: goto L_0099;
  case 0x9b: goto L_009b;
  case 0x9e: goto L_009e;
  case 0xa0: goto L_00a0;
  case 0xa3: goto L_00a3;
  case 0xa9: goto L_00a9;
  case 0xac: goto L_00ac;
  case 0xaf: goto L_00af;
  case 0xb2: goto L_00b2;
  case 0xb4: goto L_00b4;
  case 0xb7: goto L_00b7;
  case 0xb9: goto L_00b9;
  case 0xbc: goto L_00bc;
  case 0xbe: goto L_00be;
  case 0xc1: goto L_00c1;
  case 0xc4: goto L_00c4;
  case 0xc7: goto L_00c7;
  case 0xcc: goto L_00cc;
  case 0xd1: goto L_00d1;
  case 0xd6: goto L_00d6;
  case 0xdb: goto L_00db;
  case 0xe0: goto L_00e0;
  case 0xe3: goto L_00e3;
  case 0xe6: goto L_00e6;
  case 0xe9: goto L_00e9;
  case 0xeb: goto L_00eb;
  case 0xf0: goto L_00f0;
  case 0xf2: goto L_00f2;
  case 0xf5: goto L_00f5;
  case 0xf7: goto L_00f7;
  case 0xf9: goto L_00f9;
  case 0xfb: goto L_00fb;
  case 0xfc: goto L_00fc;
  case 0xfd: goto L_00fd;
  case 0xfe: goto L_00fe;
  default: return 2;
  }
L_0000: /* 0000 call 0x570 */
  pc86_push(0x3); c.ip = 0x570; if (pc86_tick()) return 0; return 0;
L_0003: /* 0003 call 0x314 */
  pc86_push(0x6); c.ip = 0x314; if (pc86_tick()) return 0; return 0;
L_0006: /* 0006 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x9; if (pc86_tick()) return 0; goto L_0009;
L_0009: /* 0009 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xb; if (pc86_tick()) return 0; goto L_000b;
L_000b: /* 000b call 0x433 */
  pc86_push(0xe); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_000e: /* 000e jz 0xb */
  if (pc86_cond(4)) { c.ip = 0xb; if (pc86_tick()) return 0; goto L_000b; } c.ip = 0x10; if (pc86_tick()) return 0; goto L_0010;
L_0010: /* 0010 call 0x1b33 */
  pc86_push(0x13); c.ip = 0x1b33; if (pc86_tick()) return 0; return 0;
L_0013: /* 0013 call 0x433 */
  pc86_push(0x16); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_0016: /* 0016 jz 0x13 */
  if (pc86_cond(4)) { c.ip = 0x13; if (pc86_tick()) return 0; goto L_0013; } c.ip = 0x18; if (pc86_tick()) return 0; goto L_0018;
L_0018: /* 0018 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1b; if (pc86_tick()) return 0; goto L_001b;
L_001b: /* 001b mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1d; if (pc86_tick()) return 0; goto L_001d;
L_001d: /* 001d mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1f; if (pc86_tick()) return 0; goto L_001f;
L_001f: /* 001f mov bx,0x88f0 */
  c.r[3] = 0x88f0; c.ip = 0x22; if (pc86_tick()) return 0; goto L_0022;
L_0022: /* 0022 mov cx,0x20b */
  c.r[1] = 0x20b; c.ip = 0x25; if (pc86_tick()) return 0; goto L_0025;
L_0025: /* 0025 and byte [bx],0x7f */
  { uint32_t v = pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[3])), 0x7f, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x28; if (pc86_tick()) return 0; goto L_0028;
L_0028: /* 0028 add bx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x5, 1); c.r[3] = v; } c.ip = 0x2b; if (pc86_tick()) return 0; goto L_002b;
L_002b: /* 002b loop 0x25 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x25; if (pc86_tick()) return 0; goto L_0025; } c.ip = 0x2d; if (pc86_tick()) return 0; goto L_002d;
L_002d: /* 002d mov byte [0x7d90],0x0 */
  WB(c.s[3], (uint16_t)(0x7d90), 0x0); c.ip = 0x32; if (pc86_tick()) return 0; goto L_0032;
L_0032: /* 0032 mov byte [0x7d91],0x0 */
  WB(c.s[3], (uint16_t)(0x7d91), 0x0); c.ip = 0x37; if (pc86_tick()) return 0; goto L_0037;
L_0037: /* 0037 mov byte [0x7e46],0x6 */
  WB(c.s[3], (uint16_t)(0x7e46), 0x6); c.ip = 0x3c; if (pc86_tick()) return 0; goto L_003c;
L_003c: /* 003c mov byte [0x7e45],0x6 */
  WB(c.s[3], (uint16_t)(0x7e45), 0x6); c.ip = 0x41; if (pc86_tick()) return 0; goto L_0041;
L_0041: /* 0041 mov byte [0x7e47],0x6 */
  WB(c.s[3], (uint16_t)(0x7e47), 0x6); c.ip = 0x46; if (pc86_tick()) return 0; goto L_0046;
L_0046: /* 0046 push ds */
  pc86_push(c.s[3]); c.ip = 0x47; if (pc86_tick()) return 0; goto L_0047;
L_0047: /* 0047 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x4a; if (pc86_tick()) return 0; goto L_004a;
L_004a: /* 004a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x4c; if (pc86_tick()) return 0; goto L_004c;
L_004c: /* 004c mov word [0x490e],0x3030 */
  WW(c.s[3], (uint16_t)(0x490e), 0x3030); c.ip = 0x52; if (pc86_tick()) return 0; goto L_0052;
L_0052: /* 0052 mov word [0x4910],0x3030 */
  WW(c.s[3], (uint16_t)(0x4910), 0x3030); c.ip = 0x58; if (pc86_tick()) return 0; goto L_0058;
L_0058: /* 0058 mov word [0x4912],0x3030 */
  WW(c.s[3], (uint16_t)(0x4912), 0x3030); c.ip = 0x5e; if (pc86_tick()) return 0; goto L_005e;
L_005e: /* 005e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x5f; if (pc86_tick()) return 0; goto L_005f;
L_005f: /* 005f call 0x1ac6 */
  pc86_push(0x62); c.ip = 0x1ac6; if (pc86_tick()) return 0; return 0;
L_0062: /* 0062 call 0x797 */
  pc86_push(0x65); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_0065: /* 0065 mov al,byte [0x80ef] */
  R8(0) = RB(c.s[3], (uint16_t)(0x80ef)); c.ip = 0x68; if (pc86_tick()) return 0; goto L_0068;
L_0068: /* 0068 mov byte [0x7e80],al */
  WB(c.s[3], (uint16_t)(0x7e80), R8(0)); c.ip = 0x6b; if (pc86_tick()) return 0; goto L_006b;
L_006b: /* 006b mov ax,word [0x80f1] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x80f1)); c.ip = 0x6e; if (pc86_tick()) return 0; goto L_006e;
L_006e: /* 006e mov word [0x7e82],ax */
  WW(c.s[3], (uint16_t)(0x7e82), c.r[0]); c.ip = 0x71; if (pc86_tick()) return 0; goto L_0071;
L_0071: /* 0071 mov byte [0x7e8c],0x18 */
  WB(c.s[3], (uint16_t)(0x7e8c), 0x18); c.ip = 0x76; if (pc86_tick()) return 0; goto L_0076;
L_0076: /* 0076 mov byte [0x7e8e],0x15 */
  WB(c.s[3], (uint16_t)(0x7e8e), 0x15); c.ip = 0x7b; if (pc86_tick()) return 0; goto L_007b;
L_007b: /* 007b mov di,word [0x80f3] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x80f3)); c.ip = 0x7f; if (pc86_tick()) return 0; goto L_007f;
L_007f: /* 007f mov bx,word [0x80f5] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x80f5)); c.ip = 0x83; if (pc86_tick()) return 0; goto L_0083;
L_0083: /* 0083 call 0xe37 */
  pc86_push(0x86); c.ip = 0xe37; if (pc86_tick()) return 0; return 0;
L_0086: /* 0086 mov al,byte [0x7e46] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e46)); c.ip = 0x89; if (pc86_tick()) return 0; goto L_0089;
L_0089: /* 0089 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x8b; if (pc86_tick()) return 0; goto L_008b;
L_008b: /* 008b jnz 0xc7 */
  if (pc86_cond(5)) { c.ip = 0xc7; if (pc86_tick()) return 0; goto L_00c7; } c.ip = 0x8d; if (pc86_tick()) return 0; goto L_008d;
L_008d: /* 008d nop */
  ; c.ip = 0x8e; if (pc86_tick()) return 0; goto L_008e;
L_008e: /* 008e nop */
  ; c.ip = 0x8f; if (pc86_tick()) return 0; goto L_008f;
L_008f: /* 008f nop */
  ; c.ip = 0x90; if (pc86_tick()) return 0; goto L_0090;
L_0090: /* 0090 call 0x7d6 */
  pc86_push(0x93); c.ip = 0x7d6; if (pc86_tick()) return 0; return 0;
L_0093: /* 0093 call 0x2b4d */
  pc_hook_menu(1);
  pc86_push(0x96); c.ip = 0x2b4d; if (pc86_tick()) return 0; return 0;
L_0096: /* 0096 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x99; if (pc86_tick()) return 0; goto L_0099;
L_0099: /* 0099 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x9b; if (pc86_tick()) return 0; goto L_009b;
L_009b: /* 009b mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x9e; if (pc86_tick()) return 0; goto L_009e;
L_009e: /* 009e mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa0; if (pc86_tick()) return 0; goto L_00a0;
L_00a0: /* 00a0 mov bx,0x4864 */
  c.r[3] = 0x4864; c.ip = 0xa3; if (pc86_tick()) return 0; goto L_00a3;
L_00a3: /* 00a3 mov word [0x48ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x48ca), 0xaaaa); c.ip = 0xa9; if (pc86_tick()) return 0; goto L_00a9;
L_00a9: /* 00a9 mov di,0xc8f */
  c.r[7] = 0xc8f; c.ip = 0xac; if (pc86_tick()) return 0; goto L_00ac;
L_00ac: /* 00ac call 0x1f7b */
  pc86_push(0xaf); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_00af: /* 00af mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xb2; if (pc86_tick()) return 0; goto L_00b2;
L_00b2: /* 00b2 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xb4; if (pc86_tick()) return 0; goto L_00b4;
L_00b4: /* 00b4 call 0x433 */
  pc86_push(0xb7); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_00b7: /* 00b7 jnz 0xb4 */
  if (pc86_cond(5)) { c.ip = 0xb4; if (pc86_tick()) return 0; goto L_00b4; } c.ip = 0xb9; if (pc86_tick()) return 0; goto L_00b9;
L_00b9: /* 00b9 call 0x433 */
  pc86_push(0xbc); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_00bc: /* 00bc jz 0xb9 */
  if (pc86_cond(4)) { c.ip = 0xb9; if (pc86_tick()) return 0; goto L_00b9; } c.ip = 0xbe; if (pc86_tick()) return 0; goto L_00be;
L_00be: /* 00be call 0x265a */
  pc86_push(0xc1); c.ip = 0x265a; if (pc86_tick()) return 0; return 0;
L_00c1: /* 00c1 call 0x2038 */
  pc86_push(0xc4); c.ip = 0x2038; if (pc86_tick()) return 0; return 0;
L_00c4: /* 00c4 jmp 0xb */
  c.ip = 0xb; if (pc86_tick()) return 0; goto L_000b;
L_00c7: /* 00c7 mov byte [0x7d92],0x0 */
  WB(c.s[3], (uint16_t)(0x7d92), 0x0); c.ip = 0xcc; if (pc86_tick()) return 0; goto L_00cc;
L_00cc: /* 00cc mov byte [0x7d75],0x0 */
  WB(c.s[3], (uint16_t)(0x7d75), 0x0); c.ip = 0xd1; if (pc86_tick()) return 0; goto L_00d1;
L_00d1: /* 00d1 mov byte [0x7e7e],0x1 */
  WB(c.s[3], (uint16_t)(0x7e7e), 0x1); c.ip = 0xd6; if (pc86_tick()) return 0; goto L_00d6;
L_00d6: /* 00d6 mov byte [0x7e45],0x6 */
  WB(c.s[3], (uint16_t)(0x7e45), 0x6); c.ip = 0xdb; if (pc86_tick()) return 0; goto L_00db;
L_00db: /* 00db mov byte [0x7e47],0x6 */
  WB(c.s[3], (uint16_t)(0x7e47), 0x6); c.ip = 0xe0; if (pc86_tick()) return 0; goto L_00e0;
L_00e0: /* 00e0 call 0xd50 */
  pc86_push(0xe3); c.ip = 0xd50; if (pc86_tick()) return 0; return 0;
L_00e3: /* 00e3 call 0x309 */
  pc86_push(0xe6); c.ip = 0x309; if (pc86_tick()) return 0; return 0;
L_00e6: /* 00e6 call 0x44d */
  pc86_push(0xe9); c.ip = 0x44d; if (pc86_tick()) return 0; return 0;
L_00e9: /* 00e9 jz 0x90 */
  if (pc86_cond(4)) { c.ip = 0x90; if (pc86_tick()) return 0; goto L_0090; } c.ip = 0xeb; if (pc86_tick()) return 0; goto L_00eb;
L_00eb: /* 00eb cmp byte [0x7e43],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7e43)), 0x1, 0); c.ip = 0xf0; if (pc86_tick()) return 0; goto L_00f0;
L_00f0: /* 00f0 jnz 0xf5 */
  if (pc86_cond(5)) { c.ip = 0xf5; if (pc86_tick()) return 0; goto L_00f5; } c.ip = 0xf2; if (pc86_tick()) return 0; goto L_00f2;
L_00f2: /* 00f2 jmp 0x198 */
  c.ip = 0x198; if (pc86_tick()) return 0; return 0;
L_00f5: /* 00f5 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0xf7; if (pc86_tick()) return 0; goto L_00f7;
L_00f7: /* 00f7 int 0x16 */
  c.ip = 0xf9; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_00f9: /* 00f9 jnz 0xfe */
  if (pc86_cond(5)) { c.ip = 0xfe; if (pc86_tick()) return 0; goto L_00fe; } c.ip = 0xfb; if (pc86_tick()) return 0; goto L_00fb;
L_00fb: /* 00fb nop */
  ; c.ip = 0xfc; if (pc86_tick()) return 0; goto L_00fc;
L_00fc: /* 00fc nop */
  ; c.ip = 0xfd; if (pc86_tick()) return 0; goto L_00fd;
L_00fd: /* 00fd nop */
  ; c.ip = 0xfe; if (pc86_tick()) return 0; goto L_00fe;
L_00fe: /* 00fe mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x100; if (pc86_tick()) return 0; return 0;
}

static int ega_page_01(void)
{
  switch (c.ip) {
  case 0x100: goto L_0100;
  case 0x102: goto L_0102;
  case 0x104: goto L_0104;
  case 0x105: goto L_0105;
  case 0x106: goto L_0106;
  case 0x107: goto L_0107;
  case 0x10a: goto L_010a;
  case 0x10d: goto L_010d;
  case 0x110: goto L_0110;
  case 0x113: goto L_0113;
  case 0x115: goto L_0115;
  case 0x116: goto L_0116;
  case 0x117: goto L_0117;
  case 0x118: goto L_0118;
  case 0x11b: goto L_011b;
  case 0x11e: goto L_011e;
  case 0x120: goto L_0120;
  case 0x123: goto L_0123;
  case 0x125: goto L_0125;
  case 0x128: goto L_0128;
  case 0x12a: goto L_012a;
  case 0x12d: goto L_012d;
  case 0x12f: goto L_012f;
  case 0x131: goto L_0131;
  case 0x132: goto L_0132;
  case 0x133: goto L_0133;
  case 0x134: goto L_0134;
  case 0x137: goto L_0137;
  case 0x139: goto L_0139;
  case 0x13c: goto L_013c;
  case 0x13e: goto L_013e;
  case 0x141: goto L_0141;
  case 0x143: goto L_0143;
  case 0x146: goto L_0146;
  case 0x148: goto L_0148;
  case 0x14a: goto L_014a;
  case 0x14b: goto L_014b;
  case 0x14c: goto L_014c;
  case 0x14d: goto L_014d;
  case 0x150: goto L_0150;
  case 0x153: goto L_0153;
  case 0x155: goto L_0155;
  case 0x157: goto L_0157;
  case 0x15a: goto L_015a;
  case 0x15c: goto L_015c;
  case 0x15f: goto L_015f;
  case 0x162: goto L_0162;
  case 0x165: goto L_0165;
  case 0x168: goto L_0168;
  case 0x16b: goto L_016b;
  case 0x16e: goto L_016e;
  case 0x171: goto L_0171;
  case 0x174: goto L_0174;
  case 0x176: goto L_0176;
  case 0x178: goto L_0178;
  case 0x179: goto L_0179;
  case 0x17a: goto L_017a;
  case 0x17b: goto L_017b;
  case 0x17e: goto L_017e;
  case 0x180: goto L_0180;
  case 0x182: goto L_0182;
  case 0x183: goto L_0183;
  case 0x184: goto L_0184;
  case 0x185: goto L_0185;
  case 0x188: goto L_0188;
  case 0x18a: goto L_018a;
  case 0x18b: goto L_018b;
  case 0x18d: goto L_018d;
  case 0x18f: goto L_018f;
  case 0x190: goto L_0190;
  case 0x191: goto L_0191;
  case 0x192: goto L_0192;
  case 0x195: goto L_0195;
  case 0x198: goto L_0198;
  case 0x19b: goto L_019b;
  case 0x19e: goto L_019e;
  case 0x1a1: goto L_01a1;
  case 0x1a4: goto L_01a4;
  case 0x1a6: goto L_01a6;
  case 0x1ab: goto L_01ab;
  case 0x1ad: goto L_01ad;
  case 0x1ae: goto L_01ae;
  case 0x1af: goto L_01af;
  case 0x1b0: goto L_01b0;
  case 0x1b1: goto L_01b1;
  case 0x1b5: goto L_01b5;
  case 0x1ba: goto L_01ba;
  case 0x1bc: goto L_01bc;
  case 0x1bd: goto L_01bd;
  case 0x1be: goto L_01be;
  case 0x1bf: goto L_01bf;
  case 0x1c0: goto L_01c0;
  case 0x1c5: goto L_01c5;
  case 0x1c6: goto L_01c6;
  case 0x1c9: goto L_01c9;
  case 0x1cb: goto L_01cb;
  case 0x1d0: goto L_01d0;
  case 0x1d2: goto L_01d2;
  case 0x1d3: goto L_01d3;
  case 0x1d4: goto L_01d4;
  case 0x1d5: goto L_01d5;
  case 0x1da: goto L_01da;
  case 0x1dc: goto L_01dc;
  case 0x1dd: goto L_01dd;
  case 0x1de: goto L_01de;
  case 0x1df: goto L_01df;
  case 0x1e4: goto L_01e4;
  case 0x1e6: goto L_01e6;
  case 0x1e7: goto L_01e7;
  case 0x1e8: goto L_01e8;
  case 0x1e9: goto L_01e9;
  case 0x1ea: goto L_01ea;
  case 0x1eb: goto L_01eb;
  case 0x1ee: goto L_01ee;
  case 0x1f0: goto L_01f0;
  case 0x1f3: goto L_01f3;
  case 0x1f5: goto L_01f5;
  case 0x1f6: goto L_01f6;
  case 0x1f7: goto L_01f7;
  case 0x1f8: goto L_01f8;
  case 0x1fb: goto L_01fb;
  case 0x1fc: goto L_01fc;
  case 0x1fe: goto L_01fe;
  case 0x1ff: goto L_01ff;
  default: return 2;
  }
L_0100: /* 0100 int 0x16 */
  c.ip = 0x102; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0102: /* 0102 jnz 0x107 */
  if (pc86_cond(5)) { c.ip = 0x107; if (pc86_tick()) return 0; goto L_0107; } c.ip = 0x104; if (pc86_tick()) return 0; goto L_0104;
L_0104: /* 0104 nop */
  ; c.ip = 0x105; if (pc86_tick()) return 0; goto L_0105;
L_0105: /* 0105 nop */
  ; c.ip = 0x106; if (pc86_tick()) return 0; goto L_0106;
L_0106: /* 0106 nop */
  ; c.ip = 0x107; if (pc86_tick()) return 0; goto L_0107;
L_0107: /* 0107 call 0x2241 */
  pc86_push(0x10a); c.ip = 0x2241; if (pc86_tick()) return 0; return 0;
L_010a: /* 010a call 0x270 */
  pc86_push(0x10d); c.ip = 0x270; if (pc86_tick()) return 0; return 0;
L_010d: /* 010d call 0x1a6 */
  pc86_push(0x110); c.ip = 0x1a6; if (pc86_tick()) return 0; goto L_01a6;
L_0110: /* 0110 call 0x445 */
  pc86_push(0x113); c.ip = 0x445; if (pc86_tick()) return 0; return 0;
L_0113: /* 0113 jnz 0x12a */
  if (pc86_cond(5)) { c.ip = 0x12a; if (pc86_tick()) return 0; goto L_012a; } c.ip = 0x115; if (pc86_tick()) return 0; goto L_0115;
L_0115: /* 0115 nop */
  ; c.ip = 0x116; if (pc86_tick()) return 0; goto L_0116;
L_0116: /* 0116 nop */
  ; c.ip = 0x117; if (pc86_tick()) return 0; goto L_0117;
L_0117: /* 0117 nop */
  ; c.ip = 0x118; if (pc86_tick()) return 0; goto L_0118;
L_0118: /* 0118 call 0x2b4d */
  pc86_push(0x11b); c.ip = 0x2b4d; if (pc86_tick()) return 0; return 0;
L_011b: /* 011b call 0x445 */
  pc86_push(0x11e); c.ip = 0x445; if (pc86_tick()) return 0; return 0;
L_011e: /* 011e jz 0x11b */
  if (pc86_cond(4)) { c.ip = 0x11b; if (pc86_tick()) return 0; goto L_011b; } c.ip = 0x120; if (pc86_tick()) return 0; goto L_0120;
L_0120: /* 0120 call 0x445 */
  pc86_push(0x123); c.ip = 0x445; if (pc86_tick()) return 0; return 0;
L_0123: /* 0123 jnz 0x120 */
  if (pc86_cond(5)) { c.ip = 0x120; if (pc86_tick()) return 0; goto L_0120; } c.ip = 0x125; if (pc86_tick()) return 0; goto L_0125;
L_0125: /* 0125 call 0x445 */
  pc86_push(0x128); c.ip = 0x445; if (pc86_tick()) return 0; return 0;
L_0128: /* 0128 jz 0x125 */
  if (pc86_cond(4)) { c.ip = 0x125; if (pc86_tick()) return 0; goto L_0125; } c.ip = 0x12a; if (pc86_tick()) return 0; goto L_012a;
L_012a: /* 012a mov al,byte [0x7d92] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d92)); c.ip = 0x12d; if (pc86_tick()) return 0; goto L_012d;
L_012d: /* 012d and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x12f; if (pc86_tick()) return 0; goto L_012f;
L_012f: /* 012f jz 0x143 */
  if (pc86_cond(4)) { c.ip = 0x143; if (pc86_tick()) return 0; goto L_0143; } c.ip = 0x131; if (pc86_tick()) return 0; goto L_0131;
L_0131: /* 0131 nop */
  ; c.ip = 0x132; if (pc86_tick()) return 0; goto L_0132;
L_0132: /* 0132 nop */
  ; c.ip = 0x133; if (pc86_tick()) return 0; goto L_0133;
L_0133: /* 0133 nop */
  ; c.ip = 0x134; if (pc86_tick()) return 0; goto L_0134;
L_0134: /* 0134 mov al,byte [0x7e46] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e46)); c.ip = 0x137; if (pc86_tick()) return 0; goto L_0137;
L_0137: /* 0137 dec al */
  if (pc_hook_trainer()) { c.ip = 0x141; if (pc86_tick()) return 0; goto L_0141; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x139; if (pc86_tick()) return 0; goto L_0139;
L_0139: /* 0139 mov byte [0x7e46],al */
  WB(c.s[3], (uint16_t)(0x7e46), R8(0)); c.ip = 0x13c; if (pc86_tick()) return 0; goto L_013c;
L_013c: /* 013c jnz 0x141 */
  if (pc86_cond(5)) { c.ip = 0x141; if (pc86_tick()) return 0; goto L_0141; } c.ip = 0x13e; if (pc86_tick()) return 0; goto L_013e;
L_013e: /* 013e jmp 0x90 */
  c.ip = 0x90; if (pc86_tick()) return 0; return 0;
L_0141: /* 0141 jmp 0xc7 */
  c.ip = 0xc7; if (pc86_tick()) return 0; return 0;
L_0143: /* 0143 mov al,byte [0x7d76] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d76)); c.ip = 0x146; if (pc86_tick()) return 0; goto L_0146;
L_0146: /* 0146 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x148; if (pc86_tick()) return 0; goto L_0148;
L_0148: /* 0148 jz 0x15c */
  if (pc86_cond(4)) { c.ip = 0x15c; if (pc86_tick()) return 0; goto L_015c; } c.ip = 0x14a; if (pc86_tick()) return 0; goto L_014a;
L_014a: /* 014a nop */
  ; c.ip = 0x14b; if (pc86_tick()) return 0; goto L_014b;
L_014b: /* 014b nop */
  ; c.ip = 0x14c; if (pc86_tick()) return 0; goto L_014c;
L_014c: /* 014c nop */
  ; c.ip = 0x14d; if (pc86_tick()) return 0; goto L_014d;
L_014d: /* 014d call 0xd7c */
  pc86_push(0x150); c.ip = 0xd7c; if (pc86_tick()) return 0; return 0;
L_0150: /* 0150 mov al,byte [0x7d91] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d91)); c.ip = 0x153; if (pc86_tick()) return 0; goto L_0153;
L_0153: /* 0153 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x155; if (pc86_tick()) return 0; goto L_0155;
L_0155: /* 0155 jz 0x15a */
  if (pc86_cond(4)) { c.ip = 0x15a; if (pc86_tick()) return 0; goto L_015a; } c.ip = 0x157; if (pc86_tick()) return 0; goto L_0157;
L_0157: /* 0157 jmp 0x93 */
  c.ip = 0x93; if (pc86_tick()) return 0; return 0;
L_015a: /* 015a jmp 0xe6 */
  c.ip = 0xe6; if (pc86_tick()) return 0; return 0;
L_015c: /* 015c call 0x7d6 */
  pc86_push(0x15f); c.ip = 0x7d6; if (pc86_tick()) return 0; return 0;
L_015f: /* 015f call 0x200 */
  pc86_push(0x162); c.ip = 0x200; if (pc86_tick()) return 0; return 0;
L_0162: /* 0162 call 0x2b32 */
  pc86_push(0x165); c.ip = 0x2b32; if (pc86_tick()) return 0; return 0;
L_0165: /* 0165 call 0x7bb */
  pc86_push(0x168); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_0168: /* 0168 call 0x2b32 */
  pc86_push(0x16b); c.ip = 0x2b32; if (pc86_tick()) return 0; return 0;
L_016b: /* 016b call 0x7bb */
  pc86_push(0x16e); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_016e: /* 016e call 0xc18 */
  pc86_push(0x171); c.ip = 0xc18; if (pc86_tick()) return 0; return 0;
L_0171: /* 0171 mov al,byte [0x7d75] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d75)); c.ip = 0x174; if (pc86_tick()) return 0; goto L_0174;
L_0174: /* 0174 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x176; if (pc86_tick()) return 0; goto L_0176;
L_0176: /* 0176 jnz 0x195 */
  if (pc86_cond(5)) { c.ip = 0x195; if (pc86_tick()) return 0; goto L_0195; } c.ip = 0x178; if (pc86_tick()) return 0; goto L_0178;
L_0178: /* 0178 nop */
  ; c.ip = 0x179; if (pc86_tick()) return 0; goto L_0179;
L_0179: /* 0179 nop */
  ; c.ip = 0x17a; if (pc86_tick()) return 0; goto L_017a;
L_017a: /* 017a nop */
  ; c.ip = 0x17b; if (pc86_tick()) return 0; goto L_017b;
L_017b: /* 017b mov al,byte [0x7e82] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x17e; if (pc86_tick()) return 0; goto L_017e;
L_017e: /* 017e cmp al,0xcc */
  pc86_alu(7, R8(0), 0xcc, 0); c.ip = 0x180; if (pc86_tick()) return 0; goto L_0180;
L_0180: /* 0180 jc 0x18b */
  if (pc86_cond(2)) { c.ip = 0x18b; if (pc86_tick()) return 0; goto L_018b; } c.ip = 0x182; if (pc86_tick()) return 0; goto L_0182;
L_0182: /* 0182 nop */
  ; c.ip = 0x183; if (pc86_tick()) return 0; goto L_0183;
L_0183: /* 0183 nop */
  ; c.ip = 0x184; if (pc86_tick()) return 0; goto L_0184;
L_0184: /* 0184 nop */
  ; c.ip = 0x185; if (pc86_tick()) return 0; goto L_0185;
L_0185: /* 0185 call 0xf81 */
  pc86_push(0x188); c.ip = 0xf81; if (pc86_tick()) return 0; return 0;
L_0188: /* 0188 jmp 0x195 */
  c.ip = 0x195; if (pc86_tick()) return 0; goto L_0195;
L_018a: /* 018a nop */
  ; c.ip = 0x18b; if (pc86_tick()) return 0; goto L_018b;
L_018b: /* 018b cmp al,0x60 */
  pc86_alu(7, R8(0), 0x60, 0); c.ip = 0x18d; if (pc86_tick()) return 0; goto L_018d;
L_018d: /* 018d jnc 0x195 */
  if (pc86_cond(3)) { c.ip = 0x195; if (pc86_tick()) return 0; goto L_0195; } c.ip = 0x18f; if (pc86_tick()) return 0; goto L_018f;
L_018f: /* 018f nop */
  ; c.ip = 0x190; if (pc86_tick()) return 0; goto L_0190;
L_0190: /* 0190 nop */
  ; c.ip = 0x191; if (pc86_tick()) return 0; goto L_0191;
L_0191: /* 0191 nop */
  ; c.ip = 0x192; if (pc86_tick()) return 0; goto L_0192;
L_0192: /* 0192 call 0xfef */
  pc86_push(0x195); c.ip = 0xfef; if (pc86_tick()) return 0; return 0;
L_0195: /* 0195 jmp 0xe6 */
  c.ip = 0xe6; if (pc86_tick()) return 0; return 0;
L_0198: /* 0198 call 0x652 */
  pc86_push(0x19b); c.ip = 0x652; if (pc86_tick()) return 0; return 0;
L_019b: /* 019b call 0x337 */
  pc86_push(0x19e); c.ip = 0x337; if (pc86_tick()) return 0; return 0;
L_019e: /* 019e call 0x2b4d */
  pc86_push(0x1a1); c.ip = 0x2b4d; if (pc86_tick()) return 0; return 0;
L_01a1: /* 01a1 mov ax,0x4c00 */
  c.r[0] = 0x4c00; c.ip = 0x1a4; if (pc86_tick()) return 0; goto L_01a4;
L_01a4: /* 01a4 int 0x21 */
  c.ip = 0x1a6; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_01a6: /* 01a6 cmp byte [0x7d8f],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d8f)), 0x0, 0); c.ip = 0x1ab; if (pc86_tick()) return 0; goto L_01ab;
L_01ab: /* 01ab jnz 0x1b1 */
  if (pc86_cond(5)) { c.ip = 0x1b1; if (pc86_tick()) return 0; goto L_01b1; } c.ip = 0x1ad; if (pc86_tick()) return 0; goto L_01ad;
L_01ad: /* 01ad nop */
  ; c.ip = 0x1ae; if (pc86_tick()) return 0; goto L_01ae;
L_01ae: /* 01ae nop */
  ; c.ip = 0x1af; if (pc86_tick()) return 0; goto L_01af;
L_01af: /* 01af nop */
  ; c.ip = 0x1b0; if (pc86_tick()) return 0; goto L_01b0;
L_01b0: /* 01b0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01b1: /* 01b1 dec byte [0x7d95] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x7d95)), 1, 0); WB(c.s[3], (uint16_t)(0x7d95), v); SETF(F_CF, cf); } c.ip = 0x1b5; if (pc86_tick()) return 0; goto L_01b5;
L_01b5: /* 01b5 cmp byte [0x7d95],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d95)), 0x0, 0); c.ip = 0x1ba; if (pc86_tick()) return 0; goto L_01ba;
L_01ba: /* 01ba jz 0x1c0 */
  if (pc86_cond(4)) { c.ip = 0x1c0; if (pc86_tick()) return 0; goto L_01c0; } c.ip = 0x1bc; if (pc86_tick()) return 0; goto L_01bc;
L_01bc: /* 01bc nop */
  ; c.ip = 0x1bd; if (pc86_tick()) return 0; goto L_01bd;
L_01bd: /* 01bd nop */
  ; c.ip = 0x1be; if (pc86_tick()) return 0; goto L_01be;
L_01be: /* 01be nop */
  ; c.ip = 0x1bf; if (pc86_tick()) return 0; goto L_01bf;
L_01bf: /* 01bf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01c0: /* 01c0 mov byte [0x7d95],0x1e */
  WB(c.s[3], (uint16_t)(0x7d95), 0x1e); c.ip = 0x1c5; if (pc86_tick()) return 0; goto L_01c5;
L_01c5: /* 01c5 push ds */
  pc86_push(c.s[3]); c.ip = 0x1c6; if (pc86_tick()) return 0; goto L_01c6;
L_01c6: /* 01c6 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x1c9; if (pc86_tick()) return 0; goto L_01c9;
L_01c9: /* 01c9 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1cb; if (pc86_tick()) return 0; goto L_01cb;
L_01cb: /* 01cb cmp word [0x491c],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x491c)), 0x0, 1); c.ip = 0x1d0; if (pc86_tick()) return 0; goto L_01d0;
L_01d0: /* 01d0 jnz 0x1eb */
  if (pc86_cond(5)) { c.ip = 0x1eb; if (pc86_tick()) return 0; goto L_01eb; } c.ip = 0x1d2; if (pc86_tick()) return 0; goto L_01d2;
L_01d2: /* 01d2 nop */
  ; c.ip = 0x1d3; if (pc86_tick()) return 0; goto L_01d3;
L_01d3: /* 01d3 nop */
  ; c.ip = 0x1d4; if (pc86_tick()) return 0; goto L_01d4;
L_01d4: /* 01d4 nop */
  ; c.ip = 0x1d5; if (pc86_tick()) return 0; goto L_01d5;
L_01d5: /* 01d5 cmp word [0x491e],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x491e)), 0x0, 1); c.ip = 0x1da; if (pc86_tick()) return 0; goto L_01da;
L_01da: /* 01da jnz 0x1eb */
  if (pc86_cond(5)) { c.ip = 0x1eb; if (pc86_tick()) return 0; goto L_01eb; } c.ip = 0x1dc; if (pc86_tick()) return 0; goto L_01dc;
L_01dc: /* 01dc nop */
  ; c.ip = 0x1dd; if (pc86_tick()) return 0; goto L_01dd;
L_01dd: /* 01dd nop */
  ; c.ip = 0x1de; if (pc86_tick()) return 0; goto L_01de;
L_01de: /* 01de nop */
  ; c.ip = 0x1df; if (pc86_tick()) return 0; goto L_01df;
L_01df: /* 01df cmp byte [0x4920],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x4920)), 0x0, 0); c.ip = 0x1e4; if (pc86_tick()) return 0; goto L_01e4;
L_01e4: /* 01e4 jnz 0x1eb */
  if (pc86_cond(5)) { c.ip = 0x1eb; if (pc86_tick()) return 0; goto L_01eb; } c.ip = 0x1e6; if (pc86_tick()) return 0; goto L_01e6;
L_01e6: /* 01e6 nop */
  ; c.ip = 0x1e7; if (pc86_tick()) return 0; goto L_01e7;
L_01e7: /* 01e7 nop */
  ; c.ip = 0x1e8; if (pc86_tick()) return 0; goto L_01e8;
L_01e8: /* 01e8 nop */
  ; c.ip = 0x1e9; if (pc86_tick()) return 0; goto L_01e9;
L_01e9: /* 01e9 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1ea; if (pc86_tick()) return 0; goto L_01ea;
L_01ea: /* 01ea ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_01eb: /* 01eb mov bx,0x491f */
  c.r[3] = 0x491f; c.ip = 0x1ee; if (pc86_tick()) return 0; goto L_01ee;
L_01ee: /* 01ee dec byte [bx] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[3])), 1, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); SETF(F_CF, cf); } c.ip = 0x1f0; if (pc86_tick()) return 0; goto L_01f0;
L_01f0: /* 01f0 test byte [bx],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); c.ip = 0x1f3; if (pc86_tick()) return 0; goto L_01f3;
L_01f3: /* 01f3 jz 0x1fe */
  if (pc86_cond(4)) { c.ip = 0x1fe; if (pc86_tick()) return 0; goto L_01fe; } c.ip = 0x1f5; if (pc86_tick()) return 0; goto L_01f5;
L_01f5: /* 01f5 nop */
  ; c.ip = 0x1f6; if (pc86_tick()) return 0; goto L_01f6;
L_01f6: /* 01f6 nop */
  ; c.ip = 0x1f7; if (pc86_tick()) return 0; goto L_01f7;
L_01f7: /* 01f7 nop */
  ; c.ip = 0x1f8; if (pc86_tick()) return 0; goto L_01f8;
L_01f8: /* 01f8 mov byte [bx],0x9 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x9); c.ip = 0x1fb; if (pc86_tick()) return 0; goto L_01fb;
L_01fb: /* 01fb dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1fc; if (pc86_tick()) return 0; goto L_01fc;
L_01fc: /* 01fc jmp 0x1ee */
  c.ip = 0x1ee; if (pc86_tick()) return 0; goto L_01ee;
L_01fe: /* 01fe pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1ff; if (pc86_tick()) return 0; goto L_01ff;
L_01ff: /* 01ff ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
}

static int ega_page_02(void)
{
  switch (c.ip) {
  case 0x200: goto L_0200;
  case 0x203: goto L_0203;
  case 0x207: goto L_0207;
  case 0x209: goto L_0209;
  case 0x20a: goto L_020a;
  case 0x20b: goto L_020b;
  case 0x20c: goto L_020c;
  case 0x20f: goto L_020f;
  case 0x215: goto L_0215;
  case 0x21b: goto L_021b;
  case 0x221: goto L_0221;
  case 0x224: goto L_0224;
  case 0x227: goto L_0227;
  case 0x22b: goto L_022b;
  case 0x22d: goto L_022d;
  case 0x22e: goto L_022e;
  case 0x22f: goto L_022f;
  case 0x230: goto L_0230;
  case 0x231: goto L_0231;
  case 0x234: goto L_0234;
  case 0x23a: goto L_023a;
  case 0x240: goto L_0240;
  case 0x246: goto L_0246;
  case 0x249: goto L_0249;
  case 0x24a: goto L_024a;
  case 0x24b: goto L_024b;
  case 0x24c: goto L_024c;
  case 0x250: goto L_0250;
  case 0x254: goto L_0254;
  case 0x257: goto L_0257;
  case 0x25b: goto L_025b;
  case 0x25d: goto L_025d;
  case 0x25f: goto L_025f;
  case 0x261: goto L_0261;
  case 0x263: goto L_0263;
  case 0x265: goto L_0265;
  case 0x267: goto L_0267;
  case 0x269: goto L_0269;
  case 0x26d: goto L_026d;
  case 0x26e: goto L_026e;
  case 0x26f: goto L_026f;
  case 0x270: goto L_0270;
  case 0x275: goto L_0275;
  case 0x27a: goto L_027a;
  case 0x27b: goto L_027b;
  case 0x27c: goto L_027c;
  case 0x27f: goto L_027f;
  case 0x280: goto L_0280;
  case 0x283: goto L_0283;
  case 0x285: goto L_0285;
  case 0x288: goto L_0288;
  case 0x28a: goto L_028a;
  case 0x28d: goto L_028d;
  case 0x290: goto L_0290;
  case 0x291: goto L_0291;
  case 0x292: goto L_0292;
  case 0x293: goto L_0293;
  case 0x296: goto L_0296;
  case 0x298: goto L_0298;
  case 0x29b: goto L_029b;
  case 0x29e: goto L_029e;
  case 0x2a1: goto L_02a1;
  case 0x2a2: goto L_02a2;
  case 0x2a4: goto L_02a4;
  case 0x2a6: goto L_02a6;
  case 0x2a8: goto L_02a8;
  case 0x2aa: goto L_02aa;
  case 0x2ab: goto L_02ab;
  case 0x2ac: goto L_02ac;
  case 0x2ad: goto L_02ad;
  case 0x2af: goto L_02af;
  case 0x2b0: goto L_02b0;
  case 0x2b1: goto L_02b1;
  case 0x2b3: goto L_02b3;
  case 0x2b4: goto L_02b4;
  case 0x2b5: goto L_02b5;
  case 0x2b7: goto L_02b7;
  case 0x2b9: goto L_02b9;
  case 0x2bb: goto L_02bb;
  case 0x2bd: goto L_02bd;
  case 0x2be: goto L_02be;
  case 0x2c0: goto L_02c0;
  case 0x2c4: goto L_02c4;
  case 0x2c6: goto L_02c6;
  case 0x2c8: goto L_02c8;
  case 0x2cb: goto L_02cb;
  case 0x2cc: goto L_02cc;
  case 0x2ce: goto L_02ce;
  case 0x2cf: goto L_02cf;
  case 0x2d3: goto L_02d3;
  case 0x2d5: goto L_02d5;
  case 0x2d7: goto L_02d7;
  case 0x2da: goto L_02da;
  case 0x2db: goto L_02db;
  case 0x2dd: goto L_02dd;
  case 0x2de: goto L_02de;
  case 0x2e2: goto L_02e2;
  case 0x2e4: goto L_02e4;
  case 0x2e6: goto L_02e6;
  case 0x2e9: goto L_02e9;
  case 0x2ea: goto L_02ea;
  case 0x2ed: goto L_02ed;
  case 0x2ef: goto L_02ef;
  case 0x2f0: goto L_02f0;
  case 0x2f1: goto L_02f1;
  case 0x2f2: goto L_02f2;
  case 0x2f3: goto L_02f3;
  case 0x2f4: goto L_02f4;
  case 0x2f7: goto L_02f7;
  case 0x2f9: goto L_02f9;
  case 0x2fc: goto L_02fc;
  case 0x2fe: goto L_02fe;
  case 0x2ff: goto L_02ff;
  default: return 2;
  }
L_0200: /* 0200 mov al,byte [0x7e45] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e45)); c.ip = 0x203; if (pc86_tick()) return 0; goto L_0203;
L_0203: /* 0203 cmp al,byte [0x7d93] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x7d93)), 0); c.ip = 0x207; if (pc86_tick()) return 0; goto L_0207;
L_0207: /* 0207 jz 0x224 */
  if (pc86_cond(4)) { c.ip = 0x224; if (pc86_tick()) return 0; goto L_0224; } c.ip = 0x209; if (pc86_tick()) return 0; goto L_0209;
L_0209: /* 0209 nop */
  ; c.ip = 0x20a; if (pc86_tick()) return 0; goto L_020a;
L_020a: /* 020a nop */
  ; c.ip = 0x20b; if (pc86_tick()) return 0; goto L_020b;
L_020b: /* 020b nop */
  ; c.ip = 0x20c; if (pc86_tick()) return 0; goto L_020c;
L_020c: /* 020c mov byte [0x7d93],al */
  WB(c.s[3], (uint16_t)(0x7d93), R8(0)); c.ip = 0x20f; if (pc86_tick()) return 0; goto L_020f;
L_020f: /* 020f mov word [0x7337],0x101 */
  WW(c.s[3], (uint16_t)(0x7337), 0x101); c.ip = 0x215; if (pc86_tick()) return 0; goto L_0215;
L_0215: /* 0215 mov word [0x7339],0x101 */
  WW(c.s[3], (uint16_t)(0x7339), 0x101); c.ip = 0x21b; if (pc86_tick()) return 0; goto L_021b;
L_021b: /* 021b mov word [0x733b],0x101 */
  WW(c.s[3], (uint16_t)(0x733b), 0x101); c.ip = 0x221; if (pc86_tick()) return 0; goto L_0221;
L_0221: /* 0221 call 0x2c0 */
  pc86_push(0x224); c.ip = 0x2c0; if (pc86_tick()) return 0; goto L_02c0;
L_0224: /* 0224 mov al,byte [0x7e47] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e47)); c.ip = 0x227; if (pc86_tick()) return 0; goto L_0227;
L_0227: /* 0227 cmp al,byte [0x7d94] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x7d94)), 0); c.ip = 0x22b; if (pc86_tick()) return 0; goto L_022b;
L_022b: /* 022b jnz 0x231 */
  if (pc86_cond(5)) { c.ip = 0x231; if (pc86_tick()) return 0; goto L_0231; } c.ip = 0x22d; if (pc86_tick()) return 0; goto L_022d;
L_022d: /* 022d nop */
  ; c.ip = 0x22e; if (pc86_tick()) return 0; goto L_022e;
L_022e: /* 022e nop */
  ; c.ip = 0x22f; if (pc86_tick()) return 0; goto L_022f;
L_022f: /* 022f nop */
  ; c.ip = 0x230; if (pc86_tick()) return 0; goto L_0230;
L_0230: /* 0230 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0231: /* 0231 mov byte [0x7d94],al */
  WB(c.s[3], (uint16_t)(0x7d94), R8(0)); c.ip = 0x234; if (pc86_tick()) return 0; goto L_0234;
L_0234: /* 0234 mov word [0x733f],0x101 */
  WW(c.s[3], (uint16_t)(0x733f), 0x101); c.ip = 0x23a; if (pc86_tick()) return 0; goto L_023a;
L_023a: /* 023a mov word [0x7341],0x101 */
  WW(c.s[3], (uint16_t)(0x7341), 0x101); c.ip = 0x240; if (pc86_tick()) return 0; goto L_0240;
L_0240: /* 0240 mov word [0x7343],0x101 */
  WW(c.s[3], (uint16_t)(0x7343), 0x101); c.ip = 0x246; if (pc86_tick()) return 0; goto L_0246;
L_0246: /* 0246 call 0x2cf */
  pc86_push(0x249); c.ip = 0x2cf; if (pc86_tick()) return 0; goto L_02cf;
L_0249: /* 0249 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_024a: /* 024a push bx */
  pc86_push(c.r[3]); c.ip = 0x24b; if (pc86_tick()) return 0; goto L_024b;
L_024b: /* 024b push cx */
  pc86_push(c.r[1]); c.ip = 0x24c; if (pc86_tick()) return 0; goto L_024c;
L_024c: /* 024c mov bx,word [0x7e48] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x7e48)); c.ip = 0x250; if (pc86_tick()) return 0; goto L_0250;
L_0250: /* 0250 add bx,word [0x7e4a] */
  { uint32_t v = pc86_alu(0, c.r[3], RW(c.s[3], (uint16_t)(0x7e4a)), 1); c.r[3] = v; } c.ip = 0x254; if (pc86_tick()) return 0; goto L_0254;
L_0254: /* 0254 add bx,0xd */
  { uint32_t v = pc86_alu(0, c.r[3], 0xd, 1); c.r[3] = v; } c.ip = 0x257; if (pc86_tick()) return 0; goto L_0257;
L_0257: /* 0257 mov cx,word [0x7e4c] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x7e4c)); c.ip = 0x25b; if (pc86_tick()) return 0; goto L_025b;
L_025b: /* 025b add bx,cx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[1], 1); c.r[3] = v; } c.ip = 0x25d; if (pc86_tick()) return 0; goto L_025d;
L_025d: /* 025d sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x25f; if (pc86_tick()) return 0; goto L_025f;
L_025f: /* 025f xor al,bl */
  { uint32_t v = pc86_alu(6, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x261; if (pc86_tick()) return 0; goto L_0261;
L_0261: /* 0261 xor al,ch */
  { uint32_t v = pc86_alu(6, R8(0), R8(5), 0); R8(0) = v; } c.ip = 0x263; if (pc86_tick()) return 0; goto L_0263;
L_0263: /* 0263 xor al,cl */
  { uint32_t v = pc86_alu(6, R8(0), R8(1), 0); R8(0) = v; } c.ip = 0x265; if (pc86_tick()) return 0; goto L_0265;
L_0265: /* 0265 xor al,bh */
  { uint32_t v = pc86_alu(6, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x267; if (pc86_tick()) return 0; goto L_0267;
L_0267: /* 0267 mov bl,al */
  R8(3) = R8(0); c.ip = 0x269; if (pc86_tick()) return 0; goto L_0269;
L_0269: /* 0269 mov word [0x7e48],bx */
  WW(c.s[3], (uint16_t)(0x7e48), c.r[3]); c.ip = 0x26d; if (pc86_tick()) return 0; goto L_026d;
L_026d: /* 026d pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x26e; if (pc86_tick()) return 0; goto L_026e;
L_026e: /* 026e pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x26f; if (pc86_tick()) return 0; goto L_026f;
L_026f: /* 026f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0270: /* 0270 add word [0x7e4a],0x1 */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x7e4a)), 0x1, 1); WW(c.s[3], (uint16_t)(0x7e4a), v); } c.ip = 0x275; if (pc86_tick()) return 0; goto L_0275;
L_0275: /* 0275 adc word [0x7e4c],0x0 */
  { uint32_t v = pc86_alu(2, RW(c.s[3], (uint16_t)(0x7e4c)), 0x0, 1); WW(c.s[3], (uint16_t)(0x7e4c), v); } c.ip = 0x27a; if (pc86_tick()) return 0; goto L_027a;
L_027a: /* 027a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_027b: /* 027b push ds */
  pc86_push(c.s[3]); c.ip = 0x27c; if (pc86_tick()) return 0; goto L_027c;
L_027c: /* 027c mov di,0x145 */
  c.r[7] = 0x145; c.ip = 0x27f; if (pc86_tick()) return 0; goto L_027f;
L_027f: /* 027f nop */
  ; c.ip = 0x280; if (pc86_tick()) return 0; goto L_0280;
L_0280: /* 0280 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x283; if (pc86_tick()) return 0; goto L_0283;
L_0283: /* 0283 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x285; if (pc86_tick()) return 0; goto L_0285;
L_0285: /* 0285 mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x288; if (pc86_tick()) return 0; goto L_0288;
L_0288: /* 0288 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x28a; if (pc86_tick()) return 0; goto L_028a;
L_028a: /* 028a mov bx,0x490e */
  c.r[3] = 0x490e; c.ip = 0x28d; if (pc86_tick()) return 0; goto L_028d;
L_028d: /* 028d call 0x1f89 */
  pc86_push(0x290); c.ip = 0x1f89; if (pc86_tick()) return 0; return 0;
L_0290: /* 0290 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x291; if (pc86_tick()) return 0; goto L_0291;
L_0291: /* 0291 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0292: /* 0292 push ds */
  pc86_push(c.s[3]); c.ip = 0x293; if (pc86_tick()) return 0; goto L_0293;
L_0293: /* 0293 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x296; if (pc86_tick()) return 0; goto L_0296;
L_0296: /* 0296 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x298; if (pc86_tick()) return 0; goto L_0298;
L_0298: /* 0298 add si,0x4 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x4, 1); c.r[6] = v; } c.ip = 0x29b; if (pc86_tick()) return 0; goto L_029b;
L_029b: /* 029b mov di,0x4913 */
  c.r[7] = 0x4913; c.ip = 0x29e; if (pc86_tick()) return 0; goto L_029e;
L_029e: /* 029e mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x2a1; if (pc86_tick()) return 0; goto L_02a1;
L_02a1: /* 02a1 clc */
  SETF(F_CF, 0); c.ip = 0x2a2; if (pc86_tick()) return 0; goto L_02a2;
L_02a2: /* 02a2 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2a4; if (pc86_tick()) return 0; goto L_02a4;
L_02a4: /* 02a4 adc al,byte [si] */
  { uint32_t v = pc86_alu(2, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0x2a6; if (pc86_tick()) return 0; goto L_02a6;
L_02a6: /* 02a6 cmp al,0x3a */
  pc86_alu(7, R8(0), 0x3a, 0); c.ip = 0x2a8; if (pc86_tick()) return 0; goto L_02a8;
L_02a8: /* 02a8 jc 0x2b0 */
  if (pc86_cond(2)) { c.ip = 0x2b0; if (pc86_tick()) return 0; goto L_02b0; } c.ip = 0x2aa; if (pc86_tick()) return 0; goto L_02aa;
L_02aa: /* 02aa nop */
  ; c.ip = 0x2ab; if (pc86_tick()) return 0; goto L_02ab;
L_02ab: /* 02ab nop */
  ; c.ip = 0x2ac; if (pc86_tick()) return 0; goto L_02ac;
L_02ac: /* 02ac nop */
  ; c.ip = 0x2ad; if (pc86_tick()) return 0; goto L_02ad;
L_02ad: /* 02ad sub al,0xa */
  { uint32_t v = pc86_alu(5, R8(0), 0xa, 0); R8(0) = v; } c.ip = 0x2af; if (pc86_tick()) return 0; goto L_02af;
L_02af: /* 02af clc */
  SETF(F_CF, 0); c.ip = 0x2b0; if (pc86_tick()) return 0; goto L_02b0;
L_02b0: /* 02b0 cmc */
  c.flags ^= F_CF; c.ip = 0x2b1; if (pc86_tick()) return 0; goto L_02b1;
L_02b1: /* 02b1 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2b3; if (pc86_tick()) return 0; goto L_02b3;
L_02b3: /* 02b3 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2b4; if (pc86_tick()) return 0; goto L_02b4;
L_02b4: /* 02b4 dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x2b5; if (pc86_tick()) return 0; goto L_02b5;
L_02b5: /* 02b5 loop 0x2a2 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2a2; if (pc86_tick()) return 0; goto L_02a2; } c.ip = 0x2b7; if (pc86_tick()) return 0; goto L_02b7;
L_02b7: /* 02b7 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2b9; if (pc86_tick()) return 0; goto L_02b9;
L_02b9: /* 02b9 adc al,0x0 */
  { uint32_t v = pc86_alu(2, R8(0), 0x0, 0); R8(0) = v; } c.ip = 0x2bb; if (pc86_tick()) return 0; goto L_02bb;
L_02bb: /* 02bb mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2bd; if (pc86_tick()) return 0; goto L_02bd;
L_02bd: /* 02bd pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2be; if (pc86_tick()) return 0; goto L_02be;
L_02be: /* 02be jmp 0x27b */
  c.ip = 0x27b; if (pc86_tick()) return 0; goto L_027b;
L_02c0: /* 02c0 mov cl,byte [0x7e45] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e45)); c.ip = 0x2c4; if (pc86_tick()) return 0; goto L_02c4;
L_02c4: /* 02c4 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2c6; if (pc86_tick()) return 0; goto L_02c6;
L_02c6: /* 02c6 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x2c8; if (pc86_tick()) return 0; goto L_02c8;
L_02c8: /* 02c8 mov di,0x14d */
  c.r[7] = 0x14d; c.ip = 0x2cb; if (pc86_tick()) return 0; goto L_02cb;
L_02cb: /* 02cb nop */
  ; c.ip = 0x2cc; if (pc86_tick()) return 0; goto L_02cc;
L_02cc: /* 02cc jmp 0x2ea */
  c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02ce: /* 02ce nop */
  ; c.ip = 0x2cf; if (pc86_tick()) return 0; goto L_02cf;
L_02cf: /* 02cf mov cl,byte [0x7e47] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e47)); c.ip = 0x2d3; if (pc86_tick()) return 0; goto L_02d3;
L_02d3: /* 02d3 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2d5; if (pc86_tick()) return 0; goto L_02d5;
L_02d5: /* 02d5 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2d7; if (pc86_tick()) return 0; goto L_02d7;
L_02d7: /* 02d7 mov di,0x155 */
  c.r[7] = 0x155; c.ip = 0x2da; if (pc86_tick()) return 0; goto L_02da;
L_02da: /* 02da nop */
  ; c.ip = 0x2db; if (pc86_tick()) return 0; goto L_02db;
L_02db: /* 02db jmp 0x2ea */
  c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02dd: /* 02dd nop */
  ; c.ip = 0x2de; if (pc86_tick()) return 0; goto L_02de;
L_02de: /* 02de mov cl,byte [0x7e46] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e46)); c.ip = 0x2e2; if (pc86_tick()) return 0; goto L_02e2;
L_02e2: /* 02e2 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2e4; if (pc86_tick()) return 0; goto L_02e4;
L_02e4: /* 02e4 mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x2e6; if (pc86_tick()) return 0; goto L_02e6;
L_02e6: /* 02e6 mov di,0x15d */
  c.r[7] = 0x15d; c.ip = 0x2e9; if (pc86_tick()) return 0; goto L_02e9;
L_02e9: /* 02e9 nop */
  ; c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02ea: /* 02ea cmp cx,0x0 */
  pc86_alu(7, c.r[1], 0x0, 1); c.ip = 0x2ed; if (pc86_tick()) return 0; goto L_02ed;
L_02ed: /* 02ed jnz 0x2f3 */
  if (pc86_cond(5)) { c.ip = 0x2f3; if (pc86_tick()) return 0; goto L_02f3; } c.ip = 0x2ef; if (pc86_tick()) return 0; goto L_02ef;
L_02ef: /* 02ef nop */
  ; c.ip = 0x2f0; if (pc86_tick()) return 0; goto L_02f0;
L_02f0: /* 02f0 nop */
  ; c.ip = 0x2f1; if (pc86_tick()) return 0; goto L_02f1;
L_02f1: /* 02f1 nop */
  ; c.ip = 0x2f2; if (pc86_tick()) return 0; goto L_02f2;
L_02f2: /* 02f2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_02f3: /* 02f3 push ds */
  pc86_push(c.s[3]); c.ip = 0x2f4; if (pc86_tick()) return 0; goto L_02f4;
L_02f4: /* 02f4 mov bx,0x11c1 */
  c.r[3] = 0x11c1; c.ip = 0x2f7; if (pc86_tick()) return 0; goto L_02f7;
L_02f7: /* 02f7 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2f9; if (pc86_tick()) return 0; goto L_02f9;
L_02f9: /* 02f9 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2fc; if (pc86_tick()) return 0; goto L_02fc;
L_02fc: /* 02fc mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x2fe; if (pc86_tick()) return 0; goto L_02fe;
L_02fe: /* 02fe push cx */
  pc86_push(c.r[1]); c.ip = 0x2ff; if (pc86_tick()) return 0; goto L_02ff;
L_02ff: /* 02ff push ax */
  pc86_push(c.r[0]); c.ip = 0x300; if (pc86_tick()) return 0; return 0;
}

static int ega_page_03(void)
{
  switch (c.ip) {
  case 0x300: goto L_0300;
  case 0x303: goto L_0303;
  case 0x304: goto L_0304;
  case 0x305: goto L_0305;
  case 0x307: goto L_0307;
  case 0x308: goto L_0308;
  case 0x309: goto L_0309;
  case 0x30c: goto L_030c;
  case 0x30f: goto L_030f;
  case 0x312: goto L_0312;
  case 0x314: goto L_0314;
  case 0x315: goto L_0315;
  case 0x317: goto L_0317;
  case 0x319: goto L_0319;
  case 0x31b: goto L_031b;
  case 0x31e: goto L_031e;
  case 0x320: goto L_0320;
  case 0x324: goto L_0324;
  case 0x328: goto L_0328;
  case 0x32a: goto L_032a;
  case 0x32c: goto L_032c;
  case 0x32e: goto L_032e;
  case 0x330: goto L_0330;
  case 0x333: goto L_0333;
  case 0x335: goto L_0335;
  case 0x336: goto L_0336;
  case 0x337: goto L_0337;
  case 0x338: goto L_0338;
  case 0x33c: goto L_033c;
  case 0x340: goto L_0340;
  case 0x342: goto L_0342;
  case 0x344: goto L_0344;
  case 0x346: goto L_0346;
  case 0x347: goto L_0347;
  case 0x348: goto L_0348;
  case 0x349: goto L_0349;
  case 0x34a: goto L_034a;
  case 0x34b: goto L_034b;
  case 0x34e: goto L_034e;
  case 0x350: goto L_0350;
  case 0x352: goto L_0352;
  case 0x355: goto L_0355;
  case 0x357: goto L_0357;
  case 0x359: goto L_0359;
  case 0x35b: goto L_035b;
  case 0x35d: goto L_035d;
  case 0x35f: goto L_035f;
  case 0x360: goto L_0360;
  case 0x363: goto L_0363;
  case 0x365: goto L_0365;
  case 0x368: goto L_0368;
  case 0x36a: goto L_036a;
  case 0x36b: goto L_036b;
  case 0x36c: goto L_036c;
  case 0x36d: goto L_036d;
  case 0x371: goto L_0371;
  case 0x373: goto L_0373;
  case 0x375: goto L_0375;
  case 0x377: goto L_0377;
  case 0x378: goto L_0378;
  case 0x379: goto L_0379;
  case 0x37a: goto L_037a;
  case 0x37d: goto L_037d;
  case 0x380: goto L_0380;
  case 0x382: goto L_0382;
  case 0x384: goto L_0384;
  case 0x385: goto L_0385;
  case 0x386: goto L_0386;
  case 0x387: goto L_0387;
  case 0x38a: goto L_038a;
  case 0x38d: goto L_038d;
  case 0x38f: goto L_038f;
  case 0x391: goto L_0391;
  case 0x392: goto L_0392;
  case 0x393: goto L_0393;
  case 0x394: goto L_0394;
  case 0x397: goto L_0397;
  case 0x39a: goto L_039a;
  case 0x39c: goto L_039c;
  case 0x39e: goto L_039e;
  case 0x39f: goto L_039f;
  case 0x3a0: goto L_03a0;
  case 0x3a1: goto L_03a1;
  case 0x3a4: goto L_03a4;
  case 0x3a6: goto L_03a6;
  case 0x3a7: goto L_03a7;
  case 0x3a9: goto L_03a9;
  case 0x3ab: goto L_03ab;
  case 0x3ac: goto L_03ac;
  case 0x3ad: goto L_03ad;
  case 0x3ae: goto L_03ae;
  case 0x3b1: goto L_03b1;
  case 0x3b3: goto L_03b3;
  case 0x3b4: goto L_03b4;
  case 0x3b6: goto L_03b6;
  case 0x3b8: goto L_03b8;
  case 0x3b9: goto L_03b9;
  case 0x3ba: goto L_03ba;
  case 0x3bb: goto L_03bb;
  case 0x3be: goto L_03be;
  case 0x3c0: goto L_03c0;
  case 0x3c1: goto L_03c1;
  case 0x3c3: goto L_03c3;
  case 0x3c5: goto L_03c5;
  case 0x3c6: goto L_03c6;
  case 0x3c7: goto L_03c7;
  case 0x3c8: goto L_03c8;
  case 0x3cb: goto L_03cb;
  case 0x3cd: goto L_03cd;
  case 0x3ce: goto L_03ce;
  case 0x3d2: goto L_03d2;
  case 0x3d4: goto L_03d4;
  case 0x3d6: goto L_03d6;
  case 0x3d7: goto L_03d7;
  case 0x3d8: goto L_03d8;
  case 0x3d9: goto L_03d9;
  case 0x3dc: goto L_03dc;
  case 0x3de: goto L_03de;
  case 0x3df: goto L_03df;
  case 0x3e1: goto L_03e1;
  case 0x3e3: goto L_03e3;
  case 0x3e4: goto L_03e4;
  case 0x3e5: goto L_03e5;
  case 0x3e6: goto L_03e6;
  case 0x3e9: goto L_03e9;
  case 0x3eb: goto L_03eb;
  case 0x3ec: goto L_03ec;
  case 0x3ee: goto L_03ee;
  case 0x3f0: goto L_03f0;
  case 0x3f1: goto L_03f1;
  case 0x3f2: goto L_03f2;
  case 0x3f3: goto L_03f3;
  case 0x3f6: goto L_03f6;
  case 0x3f8: goto L_03f8;
  case 0x3f9: goto L_03f9;
  case 0x3fb: goto L_03fb;
  case 0x3fd: goto L_03fd;
  case 0x3fe: goto L_03fe;
  case 0x3ff: goto L_03ff;
  default: return 2;
  }
L_0300: /* 0300 call 0x1fa0 */
  pc86_push(0x303); c.ip = 0x1fa0; if (pc86_tick()) return 0; return 0;
L_0303: /* 0303 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x304; if (pc86_tick()) return 0; goto L_0304;
L_0304: /* 0304 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x305; if (pc86_tick()) return 0; goto L_0305;
L_0305: /* 0305 loop 0x2fe */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2fe; if (pc86_tick()) return 0; return 0; } c.ip = 0x307; if (pc86_tick()) return 0; goto L_0307;
L_0307: /* 0307 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x308; if (pc86_tick()) return 0; goto L_0308;
L_0308: /* 0308 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0309: /* 0309 call 0x27b */
  pc86_push(0x30c); c.ip = 0x27b; if (pc86_tick()) return 0; return 0;
L_030c: /* 030c call 0x2c0 */
  pc86_push(0x30f); c.ip = 0x2c0; if (pc86_tick()) return 0; return 0;
L_030f: /* 030f call 0x2cf */
  pc86_push(0x312); c.ip = 0x2cf; if (pc86_tick()) return 0; return 0;
L_0312: /* 0312 jmp 0x2de */
  c.ip = 0x2de; if (pc86_tick()) return 0; return 0;
L_0314: /* 0314 push ds */
  pc86_push(c.s[3]); c.ip = 0x315; if (pc86_tick()) return 0; goto L_0315;
L_0315: /* 0315 mov ah,0x35 */
  R8(4) = 0x35; c.ip = 0x317; if (pc86_tick()) return 0; goto L_0317;
L_0317: /* 0317 mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x319; if (pc86_tick()) return 0; goto L_0319;
L_0319: /* 0319 int 0x21 */
  c.ip = 0x31b; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_031b: /* 031b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x31e; if (pc86_tick()) return 0; goto L_031e;
L_031e: /* 031e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x320; if (pc86_tick()) return 0; goto L_0320;
L_0320: /* 0320 mov word [0x7e3e],es */
  WW(c.s[3], (uint16_t)(0x7e3e), c.s[0]); c.ip = 0x324; if (pc86_tick()) return 0; goto L_0324;
L_0324: /* 0324 mov word [0x7e40],bx */
  WW(c.s[3], (uint16_t)(0x7e40), c.r[3]); c.ip = 0x328; if (pc86_tick()) return 0; goto L_0328;
L_0328: /* 0328 mov ah,0x25 */
  R8(4) = 0x25; c.ip = 0x32a; if (pc86_tick()) return 0; goto L_032a;
L_032a: /* 032a mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x32c; if (pc86_tick()) return 0; goto L_032c;
L_032c: /* 032c mov dx,cs */
  c.r[2] = c.s[1]; c.ip = 0x32e; if (pc86_tick()) return 0; goto L_032e;
L_032e: /* 032e mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x330; if (pc86_tick()) return 0; goto L_0330;
L_0330: /* 0330 mov dx,0x348 */
  c.r[2] = 0x348; c.ip = 0x333; if (pc86_tick()) return 0; goto L_0333;
L_0333: /* 0333 int 0x21 */
  c.ip = 0x335; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0335: /* 0335 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x336; if (pc86_tick()) return 0; goto L_0336;
L_0336: /* 0336 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0337: /* 0337 push ds */
  pc86_push(c.s[3]); c.ip = 0x338; if (pc86_tick()) return 0; goto L_0338;
L_0338: /* 0338 mov dx,word [0x7e40] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7e40)); c.ip = 0x33c; if (pc86_tick()) return 0; goto L_033c;
L_033c: /* 033c mov ds,word [0x7e3e] */
  c.s[3] = RW(c.s[3], (uint16_t)(0x7e3e)); c.ip = 0x340; if (pc86_tick()) return 0; goto L_0340;
L_0340: /* 0340 mov ah,0x25 */
  R8(4) = 0x25; c.ip = 0x342; if (pc86_tick()) return 0; goto L_0342;
L_0342: /* 0342 mov al,0x9 */
  R8(0) = 0x9; c.ip = 0x344; if (pc86_tick()) return 0; goto L_0344;
L_0344: /* 0344 int 0x21 */
  c.ip = 0x346; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0346: /* 0346 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x347; if (pc86_tick()) return 0; goto L_0347;
L_0347: /* 0347 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0348: /* 0348 sti */
  SETF(F_IF, 1); c.ip = 0x349; if (pc86_tick()) return 0; goto L_0349;
L_0349: /* 0349 push ax */
  pc86_push(c.r[0]); c.ip = 0x34a; if (pc86_tick()) return 0; goto L_034a;
L_034a: /* 034a push ds */
  pc86_push(c.s[3]); c.ip = 0x34b; if (pc86_tick()) return 0; goto L_034b;
L_034b: /* 034b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x34e; if (pc86_tick()) return 0; goto L_034e;
L_034e: /* 034e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x350; if (pc86_tick()) return 0; goto L_0350;
L_0350: /* 0350 in al,0x60 */
  R8(0) = pc86_in(0x60); c.ip = 0x352; if (pc86_tick()) return 0; goto L_0352;
L_0352: /* 0352 mov byte [0x7e43],al */
  WB(c.s[3], (uint16_t)(0x7e43), R8(0)); c.ip = 0x355; if (pc86_tick()) return 0; goto L_0355;
L_0355: /* 0355 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x357; if (pc86_tick()) return 0; goto L_0357;
L_0357: /* 0357 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x359; if (pc86_tick()) return 0; goto L_0359;
L_0359: /* 0359 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x35b; if (pc86_tick()) return 0; goto L_035b;
L_035b: /* 035b and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x35d; if (pc86_tick()) return 0; goto L_035d;
L_035d: /* 035d out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x35f; if (pc86_tick()) return 0; goto L_035f;
L_035f: /* 035f push bx */
  pc86_push(c.r[3]); c.ip = 0x360; if (pc86_tick()) return 0; goto L_0360;
L_0360: /* 0360 mov al,byte [0x7e43] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e43)); c.ip = 0x363; if (pc86_tick()) return 0; goto L_0363;
L_0363: /* 0363 mov ah,al */
  R8(4) = R8(0); c.ip = 0x365; if (pc86_tick()) return 0; goto L_0365;
L_0365: /* 0365 and ah,0x80 */
  { uint32_t v = pc86_alu(4, R8(4), 0x80, 0); R8(4) = v; } c.ip = 0x368; if (pc86_tick()) return 0; goto L_0368;
L_0368: /* 0368 jz 0x3ce */
  if (pc86_cond(4)) { c.ip = 0x3ce; if (pc86_tick()) return 0; goto L_03ce; } c.ip = 0x36a; if (pc86_tick()) return 0; goto L_036a;
L_036a: /* 036a nop */
  ; c.ip = 0x36b; if (pc86_tick()) return 0; goto L_036b;
L_036b: /* 036b nop */
  ; c.ip = 0x36c; if (pc86_tick()) return 0; goto L_036c;
L_036c: /* 036c nop */
  ; c.ip = 0x36d; if (pc86_tick()) return 0; goto L_036d;
L_036d: /* 036d mov bl,byte [0x7e44] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x371; if (pc86_tick()) return 0; goto L_0371;
L_0371: /* 0371 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x373; if (pc86_tick()) return 0; goto L_0373;
L_0373: /* 0373 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x375; if (pc86_tick()) return 0; goto L_0375;
L_0375: /* 0375 jnz 0x380 */
  if (pc86_cond(5)) { c.ip = 0x380; if (pc86_tick()) return 0; goto L_0380; } c.ip = 0x377; if (pc86_tick()) return 0; goto L_0377;
L_0377: /* 0377 nop */
  ; c.ip = 0x378; if (pc86_tick()) return 0; goto L_0378;
L_0378: /* 0378 nop */
  ; c.ip = 0x379; if (pc86_tick()) return 0; goto L_0379;
L_0379: /* 0379 nop */
  ; c.ip = 0x37a; if (pc86_tick()) return 0; goto L_037a;
L_037a: /* 037a and bl,0xf7 */
  { uint32_t v = pc86_alu(4, R8(3), 0xf7, 0); R8(3) = v; } c.ip = 0x37d; if (pc86_tick()) return 0; goto L_037d;
L_037d: /* 037d jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_0380: /* 0380 cmp al,0x25 */
  pc86_alu(7, R8(0), 0x25, 0); c.ip = 0x382; if (pc86_tick()) return 0; goto L_0382;
L_0382: /* 0382 jnz 0x38d */
  if (pc86_cond(5)) { c.ip = 0x38d; if (pc86_tick()) return 0; goto L_038d; } c.ip = 0x384; if (pc86_tick()) return 0; goto L_0384;
L_0384: /* 0384 nop */
  ; c.ip = 0x385; if (pc86_tick()) return 0; goto L_0385;
L_0385: /* 0385 nop */
  ; c.ip = 0x386; if (pc86_tick()) return 0; goto L_0386;
L_0386: /* 0386 nop */
  ; c.ip = 0x387; if (pc86_tick()) return 0; goto L_0387;
L_0387: /* 0387 and bl,0xfb */
  { uint32_t v = pc86_alu(4, R8(3), 0xfb, 0); R8(3) = v; } c.ip = 0x38a; if (pc86_tick()) return 0; goto L_038a;
L_038a: /* 038a jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_038d: /* 038d cmp al,0x2c */
  pc86_alu(7, R8(0), 0x2c, 0); c.ip = 0x38f; if (pc86_tick()) return 0; goto L_038f;
L_038f: /* 038f jnz 0x39a */
  if (pc86_cond(5)) { c.ip = 0x39a; if (pc86_tick()) return 0; goto L_039a; } c.ip = 0x391; if (pc86_tick()) return 0; goto L_0391;
L_0391: /* 0391 nop */
  ; c.ip = 0x392; if (pc86_tick()) return 0; goto L_0392;
L_0392: /* 0392 nop */
  ; c.ip = 0x393; if (pc86_tick()) return 0; goto L_0393;
L_0393: /* 0393 nop */
  ; c.ip = 0x394; if (pc86_tick()) return 0; goto L_0394;
L_0394: /* 0394 and bl,0xfd */
  { uint32_t v = pc86_alu(4, R8(3), 0xfd, 0); R8(3) = v; } c.ip = 0x397; if (pc86_tick()) return 0; goto L_0397;
L_0397: /* 0397 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_039a: /* 039a cmp al,0x2d */
  pc86_alu(7, R8(0), 0x2d, 0); c.ip = 0x39c; if (pc86_tick()) return 0; goto L_039c;
L_039c: /* 039c jnz 0x3a7 */
  if (pc86_cond(5)) { c.ip = 0x3a7; if (pc86_tick()) return 0; goto L_03a7; } c.ip = 0x39e; if (pc86_tick()) return 0; goto L_039e;
L_039e: /* 039e nop */
  ; c.ip = 0x39f; if (pc86_tick()) return 0; goto L_039f;
L_039f: /* 039f nop */
  ; c.ip = 0x3a0; if (pc86_tick()) return 0; goto L_03a0;
L_03a0: /* 03a0 nop */
  ; c.ip = 0x3a1; if (pc86_tick()) return 0; goto L_03a1;
L_03a1: /* 03a1 and bl,0xfe */
  { uint32_t v = pc86_alu(4, R8(3), 0xfe, 0); R8(3) = v; } c.ip = 0x3a4; if (pc86_tick()) return 0; goto L_03a4;
L_03a4: /* 03a4 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_03a6: /* 03a6 nop */
  ; c.ip = 0x3a7; if (pc86_tick()) return 0; goto L_03a7;
L_03a7: /* 03a7 cmp al,0x39 */
  pc86_alu(7, R8(0), 0x39, 0); c.ip = 0x3a9; if (pc86_tick()) return 0; goto L_03a9;
L_03a9: /* 03a9 jnz 0x3b4 */
  if (pc86_cond(5)) { c.ip = 0x3b4; if (pc86_tick()) return 0; goto L_03b4; } c.ip = 0x3ab; if (pc86_tick()) return 0; goto L_03ab;
L_03ab: /* 03ab nop */
  ; c.ip = 0x3ac; if (pc86_tick()) return 0; goto L_03ac;
L_03ac: /* 03ac nop */
  ; c.ip = 0x3ad; if (pc86_tick()) return 0; goto L_03ad;
L_03ad: /* 03ad nop */
  ; c.ip = 0x3ae; if (pc86_tick()) return 0; goto L_03ae;
L_03ae: /* 03ae and bl,0xef */
  { uint32_t v = pc86_alu(4, R8(3), 0xef, 0); R8(3) = v; } c.ip = 0x3b1; if (pc86_tick()) return 0; goto L_03b1;
L_03b1: /* 03b1 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_03b3: /* 03b3 nop */
  ; c.ip = 0x3b4; if (pc86_tick()) return 0; goto L_03b4;
L_03b4: /* 03b4 cmp al,0x19 */
  pc86_alu(7, R8(0), 0x19, 0); c.ip = 0x3b6; if (pc86_tick()) return 0; goto L_03b6;
L_03b6: /* 03b6 jnz 0x3c1 */
  if (pc86_cond(5)) { c.ip = 0x3c1; if (pc86_tick()) return 0; goto L_03c1; } c.ip = 0x3b8; if (pc86_tick()) return 0; goto L_03b8;
L_03b8: /* 03b8 nop */
  ; c.ip = 0x3b9; if (pc86_tick()) return 0; goto L_03b9;
L_03b9: /* 03b9 nop */
  ; c.ip = 0x3ba; if (pc86_tick()) return 0; goto L_03ba;
L_03ba: /* 03ba nop */
  ; c.ip = 0x3bb; if (pc86_tick()) return 0; goto L_03bb;
L_03bb: /* 03bb and bl,0x7f */
  { uint32_t v = pc86_alu(4, R8(3), 0x7f, 0); R8(3) = v; } c.ip = 0x3be; if (pc86_tick()) return 0; goto L_03be;
L_03be: /* 03be jmp 0x427 */
  c.ip = 0x427; if (pc86_tick()) return 0; return 0;
L_03c0: /* 03c0 nop */
  ; c.ip = 0x3c1; if (pc86_tick()) return 0; goto L_03c1;
L_03c1: /* 03c1 cmp al,0x12 */
  pc86_alu(7, R8(0), 0x12, 0); c.ip = 0x3c3; if (pc86_tick()) return 0; goto L_03c3;
L_03c3: /* 03c3 jnz 0x427 */
  if (pc86_cond(5)) { c.ip = 0x427; if (pc86_tick()) return 0; return 0; } c.ip = 0x3c5; if (pc86_tick()) return 0; goto L_03c5;
L_03c5: /* 03c5 nop */
  ; c.ip = 0x3c6; if (pc86_tick()) return 0; goto L_03c6;
L_03c6: /* 03c6 nop */
  ; c.ip = 0x3c7; if (pc86_tick()) return 0; goto L_03c7;
L_03c7: /* 03c7 nop */
  ; c.ip = 0x3c8; if (pc86_tick()) return 0; goto L_03c8;
L_03c8: /* 03c8 and bl,0xbf */
  { uint32_t v = pc86_alu(4, R8(3), 0xbf, 0); R8(3) = v; } c.ip = 0x3cb; if (pc86_tick()) return 0; goto L_03cb;
L_03cb: /* 03cb jmp 0x427 */
  c.ip = 0x427; if (pc86_tick()) return 0; return 0;
L_03cd: /* 03cd nop */
  ; c.ip = 0x3ce; if (pc86_tick()) return 0; goto L_03ce;
L_03ce: /* 03ce mov bl,byte [0x7e44] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x3d2; if (pc86_tick()) return 0; goto L_03d2;
L_03d2: /* 03d2 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x3d4; if (pc86_tick()) return 0; goto L_03d4;
L_03d4: /* 03d4 jnz 0x3df */
  if (pc86_cond(5)) { c.ip = 0x3df; if (pc86_tick()) return 0; goto L_03df; } c.ip = 0x3d6; if (pc86_tick()) return 0; goto L_03d6;
L_03d6: /* 03d6 nop */
  ; c.ip = 0x3d7; if (pc86_tick()) return 0; goto L_03d7;
L_03d7: /* 03d7 nop */
  ; c.ip = 0x3d8; if (pc86_tick()) return 0; goto L_03d8;
L_03d8: /* 03d8 nop */
  ; c.ip = 0x3d9; if (pc86_tick()) return 0; goto L_03d9;
L_03d9: /* 03d9 or bl,0x8 */
  { uint32_t v = pc86_alu(1, R8(3), 0x8, 0); R8(3) = v; } c.ip = 0x3dc; if (pc86_tick()) return 0; goto L_03dc;
L_03dc: /* 03dc jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_03de: /* 03de nop */
  ; c.ip = 0x3df; if (pc86_tick()) return 0; goto L_03df;
L_03df: /* 03df cmp al,0x25 */
  pc86_alu(7, R8(0), 0x25, 0); c.ip = 0x3e1; if (pc86_tick()) return 0; goto L_03e1;
L_03e1: /* 03e1 jnz 0x3ec */
  if (pc86_cond(5)) { c.ip = 0x3ec; if (pc86_tick()) return 0; goto L_03ec; } c.ip = 0x3e3; if (pc86_tick()) return 0; goto L_03e3;
L_03e3: /* 03e3 nop */
  ; c.ip = 0x3e4; if (pc86_tick()) return 0; goto L_03e4;
L_03e4: /* 03e4 nop */
  ; c.ip = 0x3e5; if (pc86_tick()) return 0; goto L_03e5;
L_03e5: /* 03e5 nop */
  ; c.ip = 0x3e6; if (pc86_tick()) return 0; goto L_03e6;
L_03e6: /* 03e6 or bl,0x4 */
  { uint32_t v = pc86_alu(1, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x3e9; if (pc86_tick()) return 0; goto L_03e9;
L_03e9: /* 03e9 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_03eb: /* 03eb nop */
  ; c.ip = 0x3ec; if (pc86_tick()) return 0; goto L_03ec;
L_03ec: /* 03ec cmp al,0x2c */
  pc86_alu(7, R8(0), 0x2c, 0); c.ip = 0x3ee; if (pc86_tick()) return 0; goto L_03ee;
L_03ee: /* 03ee jnz 0x3f9 */
  if (pc86_cond(5)) { c.ip = 0x3f9; if (pc86_tick()) return 0; goto L_03f9; } c.ip = 0x3f0; if (pc86_tick()) return 0; goto L_03f0;
L_03f0: /* 03f0 nop */
  ; c.ip = 0x3f1; if (pc86_tick()) return 0; goto L_03f1;
L_03f1: /* 03f1 nop */
  ; c.ip = 0x3f2; if (pc86_tick()) return 0; goto L_03f2;
L_03f2: /* 03f2 nop */
  ; c.ip = 0x3f3; if (pc86_tick()) return 0; goto L_03f3;
L_03f3: /* 03f3 or bl,0x2 */
  { uint32_t v = pc86_alu(1, R8(3), 0x2, 0); R8(3) = v; } c.ip = 0x3f6; if (pc86_tick()) return 0; goto L_03f6;
L_03f6: /* 03f6 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; return 0;
L_03f8: /* 03f8 nop */
  ; c.ip = 0x3f9; if (pc86_tick()) return 0; goto L_03f9;
L_03f9: /* 03f9 cmp al,0x2d */
  pc86_alu(7, R8(0), 0x2d, 0); c.ip = 0x3fb; if (pc86_tick()) return 0; goto L_03fb;
L_03fb: /* 03fb jnz 0x406 */
  if (pc86_cond(5)) { c.ip = 0x406; if (pc86_tick()) return 0; return 0; } c.ip = 0x3fd; if (pc86_tick()) return 0; goto L_03fd;
L_03fd: /* 03fd nop */
  ; c.ip = 0x3fe; if (pc86_tick()) return 0; goto L_03fe;
L_03fe: /* 03fe nop */
  ; c.ip = 0x3ff; if (pc86_tick()) return 0; goto L_03ff;
L_03ff: /* 03ff nop */
  ; c.ip = 0x400; if (pc86_tick()) return 0; return 0;
}

static int ega_page_04(void)
{
  switch (c.ip) {
  case 0x400: goto L_0400;
  case 0x403: goto L_0403;
  case 0x405: goto L_0405;
  case 0x406: goto L_0406;
  case 0x408: goto L_0408;
  case 0x40a: goto L_040a;
  case 0x40b: goto L_040b;
  case 0x40c: goto L_040c;
  case 0x40d: goto L_040d;
  case 0x410: goto L_0410;
  case 0x412: goto L_0412;
  case 0x413: goto L_0413;
  case 0x415: goto L_0415;
  case 0x417: goto L_0417;
  case 0x418: goto L_0418;
  case 0x419: goto L_0419;
  case 0x41a: goto L_041a;
  case 0x41d: goto L_041d;
  case 0x41f: goto L_041f;
  case 0x421: goto L_0421;
  case 0x422: goto L_0422;
  case 0x423: goto L_0423;
  case 0x424: goto L_0424;
  case 0x427: goto L_0427;
  case 0x42b: goto L_042b;
  case 0x42c: goto L_042c;
  case 0x42d: goto L_042d;
  case 0x42f: goto L_042f;
  case 0x431: goto L_0431;
  case 0x432: goto L_0432;
  case 0x433: goto L_0433;
  case 0x436: goto L_0436;
  case 0x438: goto L_0438;
  case 0x43a: goto L_043a;
  case 0x43b: goto L_043b;
  case 0x43c: goto L_043c;
  case 0x43d: goto L_043d;
  case 0x43f: goto L_043f;
  case 0x440: goto L_0440;
  case 0x442: goto L_0442;
  case 0x444: goto L_0444;
  case 0x445: goto L_0445;
  case 0x448: goto L_0448;
  case 0x44a: goto L_044a;
  case 0x44c: goto L_044c;
  case 0x44d: goto L_044d;
  case 0x450: goto L_0450;
  case 0x452: goto L_0452;
  case 0x454: goto L_0454;
  case 0x455: goto L_0455;
  case 0x458: goto L_0458;
  case 0x45a: goto L_045a;
  case 0x45c: goto L_045c;
  case 0x45d: goto L_045d;
  case 0x45e: goto L_045e;
  case 0x460: goto L_0460;
  case 0x462: goto L_0462;
  case 0x464: goto L_0464;
  case 0x466: goto L_0466;
  case 0x467: goto L_0467;
  case 0x468: goto L_0468;
  case 0x469: goto L_0469;
  case 0x46c: goto L_046c;
  case 0x46e: goto L_046e;
  case 0x470: goto L_0470;
  case 0x472: goto L_0472;
  case 0x474: goto L_0474;
  case 0x476: goto L_0476;
  case 0x477: goto L_0477;
  case 0x478: goto L_0478;
  case 0x47d: goto L_047d;
  case 0x47f: goto L_047f;
  case 0x481: goto L_0481;
  case 0x483: goto L_0483;
  case 0x485: goto L_0485;
  case 0x486: goto L_0486;
  case 0x487: goto L_0487;
  case 0x488: goto L_0488;
  case 0x48b: goto L_048b;
  case 0x48c: goto L_048c;
  case 0x491: goto L_0491;
  case 0x494: goto L_0494;
  case 0x495: goto L_0495;
  case 0x497: goto L_0497;
  case 0x499: goto L_0499;
  case 0x49c: goto L_049c;
  case 0x49d: goto L_049d;
  case 0x4a0: goto L_04a0;
  case 0x4a1: goto L_04a1;
  case 0x4a6: goto L_04a6;
  case 0x4aa: goto L_04aa;
  case 0x4ac: goto L_04ac;
  case 0x4ae: goto L_04ae;
  case 0x4b0: goto L_04b0;
  case 0x4b1: goto L_04b1;
  case 0x4b2: goto L_04b2;
  case 0x4b3: goto L_04b3;
  case 0x4b4: goto L_04b4;
  case 0x4b9: goto L_04b9;
  case 0x4ba: goto L_04ba;
  case 0x4bf: goto L_04bf;
  case 0x4c3: goto L_04c3;
  case 0x4c4: goto L_04c4;
  case 0x4c7: goto L_04c7;
  case 0x4c9: goto L_04c9;
  case 0x4cb: goto L_04cb;
  case 0x4cd: goto L_04cd;
  case 0x4ce: goto L_04ce;
  case 0x4d0: goto L_04d0;
  case 0x4d1: goto L_04d1;
  case 0x4d2: goto L_04d2;
  case 0x4d3: goto L_04d3;
  case 0x4d5: goto L_04d5;
  case 0x4d7: goto L_04d7;
  case 0x4d8: goto L_04d8;
  case 0x4d9: goto L_04d9;
  case 0x4da: goto L_04da;
  case 0x4db: goto L_04db;
  case 0x4e0: goto L_04e0;
  case 0x4e1: goto L_04e1;
  case 0x4e6: goto L_04e6;
  case 0x4e7: goto L_04e7;
  case 0x4e9: goto L_04e9;
  case 0x4ed: goto L_04ed;
  case 0x4ef: goto L_04ef;
  case 0x4f1: goto L_04f1;
  case 0x4f2: goto L_04f2;
  case 0x4f3: goto L_04f3;
  case 0x4f4: goto L_04f4;
  case 0x4f5: goto L_04f5;
  case 0x4fa: goto L_04fa;
  case 0x4fb: goto L_04fb;
  case 0x4fe: goto L_04fe;
  default: return 2;
  }
L_0400: /* 0400 or bl,0x1 */
  { uint32_t v = pc86_alu(1, R8(3), 0x1, 0); R8(3) = v; } c.ip = 0x403; if (pc86_tick()) return 0; goto L_0403;
L_0403: /* 0403 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; goto L_041d;
L_0405: /* 0405 nop */
  ; c.ip = 0x406; if (pc86_tick()) return 0; goto L_0406;
L_0406: /* 0406 cmp al,0x39 */
  pc86_alu(7, R8(0), 0x39, 0); c.ip = 0x408; if (pc86_tick()) return 0; goto L_0408;
L_0408: /* 0408 jnz 0x413 */
  if (pc86_cond(5)) { c.ip = 0x413; if (pc86_tick()) return 0; goto L_0413; } c.ip = 0x40a; if (pc86_tick()) return 0; goto L_040a;
L_040a: /* 040a nop */
  ; c.ip = 0x40b; if (pc86_tick()) return 0; goto L_040b;
L_040b: /* 040b nop */
  ; c.ip = 0x40c; if (pc86_tick()) return 0; goto L_040c;
L_040c: /* 040c nop */
  ; c.ip = 0x40d; if (pc86_tick()) return 0; goto L_040d;
L_040d: /* 040d or bl,0x10 */
  { uint32_t v = pc86_alu(1, R8(3), 0x10, 0); R8(3) = v; } c.ip = 0x410; if (pc86_tick()) return 0; goto L_0410;
L_0410: /* 0410 jmp 0x41d */
  c.ip = 0x41d; if (pc86_tick()) return 0; goto L_041d;
L_0412: /* 0412 nop */
  ; c.ip = 0x413; if (pc86_tick()) return 0; goto L_0413;
L_0413: /* 0413 cmp al,0x19 */
  pc86_alu(7, R8(0), 0x19, 0); c.ip = 0x415; if (pc86_tick()) return 0; goto L_0415;
L_0415: /* 0415 jnz 0x41d */
  if (pc86_cond(5)) { c.ip = 0x41d; if (pc86_tick()) return 0; goto L_041d; } c.ip = 0x417; if (pc86_tick()) return 0; goto L_0417;
L_0417: /* 0417 nop */
  ; c.ip = 0x418; if (pc86_tick()) return 0; goto L_0418;
L_0418: /* 0418 nop */
  ; c.ip = 0x419; if (pc86_tick()) return 0; goto L_0419;
L_0419: /* 0419 nop */
  ; c.ip = 0x41a; if (pc86_tick()) return 0; goto L_041a;
L_041a: /* 041a or bl,0x80 */
  { uint32_t v = pc86_alu(1, R8(3), 0x80, 0); R8(3) = v; } c.ip = 0x41d; if (pc86_tick()) return 0; goto L_041d;
L_041d: /* 041d cmp al,0x12 */
  pc86_alu(7, R8(0), 0x12, 0); c.ip = 0x41f; if (pc86_tick()) return 0; goto L_041f;
L_041f: /* 041f jnz 0x427 */
  if (pc86_cond(5)) { c.ip = 0x427; if (pc86_tick()) return 0; goto L_0427; } c.ip = 0x421; if (pc86_tick()) return 0; goto L_0421;
L_0421: /* 0421 nop */
  ; c.ip = 0x422; if (pc86_tick()) return 0; goto L_0422;
L_0422: /* 0422 nop */
  ; c.ip = 0x423; if (pc86_tick()) return 0; goto L_0423;
L_0423: /* 0423 nop */
  ; c.ip = 0x424; if (pc86_tick()) return 0; goto L_0424;
L_0424: /* 0424 or bl,0x40 */
  { uint32_t v = pc86_alu(1, R8(3), 0x40, 0); R8(3) = v; } c.ip = 0x427; if (pc86_tick()) return 0; goto L_0427;
L_0427: /* 0427 mov byte [0x7e44],bl */
  WB(c.s[3], (uint16_t)(0x7e44), R8(3)); c.ip = 0x42b; if (pc86_tick()) return 0; goto L_042b;
L_042b: /* 042b pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x42c; if (pc86_tick()) return 0; goto L_042c;
L_042c: /* 042c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x42d; if (pc86_tick()) return 0; goto L_042d;
L_042d: /* 042d mov al,0x61 */
  R8(0) = 0x61; c.ip = 0x42f; if (pc86_tick()) return 0; goto L_042f;
L_042f: /* 042f out 0x20,al */
  pc86_out(0x20, R8(0)); c.ip = 0x431; if (pc86_tick()) return 0; goto L_0431;
L_0431: /* 0431 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x432; if (pc86_tick()) return 0; goto L_0432;
L_0432: /* 0432 iret */
  c.ip = pc86_pop(); c.s[1] = pc86_pop(); c.flags = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0433: /* 0433 mov al,byte [0x7e44] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x436; if (pc86_tick()) return 0; goto L_0436;
L_0436: /* 0436 and al,0x10 */
  { uint32_t v = pc86_alu(4, R8(0), 0x10, 0); R8(0) = v; } c.ip = 0x438; if (pc86_tick()) return 0; goto L_0438;
L_0438: /* 0438 jz 0x440 */
  if (pc86_cond(4)) { c.ip = 0x440; if (pc86_tick()) return 0; goto L_0440; } c.ip = 0x43a; if (pc86_tick()) return 0; goto L_043a;
L_043a: /* 043a nop */
  ; c.ip = 0x43b; if (pc86_tick()) return 0; goto L_043b;
L_043b: /* 043b nop */
  ; c.ip = 0x43c; if (pc86_tick()) return 0; goto L_043c;
L_043c: /* 043c nop */
  ; c.ip = 0x43d; if (pc86_tick()) return 0; goto L_043d;
L_043d: /* 043d sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x43f; if (pc86_tick()) return 0; goto L_043f;
L_043f: /* 043f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0440: /* 0440 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x442; if (pc86_tick()) return 0; goto L_0442;
L_0442: /* 0442 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x444; if (pc86_tick()) return 0; goto L_0444;
L_0444: /* 0444 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0445: /* 0445 mov al,byte [0x7e44] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x448; if (pc86_tick()) return 0; goto L_0448;
L_0448: /* 0448 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x44a; if (pc86_tick()) return 0; goto L_044a;
L_044a: /* 044a cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x44c; if (pc86_tick()) return 0; goto L_044c;
L_044c: /* 044c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_044d: /* 044d mov al,byte [0x7e44] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x450; if (pc86_tick()) return 0; goto L_0450;
L_0450: /* 0450 and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0x452; if (pc86_tick()) return 0; goto L_0452;
L_0452: /* 0452 cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x454; if (pc86_tick()) return 0; goto L_0454;
L_0454: /* 0454 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0455: /* 0455 mov al,byte [0x7e44] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x458; if (pc86_tick()) return 0; goto L_0458;
L_0458: /* 0458 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x45a; if (pc86_tick()) return 0; goto L_045a;
L_045a: /* 045a cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x45c; if (pc86_tick()) return 0; goto L_045c;
L_045c: /* 045c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_045d: /* 045d push bp */
  pc86_push(c.r[5]); c.ip = 0x45e; if (pc86_tick()) return 0; goto L_045e;
L_045e: /* 045e mov bp,sp */
  c.r[5] = c.r[4]; c.ip = 0x460; if (pc86_tick()) return 0; goto L_0460;
L_0460: /* 0460 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x462; if (pc86_tick()) return 0; goto L_0462;
L_0462: /* 0462 int 0x16 */
  c.ip = 0x464; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0464: /* 0464 jnz 0x476 */
  if (pc86_cond(5)) { c.ip = 0x476; if (pc86_tick()) return 0; goto L_0476; } c.ip = 0x466; if (pc86_tick()) return 0; goto L_0466;
L_0466: /* 0466 nop */
  ; c.ip = 0x467; if (pc86_tick()) return 0; goto L_0467;
L_0467: /* 0467 nop */
  ; c.ip = 0x468; if (pc86_tick()) return 0; goto L_0468;
L_0468: /* 0468 nop */
  ; c.ip = 0x469; if (pc86_tick()) return 0; goto L_0469;
L_0469: /* 0469 call 0x265a */
  pc86_push(0x46c); c.ip = 0x265a; if (pc86_tick()) return 0; return 0;
L_046c: /* 046c sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x46e; if (pc86_tick()) return 0; goto L_046e;
L_046e: /* 046e int 0x16 */
  c.ip = 0x470; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0470: /* 0470 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x472; if (pc86_tick()) return 0; goto L_0472;
L_0472: /* 0472 int 0x16 */
  c.ip = 0x474; pc86_int(0x16); if (pc86_tick()) return 0; return 0;
L_0474: /* 0474 jz 0x464 */
  if (pc86_cond(4)) { c.ip = 0x464; if (pc86_tick()) return 0; goto L_0464; } c.ip = 0x476; if (pc86_tick()) return 0; goto L_0476;
L_0476: /* 0476 pop bp */
  { uint16_t v = pc86_pop(); c.r[5] = v; } c.ip = 0x477; if (pc86_tick()) return 0; goto L_0477;
L_0477: /* 0477 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0478: /* 0478 mov byte [0x957e],0x0 */
  WB(c.s[3], (uint16_t)(0x957e), 0x0); c.ip = 0x47d; if (pc86_tick()) return 0; goto L_047d;
L_047d: /* 047d mov ah,0x3d */
  R8(4) = 0x3d; c.ip = 0x47f; if (pc86_tick()) return 0; goto L_047f;
L_047f: /* 047f mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x481; if (pc86_tick()) return 0; goto L_0481;
L_0481: /* 0481 int 0x21 */
  c.ip = 0x483; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0483: /* 0483 jc 0x48c */
  if (pc86_cond(2)) { c.ip = 0x48c; if (pc86_tick()) return 0; goto L_048c; } c.ip = 0x485; if (pc86_tick()) return 0; goto L_0485;
L_0485: /* 0485 nop */
  ; c.ip = 0x486; if (pc86_tick()) return 0; goto L_0486;
L_0486: /* 0486 nop */
  ; c.ip = 0x487; if (pc86_tick()) return 0; goto L_0487;
L_0487: /* 0487 nop */
  ; c.ip = 0x488; if (pc86_tick()) return 0; goto L_0488;
L_0488: /* 0488 mov word [0x957f],ax */
  WW(c.s[3], (uint16_t)(0x957f), c.r[0]); c.ip = 0x48b; if (pc86_tick()) return 0; goto L_048b;
L_048b: /* 048b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_048c: /* 048c mov byte [0x957e],0x1 */
  WB(c.s[3], (uint16_t)(0x957e), 0x1); c.ip = 0x491; if (pc86_tick()) return 0; goto L_0491;
L_0491: /* 0491 mov dx,0x11c1 */
  c.r[2] = 0x11c1; c.ip = 0x494; if (pc86_tick()) return 0; goto L_0494;
L_0494: /* 0494 push ds */
  pc86_push(c.s[3]); c.ip = 0x495; if (pc86_tick()) return 0; goto L_0495;
L_0495: /* 0495 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x497; if (pc86_tick()) return 0; goto L_0497;
L_0497: /* 0497 add al,0x30 */
  { uint32_t v = pc86_alu(0, R8(0), 0x30, 0); R8(0) = v; } c.ip = 0x499; if (pc86_tick()) return 0; goto L_0499;
L_0499: /* 0499 mov byte [0x490e],al */
  WB(c.s[3], (uint16_t)(0x490e), R8(0)); c.ip = 0x49c; if (pc86_tick()) return 0; goto L_049c;
L_049c: /* 049c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x49d; if (pc86_tick()) return 0; goto L_049d;
L_049d: /* 049d call 0x27b */
  pc86_push(0x4a0); c.ip = 0x27b; if (pc86_tick()) return 0; return 0;
L_04a0: /* 04a0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04a1: /* 04a1 mov byte [0x957e],0x0 */
  WB(c.s[3], (uint16_t)(0x957e), 0x0); c.ip = 0x4a6; if (pc86_tick()) return 0; goto L_04a6;
L_04a6: /* 04a6 mov bx,word [0x957f] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x957f)); c.ip = 0x4aa; if (pc86_tick()) return 0; goto L_04aa;
L_04aa: /* 04aa mov ah,0x3f */
  R8(4) = 0x3f; c.ip = 0x4ac; if (pc86_tick()) return 0; goto L_04ac;
L_04ac: /* 04ac int 0x21 */
  c.ip = 0x4ae; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04ae: /* 04ae jc 0x4b4 */
  if (pc86_cond(2)) { c.ip = 0x4b4; if (pc86_tick()) return 0; goto L_04b4; } c.ip = 0x4b0; if (pc86_tick()) return 0; goto L_04b0;
L_04b0: /* 04b0 nop */
  ; c.ip = 0x4b1; if (pc86_tick()) return 0; goto L_04b1;
L_04b1: /* 04b1 nop */
  ; c.ip = 0x4b2; if (pc86_tick()) return 0; goto L_04b2;
L_04b2: /* 04b2 nop */
  ; c.ip = 0x4b3; if (pc86_tick()) return 0; goto L_04b3;
L_04b3: /* 04b3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04b4: /* 04b4 mov byte [0x957e],0x2 */
  WB(c.s[3], (uint16_t)(0x957e), 0x2); c.ip = 0x4b9; if (pc86_tick()) return 0; goto L_04b9;
L_04b9: /* 04b9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04ba: /* 04ba mov byte [0x957e],0x0 */
  WB(c.s[3], (uint16_t)(0x957e), 0x0); c.ip = 0x4bf; if (pc86_tick()) return 0; goto L_04bf;
L_04bf: /* 04bf mov bx,word [0x957f] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x957f)); c.ip = 0x4c3; if (pc86_tick()) return 0; goto L_04c3;
L_04c3: /* 04c3 push cx */
  pc86_push(c.r[1]); c.ip = 0x4c4; if (pc86_tick()) return 0; goto L_04c4;
L_04c4: /* 04c4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x4c7; if (pc86_tick()) return 0; goto L_04c7;
L_04c7: /* 04c7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x4c9; if (pc86_tick()) return 0; goto L_04c9;
L_04c9: /* 04c9 mov ah,0x40 */
  R8(4) = 0x40; c.ip = 0x4cb; if (pc86_tick()) return 0; goto L_04cb;
L_04cb: /* 04cb int 0x21 */
  c.ip = 0x4cd; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04cd: /* 04cd pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x4ce; if (pc86_tick()) return 0; goto L_04ce;
L_04ce: /* 04ce jc 0x4e1 */
  if (pc86_cond(2)) { c.ip = 0x4e1; if (pc86_tick()) return 0; goto L_04e1; } c.ip = 0x4d0; if (pc86_tick()) return 0; goto L_04d0;
L_04d0: /* 04d0 nop */
  ; c.ip = 0x4d1; if (pc86_tick()) return 0; goto L_04d1;
L_04d1: /* 04d1 nop */
  ; c.ip = 0x4d2; if (pc86_tick()) return 0; goto L_04d2;
L_04d2: /* 04d2 nop */
  ; c.ip = 0x4d3; if (pc86_tick()) return 0; goto L_04d3;
L_04d3: /* 04d3 cmp ax,cx */
  pc86_alu(7, c.r[0], c.r[1], 1); c.ip = 0x4d5; if (pc86_tick()) return 0; goto L_04d5;
L_04d5: /* 04d5 jnz 0x4db */
  if (pc86_cond(5)) { c.ip = 0x4db; if (pc86_tick()) return 0; goto L_04db; } c.ip = 0x4d7; if (pc86_tick()) return 0; goto L_04d7;
L_04d7: /* 04d7 nop */
  ; c.ip = 0x4d8; if (pc86_tick()) return 0; goto L_04d8;
L_04d8: /* 04d8 nop */
  ; c.ip = 0x4d9; if (pc86_tick()) return 0; goto L_04d9;
L_04d9: /* 04d9 nop */
  ; c.ip = 0x4da; if (pc86_tick()) return 0; goto L_04da;
L_04da: /* 04da ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04db: /* 04db mov byte [0x957e],0x5 */
  WB(c.s[3], (uint16_t)(0x957e), 0x5); c.ip = 0x4e0; if (pc86_tick()) return 0; goto L_04e0;
L_04e0: /* 04e0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e1: /* 04e1 mov byte [0x957e],0x4 */
  WB(c.s[3], (uint16_t)(0x957e), 0x4); c.ip = 0x4e6; if (pc86_tick()) return 0; goto L_04e6;
L_04e6: /* 04e6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e7: /* 04e7 mov ah,0x3f */
  R8(4) = 0x3f; c.ip = 0x4e9; if (pc86_tick()) return 0; goto L_04e9;
L_04e9: /* 04e9 mov bx,word [0x957f] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x957f)); c.ip = 0x4ed; if (pc86_tick()) return 0; goto L_04ed;
L_04ed: /* 04ed int 0x21 */
  c.ip = 0x4ef; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_04ef: /* 04ef jc 0x4f5 */
  if (pc86_cond(2)) { c.ip = 0x4f5; if (pc86_tick()) return 0; goto L_04f5; } c.ip = 0x4f1; if (pc86_tick()) return 0; goto L_04f1;
L_04f1: /* 04f1 nop */
  ; c.ip = 0x4f2; if (pc86_tick()) return 0; goto L_04f2;
L_04f2: /* 04f2 nop */
  ; c.ip = 0x4f3; if (pc86_tick()) return 0; goto L_04f3;
L_04f3: /* 04f3 nop */
  ; c.ip = 0x4f4; if (pc86_tick()) return 0; goto L_04f4;
L_04f4: /* 04f4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04f5: /* 04f5 mov byte [0x957e],0x3 */
  WB(c.s[3], (uint16_t)(0x957e), 0x3); c.ip = 0x4fa; if (pc86_tick()) return 0; goto L_04fa;
L_04fa: /* 04fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04fb: /* 04fb mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x4fe; if (pc86_tick()) return 0; goto L_04fe;
L_04fe: /* 04fe mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x500; if (pc86_tick()) return 0; return 0;
}

static int ega_page_05(void)
{
  switch (c.ip) {
  case 0x500: goto L_0500;
  case 0x502: goto L_0502;
  case 0x504: goto L_0504;
  case 0x505: goto L_0505;
  case 0x509: goto L_0509;
  case 0x50b: goto L_050b;
  case 0x50f: goto L_050f;
  case 0x510: goto L_0510;
  case 0x511: goto L_0511;
  case 0x515: goto L_0515;
  case 0x517: goto L_0517;
  case 0x51b: goto L_051b;
  case 0x51c: goto L_051c;
  case 0x520: goto L_0520;
  case 0x522: goto L_0522;
  case 0x525: goto L_0525;
  case 0x528: goto L_0528;
  case 0x52a: goto L_052a;
  case 0x52c: goto L_052c;
  case 0x52d: goto L_052d;
  case 0x52e: goto L_052e;
  case 0x52f: goto L_052f;
  case 0x532: goto L_0532;
  case 0x534: goto L_0534;
  case 0x538: goto L_0538;
  case 0x53c: goto L_053c;
  case 0x53f: goto L_053f;
  case 0x542: goto L_0542;
  case 0x544: goto L_0544;
  case 0x546: goto L_0546;
  case 0x547: goto L_0547;
  case 0x548: goto L_0548;
  case 0x549: goto L_0549;
  case 0x54c: goto L_054c;
  case 0x54f: goto L_054f;
  case 0x551: goto L_0551;
  case 0x553: goto L_0553;
  case 0x554: goto L_0554;
  case 0x555: goto L_0555;
  case 0x556: goto L_0556;
  case 0x557: goto L_0557;
  case 0x559: goto L_0559;
  case 0x55d: goto L_055d;
  case 0x55f: goto L_055f;
  case 0x561: goto L_0561;
  case 0x565: goto L_0565;
  case 0x567: goto L_0567;
  case 0x569: goto L_0569;
  case 0x56b: goto L_056b;
  case 0x56d: goto L_056d;
  case 0x56f: goto L_056f;
  case 0x570: goto L_0570;
  case 0x572: goto L_0572;
  case 0x575: goto L_0575;
  case 0x577: goto L_0577;
  case 0x57a: goto L_057a;
  case 0x57c: goto L_057c;
  case 0x57e: goto L_057e;
  case 0x581: goto L_0581;
  case 0x584: goto L_0584;
  case 0x586: goto L_0586;
  case 0x589: goto L_0589;
  case 0x58b: goto L_058b;
  case 0x58d: goto L_058d;
  case 0x590: goto L_0590;
  case 0x592: goto L_0592;
  case 0x595: goto L_0595;
  case 0x597: goto L_0597;
  case 0x599: goto L_0599;
  case 0x59c: goto L_059c;
  case 0x59e: goto L_059e;
  case 0x5a1: goto L_05a1;
  case 0x5a3: goto L_05a3;
  case 0x5a5: goto L_05a5;
  case 0x5a8: goto L_05a8;
  case 0x5aa: goto L_05aa;
  case 0x5ac: goto L_05ac;
  case 0x5af: goto L_05af;
  case 0x5b2: goto L_05b2;
  case 0x5b4: goto L_05b4;
  case 0x5b7: goto L_05b7;
  case 0x5b9: goto L_05b9;
  case 0x5bc: goto L_05bc;
  case 0x5bf: goto L_05bf;
  case 0x5c1: goto L_05c1;
  case 0x5c4: goto L_05c4;
  case 0x5c6: goto L_05c6;
  case 0x5c9: goto L_05c9;
  case 0x5cc: goto L_05cc;
  case 0x5cf: goto L_05cf;
  case 0x5d0: goto L_05d0;
  case 0x5d2: goto L_05d2;
  case 0x5d5: goto L_05d5;
  case 0x5d8: goto L_05d8;
  case 0x5db: goto L_05db;
  case 0x5dd: goto L_05dd;
  case 0x5e0: goto L_05e0;
  case 0x5e2: goto L_05e2;
  case 0x5e5: goto L_05e5;
  case 0x5e8: goto L_05e8;
  case 0x5eb: goto L_05eb;
  case 0x5ec: goto L_05ec;
  case 0x5ee: goto L_05ee;
  case 0x5f1: goto L_05f1;
  case 0x5f4: goto L_05f4;
  case 0x5f7: goto L_05f7;
  case 0x5f9: goto L_05f9;
  case 0x5fb: goto L_05fb;
  case 0x5fe: goto L_05fe;
  default: return 2;
  }
L_0500: /* 0500 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x502; if (pc86_tick()) return 0; goto L_0502;
L_0502: /* 0502 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x504; if (pc86_tick()) return 0; goto L_0504;
L_0504: /* 0504 push bx */
  pc86_push(c.r[3]); c.ip = 0x505; if (pc86_tick()) return 0; goto L_0505;
L_0505: /* 0505 add bx,0x9647 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x9647, 1); c.r[3] = v; } c.ip = 0x509; if (pc86_tick()) return 0; goto L_0509;
L_0509: /* 0509 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x50b; if (pc86_tick()) return 0; goto L_050b;
L_050b: /* 050b mov word [0x9669],dx */
  WW(c.s[3], (uint16_t)(0x9669), c.r[2]); c.ip = 0x50f; if (pc86_tick()) return 0; goto L_050f;
L_050f: /* 050f pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x510; if (pc86_tick()) return 0; goto L_0510;
L_0510: /* 0510 push bx */
  pc86_push(c.r[3]); c.ip = 0x511; if (pc86_tick()) return 0; goto L_0511;
L_0511: /* 0511 add bx,0x962f */
  { uint32_t v = pc86_alu(0, c.r[3], 0x962f, 1); c.r[3] = v; } c.ip = 0x515; if (pc86_tick()) return 0; goto L_0515;
L_0515: /* 0515 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x517; if (pc86_tick()) return 0; goto L_0517;
L_0517: /* 0517 mov word [0x966b],dx */
  WW(c.s[3], (uint16_t)(0x966b), c.r[2]); c.ip = 0x51b; if (pc86_tick()) return 0; goto L_051b;
L_051b: /* 051b pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x51c; if (pc86_tick()) return 0; goto L_051c;
L_051c: /* 051c add bx,0x9615 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x9615, 1); c.r[3] = v; } c.ip = 0x520; if (pc86_tick()) return 0; goto L_0520;
L_0520: /* 0520 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x522; if (pc86_tick()) return 0; goto L_0522;
L_0522: /* 0522 call 0x478 */
  pc86_push(0x525); c.ip = 0x478; if (pc86_tick()) return 0; return 0;
L_0525: /* 0525 mov al,byte [0x957e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x957e)); c.ip = 0x528; if (pc86_tick()) return 0; goto L_0528;
L_0528: /* 0528 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x52a; if (pc86_tick()) return 0; goto L_052a;
L_052a: /* 052a jnz 0x557 */
  if (pc86_cond(5)) { c.ip = 0x557; if (pc86_tick()) return 0; goto L_0557; } c.ip = 0x52c; if (pc86_tick()) return 0; goto L_052c;
L_052c: /* 052c nop */
  ; c.ip = 0x52d; if (pc86_tick()) return 0; goto L_052d;
L_052d: /* 052d nop */
  ; c.ip = 0x52e; if (pc86_tick()) return 0; goto L_052e;
L_052e: /* 052e nop */
  ; c.ip = 0x52f; if (pc86_tick()) return 0; goto L_052f;
L_052f: /* 052f mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x532; if (pc86_tick()) return 0; goto L_0532;
L_0532: /* 0532 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x534; if (pc86_tick()) return 0; goto L_0534;
L_0534: /* 0534 mov dx,word [0x966b] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x966b)); c.ip = 0x538; if (pc86_tick()) return 0; goto L_0538;
L_0538: /* 0538 mov cx,word [0x9669] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x9669)); c.ip = 0x53c; if (pc86_tick()) return 0; goto L_053c;
L_053c: /* 053c call 0x4a1 */
  pc86_push(0x53f); c.ip = 0x4a1; if (pc86_tick()) return 0; return 0;
L_053f: /* 053f mov al,byte [0x957e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x957e)); c.ip = 0x542; if (pc86_tick()) return 0; goto L_0542;
L_0542: /* 0542 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x544; if (pc86_tick()) return 0; goto L_0544;
L_0544: /* 0544 jnz 0x557 */
  if (pc86_cond(5)) { c.ip = 0x557; if (pc86_tick()) return 0; goto L_0557; } c.ip = 0x546; if (pc86_tick()) return 0; goto L_0546;
L_0546: /* 0546 nop */
  ; c.ip = 0x547; if (pc86_tick()) return 0; goto L_0547;
L_0547: /* 0547 nop */
  ; c.ip = 0x548; if (pc86_tick()) return 0; goto L_0548;
L_0548: /* 0548 nop */
  ; c.ip = 0x549; if (pc86_tick()) return 0; goto L_0549;
L_0549: /* 0549 call 0x4e7 */
  pc86_push(0x54c); c.ip = 0x4e7; if (pc86_tick()) return 0; return 0;
L_054c: /* 054c mov al,byte [0x957e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x957e)); c.ip = 0x54f; if (pc86_tick()) return 0; goto L_054f;
L_054f: /* 054f cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x551; if (pc86_tick()) return 0; goto L_0551;
L_0551: /* 0551 jnz 0x557 */
  if (pc86_cond(5)) { c.ip = 0x557; if (pc86_tick()) return 0; goto L_0557; } c.ip = 0x553; if (pc86_tick()) return 0; goto L_0553;
L_0553: /* 0553 nop */
  ; c.ip = 0x554; if (pc86_tick()) return 0; goto L_0554;
L_0554: /* 0554 nop */
  ; c.ip = 0x555; if (pc86_tick()) return 0; goto L_0555;
L_0555: /* 0555 nop */
  ; c.ip = 0x556; if (pc86_tick()) return 0; goto L_0556;
L_0556: /* 0556 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0557: /* 0557 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x559; if (pc86_tick()) return 0; goto L_0559;
L_0559: /* 0559 mov bl,byte [0x957e] */
  R8(3) = RB(c.s[3], (uint16_t)(0x957e)); c.ip = 0x55d; if (pc86_tick()) return 0; goto L_055d;
L_055d: /* 055d dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x55f; if (pc86_tick()) return 0; goto L_055f;
L_055f: /* 055f add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x561; if (pc86_tick()) return 0; goto L_0561;
L_0561: /* 0561 add bx,0x96fc */
  { uint32_t v = pc86_alu(0, c.r[3], 0x96fc, 1); c.r[3] = v; } c.ip = 0x565; if (pc86_tick()) return 0; goto L_0565;
L_0565: /* 0565 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x567; if (pc86_tick()) return 0; goto L_0567;
L_0567: /* 0567 mov ah,0x9 */
  R8(4) = 0x9; c.ip = 0x569; if (pc86_tick()) return 0; goto L_0569;
L_0569: /* 0569 int 0x21 */
  c.ip = 0x56b; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_056b: /* 056b mov ah,0x8 */
  R8(4) = 0x8; c.ip = 0x56d; if (pc86_tick()) return 0; goto L_056d;
L_056d: /* 056d int 0x21 */
  c.ip = 0x56f; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_056f: /* 056f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0570: /* 0570 mov ah,0x4a */
  R8(4) = 0x4a; c.ip = 0x572; if (pc86_tick()) return 0; goto L_0572;
L_0572: /* 0572 mov bx,0x3000 */
  c.r[3] = 0x3000; c.ip = 0x575; if (pc86_tick()) return 0; goto L_0575;
L_0575: /* 0575 int 0x21 */
  c.ip = 0x577; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0577: /* 0577 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x57a; if (pc86_tick()) return 0; goto L_057a;
L_057a: /* 057a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x57c; if (pc86_tick()) return 0; goto L_057c;
L_057c: /* 057c mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x57e; if (pc86_tick()) return 0; goto L_057e;
L_057e: /* 057e mov ax,0x1655 */
  c.r[0] = 0x1655; c.ip = 0x581; if (pc86_tick()) return 0; goto L_0581;
L_0581: /* 0581 mov word [0x9661],ax */
  WW(c.s[3], (uint16_t)(0x9661), c.r[0]); c.ip = 0x584; if (pc86_tick()) return 0; goto L_0584;
L_0584: /* 0584 mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x586; if (pc86_tick()) return 0; goto L_0586;
L_0586: /* 0586 mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x589; if (pc86_tick()) return 0; goto L_0589;
L_0589: /* 0589 int 0x21 */
  c.ip = 0x58b; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_058b: /* 058b jc 0x570 */
  if (pc86_cond(2)) { c.ip = 0x570; if (pc86_tick()) return 0; goto L_0570; } c.ip = 0x58d; if (pc86_tick()) return 0; goto L_058d;
L_058d: /* 058d mov word [0x9663],ax */
  WW(c.s[3], (uint16_t)(0x9663), c.r[0]); c.ip = 0x590; if (pc86_tick()) return 0; goto L_0590;
L_0590: /* 0590 mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x592; if (pc86_tick()) return 0; goto L_0592;
L_0592: /* 0592 mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x595; if (pc86_tick()) return 0; goto L_0595;
L_0595: /* 0595 int 0x21 */
  c.ip = 0x597; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0597: /* 0597 jc 0x570 */
  if (pc86_cond(2)) { c.ip = 0x570; if (pc86_tick()) return 0; goto L_0570; } c.ip = 0x599; if (pc86_tick()) return 0; goto L_0599;
L_0599: /* 0599 mov word [0x9665],ax */
  WW(c.s[3], (uint16_t)(0x9665), c.r[0]); c.ip = 0x59c; if (pc86_tick()) return 0; goto L_059c;
L_059c: /* 059c mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x59e; if (pc86_tick()) return 0; goto L_059e;
L_059e: /* 059e mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x5a1; if (pc86_tick()) return 0; goto L_05a1;
L_05a1: /* 05a1 int 0x21 */
  c.ip = 0x5a3; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05a3: /* 05a3 jc 0x570 */
  if (pc86_cond(2)) { c.ip = 0x570; if (pc86_tick()) return 0; goto L_0570; } c.ip = 0x5a5; if (pc86_tick()) return 0; goto L_05a5;
L_05a5: /* 05a5 mov word [0x9667],ax */
  WW(c.s[3], (uint16_t)(0x9667), c.r[0]); c.ip = 0x5a8; if (pc86_tick()) return 0; goto L_05a8;
L_05a8: /* 05a8 mov ah,0xf */
  R8(4) = 0xf; c.ip = 0x5aa; if (pc86_tick()) return 0; goto L_05aa;
L_05aa: /* 05aa int 0x10 */
  c.ip = 0x5ac; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_05ac: /* 05ac mov byte [0x7e42],al */
  WB(c.s[3], (uint16_t)(0x7e42), R8(0)); c.ip = 0x5af; if (pc86_tick()) return 0; goto L_05af;
L_05af: /* 05af mov ax,0xd */
  c.r[0] = 0xd; c.ip = 0x5b2; if (pc86_tick()) return 0; goto L_05b2;
L_05b2: /* 05b2 int 0x10 */
  c.ip = 0x5b4; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_05b4: /* 05b4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5b7; if (pc86_tick()) return 0; goto L_05b7;
L_05b7: /* 05b7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5b9; if (pc86_tick()) return 0; goto L_05b9;
L_05b9: /* 05b9 call 0x6f8 */
  pc86_push(0x5bc); c.ip = 0x6f8; if (pc86_tick()) return 0; return 0;
L_05bc: /* 05bc mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x5bf; if (pc86_tick()) return 0; goto L_05bf;
L_05bf: /* 05bf mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5c1; if (pc86_tick()) return 0; goto L_05c1;
L_05c1: /* 05c1 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5c4; if (pc86_tick()) return 0; goto L_05c4;
L_05c4: /* 05c4 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5c6; if (pc86_tick()) return 0; goto L_05c6;
L_05c6: /* 05c6 mov si,0x0 */
  c.r[6] = 0x0; c.ip = 0x5c9; if (pc86_tick()) return 0; goto L_05c9;
L_05c9: /* 05c9 mov di,0x223a */
  c.r[7] = 0x223a; c.ip = 0x5cc; if (pc86_tick()) return 0; goto L_05cc;
L_05cc: /* 05cc mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x5cf; if (pc86_tick()) return 0; goto L_05cf;
L_05cf: /* 05cf cld */
  SETF(F_DF, 0); c.ip = 0x5d0; if (pc86_tick()) return 0; goto L_05d0;
L_05d0: /* 05d0 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x5d2; if (pc86_tick()) return 0; goto L_05d2;
L_05d2: /* 05d2 mov dx,0x2000 */
  c.r[2] = 0x2000; c.ip = 0x5d5; if (pc86_tick()) return 0; goto L_05d5;
L_05d5: /* 05d5 call 0x661 */
  pc86_push(0x5d8); c.ip = 0x661; if (pc86_tick()) return 0; return 0;
L_05d8: /* 05d8 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x5db; if (pc86_tick()) return 0; goto L_05db;
L_05db: /* 05db mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5dd; if (pc86_tick()) return 0; goto L_05dd;
L_05dd: /* 05dd mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5e0; if (pc86_tick()) return 0; goto L_05e0;
L_05e0: /* 05e0 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5e2; if (pc86_tick()) return 0; goto L_05e2;
L_05e2: /* 05e2 mov si,0x2000 */
  c.r[6] = 0x2000; c.ip = 0x5e5; if (pc86_tick()) return 0; goto L_05e5;
L_05e5: /* 05e5 mov di,0x223a */
  c.r[7] = 0x223a; c.ip = 0x5e8; if (pc86_tick()) return 0; goto L_05e8;
L_05e8: /* 05e8 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x5eb; if (pc86_tick()) return 0; goto L_05eb;
L_05eb: /* 05eb cld */
  SETF(F_DF, 0); c.ip = 0x5ec; if (pc86_tick()) return 0; goto L_05ec;
L_05ec: /* 05ec rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x5ee; if (pc86_tick()) return 0; goto L_05ee;
L_05ee: /* 05ee mov dx,0x2800 */
  c.r[2] = 0x2800; c.ip = 0x5f1; if (pc86_tick()) return 0; goto L_05f1;
L_05f1: /* 05f1 call 0x661 */
  pc86_push(0x5f4); c.ip = 0x661; if (pc86_tick()) return 0; return 0;
L_05f4: /* 05f4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5f7; if (pc86_tick()) return 0; goto L_05f7;
L_05f7: /* 05f7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5f9; if (pc86_tick()) return 0; goto L_05f9;
L_05f9: /* 05f9 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5fb; if (pc86_tick()) return 0; goto L_05fb;
L_05fb: /* 05fb mov si,0x9810 */
  c.r[6] = 0x9810; c.ip = 0x5fe; if (pc86_tick()) return 0; goto L_05fe;
L_05fe: /* 05fe mov di,0x223a */
  c.r[7] = 0x223a; c.ip = 0x601; if (pc86_tick()) return 0; return 0;
}

static int ega_page_06(void)
{
  switch (c.ip) {
  case 0x601: goto L_0601;
  case 0x604: goto L_0604;
  case 0x605: goto L_0605;
  case 0x607: goto L_0607;
  case 0x60a: goto L_060a;
  case 0x60d: goto L_060d;
  case 0x610: goto L_0610;
  case 0x612: goto L_0612;
  case 0x614: goto L_0614;
  case 0x617: goto L_0617;
  case 0x61a: goto L_061a;
  case 0x61d: goto L_061d;
  case 0x61e: goto L_061e;
  case 0x620: goto L_0620;
  case 0x623: goto L_0623;
  case 0x626: goto L_0626;
  case 0x629: goto L_0629;
  case 0x62b: goto L_062b;
  case 0x630: goto L_0630;
  case 0x633: goto L_0633;
  case 0x636: goto L_0636;
  case 0x639: goto L_0639;
  case 0x63c: goto L_063c;
  case 0x63f: goto L_063f;
  case 0x642: goto L_0642;
  case 0x645: goto L_0645;
  case 0x646: goto L_0646;
  case 0x649: goto L_0649;
  case 0x64a: goto L_064a;
  case 0x64d: goto L_064d;
  case 0x650: goto L_0650;
  case 0x651: goto L_0651;
  case 0x652: goto L_0652;
  case 0x653: goto L_0653;
  case 0x656: goto L_0656;
  case 0x658: goto L_0658;
  case 0x65b: goto L_065b;
  case 0x65d: goto L_065d;
  case 0x65f: goto L_065f;
  case 0x660: goto L_0660;
  case 0x661: goto L_0661;
  case 0x662: goto L_0662;
  case 0x663: goto L_0663;
  case 0x664: goto L_0664;
  case 0x666: goto L_0666;
  case 0x669: goto L_0669;
  case 0x66c: goto L_066c;
  case 0x66d: goto L_066d;
  case 0x66f: goto L_066f;
  case 0x670: goto L_0670;
  case 0x672: goto L_0672;
  case 0x673: goto L_0673;
  case 0x676: goto L_0676;
  case 0x677: goto L_0677;
  case 0x67a: goto L_067a;
  case 0x67c: goto L_067c;
  case 0x67f: goto L_067f;
  case 0x681: goto L_0681;
  case 0x684: goto L_0684;
  case 0x687: goto L_0687;
  case 0x688: goto L_0688;
  case 0x68b: goto L_068b;
  case 0x68e: goto L_068e;
  case 0x691: goto L_0691;
  case 0x693: goto L_0693;
  case 0x696: goto L_0696;
  case 0x699: goto L_0699;
  case 0x69b: goto L_069b;
  case 0x69e: goto L_069e;
  case 0x69f: goto L_069f;
  case 0x6a2: goto L_06a2;
  case 0x6a5: goto L_06a5;
  case 0x6a8: goto L_06a8;
  case 0x6aa: goto L_06aa;
  case 0x6ad: goto L_06ad;
  case 0x6b0: goto L_06b0;
  case 0x6b2: goto L_06b2;
  case 0x6b5: goto L_06b5;
  case 0x6b6: goto L_06b6;
  case 0x6b9: goto L_06b9;
  case 0x6bc: goto L_06bc;
  case 0x6bf: goto L_06bf;
  case 0x6c1: goto L_06c1;
  case 0x6c4: goto L_06c4;
  case 0x6c7: goto L_06c7;
  case 0x6c9: goto L_06c9;
  case 0x6cc: goto L_06cc;
  case 0x6cd: goto L_06cd;
  case 0x6ce: goto L_06ce;
  case 0x6d1: goto L_06d1;
  case 0x6d4: goto L_06d4;
  case 0x6d6: goto L_06d6;
  case 0x6d9: goto L_06d9;
  case 0x6dc: goto L_06dc;
  case 0x6de: goto L_06de;
  case 0x6e1: goto L_06e1;
  case 0x6e4: goto L_06e4;
  case 0x6e5: goto L_06e5;
  case 0x6e6: goto L_06e6;
  case 0x6e7: goto L_06e7;
  case 0x6e8: goto L_06e8;
  case 0x6e9: goto L_06e9;
  case 0x6ea: goto L_06ea;
  case 0x6eb: goto L_06eb;
  case 0x6ee: goto L_06ee;
  case 0x6f0: goto L_06f0;
  case 0x6f3: goto L_06f3;
  case 0x6f5: goto L_06f5;
  case 0x6f6: goto L_06f6;
  case 0x6f7: goto L_06f7;
  case 0x6f8: goto L_06f8;
  case 0x6f9: goto L_06f9;
  case 0x6fa: goto L_06fa;
  case 0x6fc: goto L_06fc;
  case 0x6ff: goto L_06ff;
  default: return 2;
  }
L_0601: /* 0601 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x604; if (pc86_tick()) return 0; goto L_0604;
L_0604: /* 0604 cld */
  SETF(F_DF, 0); c.ip = 0x605; if (pc86_tick()) return 0; goto L_0605;
L_0605: /* 0605 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x607; if (pc86_tick()) return 0; goto L_0607;
L_0607: /* 0607 mov dx,0x3000 */
  c.r[2] = 0x3000; c.ip = 0x60a; if (pc86_tick()) return 0; goto L_060a;
L_060a: /* 060a call 0x661 */
  pc86_push(0x60d); c.ip = 0x661; if (pc86_tick()) return 0; goto L_0661;
L_060d: /* 060d mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x610; if (pc86_tick()) return 0; goto L_0610;
L_0610: /* 0610 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x612; if (pc86_tick()) return 0; goto L_0612;
L_0612: /* 0612 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x614; if (pc86_tick()) return 0; goto L_0614;
L_0614: /* 0614 mov si,0xd810 */
  c.r[6] = 0xd810; c.ip = 0x617; if (pc86_tick()) return 0; goto L_0617;
L_0617: /* 0617 mov di,0x223a */
  c.r[7] = 0x223a; c.ip = 0x61a; if (pc86_tick()) return 0; goto L_061a;
L_061a: /* 061a mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x61d; if (pc86_tick()) return 0; goto L_061d;
L_061d: /* 061d cld */
  SETF(F_DF, 0); c.ip = 0x61e; if (pc86_tick()) return 0; goto L_061e;
L_061e: /* 061e rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x620; if (pc86_tick()) return 0; goto L_0620;
L_0620: /* 0620 mov dx,0x3800 */
  c.r[2] = 0x3800; c.ip = 0x623; if (pc86_tick()) return 0; goto L_0623;
L_0623: /* 0623 call 0x661 */
  pc86_push(0x626); c.ip = 0x661; if (pc86_tick()) return 0; goto L_0661;
L_0626: /* 0626 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x629; if (pc86_tick()) return 0; goto L_0629;
L_0629: /* 0629 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x62b; if (pc86_tick()) return 0; goto L_062b;
L_062b: /* 062b mov byte [0x7d90],0x0 */
  WB(c.s[3], (uint16_t)(0x7d90), 0x0); c.ip = 0x630; if (pc86_tick()) return 0; goto L_0630;
L_0630: /* 0630 call 0x786 */
  pc86_push(0x633); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_0633: /* 0633 mov ax,0x9810 */
  c.r[0] = 0x9810; c.ip = 0x636; if (pc86_tick()) return 0; goto L_0636;
L_0636: /* 0636 mov word [0x7d5e],ax */
  WW(c.s[3], (uint16_t)(0x7d5e), c.r[0]); c.ip = 0x639; if (pc86_tick()) return 0; goto L_0639;
L_0639: /* 0639 mov ax,0x3000 */
  c.r[0] = 0x3000; c.ip = 0x63c; if (pc86_tick()) return 0; goto L_063c;
L_063c: /* 063c mov word [0x971a],ax */
  WW(c.s[3], (uint16_t)(0x971a), c.r[0]); c.ip = 0x63f; if (pc86_tick()) return 0; goto L_063f;
L_063f: /* 063f mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x642; if (pc86_tick()) return 0; goto L_0642;
L_0642: /* 0642 mov ax,0x105 */
  c.r[0] = 0x105; c.ip = 0x645; if (pc86_tick()) return 0; goto L_0645;
L_0645: /* 0645 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x646; if (pc86_tick()) return 0; goto L_0646;
L_0646: /* 0646 mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x649; if (pc86_tick()) return 0; goto L_0649;
L_0649: /* 0649 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x64a; if (pc86_tick()) return 0; goto L_064a;
L_064a: /* 064a mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x64d; if (pc86_tick()) return 0; goto L_064d;
L_064d: /* 064d mov ax,0xf02 */
  c.r[0] = 0xf02; c.ip = 0x650; if (pc86_tick()) return 0; goto L_0650;
L_0650: /* 0650 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x651; if (pc86_tick()) return 0; goto L_0651;
L_0651: /* 0651 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0652: /* 0652 push ds */
  pc86_push(c.s[3]); c.ip = 0x653; if (pc86_tick()) return 0; goto L_0653;
L_0653: /* 0653 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x656; if (pc86_tick()) return 0; goto L_0656;
L_0656: /* 0656 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x658; if (pc86_tick()) return 0; goto L_0658;
L_0658: /* 0658 mov al,byte [0x7e42] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e42)); c.ip = 0x65b; if (pc86_tick()) return 0; goto L_065b;
L_065b: /* 065b mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x65d; if (pc86_tick()) return 0; goto L_065d;
L_065d: /* 065d int 0x10 */
  c.ip = 0x65f; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_065f: /* 065f pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x660; if (pc86_tick()) return 0; goto L_0660;
L_0660: /* 0660 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0661: /* 0661 push ds */
  pc86_push(c.s[3]); c.ip = 0x662; if (pc86_tick()) return 0; goto L_0662;
L_0662: /* 0662 push bp */
  pc86_push(c.r[5]); c.ip = 0x663; if (pc86_tick()) return 0; goto L_0663;
L_0663: /* 0663 push dx */
  pc86_push(c.r[2]); c.ip = 0x664; if (pc86_tick()) return 0; goto L_0664;
L_0664: /* 0664 mov bp,sp */
  c.r[5] = c.r[4]; c.ip = 0x666; if (pc86_tick()) return 0; goto L_0666;
L_0666: /* 0666 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x669; if (pc86_tick()) return 0; goto L_0669;
L_0669: /* 0669 mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x66c; if (pc86_tick()) return 0; goto L_066c;
L_066c: /* 066c out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x66d; if (pc86_tick()) return 0; goto L_066d;
L_066d: /* 066d mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x66f; if (pc86_tick()) return 0; goto L_066f;
L_066f: /* 066f out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x670; if (pc86_tick()) return 0; goto L_0670;
L_0670: /* 0670 mov al,0x5 */
  R8(0) = 0x5; c.ip = 0x672; if (pc86_tick()) return 0; goto L_0672;
L_0672: /* 0672 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x673; if (pc86_tick()) return 0; goto L_0673;
L_0673: /* 0673 mov ax,0xff08 */
  c.r[0] = 0xff08; c.ip = 0x676; if (pc86_tick()) return 0; goto L_0676;
L_0676: /* 0676 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x677; if (pc86_tick()) return 0; goto L_0677;
L_0677: /* 0677 mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0x67a; if (pc86_tick()) return 0; goto L_067a;
L_067a: /* 067a mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x67c; if (pc86_tick()) return 0; goto L_067c;
L_067c: /* 067c mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x67f; if (pc86_tick()) return 0; goto L_067f;
L_067f: /* 067f mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x681; if (pc86_tick()) return 0; goto L_0681;
L_0681: /* 0681 mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x684; if (pc86_tick()) return 0; goto L_0684;
L_0684: /* 0684 mov ax,0x102 */
  c.r[0] = 0x102; c.ip = 0x687; if (pc86_tick()) return 0; goto L_0687;
L_0687: /* 0687 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x688; if (pc86_tick()) return 0; goto L_0688;
L_0688: /* 0688 mov di,word [bp] */
  c.r[7] = RW(c.s[2], (uint16_t)(c.r[5])); c.ip = 0x68b; if (pc86_tick()) return 0; goto L_068b;
L_068b: /* 068b mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x68e; if (pc86_tick()) return 0; goto L_068e;
L_068e: /* 068e mov si,0x223a */
  c.r[6] = 0x223a; c.ip = 0x691; if (pc86_tick()) return 0; goto L_0691;
L_0691: /* 0691 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x693; if (pc86_tick()) return 0; goto L_0693;
L_0693: /* 0693 mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x696; if (pc86_tick()) return 0; goto L_0696;
L_0696: /* 0696 mov si,0x423a */
  c.r[6] = 0x423a; c.ip = 0x699; if (pc86_tick()) return 0; goto L_0699;
L_0699: /* 0699 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x69b; if (pc86_tick()) return 0; goto L_069b;
L_069b: /* 069b mov ax,0x202 */
  c.r[0] = 0x202; c.ip = 0x69e; if (pc86_tick()) return 0; goto L_069e;
L_069e: /* 069e out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x69f; if (pc86_tick()) return 0; goto L_069f;
L_069f: /* 069f mov di,word [bp] */
  c.r[7] = RW(c.s[2], (uint16_t)(c.r[5])); c.ip = 0x6a2; if (pc86_tick()) return 0; goto L_06a2;
L_06a2: /* 06a2 mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6a5; if (pc86_tick()) return 0; goto L_06a5;
L_06a5: /* 06a5 mov si,0x2a3a */
  c.r[6] = 0x2a3a; c.ip = 0x6a8; if (pc86_tick()) return 0; goto L_06a8;
L_06a8: /* 06a8 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6aa; if (pc86_tick()) return 0; goto L_06aa;
L_06aa: /* 06aa mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6ad; if (pc86_tick()) return 0; goto L_06ad;
L_06ad: /* 06ad mov si,0x4a3a */
  c.r[6] = 0x4a3a; c.ip = 0x6b0; if (pc86_tick()) return 0; goto L_06b0;
L_06b0: /* 06b0 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6b2; if (pc86_tick()) return 0; goto L_06b2;
L_06b2: /* 06b2 mov ax,0x402 */
  c.r[0] = 0x402; c.ip = 0x6b5; if (pc86_tick()) return 0; goto L_06b5;
L_06b5: /* 06b5 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x6b6; if (pc86_tick()) return 0; goto L_06b6;
L_06b6: /* 06b6 mov di,word [bp] */
  c.r[7] = RW(c.s[2], (uint16_t)(c.r[5])); c.ip = 0x6b9; if (pc86_tick()) return 0; goto L_06b9;
L_06b9: /* 06b9 mov si,0x323a */
  c.r[6] = 0x323a; c.ip = 0x6bc; if (pc86_tick()) return 0; goto L_06bc;
L_06bc: /* 06bc mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6bf; if (pc86_tick()) return 0; goto L_06bf;
L_06bf: /* 06bf rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6c1; if (pc86_tick()) return 0; goto L_06c1;
L_06c1: /* 06c1 mov si,0x523a */
  c.r[6] = 0x523a; c.ip = 0x6c4; if (pc86_tick()) return 0; goto L_06c4;
L_06c4: /* 06c4 mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6c7; if (pc86_tick()) return 0; goto L_06c7;
L_06c7: /* 06c7 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6c9; if (pc86_tick()) return 0; goto L_06c9;
L_06c9: /* 06c9 mov ax,0x802 */
  c.r[0] = 0x802; c.ip = 0x6cc; if (pc86_tick()) return 0; goto L_06cc;
L_06cc: /* 06cc out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x6cd; if (pc86_tick()) return 0; goto L_06cd;
L_06cd: /* 06cd pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x6ce; if (pc86_tick()) return 0; goto L_06ce;
L_06ce: /* 06ce mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6d1; if (pc86_tick()) return 0; goto L_06d1;
L_06d1: /* 06d1 mov si,0x3a3a */
  c.r[6] = 0x3a3a; c.ip = 0x6d4; if (pc86_tick()) return 0; goto L_06d4;
L_06d4: /* 06d4 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6d6; if (pc86_tick()) return 0; goto L_06d6;
L_06d6: /* 06d6 mov cx,0x800 */
  c.r[1] = 0x800; c.ip = 0x6d9; if (pc86_tick()) return 0; goto L_06d9;
L_06d9: /* 06d9 mov si,0x5a3a */
  c.r[6] = 0x5a3a; c.ip = 0x6dc; if (pc86_tick()) return 0; goto L_06dc;
L_06dc: /* 06dc rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x6de; if (pc86_tick()) return 0; goto L_06de;
L_06de: /* 06de mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x6e1; if (pc86_tick()) return 0; goto L_06e1;
L_06e1: /* 06e1 mov ax,0xf02 */
  c.r[0] = 0xf02; c.ip = 0x6e4; if (pc86_tick()) return 0; goto L_06e4;
L_06e4: /* 06e4 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x6e5; if (pc86_tick()) return 0; goto L_06e5;
L_06e5: /* 06e5 pop bp */
  { uint16_t v = pc86_pop(); c.r[5] = v; } c.ip = 0x6e6; if (pc86_tick()) return 0; goto L_06e6;
L_06e6: /* 06e6 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x6e7; if (pc86_tick()) return 0; goto L_06e7;
L_06e7: /* 06e7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_06e8: /* 06e8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_06e9: /* 06e9 push ds */
  pc86_push(c.s[3]); c.ip = 0x6ea; if (pc86_tick()) return 0; goto L_06ea;
L_06ea: /* 06ea push es */
  pc86_push(c.s[0]); c.ip = 0x6eb; if (pc86_tick()) return 0; goto L_06eb;
L_06eb: /* 06eb mov ax,0x1655 */
  c.r[0] = 0x1655; c.ip = 0x6ee; if (pc86_tick()) return 0; goto L_06ee;
L_06ee: /* 06ee mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x6f0; if (pc86_tick()) return 0; goto L_06f0;
L_06f0: /* 06f0 mov si,0x9810 */
  c.r[6] = 0x9810; c.ip = 0x6f3; if (pc86_tick()) return 0; goto L_06f3;
L_06f3: /* 06f3 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x6f5; if (pc86_tick()) return 0; goto L_06f5;
L_06f5: /* 06f5 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x6f6; if (pc86_tick()) return 0; goto L_06f6;
L_06f6: /* 06f6 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x6f7; if (pc86_tick()) return 0; goto L_06f7;
L_06f7: /* 06f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_06f8: /* 06f8 push ds */
  pc86_push(c.s[3]); c.ip = 0x6f9; if (pc86_tick()) return 0; goto L_06f9;
L_06f9: /* 06f9 push es */
  pc86_push(c.s[0]); c.ip = 0x6fa; if (pc86_tick()) return 0; goto L_06fa;
L_06fa: /* 06fa sub dx,dx */
  { uint32_t v = pc86_alu(5, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x6fc; if (pc86_tick()) return 0; goto L_06fc;
L_06fc: /* 06fc mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x6ff; if (pc86_tick()) return 0; goto L_06ff;
L_06ff: /* 06ff mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x701; if (pc86_tick()) return 0; return 0;
}

static int ega_page_07(void)
{
  switch (c.ip) {
  case 0x701: goto L_0701;
  case 0x705: goto L_0705;
  case 0x708: goto L_0708;
  case 0x70a: goto L_070a;
  case 0x70c: goto L_070c;
  case 0x70f: goto L_070f;
  case 0x712: goto L_0712;
  case 0x714: goto L_0714;
  case 0x718: goto L_0718;
  case 0x719: goto L_0719;
  case 0x71a: goto L_071a;
  case 0x71c: goto L_071c;
  case 0x71e: goto L_071e;
  case 0x721: goto L_0721;
  case 0x724: goto L_0724;
  case 0x726: goto L_0726;
  case 0x72a: goto L_072a;
  case 0x72b: goto L_072b;
  case 0x72c: goto L_072c;
  case 0x72e: goto L_072e;
  case 0x730: goto L_0730;
  case 0x733: goto L_0733;
  case 0x734: goto L_0734;
  case 0x735: goto L_0735;
  case 0x736: goto L_0736;
  case 0x739: goto L_0739;
  case 0x73c: goto L_073c;
  case 0x73d: goto L_073d;
  case 0x73e: goto L_073e;
  case 0x741: goto L_0741;
  case 0x742: goto L_0742;
  case 0x744: goto L_0744;
  case 0x747: goto L_0747;
  case 0x748: goto L_0748;
  case 0x74a: goto L_074a;
  case 0x74c: goto L_074c;
  case 0x74d: goto L_074d;
  case 0x74f: goto L_074f;
  case 0x751: goto L_0751;
  case 0x754: goto L_0754;
  case 0x758: goto L_0758;
  case 0x75b: goto L_075b;
  case 0x75e: goto L_075e;
  case 0x760: goto L_0760;
  case 0x763: goto L_0763;
  case 0x765: goto L_0765;
  case 0x767: goto L_0767;
  case 0x769: goto L_0769;
  case 0x76b: goto L_076b;
  case 0x76e: goto L_076e;
  case 0x772: goto L_0772;
  case 0x775: goto L_0775;
  case 0x777: goto L_0777;
  case 0x77a: goto L_077a;
  case 0x77b: goto L_077b;
  case 0x77d: goto L_077d;
  case 0x77e: goto L_077e;
  case 0x782: goto L_0782;
  case 0x783: goto L_0783;
  case 0x785: goto L_0785;
  case 0x786: goto L_0786;
  case 0x789: goto L_0789;
  case 0x78b: goto L_078b;
  case 0x78d: goto L_078d;
  case 0x790: goto L_0790;
  case 0x793: goto L_0793;
  case 0x795: goto L_0795;
  case 0x796: goto L_0796;
  case 0x797: goto L_0797;
  case 0x798: goto L_0798;
  case 0x79b: goto L_079b;
  case 0x79d: goto L_079d;
  case 0x7a0: goto L_07a0;
  case 0x7a3: goto L_07a3;
  case 0x7a4: goto L_07a4;
  case 0x7a6: goto L_07a6;
  case 0x7a7: goto L_07a7;
  case 0x7a9: goto L_07a9;
  case 0x7aa: goto L_07aa;
  case 0x7ac: goto L_07ac;
  case 0x7ae: goto L_07ae;
  case 0x7b0: goto L_07b0;
  case 0x7b3: goto L_07b3;
  case 0x7b5: goto L_07b5;
  case 0x7b8: goto L_07b8;
  case 0x7b9: goto L_07b9;
  case 0x7ba: goto L_07ba;
  case 0x7bb: goto L_07bb;
  case 0x7be: goto L_07be;
  case 0x7bf: goto L_07bf;
  case 0x7c1: goto L_07c1;
  case 0x7c3: goto L_07c3;
  case 0x7c4: goto L_07c4;
  case 0x7c6: goto L_07c6;
  case 0x7c8: goto L_07c8;
  case 0x7c9: goto L_07c9;
  case 0x7ce: goto L_07ce;
  case 0x7d0: goto L_07d0;
  case 0x7d5: goto L_07d5;
  case 0x7d6: goto L_07d6;
  case 0x7d9: goto L_07d9;
  case 0x7dc: goto L_07dc;
  case 0x7dd: goto L_07dd;
  case 0x7df: goto L_07df;
  case 0x7e0: goto L_07e0;
  case 0x7e3: goto L_07e3;
  case 0x7e5: goto L_07e5;
  case 0x7e7: goto L_07e7;
  case 0x7ea: goto L_07ea;
  case 0x7ed: goto L_07ed;
  case 0x7f0: goto L_07f0;
  case 0x7f3: goto L_07f3;
  case 0x7f6: goto L_07f6;
  case 0x7f8: goto L_07f8;
  case 0x7fa: goto L_07fa;
  case 0x7fc: goto L_07fc;
  case 0x7fd: goto L_07fd;
  case 0x7fe: goto L_07fe;
  case 0x7ff: goto L_07ff;
  default: return 2;
  }
L_0701: /* 0701 mov dx,word [0x9663] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x9663)); c.ip = 0x705; if (pc86_tick()) return 0; goto L_0705;
L_0705: /* 0705 mov ax,0x1655 */
  c.r[0] = 0x1655; c.ip = 0x708; if (pc86_tick()) return 0; goto L_0708;
L_0708: /* 0708 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x70a; if (pc86_tick()) return 0; goto L_070a;
L_070a: /* 070a mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x70c; if (pc86_tick()) return 0; goto L_070c;
L_070c: /* 070c call 0x736 */
  pc86_push(0x70f); c.ip = 0x736; if (pc86_tick()) return 0; goto L_0736;
L_070f: /* 070f mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x712; if (pc86_tick()) return 0; goto L_0712;
L_0712: /* 0712 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x714; if (pc86_tick()) return 0; goto L_0714;
L_0714: /* 0714 mov dx,word [0x9665] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x9665)); c.ip = 0x718; if (pc86_tick()) return 0; goto L_0718;
L_0718: /* 0718 push es */
  pc86_push(c.s[0]); c.ip = 0x719; if (pc86_tick()) return 0; goto L_0719;
L_0719: /* 0719 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x71a; if (pc86_tick()) return 0; goto L_071a;
L_071a: /* 071a mov ax,dx */
  c.r[0] = c.r[2]; c.ip = 0x71c; if (pc86_tick()) return 0; goto L_071c;
L_071c: /* 071c mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x71e; if (pc86_tick()) return 0; goto L_071e;
L_071e: /* 071e call 0x736 */
  pc86_push(0x721); c.ip = 0x736; if (pc86_tick()) return 0; goto L_0736;
L_0721: /* 0721 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x724; if (pc86_tick()) return 0; goto L_0724;
L_0724: /* 0724 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x726; if (pc86_tick()) return 0; goto L_0726;
L_0726: /* 0726 mov dx,word [0x9667] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x9667)); c.ip = 0x72a; if (pc86_tick()) return 0; goto L_072a;
L_072a: /* 072a push es */
  pc86_push(c.s[0]); c.ip = 0x72b; if (pc86_tick()) return 0; goto L_072b;
L_072b: /* 072b pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x72c; if (pc86_tick()) return 0; goto L_072c;
L_072c: /* 072c mov ax,dx */
  c.r[0] = c.r[2]; c.ip = 0x72e; if (pc86_tick()) return 0; goto L_072e;
L_072e: /* 072e mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x730; if (pc86_tick()) return 0; goto L_0730;
L_0730: /* 0730 call 0x736 */
  pc86_push(0x733); c.ip = 0x736; if (pc86_tick()) return 0; goto L_0736;
L_0733: /* 0733 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x734; if (pc86_tick()) return 0; goto L_0734;
L_0734: /* 0734 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x735; if (pc86_tick()) return 0; goto L_0735;
L_0735: /* 0735 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0736: /* 0736 mov di,0x0 */
  c.r[7] = 0x0; c.ip = 0x739; if (pc86_tick()) return 0; goto L_0739;
L_0739: /* 0739 mov cx,0x9a */
  c.r[1] = 0x9a; c.ip = 0x73c; if (pc86_tick()) return 0; goto L_073c;
L_073c: /* 073c push cx */
  pc86_push(c.r[1]); c.ip = 0x73d; if (pc86_tick()) return 0; goto L_073d;
L_073d: /* 073d push di */
  pc86_push(c.r[7]); c.ip = 0x73e; if (pc86_tick()) return 0; goto L_073e;
L_073e: /* 073e mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0x741; if (pc86_tick()) return 0; goto L_0741;
L_0741: /* 0741 push cx */
  pc86_push(c.r[1]); c.ip = 0x742; if (pc86_tick()) return 0; goto L_0742;
L_0742: /* 0742 mov ax,word [di] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x744; if (pc86_tick()) return 0; goto L_0744;
L_0744: /* 0744 mov bx,word [di+0xa] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[7] + 0xa)); c.ip = 0x747; if (pc86_tick()) return 0; goto L_0747;
L_0747: /* 0747 stc */
  SETF(F_CF, 1); c.ip = 0x748; if (pc86_tick()) return 0; goto L_0748;
L_0748: /* 0748 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x74a; if (pc86_tick()) return 0; goto L_074a;
L_074a: /* 074a rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x74c; if (pc86_tick()) return 0; goto L_074c;
L_074c: /* 074c stc */
  SETF(F_CF, 1); c.ip = 0x74d; if (pc86_tick()) return 0; goto L_074d;
L_074d: /* 074d rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x74f; if (pc86_tick()) return 0; goto L_074f;
L_074f: /* 074f rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x751; if (pc86_tick()) return 0; goto L_0751;
L_0751: /* 0751 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x754; if (pc86_tick()) return 0; goto L_0754;
L_0754: /* 0754 mov word [es:di+0xa],bx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xa), c.r[3]); c.ip = 0x758; if (pc86_tick()) return 0; goto L_0758;
L_0758: /* 0758 add di,0x2 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2, 1); c.r[7] = v; } c.ip = 0x75b; if (pc86_tick()) return 0; goto L_075b;
L_075b: /* 075b mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x75e; if (pc86_tick()) return 0; goto L_075e;
L_075e: /* 075e mov ax,word [di] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x760; if (pc86_tick()) return 0; goto L_0760;
L_0760: /* 0760 mov bx,word [di+0xa] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[7] + 0xa)); c.ip = 0x763; if (pc86_tick()) return 0; goto L_0763;
L_0763: /* 0763 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x765; if (pc86_tick()) return 0; goto L_0765;
L_0765: /* 0765 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x767; if (pc86_tick()) return 0; goto L_0767;
L_0767: /* 0767 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x769; if (pc86_tick()) return 0; goto L_0769;
L_0769: /* 0769 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x76b; if (pc86_tick()) return 0; goto L_076b;
L_076b: /* 076b mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x76e; if (pc86_tick()) return 0; goto L_076e;
L_076e: /* 076e mov word [es:di+0xa],bx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xa), c.r[3]); c.ip = 0x772; if (pc86_tick()) return 0; goto L_0772;
L_0772: /* 0772 add di,0x2 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2, 1); c.r[7] = v; } c.ip = 0x775; if (pc86_tick()) return 0; goto L_0775;
L_0775: /* 0775 loop 0x75e */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x75e; if (pc86_tick()) return 0; goto L_075e; } c.ip = 0x777; if (pc86_tick()) return 0; goto L_0777;
L_0777: /* 0777 add di,0xa */
  { uint32_t v = pc86_alu(0, c.r[7], 0xa, 1); c.r[7] = v; } c.ip = 0x77a; if (pc86_tick()) return 0; goto L_077a;
L_077a: /* 077a pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x77b; if (pc86_tick()) return 0; goto L_077b;
L_077b: /* 077b loop 0x741 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x741; if (pc86_tick()) return 0; goto L_0741; } c.ip = 0x77d; if (pc86_tick()) return 0; goto L_077d;
L_077d: /* 077d pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x77e; if (pc86_tick()) return 0; goto L_077e;
L_077e: /* 077e add di,0x1a4 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1a4, 1); c.r[7] = v; } c.ip = 0x782; if (pc86_tick()) return 0; goto L_0782;
L_0782: /* 0782 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x783; if (pc86_tick()) return 0; goto L_0783;
L_0783: /* 0783 loop 0x73c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x73c; if (pc86_tick()) return 0; goto L_073c; } c.ip = 0x785; if (pc86_tick()) return 0; goto L_0785;
L_0785: /* 0785 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0786: /* 0786 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x789; if (pc86_tick()) return 0; goto L_0789;
L_0789: /* 0789 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x78b; if (pc86_tick()) return 0; goto L_078b;
L_078b: /* 078b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x78d; if (pc86_tick()) return 0; goto L_078d;
L_078d: /* 078d mov dx,0x9709 */
  c.r[2] = 0x9709; c.ip = 0x790; if (pc86_tick()) return 0; goto L_0790;
L_0790: /* 0790 mov ax,0x1002 */
  c.r[0] = 0x1002; c.ip = 0x793; if (pc86_tick()) return 0; goto L_0793;
L_0793: /* 0793 int 0x10 */
  c.ip = 0x795; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_0795: /* 0795 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0796: /* 0796 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0797: /* 0797 push es */
  pc86_push(c.s[0]); c.ip = 0x798; if (pc86_tick()) return 0; goto L_0798;
L_0798: /* 0798 mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0x79b; if (pc86_tick()) return 0; goto L_079b;
L_079b: /* 079b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x79d; if (pc86_tick()) return 0; goto L_079d;
L_079d: /* 079d mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x7a0; if (pc86_tick()) return 0; goto L_07a0;
L_07a0: /* 07a0 mov ax,0x5 */
  c.r[0] = 0x5; c.ip = 0x7a3; if (pc86_tick()) return 0; goto L_07a3;
L_07a3: /* 07a3 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7a4; if (pc86_tick()) return 0; goto L_07a4;
L_07a4: /* 07a4 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x7a6; if (pc86_tick()) return 0; goto L_07a6;
L_07a6: /* 07a6 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7a7; if (pc86_tick()) return 0; goto L_07a7;
L_07a7: /* 07a7 mov al,0x5 */
  R8(0) = 0x5; c.ip = 0x7a9; if (pc86_tick()) return 0; goto L_07a9;
L_07a9: /* 07a9 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7aa; if (pc86_tick()) return 0; goto L_07aa;
L_07aa: /* 07aa sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x7ac; if (pc86_tick()) return 0; goto L_07ac;
L_07ac: /* 07ac mov di,ax */
  c.r[7] = c.r[0]; c.ip = 0x7ae; if (pc86_tick()) return 0; goto L_07ae;
L_07ae: /* 07ae mov ax,di */
  c.r[0] = c.r[7]; c.ip = 0x7b0; if (pc86_tick()) return 0; goto L_07b0;
L_07b0: /* 07b0 mov cx,0xfa0 */
  c.r[1] = 0xfa0; c.ip = 0x7b3; if (pc86_tick()) return 0; goto L_07b3;
L_07b3: /* 07b3 rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0x7b5; if (pc86_tick()) return 0; goto L_07b5;
L_07b5: /* 07b5 mov ax,0x105 */
  c.r[0] = 0x105; c.ip = 0x7b8; if (pc86_tick()) return 0; goto L_07b8;
L_07b8: /* 07b8 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7b9; if (pc86_tick()) return 0; goto L_07b9;
L_07b9: /* 07b9 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x7ba; if (pc86_tick()) return 0; goto L_07ba;
L_07ba: /* 07ba ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_07bb: /* 07bb mov dx,0x3da */
  c.r[2] = 0x3da; c.ip = 0x7be; if (pc86_tick()) return 0; goto L_07be;
L_07be: /* 07be in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x7bf; if (pc86_tick()) return 0; goto L_07bf;
L_07bf: /* 07bf and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x7c1; if (pc86_tick()) return 0; goto L_07c1;
L_07c1: /* 07c1 jnz 0x7be */
  if (pc86_cond(5)) { c.ip = 0x7be; if (pc86_tick()) return 0; goto L_07be; } c.ip = 0x7c3; if (pc86_tick()) return 0; goto L_07c3;
L_07c3: /* 07c3 in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x7c4; if (pc86_tick()) return 0; goto L_07c4;
L_07c4: /* 07c4 and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x7c6; if (pc86_tick()) return 0; goto L_07c6;
L_07c6: /* 07c6 jz 0x7c3 */
  if (pc86_cond(4)) { c.ip = 0x7c3; if (pc86_tick()) return 0; goto L_07c3; } c.ip = 0x7c8; if (pc86_tick()) return 0; goto L_07c8;
L_07c8: /* 07c8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_07c9: /* 07c9 cmp byte [0x7e43],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7e43)), 0x39, 0); c.ip = 0x7ce; if (pc86_tick()) return 0; goto L_07ce;
L_07ce: /* 07ce jnz 0x7c9 */
  if (pc86_cond(5)) { c.ip = 0x7c9; if (pc86_tick()) return 0; goto L_07c9; } c.ip = 0x7d0; if (pc86_tick()) return 0; goto L_07d0;
L_07d0: /* 07d0 mov byte [0x7e43],0x0 */
  WB(c.s[3], (uint16_t)(0x7e43), 0x0); c.ip = 0x7d5; if (pc86_tick()) return 0; goto L_07d5;
L_07d5: /* 07d5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_07d6: /* 07d6 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x7d9; if (pc86_tick()) return 0; goto L_07d9;
L_07d9: /* 07d9 mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x7dc; if (pc86_tick()) return 0; goto L_07dc;
L_07dc: /* 07dc out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7dd; if (pc86_tick()) return 0; goto L_07dd;
L_07dd: /* 07dd mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x7df; if (pc86_tick()) return 0; goto L_07df;
L_07df: /* 07df out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x7e0; if (pc86_tick()) return 0; goto L_07e0;
L_07e0: /* 07e0 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x7e3; if (pc86_tick()) return 0; goto L_07e3;
L_07e3: /* 07e3 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x7e5; if (pc86_tick()) return 0; goto L_07e5;
L_07e5: /* 07e5 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x7e7; if (pc86_tick()) return 0; goto L_07e7;
L_07e7: /* 07e7 mov ax,0x23a */
  c.r[0] = 0x23a; c.ip = 0x7ea; if (pc86_tick()) return 0; goto L_07ea;
L_07ea: /* 07ea mov word [0x7d96],ax */
  WW(c.s[3], (uint16_t)(0x7d96), c.r[0]); c.ip = 0x7ed; if (pc86_tick()) return 0; goto L_07ed;
L_07ed: /* 07ed mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x7f0; if (pc86_tick()) return 0; goto L_07f0;
L_07f0: /* 07f0 mov word [0x7e3c],ax */
  WW(c.s[3], (uint16_t)(0x7e3c), c.r[0]); c.ip = 0x7f3; if (pc86_tick()) return 0; goto L_07f3;
L_07f3: /* 07f3 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x7f6; if (pc86_tick()) return 0; goto L_07f6;
L_07f6: /* 07f6 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x7f8; if (pc86_tick()) return 0; goto L_07f8;
L_07f8: /* 07f8 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x7fa; if (pc86_tick()) return 0; goto L_07fa;
L_07fa: /* 07fa jz 0x809 */
  if (pc86_cond(4)) { c.ip = 0x809; if (pc86_tick()) return 0; return 0; } c.ip = 0x7fc; if (pc86_tick()) return 0; goto L_07fc;
L_07fc: /* 07fc nop */
  ; c.ip = 0x7fd; if (pc86_tick()) return 0; goto L_07fd;
L_07fd: /* 07fd nop */
  ; c.ip = 0x7fe; if (pc86_tick()) return 0; goto L_07fe;
L_07fe: /* 07fe nop */
  ; c.ip = 0x7ff; if (pc86_tick()) return 0; goto L_07ff;
L_07ff: /* 07ff cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x801; if (pc86_tick()) return 0; return 0;
}

static int ega_page_08(void)
{
  switch (c.ip) {
  case 0x801: goto L_0801;
  case 0x803: goto L_0803;
  case 0x804: goto L_0804;
  case 0x805: goto L_0805;
  case 0x806: goto L_0806;
  case 0x809: goto L_0809;
  case 0x80c: goto L_080c;
  case 0x80e: goto L_080e;
  case 0x811: goto L_0811;
  case 0x814: goto L_0814;
  case 0x815: goto L_0815;
  case 0x817: goto L_0817;
  case 0x818: goto L_0818;
  case 0x81a: goto L_081a;
  case 0x81b: goto L_081b;
  case 0x81e: goto L_081e;
  case 0x81f: goto L_081f;
  case 0x822: goto L_0822;
  case 0x824: goto L_0824;
  case 0x828: goto L_0828;
  case 0x82b: goto L_082b;
  case 0x82e: goto L_082e;
  case 0x831: goto L_0831;
  case 0x832: goto L_0832;
  case 0x835: goto L_0835;
  case 0x838: goto L_0838;
  case 0x83a: goto L_083a;
  case 0x83b: goto L_083b;
  case 0x83c: goto L_083c;
  case 0x83d: goto L_083d;
  case 0x83e: goto L_083e;
  case 0x840: goto L_0840;
  case 0x842: goto L_0842;
  case 0x843: goto L_0843;
  case 0x846: goto L_0846;
  case 0x849: goto L_0849;
  case 0x84b: goto L_084b;
  case 0x84c: goto L_084c;
  case 0x84d: goto L_084d;
  case 0x84e: goto L_084e;
  case 0x84f: goto L_084f;
  case 0x851: goto L_0851;
  case 0x853: goto L_0853;
  case 0x854: goto L_0854;
  case 0x857: goto L_0857;
  case 0x85a: goto L_085a;
  case 0x85c: goto L_085c;
  case 0x85d: goto L_085d;
  case 0x85e: goto L_085e;
  case 0x85f: goto L_085f;
  case 0x860: goto L_0860;
  case 0x862: goto L_0862;
  case 0x864: goto L_0864;
  case 0x865: goto L_0865;
  case 0x868: goto L_0868;
  case 0x86b: goto L_086b;
  case 0x86d: goto L_086d;
  case 0x86e: goto L_086e;
  case 0x86f: goto L_086f;
  case 0x870: goto L_0870;
  case 0x871: goto L_0871;
  case 0x873: goto L_0873;
  case 0x875: goto L_0875;
  case 0x876: goto L_0876;
  case 0x879: goto L_0879;
  case 0x87c: goto L_087c;
  case 0x87d: goto L_087d;
  case 0x87e: goto L_087e;
  case 0x87f: goto L_087f;
  case 0x882: goto L_0882;
  case 0x884: goto L_0884;
  case 0x886: goto L_0886;
  case 0x88a: goto L_088a;
  case 0x88c: goto L_088c;
  case 0x88d: goto L_088d;
  case 0x890: goto L_0890;
  case 0x892: goto L_0892;
  case 0x895: goto L_0895;
  case 0x897: goto L_0897;
  case 0x899: goto L_0899;
  case 0x89c: goto L_089c;
  case 0x89e: goto L_089e;
  case 0x8a0: goto L_08a0;
  case 0x8a2: goto L_08a2;
  case 0x8a4: goto L_08a4;
  case 0x8a7: goto L_08a7;
  case 0x8a9: goto L_08a9;
  case 0x8ac: goto L_08ac;
  case 0x8af: goto L_08af;
  case 0x8b1: goto L_08b1;
  case 0x8b2: goto L_08b2;
  case 0x8b3: goto L_08b3;
  case 0x8b4: goto L_08b4;
  case 0x8b7: goto L_08b7;
  case 0x8bb: goto L_08bb;
  case 0x8be: goto L_08be;
  case 0x8c1: goto L_08c1;
  case 0x8c4: goto L_08c4;
  case 0x8c7: goto L_08c7;
  case 0x8ca: goto L_08ca;
  case 0x8cd: goto L_08cd;
  case 0x8d0: goto L_08d0;
  case 0x8d3: goto L_08d3;
  case 0x8d6: goto L_08d6;
  case 0x8d9: goto L_08d9;
  case 0x8dc: goto L_08dc;
  case 0x8df: goto L_08df;
  case 0x8e2: goto L_08e2;
  case 0x8e5: goto L_08e5;
  case 0x8e8: goto L_08e8;
  case 0x8eb: goto L_08eb;
  case 0x8ee: goto L_08ee;
  case 0x8f1: goto L_08f1;
  case 0x8f4: goto L_08f4;
  case 0x8f7: goto L_08f7;
  case 0x8fa: goto L_08fa;
  case 0x8fd: goto L_08fd;
  default: return 2;
  }
L_0801: /* 0801 jz 0x80e */
  if (pc86_cond(4)) { c.ip = 0x80e; if (pc86_tick()) return 0; goto L_080e; } c.ip = 0x803; if (pc86_tick()) return 0; goto L_0803;
L_0803: /* 0803 nop */
  ; c.ip = 0x804; if (pc86_tick()) return 0; goto L_0804;
L_0804: /* 0804 nop */
  ; c.ip = 0x805; if (pc86_tick()) return 0; goto L_0805;
L_0805: /* 0805 nop */
  ; c.ip = 0x806; if (pc86_tick()) return 0; goto L_0806;
L_0806: /* 0806 call 0x87e */
  pc86_push(0x809); c.ip = 0x87e; if (pc86_tick()) return 0; goto L_087e;
L_0809: /* 0809 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x80c; if (pc86_tick()) return 0; goto L_080c;
L_080c: /* 080c jmp 0x7f6 */
  c.ip = 0x7f6; if (pc86_tick()) return 0; return 0;
L_080e: /* 080e mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x811; if (pc86_tick()) return 0; goto L_0811;
L_0811: /* 0811 mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x814; if (pc86_tick()) return 0; goto L_0814;
L_0814: /* 0814 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x815; if (pc86_tick()) return 0; goto L_0815;
L_0815: /* 0815 mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x817; if (pc86_tick()) return 0; goto L_0817;
L_0817: /* 0817 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x818; if (pc86_tick()) return 0; goto L_0818;
L_0818: /* 0818 mov al,0x5 */
  R8(0) = 0x5; c.ip = 0x81a; if (pc86_tick()) return 0; goto L_081a;
L_081a: /* 081a out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x81b; if (pc86_tick()) return 0; goto L_081b;
L_081b: /* 081b mov ax,0xff08 */
  c.r[0] = 0xff08; c.ip = 0x81e; if (pc86_tick()) return 0; goto L_081e;
L_081e: /* 081e out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x81f; if (pc86_tick()) return 0; goto L_081f;
L_081f: /* 081f mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0x822; if (pc86_tick()) return 0; goto L_0822;
L_0822: /* 0822 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x824; if (pc86_tick()) return 0; goto L_0824;
L_0824: /* 0824 mov bx,word [0x7e3c] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x7e3c)); c.ip = 0x828; if (pc86_tick()) return 0; goto L_0828;
L_0828: /* 0828 sub bx,0x2 */
  { uint32_t v = pc86_alu(5, c.r[3], 0x2, 1); c.r[3] = v; } c.ip = 0x82b; if (pc86_tick()) return 0; goto L_082b;
L_082b: /* 082b mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x82e; if (pc86_tick()) return 0; goto L_082e;
L_082e: /* 082e mov ax,0x102 */
  c.r[0] = 0x102; c.ip = 0x831; if (pc86_tick()) return 0; goto L_0831;
L_0831: /* 0831 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x832; if (pc86_tick()) return 0; goto L_0832;
L_0832: /* 0832 mov si,0x23a */
  c.r[6] = 0x23a; c.ip = 0x835; if (pc86_tick()) return 0; goto L_0835;
L_0835: /* 0835 mov di,0x4000 */
  c.r[7] = 0x4000; c.ip = 0x838; if (pc86_tick()) return 0; goto L_0838;
L_0838: /* 0838 mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x83a; if (pc86_tick()) return 0; goto L_083a;
L_083a: /* 083a movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x83b; if (pc86_tick()) return 0; goto L_083b;
L_083b: /* 083b movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x83c; if (pc86_tick()) return 0; goto L_083c;
L_083c: /* 083c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x83d; if (pc86_tick()) return 0; goto L_083d;
L_083d: /* 083d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x83e; if (pc86_tick()) return 0; goto L_083e;
L_083e: /* 083e loop 0x83a */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x83a; if (pc86_tick()) return 0; goto L_083a; } c.ip = 0x840; if (pc86_tick()) return 0; goto L_0840;
L_0840: /* 0840 mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x842; if (pc86_tick()) return 0; goto L_0842;
L_0842: /* 0842 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x843; if (pc86_tick()) return 0; goto L_0843;
L_0843: /* 0843 mov si,0xa3a */
  c.r[6] = 0xa3a; c.ip = 0x846; if (pc86_tick()) return 0; goto L_0846;
L_0846: /* 0846 mov di,0x4000 */
  c.r[7] = 0x4000; c.ip = 0x849; if (pc86_tick()) return 0; goto L_0849;
L_0849: /* 0849 mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x84b; if (pc86_tick()) return 0; goto L_084b;
L_084b: /* 084b movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x84c; if (pc86_tick()) return 0; goto L_084c;
L_084c: /* 084c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x84d; if (pc86_tick()) return 0; goto L_084d;
L_084d: /* 084d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x84e; if (pc86_tick()) return 0; goto L_084e;
L_084e: /* 084e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x84f; if (pc86_tick()) return 0; goto L_084f;
L_084f: /* 084f loop 0x84b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x84b; if (pc86_tick()) return 0; goto L_084b; } c.ip = 0x851; if (pc86_tick()) return 0; goto L_0851;
L_0851: /* 0851 mov ah,0x4 */
  R8(4) = 0x4; c.ip = 0x853; if (pc86_tick()) return 0; goto L_0853;
L_0853: /* 0853 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x854; if (pc86_tick()) return 0; goto L_0854;
L_0854: /* 0854 mov si,0x123a */
  c.r[6] = 0x123a; c.ip = 0x857; if (pc86_tick()) return 0; goto L_0857;
L_0857: /* 0857 mov di,0x4000 */
  c.r[7] = 0x4000; c.ip = 0x85a; if (pc86_tick()) return 0; goto L_085a;
L_085a: /* 085a mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x85c; if (pc86_tick()) return 0; goto L_085c;
L_085c: /* 085c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x85d; if (pc86_tick()) return 0; goto L_085d;
L_085d: /* 085d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x85e; if (pc86_tick()) return 0; goto L_085e;
L_085e: /* 085e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x85f; if (pc86_tick()) return 0; goto L_085f;
L_085f: /* 085f movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x860; if (pc86_tick()) return 0; goto L_0860;
L_0860: /* 0860 loop 0x85c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x85c; if (pc86_tick()) return 0; goto L_085c; } c.ip = 0x862; if (pc86_tick()) return 0; goto L_0862;
L_0862: /* 0862 mov ah,0x8 */
  R8(4) = 0x8; c.ip = 0x864; if (pc86_tick()) return 0; goto L_0864;
L_0864: /* 0864 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x865; if (pc86_tick()) return 0; goto L_0865;
L_0865: /* 0865 mov si,0x1a3a */
  c.r[6] = 0x1a3a; c.ip = 0x868; if (pc86_tick()) return 0; goto L_0868;
L_0868: /* 0868 mov di,0x4000 */
  c.r[7] = 0x4000; c.ip = 0x86b; if (pc86_tick()) return 0; goto L_086b;
L_086b: /* 086b mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x86d; if (pc86_tick()) return 0; goto L_086d;
L_086d: /* 086d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x86e; if (pc86_tick()) return 0; goto L_086e;
L_086e: /* 086e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x86f; if (pc86_tick()) return 0; goto L_086f;
L_086f: /* 086f movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x870; if (pc86_tick()) return 0; goto L_0870;
L_0870: /* 0870 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0x871; if (pc86_tick()) return 0; goto L_0871;
L_0871: /* 0871 loop 0x86d */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x86d; if (pc86_tick()) return 0; goto L_086d; } c.ip = 0x873; if (pc86_tick()) return 0; goto L_0873;
L_0873: /* 0873 mov ah,0xf */
  R8(4) = 0xf; c.ip = 0x875; if (pc86_tick()) return 0; goto L_0875;
L_0875: /* 0875 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x876; if (pc86_tick()) return 0; goto L_0876;
L_0876: /* 0876 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x879; if (pc86_tick()) return 0; goto L_0879;
L_0879: /* 0879 mov ax,0x105 */
  c.r[0] = 0x105; c.ip = 0x87c; if (pc86_tick()) return 0; goto L_087c;
L_087c: /* 087c out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x87d; if (pc86_tick()) return 0; goto L_087d;
L_087d: /* 087d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_087e: /* 087e push si */
  pc86_push(c.r[6]); c.ip = 0x87f; if (pc86_tick()) return 0; goto L_087f;
L_087f: /* 087f mov bl,byte [si+0x8] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x8)); c.ip = 0x882; if (pc86_tick()) return 0; goto L_0882;
L_0882: /* 0882 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x884; if (pc86_tick()) return 0; goto L_0884;
L_0884: /* 0884 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x886; if (pc86_tick()) return 0; goto L_0886;
L_0886: /* 0886 add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x88a; if (pc86_tick()) return 0; goto L_088a;
L_088a: /* 088a mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x88c; if (pc86_tick()) return 0; goto L_088c;
L_088c: /* 088c push ax */
  pc86_push(c.r[0]); c.ip = 0x88d; if (pc86_tick()) return 0; goto L_088d;
L_088d: /* 088d mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x890; if (pc86_tick()) return 0; goto L_0890;
L_0890: /* 0890 mov dl,al */
  R8(2) = R8(0); c.ip = 0x892; if (pc86_tick()) return 0; goto L_0892;
L_0892: /* 0892 and ax,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x1f8, 1); c.r[0] = v; } c.ip = 0x895; if (pc86_tick()) return 0; goto L_0895;
L_0895: /* 0895 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x897; if (pc86_tick()) return 0; goto L_0897;
L_0897: /* 0897 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x899; if (pc86_tick()) return 0; goto L_0899;
L_0899: /* 0899 mov bx,word [si+0x2] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x89c; if (pc86_tick()) return 0; goto L_089c;
L_089c: /* 089c mov dh,bl */
  R8(6) = R8(3); c.ip = 0x89e; if (pc86_tick()) return 0; goto L_089e;
L_089e: /* 089e mov cl,0x3 */
  R8(1) = 0x3; c.ip = 0x8a0; if (pc86_tick()) return 0; goto L_08a0;
L_08a0: /* 08a0 shr bx,cl */
  { uint32_t v = pc86_shift(5, c.r[3], R8(1), 1); c.r[3] = v; } c.ip = 0x8a2; if (pc86_tick()) return 0; goto L_08a2;
L_08a2: /* 08a2 add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0x8a4; if (pc86_tick()) return 0; goto L_08a4;
L_08a4: /* 08a4 add ax,0x778e */
  { uint32_t v = pc86_alu(0, c.r[0], 0x778e, 1); c.r[0] = v; } c.ip = 0x8a7; if (pc86_tick()) return 0; goto L_08a7;
L_08a7: /* 08a7 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x8a9; if (pc86_tick()) return 0; goto L_08a9;
L_08a9: /* 08a9 and dl,0x7 */
  { uint32_t v = pc86_alu(4, R8(2), 0x7, 0); R8(2) = v; } c.ip = 0x8ac; if (pc86_tick()) return 0; goto L_08ac;
L_08ac: /* 08ac test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0x8af; if (pc86_tick()) return 0; goto L_08af;
L_08af: /* 08af jz 0x8b7 */
  if (pc86_cond(4)) { c.ip = 0x8b7; if (pc86_tick()) return 0; goto L_08b7; } c.ip = 0x8b1; if (pc86_tick()) return 0; goto L_08b1;
L_08b1: /* 08b1 nop */
  ; c.ip = 0x8b2; if (pc86_tick()) return 0; goto L_08b2;
L_08b2: /* 08b2 nop */
  ; c.ip = 0x8b3; if (pc86_tick()) return 0; goto L_08b3;
L_08b3: /* 08b3 nop */
  ; c.ip = 0x8b4; if (pc86_tick()) return 0; goto L_08b4;
L_08b4: /* 08b4 jmp 0x9fb */
  c.ip = 0x9fb; if (pc86_tick()) return 0; return 0;
L_08b7: /* 08b7 mov di,word [0x7d96] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x7d96)); c.ip = 0x8bb; if (pc86_tick()) return 0; goto L_08bb;
L_08bb: /* 08bb call 0xb58 */
  pc86_push(0x8be); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08be: /* 08be add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8c1; if (pc86_tick()) return 0; goto L_08c1;
L_08c1: /* 08c1 call 0xb58 */
  pc86_push(0x8c4); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08c4: /* 08c4 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8c7; if (pc86_tick()) return 0; goto L_08c7;
L_08c7: /* 08c7 call 0xb58 */
  pc86_push(0x8ca); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08ca: /* 08ca add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x8cd; if (pc86_tick()) return 0; goto L_08cd;
L_08cd: /* 08cd call 0xb58 */
  pc86_push(0x8d0); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08d0: /* 08d0 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8d3; if (pc86_tick()) return 0; goto L_08d3;
L_08d3: /* 08d3 call 0xb58 */
  pc86_push(0x8d6); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08d6: /* 08d6 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8d9; if (pc86_tick()) return 0; goto L_08d9;
L_08d9: /* 08d9 call 0xb58 */
  pc86_push(0x8dc); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08dc: /* 08dc add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x8df; if (pc86_tick()) return 0; goto L_08df;
L_08df: /* 08df call 0xb58 */
  pc86_push(0x8e2); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08e2: /* 08e2 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8e5; if (pc86_tick()) return 0; goto L_08e5;
L_08e5: /* 08e5 call 0xb58 */
  pc86_push(0x8e8); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08e8: /* 08e8 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8eb; if (pc86_tick()) return 0; goto L_08eb;
L_08eb: /* 08eb call 0xb58 */
  pc86_push(0x8ee); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08ee: /* 08ee add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x8f1; if (pc86_tick()) return 0; goto L_08f1;
L_08f1: /* 08f1 call 0xb58 */
  pc86_push(0x8f4); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08f4: /* 08f4 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8f7; if (pc86_tick()) return 0; goto L_08f7;
L_08f7: /* 08f7 call 0xb58 */
  pc86_push(0x8fa); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_08fa: /* 08fa add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8fd; if (pc86_tick()) return 0; goto L_08fd;
L_08fd: /* 08fd call 0xb58 */
  pc86_push(0x900); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
}

static int ega_page_09(void)
{
  switch (c.ip) {
  case 0x900: goto L_0900;
  case 0x904: goto L_0904;
  case 0x907: goto L_0907;
  case 0x909: goto L_0909;
  case 0x90b: goto L_090b;
  case 0x90d: goto L_090d;
  case 0x90e: goto L_090e;
  case 0x910: goto L_0910;
  case 0x912: goto L_0912;
  case 0x915: goto L_0915;
  case 0x918: goto L_0918;
  case 0x91a: goto L_091a;
  case 0x91b: goto L_091b;
  case 0x91c: goto L_091c;
  case 0x91d: goto L_091d;
  case 0x91e: goto L_091e;
  case 0x920: goto L_0920;
  case 0x922: goto L_0922;
  case 0x925: goto L_0925;
  case 0x926: goto L_0926;
  case 0x929: goto L_0929;
  case 0x92d: goto L_092d;
  case 0x92f: goto L_092f;
  case 0x931: goto L_0931;
  case 0x932: goto L_0932;
  case 0x933: goto L_0933;
  case 0x936: goto L_0936;
  case 0x93a: goto L_093a;
  case 0x93f: goto L_093f;
  case 0x944: goto L_0944;
  case 0x946: goto L_0946;
  case 0x948: goto L_0948;
  case 0x949: goto L_0949;
  case 0x94a: goto L_094a;
  case 0x94f: goto L_094f;
  case 0x954: goto L_0954;
  case 0x959: goto L_0959;
  case 0x95e: goto L_095e;
  case 0x960: goto L_0960;
  case 0x962: goto L_0962;
  case 0x963: goto L_0963;
  case 0x964: goto L_0964;
  case 0x969: goto L_0969;
  case 0x96e: goto L_096e;
  case 0x973: goto L_0973;
  case 0x978: goto L_0978;
  case 0x97a: goto L_097a;
  case 0x97c: goto L_097c;
  case 0x97d: goto L_097d;
  case 0x97e: goto L_097e;
  case 0x983: goto L_0983;
  case 0x988: goto L_0988;
  case 0x989: goto L_0989;
  case 0x98d: goto L_098d;
  case 0x991: goto L_0991;
  case 0x993: goto L_0993;
  case 0x995: goto L_0995;
  case 0x996: goto L_0996;
  case 0x997: goto L_0997;
  case 0x99b: goto L_099b;
  case 0x99f: goto L_099f;
  case 0x9a4: goto L_09a4;
  case 0x9a9: goto L_09a9;
  case 0x9ab: goto L_09ab;
  case 0x9ad: goto L_09ad;
  case 0x9ae: goto L_09ae;
  case 0x9af: goto L_09af;
  case 0x9b4: goto L_09b4;
  case 0x9b9: goto L_09b9;
  case 0x9be: goto L_09be;
  case 0x9c3: goto L_09c3;
  case 0x9c5: goto L_09c5;
  case 0x9c7: goto L_09c7;
  case 0x9c8: goto L_09c8;
  case 0x9c9: goto L_09c9;
  case 0x9ce: goto L_09ce;
  case 0x9d3: goto L_09d3;
  case 0x9d8: goto L_09d8;
  case 0x9dd: goto L_09dd;
  case 0x9df: goto L_09df;
  case 0x9e1: goto L_09e1;
  case 0x9e2: goto L_09e2;
  case 0x9e3: goto L_09e3;
  case 0x9e8: goto L_09e8;
  case 0x9ed: goto L_09ed;
  case 0x9ee: goto L_09ee;
  case 0x9ef: goto L_09ef;
  case 0x9f1: goto L_09f1;
  case 0x9f2: goto L_09f2;
  case 0x9f3: goto L_09f3;
  case 0x9f4: goto L_09f4;
  case 0x9f7: goto L_09f7;
  case 0x9f8: goto L_09f8;
  case 0x9f9: goto L_09f9;
  case 0x9fa: goto L_09fa;
  case 0x9fb: goto L_09fb;
  case 0x9ff: goto L_09ff;
  default: return 2;
  }
L_0900: /* 0900 mov word [0x7d96],di */
  WW(c.s[3], (uint16_t)(0x7d96), c.r[7]); c.ip = 0x904; if (pc86_tick()) return 0; goto L_0904;
L_0904: /* 0904 sub di,0x60 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x60, 1); c.r[7] = v; } c.ip = 0x907; if (pc86_tick()) return 0; goto L_0907;
L_0907: /* 0907 mov al,dl */
  R8(0) = R8(2); c.ip = 0x909; if (pc86_tick()) return 0; goto L_0909;
L_0909: /* 0909 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x90b; if (pc86_tick()) return 0; goto L_090b;
L_090b: /* 090b add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x90d; if (pc86_tick()) return 0; goto L_090d;
L_090d: /* 090d pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x90e; if (pc86_tick()) return 0; goto L_090e;
L_090e: /* 090e mov bl,dh */
  R8(3) = R8(6); c.ip = 0x910; if (pc86_tick()) return 0; goto L_0910;
L_0910: /* 0910 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x912; if (pc86_tick()) return 0; goto L_0912;
L_0912: /* 0912 and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0x915; if (pc86_tick()) return 0; goto L_0915;
L_0915: /* 0915 mov ax,0x9661 */
  c.r[0] = 0x9661; c.ip = 0x918; if (pc86_tick()) return 0; goto L_0918;
L_0918: /* 0918 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x91a; if (pc86_tick()) return 0; goto L_091a;
L_091a: /* 091a push ds */
  pc86_push(c.s[3]); c.ip = 0x91b; if (pc86_tick()) return 0; goto L_091b;
L_091b: /* 091b push es */
  pc86_push(c.s[0]); c.ip = 0x91c; if (pc86_tick()) return 0; goto L_091c;
L_091c: /* 091c push ds */
  pc86_push(c.s[3]); c.ip = 0x91d; if (pc86_tick()) return 0; goto L_091d;
L_091d: /* 091d pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x91e; if (pc86_tick()) return 0; goto L_091e;
L_091e: /* 091e mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x920; if (pc86_tick()) return 0; goto L_0920;
L_0920: /* 0920 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x922; if (pc86_tick()) return 0; goto L_0922;
L_0922: /* 0922 mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0x925; if (pc86_tick()) return 0; goto L_0925;
L_0925: /* 0925 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x926; if (pc86_tick()) return 0; goto L_0926;
L_0926: /* 0926 mov bh,byte [es:di] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x929; if (pc86_tick()) return 0; goto L_0929;
L_0929: /* 0929 mov bl,byte [es:di+0x18] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x18)); c.ip = 0x92d; if (pc86_tick()) return 0; goto L_092d;
L_092d: /* 092d and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x92f; if (pc86_tick()) return 0; goto L_092f;
L_092f: /* 092f or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x931; if (pc86_tick()) return 0; goto L_0931;
L_0931: /* 0931 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x932; if (pc86_tick()) return 0; goto L_0932;
L_0932: /* 0932 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x933; if (pc86_tick()) return 0; goto L_0933;
L_0933: /* 0933 mov byte [es:di],bh */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(7)); c.ip = 0x936; if (pc86_tick()) return 0; goto L_0936;
L_0936: /* 0936 mov byte [es:di+0x18],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x18), R8(3)); c.ip = 0x93a; if (pc86_tick()) return 0; goto L_093a;
L_093a: /* 093a mov bh,byte [es:di+0x800] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x800)); c.ip = 0x93f; if (pc86_tick()) return 0; goto L_093f;
L_093f: /* 093f mov bl,byte [es:di+0x818] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x818)); c.ip = 0x944; if (pc86_tick()) return 0; goto L_0944;
L_0944: /* 0944 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x946; if (pc86_tick()) return 0; goto L_0946;
L_0946: /* 0946 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x948; if (pc86_tick()) return 0; goto L_0948;
L_0948: /* 0948 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x949; if (pc86_tick()) return 0; goto L_0949;
L_0949: /* 0949 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x94a; if (pc86_tick()) return 0; goto L_094a;
L_094a: /* 094a mov byte [es:di+0x800],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x800), R8(7)); c.ip = 0x94f; if (pc86_tick()) return 0; goto L_094f;
L_094f: /* 094f mov byte [es:di+0x818],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x818), R8(3)); c.ip = 0x954; if (pc86_tick()) return 0; goto L_0954;
L_0954: /* 0954 mov bh,byte [es:di+0x1000] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1000)); c.ip = 0x959; if (pc86_tick()) return 0; goto L_0959;
L_0959: /* 0959 mov bl,byte [es:di+0x1018] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1018)); c.ip = 0x95e; if (pc86_tick()) return 0; goto L_095e;
L_095e: /* 095e and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x960; if (pc86_tick()) return 0; goto L_0960;
L_0960: /* 0960 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x962; if (pc86_tick()) return 0; goto L_0962;
L_0962: /* 0962 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x963; if (pc86_tick()) return 0; goto L_0963;
L_0963: /* 0963 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x964; if (pc86_tick()) return 0; goto L_0964;
L_0964: /* 0964 mov byte [es:di+0x1000],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1000), R8(7)); c.ip = 0x969; if (pc86_tick()) return 0; goto L_0969;
L_0969: /* 0969 mov byte [es:di+0x1018],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1018), R8(3)); c.ip = 0x96e; if (pc86_tick()) return 0; goto L_096e;
L_096e: /* 096e mov bh,byte [es:di+0x1800] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1800)); c.ip = 0x973; if (pc86_tick()) return 0; goto L_0973;
L_0973: /* 0973 mov bl,byte [es:di+0x1818] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1818)); c.ip = 0x978; if (pc86_tick()) return 0; goto L_0978;
L_0978: /* 0978 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x97a; if (pc86_tick()) return 0; goto L_097a;
L_097a: /* 097a or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x97c; if (pc86_tick()) return 0; goto L_097c;
L_097c: /* 097c inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x97d; if (pc86_tick()) return 0; goto L_097d;
L_097d: /* 097d inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x97e; if (pc86_tick()) return 0; goto L_097e;
L_097e: /* 097e mov byte [es:di+0x1800],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1800), R8(7)); c.ip = 0x983; if (pc86_tick()) return 0; goto L_0983;
L_0983: /* 0983 mov byte [es:di+0x1818],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1818), R8(3)); c.ip = 0x988; if (pc86_tick()) return 0; goto L_0988;
L_0988: /* 0988 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x989; if (pc86_tick()) return 0; goto L_0989;
L_0989: /* 0989 mov bh,byte [es:di+0x30] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x30)); c.ip = 0x98d; if (pc86_tick()) return 0; goto L_098d;
L_098d: /* 098d mov bl,byte [es:di+0x48] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x48)); c.ip = 0x991; if (pc86_tick()) return 0; goto L_0991;
L_0991: /* 0991 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x993; if (pc86_tick()) return 0; goto L_0993;
L_0993: /* 0993 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x995; if (pc86_tick()) return 0; goto L_0995;
L_0995: /* 0995 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x996; if (pc86_tick()) return 0; goto L_0996;
L_0996: /* 0996 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x997; if (pc86_tick()) return 0; goto L_0997;
L_0997: /* 0997 mov byte [es:di+0x30],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x30), R8(7)); c.ip = 0x99b; if (pc86_tick()) return 0; goto L_099b;
L_099b: /* 099b mov byte [es:di+0x48],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x48), R8(3)); c.ip = 0x99f; if (pc86_tick()) return 0; goto L_099f;
L_099f: /* 099f mov bh,byte [es:di+0x830] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x830)); c.ip = 0x9a4; if (pc86_tick()) return 0; goto L_09a4;
L_09a4: /* 09a4 mov bl,byte [es:di+0x848] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x848)); c.ip = 0x9a9; if (pc86_tick()) return 0; goto L_09a9;
L_09a9: /* 09a9 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x9ab; if (pc86_tick()) return 0; goto L_09ab;
L_09ab: /* 09ab or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x9ad; if (pc86_tick()) return 0; goto L_09ad;
L_09ad: /* 09ad inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9ae; if (pc86_tick()) return 0; goto L_09ae;
L_09ae: /* 09ae inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9af; if (pc86_tick()) return 0; goto L_09af;
L_09af: /* 09af mov byte [es:di+0x830],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x830), R8(7)); c.ip = 0x9b4; if (pc86_tick()) return 0; goto L_09b4;
L_09b4: /* 09b4 mov byte [es:di+0x848],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x848), R8(3)); c.ip = 0x9b9; if (pc86_tick()) return 0; goto L_09b9;
L_09b9: /* 09b9 mov bh,byte [es:di+0x1030] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1030)); c.ip = 0x9be; if (pc86_tick()) return 0; goto L_09be;
L_09be: /* 09be mov bl,byte [es:di+0x1048] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1048)); c.ip = 0x9c3; if (pc86_tick()) return 0; goto L_09c3;
L_09c3: /* 09c3 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x9c5; if (pc86_tick()) return 0; goto L_09c5;
L_09c5: /* 09c5 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x9c7; if (pc86_tick()) return 0; goto L_09c7;
L_09c7: /* 09c7 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9c8; if (pc86_tick()) return 0; goto L_09c8;
L_09c8: /* 09c8 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9c9; if (pc86_tick()) return 0; goto L_09c9;
L_09c9: /* 09c9 mov byte [es:di+0x1030],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1030), R8(7)); c.ip = 0x9ce; if (pc86_tick()) return 0; goto L_09ce;
L_09ce: /* 09ce mov byte [es:di+0x1048],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1048), R8(3)); c.ip = 0x9d3; if (pc86_tick()) return 0; goto L_09d3;
L_09d3: /* 09d3 mov bh,byte [es:di+0x1830] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1830)); c.ip = 0x9d8; if (pc86_tick()) return 0; goto L_09d8;
L_09d8: /* 09d8 mov bl,byte [es:di+0x1848] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1848)); c.ip = 0x9dd; if (pc86_tick()) return 0; goto L_09dd;
L_09dd: /* 09dd and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x9df; if (pc86_tick()) return 0; goto L_09df;
L_09df: /* 09df or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0x9e1; if (pc86_tick()) return 0; goto L_09e1;
L_09e1: /* 09e1 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9e2; if (pc86_tick()) return 0; goto L_09e2;
L_09e2: /* 09e2 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x9e3; if (pc86_tick()) return 0; goto L_09e3;
L_09e3: /* 09e3 mov byte [es:di+0x1830],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1830), R8(7)); c.ip = 0x9e8; if (pc86_tick()) return 0; goto L_09e8;
L_09e8: /* 09e8 mov byte [es:di+0x1848],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1848), R8(3)); c.ip = 0x9ed; if (pc86_tick()) return 0; goto L_09ed;
L_09ed: /* 09ed inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x9ee; if (pc86_tick()) return 0; goto L_09ee;
L_09ee: /* 09ee dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x9ef; if (pc86_tick()) return 0; goto L_09ef;
L_09ef: /* 09ef jz 0x9f7 */
  if (pc86_cond(4)) { c.ip = 0x9f7; if (pc86_tick()) return 0; goto L_09f7; } c.ip = 0x9f1; if (pc86_tick()) return 0; goto L_09f1;
L_09f1: /* 09f1 nop */
  ; c.ip = 0x9f2; if (pc86_tick()) return 0; goto L_09f2;
L_09f2: /* 09f2 nop */
  ; c.ip = 0x9f3; if (pc86_tick()) return 0; goto L_09f3;
L_09f3: /* 09f3 nop */
  ; c.ip = 0x9f4; if (pc86_tick()) return 0; goto L_09f4;
L_09f4: /* 09f4 jmp 0x925 */
  c.ip = 0x925; if (pc86_tick()) return 0; goto L_0925;
L_09f7: /* 09f7 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x9f8; if (pc86_tick()) return 0; goto L_09f8;
L_09f8: /* 09f8 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x9f9; if (pc86_tick()) return 0; goto L_09f9;
L_09f9: /* 09f9 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x9fa; if (pc86_tick()) return 0; goto L_09fa;
L_09fa: /* 09fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_09fb: /* 09fb mov di,word [0x7d96] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x7d96)); c.ip = 0x9ff; if (pc86_tick()) return 0; goto L_09ff;
L_09ff: /* 09ff call 0xb58 */
  pc86_push(0xa02); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0a(void)
{
  switch (c.ip) {
  case 0xa02: goto L_0a02;
  case 0xa05: goto L_0a05;
  case 0xa08: goto L_0a08;
  case 0xa0b: goto L_0a0b;
  case 0xa0e: goto L_0a0e;
  case 0xa11: goto L_0a11;
  case 0xa14: goto L_0a14;
  case 0xa17: goto L_0a17;
  case 0xa1a: goto L_0a1a;
  case 0xa1d: goto L_0a1d;
  case 0xa20: goto L_0a20;
  case 0xa23: goto L_0a23;
  case 0xa26: goto L_0a26;
  case 0xa29: goto L_0a29;
  case 0xa2c: goto L_0a2c;
  case 0xa2f: goto L_0a2f;
  case 0xa32: goto L_0a32;
  case 0xa35: goto L_0a35;
  case 0xa38: goto L_0a38;
  case 0xa3b: goto L_0a3b;
  case 0xa3e: goto L_0a3e;
  case 0xa41: goto L_0a41;
  case 0xa44: goto L_0a44;
  case 0xa47: goto L_0a47;
  case 0xa4a: goto L_0a4a;
  case 0xa4d: goto L_0a4d;
  case 0xa50: goto L_0a50;
  case 0xa53: goto L_0a53;
  case 0xa56: goto L_0a56;
  case 0xa59: goto L_0a59;
  case 0xa5c: goto L_0a5c;
  case 0xa60: goto L_0a60;
  case 0xa64: goto L_0a64;
  case 0xa66: goto L_0a66;
  case 0xa68: goto L_0a68;
  case 0xa6a: goto L_0a6a;
  case 0xa6b: goto L_0a6b;
  case 0xa6d: goto L_0a6d;
  case 0xa6f: goto L_0a6f;
  case 0xa72: goto L_0a72;
  case 0xa75: goto L_0a75;
  case 0xa77: goto L_0a77;
  case 0xa78: goto L_0a78;
  case 0xa79: goto L_0a79;
  case 0xa7a: goto L_0a7a;
  case 0xa7b: goto L_0a7b;
  case 0xa7d: goto L_0a7d;
  case 0xa7f: goto L_0a7f;
  case 0xa82: goto L_0a82;
  case 0xa83: goto L_0a83;
  case 0xa86: goto L_0a86;
  case 0xa8a: goto L_0a8a;
  case 0xa8c: goto L_0a8c;
  case 0xa8e: goto L_0a8e;
  case 0xa8f: goto L_0a8f;
  case 0xa90: goto L_0a90;
  case 0xa93: goto L_0a93;
  case 0xa97: goto L_0a97;
  case 0xa9c: goto L_0a9c;
  case 0xaa1: goto L_0aa1;
  case 0xaa3: goto L_0aa3;
  case 0xaa5: goto L_0aa5;
  case 0xaa6: goto L_0aa6;
  case 0xaa7: goto L_0aa7;
  case 0xaac: goto L_0aac;
  case 0xab1: goto L_0ab1;
  case 0xab6: goto L_0ab6;
  case 0xabb: goto L_0abb;
  case 0xabd: goto L_0abd;
  case 0xabf: goto L_0abf;
  case 0xac0: goto L_0ac0;
  case 0xac1: goto L_0ac1;
  case 0xac6: goto L_0ac6;
  case 0xacb: goto L_0acb;
  case 0xad0: goto L_0ad0;
  case 0xad5: goto L_0ad5;
  case 0xad7: goto L_0ad7;
  case 0xad9: goto L_0ad9;
  case 0xada: goto L_0ada;
  case 0xadb: goto L_0adb;
  case 0xae0: goto L_0ae0;
  case 0xae5: goto L_0ae5;
  case 0xae6: goto L_0ae6;
  case 0xaea: goto L_0aea;
  case 0xaee: goto L_0aee;
  case 0xaf0: goto L_0af0;
  case 0xaf2: goto L_0af2;
  case 0xaf3: goto L_0af3;
  case 0xaf4: goto L_0af4;
  case 0xaf8: goto L_0af8;
  case 0xafc: goto L_0afc;
  default: return 2;
  }
L_0a02: /* 0a02 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa05; if (pc86_tick()) return 0; goto L_0a05;
L_0a05: /* 0a05 call 0xb58 */
  pc86_push(0xa08); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a08: /* 0a08 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa0b; if (pc86_tick()) return 0; goto L_0a0b;
L_0a0b: /* 0a0b call 0xb58 */
  pc86_push(0xa0e); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a0e: /* 0a0e add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa11; if (pc86_tick()) return 0; goto L_0a11;
L_0a11: /* 0a11 call 0xb58 */
  pc86_push(0xa14); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a14: /* 0a14 add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0xa17; if (pc86_tick()) return 0; goto L_0a17;
L_0a17: /* 0a17 call 0xb58 */
  pc86_push(0xa1a); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a1a: /* 0a1a add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa1d; if (pc86_tick()) return 0; goto L_0a1d;
L_0a1d: /* 0a1d call 0xb58 */
  pc86_push(0xa20); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a20: /* 0a20 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa23; if (pc86_tick()) return 0; goto L_0a23;
L_0a23: /* 0a23 call 0xb58 */
  pc86_push(0xa26); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a26: /* 0a26 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa29; if (pc86_tick()) return 0; goto L_0a29;
L_0a29: /* 0a29 call 0xb58 */
  pc86_push(0xa2c); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a2c: /* 0a2c add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0xa2f; if (pc86_tick()) return 0; goto L_0a2f;
L_0a2f: /* 0a2f call 0xb58 */
  pc86_push(0xa32); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a32: /* 0a32 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa35; if (pc86_tick()) return 0; goto L_0a35;
L_0a35: /* 0a35 call 0xb58 */
  pc86_push(0xa38); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a38: /* 0a38 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa3b; if (pc86_tick()) return 0; goto L_0a3b;
L_0a3b: /* 0a3b call 0xb58 */
  pc86_push(0xa3e); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a3e: /* 0a3e add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa41; if (pc86_tick()) return 0; goto L_0a41;
L_0a41: /* 0a41 call 0xb58 */
  pc86_push(0xa44); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a44: /* 0a44 add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0xa47; if (pc86_tick()) return 0; goto L_0a47;
L_0a47: /* 0a47 call 0xb58 */
  pc86_push(0xa4a); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a4a: /* 0a4a add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa4d; if (pc86_tick()) return 0; goto L_0a4d;
L_0a4d: /* 0a4d call 0xb58 */
  pc86_push(0xa50); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a50: /* 0a50 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa53; if (pc86_tick()) return 0; goto L_0a53;
L_0a53: /* 0a53 call 0xb58 */
  pc86_push(0xa56); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a56: /* 0a56 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xa59; if (pc86_tick()) return 0; goto L_0a59;
L_0a59: /* 0a59 call 0xb58 */
  pc86_push(0xa5c); c.ip = 0xb58; if (pc86_tick()) return 0; return 0;
L_0a5c: /* 0a5c mov word [0x7d96],di */
  WW(c.s[3], (uint16_t)(0x7d96), c.r[7]); c.ip = 0xa60; if (pc86_tick()) return 0; goto L_0a60;
L_0a60: /* 0a60 sub di,0x80 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x80, 1); c.r[7] = v; } c.ip = 0xa64; if (pc86_tick()) return 0; goto L_0a64;
L_0a64: /* 0a64 mov al,dl */
  R8(0) = R8(2); c.ip = 0xa66; if (pc86_tick()) return 0; goto L_0a66;
L_0a66: /* 0a66 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xa68; if (pc86_tick()) return 0; goto L_0a68;
L_0a68: /* 0a68 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0xa6a; if (pc86_tick()) return 0; goto L_0a6a;
L_0a6a: /* 0a6a pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xa6b; if (pc86_tick()) return 0; goto L_0a6b;
L_0a6b: /* 0a6b mov bl,dh */
  R8(3) = R8(6); c.ip = 0xa6d; if (pc86_tick()) return 0; goto L_0a6d;
L_0a6d: /* 0a6d mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0xa6f; if (pc86_tick()) return 0; goto L_0a6f;
L_0a6f: /* 0a6f and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0xa72; if (pc86_tick()) return 0; goto L_0a72;
L_0a72: /* 0a72 mov ax,0x9661 */
  c.r[0] = 0x9661; c.ip = 0xa75; if (pc86_tick()) return 0; goto L_0a75;
L_0a75: /* 0a75 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xa77; if (pc86_tick()) return 0; goto L_0a77;
L_0a77: /* 0a77 push ds */
  pc86_push(c.s[3]); c.ip = 0xa78; if (pc86_tick()) return 0; goto L_0a78;
L_0a78: /* 0a78 push es */
  pc86_push(c.s[0]); c.ip = 0xa79; if (pc86_tick()) return 0; goto L_0a79;
L_0a79: /* 0a79 push ds */
  pc86_push(c.s[3]); c.ip = 0xa7a; if (pc86_tick()) return 0; goto L_0a7a;
L_0a7a: /* 0a7a pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0xa7b; if (pc86_tick()) return 0; goto L_0a7b;
L_0a7b: /* 0a7b mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xa7d; if (pc86_tick()) return 0; goto L_0a7d;
L_0a7d: /* 0a7d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xa7f; if (pc86_tick()) return 0; goto L_0a7f;
L_0a7f: /* 0a7f mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0xa82; if (pc86_tick()) return 0; goto L_0a82;
L_0a82: /* 0a82 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xa83; if (pc86_tick()) return 0; goto L_0a83;
L_0a83: /* 0a83 mov bh,byte [es:di] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7])); c.ip = 0xa86; if (pc86_tick()) return 0; goto L_0a86;
L_0a86: /* 0a86 mov bl,byte [es:di+0x20] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x20)); c.ip = 0xa8a; if (pc86_tick()) return 0; goto L_0a8a;
L_0a8a: /* 0a8a and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xa8c; if (pc86_tick()) return 0; goto L_0a8c;
L_0a8c: /* 0a8c or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xa8e; if (pc86_tick()) return 0; goto L_0a8e;
L_0a8e: /* 0a8e inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xa8f; if (pc86_tick()) return 0; goto L_0a8f;
L_0a8f: /* 0a8f inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xa90; if (pc86_tick()) return 0; goto L_0a90;
L_0a90: /* 0a90 mov byte [es:di],bh */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(7)); c.ip = 0xa93; if (pc86_tick()) return 0; goto L_0a93;
L_0a93: /* 0a93 mov byte [es:di+0x20],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x20), R8(3)); c.ip = 0xa97; if (pc86_tick()) return 0; goto L_0a97;
L_0a97: /* 0a97 mov bh,byte [es:di+0x800] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x800)); c.ip = 0xa9c; if (pc86_tick()) return 0; goto L_0a9c;
L_0a9c: /* 0a9c mov bl,byte [es:di+0x820] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x820)); c.ip = 0xaa1; if (pc86_tick()) return 0; goto L_0aa1;
L_0aa1: /* 0aa1 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xaa3; if (pc86_tick()) return 0; goto L_0aa3;
L_0aa3: /* 0aa3 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xaa5; if (pc86_tick()) return 0; goto L_0aa5;
L_0aa5: /* 0aa5 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaa6; if (pc86_tick()) return 0; goto L_0aa6;
L_0aa6: /* 0aa6 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaa7; if (pc86_tick()) return 0; goto L_0aa7;
L_0aa7: /* 0aa7 mov byte [es:di+0x800],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x800), R8(7)); c.ip = 0xaac; if (pc86_tick()) return 0; goto L_0aac;
L_0aac: /* 0aac mov byte [es:di+0x820],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x820), R8(3)); c.ip = 0xab1; if (pc86_tick()) return 0; goto L_0ab1;
L_0ab1: /* 0ab1 mov bh,byte [es:di+0x1000] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1000)); c.ip = 0xab6; if (pc86_tick()) return 0; goto L_0ab6;
L_0ab6: /* 0ab6 mov bl,byte [es:di+0x1020] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1020)); c.ip = 0xabb; if (pc86_tick()) return 0; goto L_0abb;
L_0abb: /* 0abb and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xabd; if (pc86_tick()) return 0; goto L_0abd;
L_0abd: /* 0abd or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xabf; if (pc86_tick()) return 0; goto L_0abf;
L_0abf: /* 0abf inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xac0; if (pc86_tick()) return 0; goto L_0ac0;
L_0ac0: /* 0ac0 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xac1; if (pc86_tick()) return 0; goto L_0ac1;
L_0ac1: /* 0ac1 mov byte [es:di+0x1000],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1000), R8(7)); c.ip = 0xac6; if (pc86_tick()) return 0; goto L_0ac6;
L_0ac6: /* 0ac6 mov byte [es:di+0x1020],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1020), R8(3)); c.ip = 0xacb; if (pc86_tick()) return 0; goto L_0acb;
L_0acb: /* 0acb mov bh,byte [es:di+0x1800] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1800)); c.ip = 0xad0; if (pc86_tick()) return 0; goto L_0ad0;
L_0ad0: /* 0ad0 mov bl,byte [es:di+0x1820] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1820)); c.ip = 0xad5; if (pc86_tick()) return 0; goto L_0ad5;
L_0ad5: /* 0ad5 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xad7; if (pc86_tick()) return 0; goto L_0ad7;
L_0ad7: /* 0ad7 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xad9; if (pc86_tick()) return 0; goto L_0ad9;
L_0ad9: /* 0ad9 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xada; if (pc86_tick()) return 0; goto L_0ada;
L_0ada: /* 0ada inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xadb; if (pc86_tick()) return 0; goto L_0adb;
L_0adb: /* 0adb mov byte [es:di+0x1800],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1800), R8(7)); c.ip = 0xae0; if (pc86_tick()) return 0; goto L_0ae0;
L_0ae0: /* 0ae0 mov byte [es:di+0x1820],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1820), R8(3)); c.ip = 0xae5; if (pc86_tick()) return 0; goto L_0ae5;
L_0ae5: /* 0ae5 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xae6; if (pc86_tick()) return 0; goto L_0ae6;
L_0ae6: /* 0ae6 mov bh,byte [es:di+0x40] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x40)); c.ip = 0xaea; if (pc86_tick()) return 0; goto L_0aea;
L_0aea: /* 0aea mov bl,byte [es:di+0x60] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x60)); c.ip = 0xaee; if (pc86_tick()) return 0; goto L_0aee;
L_0aee: /* 0aee and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xaf0; if (pc86_tick()) return 0; goto L_0af0;
L_0af0: /* 0af0 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xaf2; if (pc86_tick()) return 0; goto L_0af2;
L_0af2: /* 0af2 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaf3; if (pc86_tick()) return 0; goto L_0af3;
L_0af3: /* 0af3 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xaf4; if (pc86_tick()) return 0; goto L_0af4;
L_0af4: /* 0af4 mov byte [es:di+0x40],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x40), R8(7)); c.ip = 0xaf8; if (pc86_tick()) return 0; goto L_0af8;
L_0af8: /* 0af8 mov byte [es:di+0x60],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x60), R8(3)); c.ip = 0xafc; if (pc86_tick()) return 0; goto L_0afc;
L_0afc: /* 0afc mov bh,byte [es:di+0x840] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x840)); c.ip = 0xb01; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0b(void)
{
  switch (c.ip) {
  case 0xb01: goto L_0b01;
  case 0xb06: goto L_0b06;
  case 0xb08: goto L_0b08;
  case 0xb0a: goto L_0b0a;
  case 0xb0b: goto L_0b0b;
  case 0xb0c: goto L_0b0c;
  case 0xb11: goto L_0b11;
  case 0xb16: goto L_0b16;
  case 0xb1b: goto L_0b1b;
  case 0xb20: goto L_0b20;
  case 0xb22: goto L_0b22;
  case 0xb24: goto L_0b24;
  case 0xb25: goto L_0b25;
  case 0xb26: goto L_0b26;
  case 0xb2b: goto L_0b2b;
  case 0xb30: goto L_0b30;
  case 0xb35: goto L_0b35;
  case 0xb3a: goto L_0b3a;
  case 0xb3c: goto L_0b3c;
  case 0xb3e: goto L_0b3e;
  case 0xb3f: goto L_0b3f;
  case 0xb40: goto L_0b40;
  case 0xb45: goto L_0b45;
  case 0xb4a: goto L_0b4a;
  case 0xb4b: goto L_0b4b;
  case 0xb4c: goto L_0b4c;
  case 0xb4e: goto L_0b4e;
  case 0xb4f: goto L_0b4f;
  case 0xb50: goto L_0b50;
  case 0xb51: goto L_0b51;
  case 0xb54: goto L_0b54;
  case 0xb55: goto L_0b55;
  case 0xb56: goto L_0b56;
  case 0xb57: goto L_0b57;
  case 0xb58: goto L_0b58;
  case 0xb5b: goto L_0b5b;
  case 0xb5d: goto L_0b5d;
  case 0xb5f: goto L_0b5f;
  case 0xb61: goto L_0b61;
  case 0xb63: goto L_0b63;
  case 0xb65: goto L_0b65;
  case 0xb67: goto L_0b67;
  case 0xb68: goto L_0b68;
  case 0xb69: goto L_0b69;
  case 0xb6a: goto L_0b6a;
  case 0xb6d: goto L_0b6d;
  case 0xb6e: goto L_0b6e;
  case 0xb71: goto L_0b71;
  case 0xb74: goto L_0b74;
  case 0xb75: goto L_0b75;
  case 0xb76: goto L_0b76;
  case 0xb7a: goto L_0b7a;
  case 0xb7e: goto L_0b7e;
  case 0xb82: goto L_0b82;
  case 0xb84: goto L_0b84;
  case 0xb87: goto L_0b87;
  case 0xb89: goto L_0b89;
  case 0xb8a: goto L_0b8a;
  case 0xb8b: goto L_0b8b;
  case 0xb8c: goto L_0b8c;
  case 0xb8e: goto L_0b8e;
  case 0xb91: goto L_0b91;
  case 0xb95: goto L_0b95;
  case 0xb97: goto L_0b97;
  case 0xb98: goto L_0b98;
  case 0xb9c: goto L_0b9c;
  case 0xb9e: goto L_0b9e;
  case 0xba0: goto L_0ba0;
  case 0xba2: goto L_0ba2;
  case 0xba4: goto L_0ba4;
  case 0xba6: goto L_0ba6;
  case 0xbaa: goto L_0baa;
  case 0xbaf: goto L_0baf;
  case 0xbb3: goto L_0bb3;
  case 0xbb8: goto L_0bb8;
  case 0xbbc: goto L_0bbc;
  case 0xbc1: goto L_0bc1;
  case 0xbc2: goto L_0bc2;
  case 0xbc6: goto L_0bc6;
  case 0xbcb: goto L_0bcb;
  case 0xbcf: goto L_0bcf;
  case 0xbd4: goto L_0bd4;
  case 0xbd8: goto L_0bd8;
  case 0xbdd: goto L_0bdd;
  case 0xbde: goto L_0bde;
  case 0xbe2: goto L_0be2;
  case 0xbe7: goto L_0be7;
  case 0xbeb: goto L_0beb;
  case 0xbf0: goto L_0bf0;
  case 0xbf4: goto L_0bf4;
  case 0xbf9: goto L_0bf9;
  case 0xbfa: goto L_0bfa;
  case 0xbfe: goto L_0bfe;
  default: return 2;
  }
L_0b01: /* 0b01 mov bl,byte [es:di+0x860] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x860)); c.ip = 0xb06; if (pc86_tick()) return 0; goto L_0b06;
L_0b06: /* 0b06 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xb08; if (pc86_tick()) return 0; goto L_0b08;
L_0b08: /* 0b08 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xb0a; if (pc86_tick()) return 0; goto L_0b0a;
L_0b0a: /* 0b0a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb0b; if (pc86_tick()) return 0; goto L_0b0b;
L_0b0b: /* 0b0b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb0c; if (pc86_tick()) return 0; goto L_0b0c;
L_0b0c: /* 0b0c mov byte [es:di+0x840],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x840), R8(7)); c.ip = 0xb11; if (pc86_tick()) return 0; goto L_0b11;
L_0b11: /* 0b11 mov byte [es:di+0x860],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x860), R8(3)); c.ip = 0xb16; if (pc86_tick()) return 0; goto L_0b16;
L_0b16: /* 0b16 mov bh,byte [es:di+0x1040] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1040)); c.ip = 0xb1b; if (pc86_tick()) return 0; goto L_0b1b;
L_0b1b: /* 0b1b mov bl,byte [es:di+0x1060] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1060)); c.ip = 0xb20; if (pc86_tick()) return 0; goto L_0b20;
L_0b20: /* 0b20 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xb22; if (pc86_tick()) return 0; goto L_0b22;
L_0b22: /* 0b22 or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xb24; if (pc86_tick()) return 0; goto L_0b24;
L_0b24: /* 0b24 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb25; if (pc86_tick()) return 0; goto L_0b25;
L_0b25: /* 0b25 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb26; if (pc86_tick()) return 0; goto L_0b26;
L_0b26: /* 0b26 mov byte [es:di+0x1040],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1040), R8(7)); c.ip = 0xb2b; if (pc86_tick()) return 0; goto L_0b2b;
L_0b2b: /* 0b2b mov byte [es:di+0x1060],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1060), R8(3)); c.ip = 0xb30; if (pc86_tick()) return 0; goto L_0b30;
L_0b30: /* 0b30 mov bh,byte [es:di+0x1840] */
  R8(7) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1840)); c.ip = 0xb35; if (pc86_tick()) return 0; goto L_0b35;
L_0b35: /* 0b35 mov bl,byte [es:di+0x1860] */
  R8(3) = RB(c.s[0], (uint16_t)(c.r[7] + 0x1860)); c.ip = 0xb3a; if (pc86_tick()) return 0; goto L_0b3a;
L_0b3a: /* 0b3a and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0xb3c; if (pc86_tick()) return 0; goto L_0b3c;
L_0b3c: /* 0b3c or bx,word [si] */
  { uint32_t v = pc86_alu(1, c.r[3], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.r[3] = v; } c.ip = 0xb3e; if (pc86_tick()) return 0; goto L_0b3e;
L_0b3e: /* 0b3e inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb3f; if (pc86_tick()) return 0; goto L_0b3f;
L_0b3f: /* 0b3f inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb40; if (pc86_tick()) return 0; goto L_0b40;
L_0b40: /* 0b40 mov byte [es:di+0x1840],bh */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1840), R8(7)); c.ip = 0xb45; if (pc86_tick()) return 0; goto L_0b45;
L_0b45: /* 0b45 mov byte [es:di+0x1860],bl */
  WB(c.s[0], (uint16_t)(c.r[7] + 0x1860), R8(3)); c.ip = 0xb4a; if (pc86_tick()) return 0; goto L_0b4a;
L_0b4a: /* 0b4a inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xb4b; if (pc86_tick()) return 0; goto L_0b4b;
L_0b4b: /* 0b4b dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xb4c; if (pc86_tick()) return 0; goto L_0b4c;
L_0b4c: /* 0b4c jz 0xb54 */
  if (pc86_cond(4)) { c.ip = 0xb54; if (pc86_tick()) return 0; goto L_0b54; } c.ip = 0xb4e; if (pc86_tick()) return 0; goto L_0b4e;
L_0b4e: /* 0b4e nop */
  ; c.ip = 0xb4f; if (pc86_tick()) return 0; goto L_0b4f;
L_0b4f: /* 0b4f nop */
  ; c.ip = 0xb50; if (pc86_tick()) return 0; goto L_0b50;
L_0b50: /* 0b50 nop */
  ; c.ip = 0xb51; if (pc86_tick()) return 0; goto L_0b51;
L_0b51: /* 0b51 jmp 0xa82 */
  c.ip = 0xa82; if (pc86_tick()) return 0; return 0;
L_0b54: /* 0b54 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0xb55; if (pc86_tick()) return 0; goto L_0b55;
L_0b55: /* 0b55 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xb56; if (pc86_tick()) return 0; goto L_0b56;
L_0b56: /* 0b56 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xb57; if (pc86_tick()) return 0; goto L_0b57;
L_0b57: /* 0b57 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0b58: /* 0b58 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xb5b; if (pc86_tick()) return 0; goto L_0b5b;
L_0b5b: /* 0b5b mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb5d; if (pc86_tick()) return 0; goto L_0b5d;
L_0b5d: /* 0b5d sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xb5f; if (pc86_tick()) return 0; goto L_0b5f;
L_0b5f: /* 0b5f mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xb61; if (pc86_tick()) return 0; goto L_0b61;
L_0b61: /* 0b61 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0xb63; if (pc86_tick()) return 0; goto L_0b63;
L_0b63: /* 0b63 mov al,bl */
  R8(0) = R8(3); c.ip = 0xb65; if (pc86_tick()) return 0; goto L_0b65;
L_0b65: /* 0b65 jz 0xb75 */
  if (pc86_cond(4)) { c.ip = 0xb75; if (pc86_tick()) return 0; goto L_0b75; } c.ip = 0xb67; if (pc86_tick()) return 0; goto L_0b67;
L_0b67: /* 0b67 nop */
  ; c.ip = 0xb68; if (pc86_tick()) return 0; goto L_0b68;
L_0b68: /* 0b68 nop */
  ; c.ip = 0xb69; if (pc86_tick()) return 0; goto L_0b69;
L_0b69: /* 0b69 nop */
  ; c.ip = 0xb6a; if (pc86_tick()) return 0; goto L_0b6a;
L_0b6a: /* 0b6a mov ax,word [0x7e3c] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e3c)); c.ip = 0xb6d; if (pc86_tick()) return 0; goto L_0b6d;
L_0b6d: /* 0b6d inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0xb6e; if (pc86_tick()) return 0; goto L_0b6e;
L_0b6e: /* 0b6e mov word [0x7e3c],ax */
  WW(c.s[3], (uint16_t)(0x7e3c), c.r[0]); c.ip = 0xb71; if (pc86_tick()) return 0; goto L_0b71;
L_0b71: /* 0b71 add di,0x8 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x8, 1); c.r[7] = v; } c.ip = 0xb74; if (pc86_tick()) return 0; goto L_0b74;
L_0b74: /* 0b74 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0b75: /* 0b75 push si */
  pc86_push(c.r[6]); c.ip = 0xb76; if (pc86_tick()) return 0; goto L_0b76;
L_0b76: /* 0b76 sub si,0x778e */
  { uint32_t v = pc86_alu(5, c.r[6], 0x778e, 1); c.r[6] = v; } c.ip = 0xb7a; if (pc86_tick()) return 0; goto L_0b7a;
L_0b7a: /* 0b7a add si,0x720e */
  { uint32_t v = pc86_alu(0, c.r[6], 0x720e, 1); c.r[6] = v; } c.ip = 0xb7e; if (pc86_tick()) return 0; goto L_0b7e;
L_0b7e: /* 0b7e mov cx,word [0x7d5e] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x7d5e)); c.ip = 0xb82; if (pc86_tick()) return 0; goto L_0b82;
L_0b82: /* 0b82 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb84; if (pc86_tick()) return 0; goto L_0b84;
L_0b84: /* 0b84 cmp bl,0x2 */
  pc86_alu(7, R8(3), 0x2, 0); c.ip = 0xb87; if (pc86_tick()) return 0; goto L_0b87;
L_0b87: /* 0b87 jc 0xb91 */
  if (pc86_cond(2)) { c.ip = 0xb91; if (pc86_tick()) return 0; goto L_0b91; } c.ip = 0xb89; if (pc86_tick()) return 0; goto L_0b89;
L_0b89: /* 0b89 nop */
  ; c.ip = 0xb8a; if (pc86_tick()) return 0; goto L_0b8a;
L_0b8a: /* 0b8a nop */
  ; c.ip = 0xb8b; if (pc86_tick()) return 0; goto L_0b8b;
L_0b8b: /* 0b8b nop */
  ; c.ip = 0xb8c; if (pc86_tick()) return 0; goto L_0b8c;
L_0b8c: /* 0b8c mov al,bl */
  R8(0) = R8(3); c.ip = 0xb8e; if (pc86_tick()) return 0; goto L_0b8e;
L_0b8e: /* 0b8e mov cx,0x22a */
  c.r[1] = 0x22a; c.ip = 0xb91; if (pc86_tick()) return 0; goto L_0b91;
L_0b91: /* 0b91 mov bx,word [0x7e3c] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x7e3c)); c.ip = 0xb95; if (pc86_tick()) return 0; goto L_0b95;
L_0b95: /* 0b95 mov byte [si],bl */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(3)); c.ip = 0xb97; if (pc86_tick()) return 0; goto L_0b97;
L_0b97: /* 0b97 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xb98; if (pc86_tick()) return 0; goto L_0b98;
L_0b98: /* 0b98 mov word [0x7e3c],bx */
  WW(c.s[3], (uint16_t)(0x7e3c), c.r[3]); c.ip = 0xb9c; if (pc86_tick()) return 0; goto L_0b9c;
L_0b9c: /* 0b9c add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb9e; if (pc86_tick()) return 0; goto L_0b9e;
L_0b9e: /* 0b9e add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xba0; if (pc86_tick()) return 0; goto L_0ba0;
L_0ba0: /* 0ba0 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xba2; if (pc86_tick()) return 0; goto L_0ba2;
L_0ba2: /* 0ba2 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0xba4; if (pc86_tick()) return 0; goto L_0ba4;
L_0ba4: /* 0ba4 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xba6; if (pc86_tick()) return 0; goto L_0ba6;
L_0ba6: /* 0ba6 mov ax,word [si+0x1800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1800)); c.ip = 0xbaa; if (pc86_tick()) return 0; goto L_0baa;
L_0baa: /* 0baa mov word [es:di+0x1800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1800), c.r[0]); c.ip = 0xbaf; if (pc86_tick()) return 0; goto L_0baf;
L_0baf: /* 0baf mov ax,word [si+0x1000] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1000)); c.ip = 0xbb3; if (pc86_tick()) return 0; goto L_0bb3;
L_0bb3: /* 0bb3 mov word [es:di+0x1000],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1000), c.r[0]); c.ip = 0xbb8; if (pc86_tick()) return 0; goto L_0bb8;
L_0bb8: /* 0bb8 mov ax,word [si+0x800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x800)); c.ip = 0xbbc; if (pc86_tick()) return 0; goto L_0bbc;
L_0bbc: /* 0bbc mov word [es:di+0x800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x800), c.r[0]); c.ip = 0xbc1; if (pc86_tick()) return 0; goto L_0bc1;
L_0bc1: /* 0bc1 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xbc2; if (pc86_tick()) return 0; goto L_0bc2;
L_0bc2: /* 0bc2 mov ax,word [si+0x1800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1800)); c.ip = 0xbc6; if (pc86_tick()) return 0; goto L_0bc6;
L_0bc6: /* 0bc6 mov word [es:di+0x1800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1800), c.r[0]); c.ip = 0xbcb; if (pc86_tick()) return 0; goto L_0bcb;
L_0bcb: /* 0bcb mov ax,word [si+0x1000] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1000)); c.ip = 0xbcf; if (pc86_tick()) return 0; goto L_0bcf;
L_0bcf: /* 0bcf mov word [es:di+0x1000],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1000), c.r[0]); c.ip = 0xbd4; if (pc86_tick()) return 0; goto L_0bd4;
L_0bd4: /* 0bd4 mov ax,word [si+0x800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x800)); c.ip = 0xbd8; if (pc86_tick()) return 0; goto L_0bd8;
L_0bd8: /* 0bd8 mov word [es:di+0x800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x800), c.r[0]); c.ip = 0xbdd; if (pc86_tick()) return 0; goto L_0bdd;
L_0bdd: /* 0bdd movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xbde; if (pc86_tick()) return 0; goto L_0bde;
L_0bde: /* 0bde mov ax,word [si+0x1800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1800)); c.ip = 0xbe2; if (pc86_tick()) return 0; goto L_0be2;
L_0be2: /* 0be2 mov word [es:di+0x1800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1800), c.r[0]); c.ip = 0xbe7; if (pc86_tick()) return 0; goto L_0be7;
L_0be7: /* 0be7 mov ax,word [si+0x1000] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1000)); c.ip = 0xbeb; if (pc86_tick()) return 0; goto L_0beb;
L_0beb: /* 0beb mov word [es:di+0x1000],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1000), c.r[0]); c.ip = 0xbf0; if (pc86_tick()) return 0; goto L_0bf0;
L_0bf0: /* 0bf0 mov ax,word [si+0x800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x800)); c.ip = 0xbf4; if (pc86_tick()) return 0; goto L_0bf4;
L_0bf4: /* 0bf4 mov word [es:di+0x800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x800), c.r[0]); c.ip = 0xbf9; if (pc86_tick()) return 0; goto L_0bf9;
L_0bf9: /* 0bf9 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xbfa; if (pc86_tick()) return 0; goto L_0bfa;
L_0bfa: /* 0bfa mov ax,word [si+0x1800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1800)); c.ip = 0xbfe; if (pc86_tick()) return 0; goto L_0bfe;
L_0bfe: /* 0bfe mov word [es:di+0x1800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1800), c.r[0]); c.ip = 0xc03; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0c(void)
{
  switch (c.ip) {
  case 0xc03: goto L_0c03;
  case 0xc07: goto L_0c07;
  case 0xc0c: goto L_0c0c;
  case 0xc10: goto L_0c10;
  case 0xc15: goto L_0c15;
  case 0xc16: goto L_0c16;
  case 0xc17: goto L_0c17;
  case 0xc18: goto L_0c18;
  case 0xc1b: goto L_0c1b;
  case 0xc1d: goto L_0c1d;
  case 0xc1f: goto L_0c1f;
  case 0xc22: goto L_0c22;
  case 0xc25: goto L_0c25;
  case 0xc27: goto L_0c27;
  case 0xc2a: goto L_0c2a;
  case 0xc2d: goto L_0c2d;
  case 0xc30: goto L_0c30;
  case 0xc33: goto L_0c33;
  case 0xc35: goto L_0c35;
  case 0xc37: goto L_0c37;
  case 0xc39: goto L_0c39;
  case 0xc3a: goto L_0c3a;
  case 0xc3b: goto L_0c3b;
  case 0xc3c: goto L_0c3c;
  case 0xc3d: goto L_0c3d;
  case 0xc3e: goto L_0c3e;
  case 0xc40: goto L_0c40;
  case 0xc44: goto L_0c44;
  case 0xc45: goto L_0c45;
  case 0xc47: goto L_0c47;
  case 0xc48: goto L_0c48;
  case 0xc49: goto L_0c49;
  case 0xc4a: goto L_0c4a;
  case 0xc4b: goto L_0c4b;
  case 0xc4c: goto L_0c4c;
  case 0xc4f: goto L_0c4f;
  case 0xc51: goto L_0c51;
  case 0xc52: goto L_0c52;
  case 0xc53: goto L_0c53;
  case 0xc54: goto L_0c54;
  case 0xc57: goto L_0c57;
  case 0xc5b: goto L_0c5b;
  case 0xc5f: goto L_0c5f;
  case 0xc61: goto L_0c61;
  case 0xc63: goto L_0c63;
  case 0xc67: goto L_0c67;
  case 0xc68: goto L_0c68;
  case 0xc69: goto L_0c69;
  case 0xc6b: goto L_0c6b;
  case 0xc6d: goto L_0c6d;
  case 0xc6f: goto L_0c6f;
  case 0xc71: goto L_0c71;
  case 0xc73: goto L_0c73;
  case 0xc76: goto L_0c76;
  case 0xc77: goto L_0c77;
  case 0xc79: goto L_0c79;
  case 0xc7a: goto L_0c7a;
  case 0xc7c: goto L_0c7c;
  case 0xc7d: goto L_0c7d;
  case 0xc7f: goto L_0c7f;
  case 0xc80: goto L_0c80;
  case 0xc82: goto L_0c82;
  case 0xc83: goto L_0c83;
  case 0xc85: goto L_0c85;
  case 0xc86: goto L_0c86;
  case 0xc88: goto L_0c88;
  case 0xc89: goto L_0c89;
  case 0xc8b: goto L_0c8b;
  case 0xc8c: goto L_0c8c;
  case 0xc8d: goto L_0c8d;
  case 0xc8e: goto L_0c8e;
  case 0xc8f: goto L_0c8f;
  case 0xc90: goto L_0c90;
  case 0xc92: goto L_0c92;
  case 0xc94: goto L_0c94;
  case 0xc97: goto L_0c97;
  case 0xc9a: goto L_0c9a;
  case 0xc9c: goto L_0c9c;
  case 0xc9f: goto L_0c9f;
  case 0xca1: goto L_0ca1;
  case 0xca3: goto L_0ca3;
  case 0xca6: goto L_0ca6;
  case 0xca9: goto L_0ca9;
  case 0xcab: goto L_0cab;
  case 0xcae: goto L_0cae;
  case 0xcb1: goto L_0cb1;
  case 0xcb4: goto L_0cb4;
  case 0xcb7: goto L_0cb7;
  case 0xcb9: goto L_0cb9;
  case 0xcbb: goto L_0cbb;
  case 0xcbd: goto L_0cbd;
  case 0xcbe: goto L_0cbe;
  case 0xcbf: goto L_0cbf;
  case 0xcc0: goto L_0cc0;
  case 0xcc1: goto L_0cc1;
  case 0xcc2: goto L_0cc2;
  case 0xcc4: goto L_0cc4;
  case 0xcc8: goto L_0cc8;
  case 0xcc9: goto L_0cc9;
  case 0xccb: goto L_0ccb;
  case 0xccc: goto L_0ccc;
  case 0xccd: goto L_0ccd;
  case 0xcce: goto L_0cce;
  case 0xccf: goto L_0ccf;
  case 0xcd0: goto L_0cd0;
  case 0xcd3: goto L_0cd3;
  case 0xcd5: goto L_0cd5;
  case 0xcd6: goto L_0cd6;
  case 0xcd7: goto L_0cd7;
  case 0xcd8: goto L_0cd8;
  case 0xcdb: goto L_0cdb;
  case 0xcdf: goto L_0cdf;
  case 0xce3: goto L_0ce3;
  case 0xce5: goto L_0ce5;
  case 0xce7: goto L_0ce7;
  case 0xceb: goto L_0ceb;
  case 0xcec: goto L_0cec;
  case 0xced: goto L_0ced;
  case 0xcef: goto L_0cef;
  case 0xcf1: goto L_0cf1;
  case 0xcf3: goto L_0cf3;
  case 0xcf5: goto L_0cf5;
  case 0xcf7: goto L_0cf7;
  case 0xcfa: goto L_0cfa;
  case 0xcfb: goto L_0cfb;
  case 0xcfd: goto L_0cfd;
  case 0xcfe: goto L_0cfe;
  default: return 2;
  }
L_0c03: /* 0c03 mov ax,word [si+0x1000] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1000)); c.ip = 0xc07; if (pc86_tick()) return 0; goto L_0c07;
L_0c07: /* 0c07 mov word [es:di+0x1000],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x1000), c.r[0]); c.ip = 0xc0c; if (pc86_tick()) return 0; goto L_0c0c;
L_0c0c: /* 0c0c mov ax,word [si+0x800] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x800)); c.ip = 0xc10; if (pc86_tick()) return 0; goto L_0c10;
L_0c10: /* 0c10 mov word [es:di+0x800],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x800), c.r[0]); c.ip = 0xc15; if (pc86_tick()) return 0; goto L_0c15;
L_0c15: /* 0c15 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xc16; if (pc86_tick()) return 0; goto L_0c16;
L_0c16: /* 0c16 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xc17; if (pc86_tick()) return 0; goto L_0c17;
L_0c17: /* 0c17 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0c18: /* 0c18 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xc1b; if (pc86_tick()) return 0; goto L_0c1b;
L_0c1b: /* 0c1b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xc1d; if (pc86_tick()) return 0; goto L_0c1d;
L_0c1d: /* 0c1d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xc1f; if (pc86_tick()) return 0; goto L_0c1f;
L_0c1f: /* 0c1f call 0xead */
  pc86_push(0xc22); c.ip = 0xead; if (pc86_tick()) return 0; return 0;
L_0c22: /* 0c22 mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0xc25; if (pc86_tick()) return 0; goto L_0c25;
L_0c25: /* 0c25 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xc27; if (pc86_tick()) return 0; goto L_0c27;
L_0c27: /* 0c27 mov si,0x730e */
  c.r[6] = 0x730e; c.ip = 0xc2a; if (pc86_tick()) return 0; goto L_0c2a;
L_0c2a: /* 0c2a mov di,0x4 */
  c.r[7] = 0x4; c.ip = 0xc2d; if (pc86_tick()) return 0; goto L_0c2d;
L_0c2d: /* 0c2d mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0xc30; if (pc86_tick()) return 0; goto L_0c30;
L_0c30: /* 0c30 mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0xc33; if (pc86_tick()) return 0; goto L_0c33;
L_0c33: /* 0c33 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xc35; if (pc86_tick()) return 0; goto L_0c35;
L_0c35: /* 0c35 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0xc37; if (pc86_tick()) return 0; goto L_0c37;
L_0c37: /* 0c37 jnz 0xc48 */
  if (pc86_cond(5)) { c.ip = 0xc48; if (pc86_tick()) return 0; goto L_0c48; } c.ip = 0xc39; if (pc86_tick()) return 0; goto L_0c39;
L_0c39: /* 0c39 nop */
  ; c.ip = 0xc3a; if (pc86_tick()) return 0; goto L_0c3a;
L_0c3a: /* 0c3a nop */
  ; c.ip = 0xc3b; if (pc86_tick()) return 0; goto L_0c3b;
L_0c3b: /* 0c3b nop */
  ; c.ip = 0xc3c; if (pc86_tick()) return 0; goto L_0c3c;
L_0c3c: /* 0c3c inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xc3d; if (pc86_tick()) return 0; goto L_0c3d;
L_0c3d: /* 0c3d inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xc3e; if (pc86_tick()) return 0; goto L_0c3e;
L_0c3e: /* 0c3e loop 0xc35 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xc35; if (pc86_tick()) return 0; goto L_0c35; } c.ip = 0xc40; if (pc86_tick()) return 0; goto L_0c40;
L_0c40: /* 0c40 add di,0x120 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x120, 1); c.r[7] = v; } c.ip = 0xc44; if (pc86_tick()) return 0; goto L_0c44;
L_0c44: /* 0c44 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xc45; if (pc86_tick()) return 0; goto L_0c45;
L_0c45: /* 0c45 jnz 0xc30 */
  if (pc86_cond(5)) { c.ip = 0xc30; if (pc86_tick()) return 0; goto L_0c30; } c.ip = 0xc47; if (pc86_tick()) return 0; goto L_0c47;
L_0c47: /* 0c47 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0c48: /* 0c48 push bx */
  pc86_push(c.r[3]); c.ip = 0xc49; if (pc86_tick()) return 0; goto L_0c49;
L_0c49: /* 0c49 push di */
  pc86_push(c.r[7]); c.ip = 0xc4a; if (pc86_tick()) return 0; goto L_0c4a;
L_0c4a: /* 0c4a push si */
  pc86_push(c.r[6]); c.ip = 0xc4b; if (pc86_tick()) return 0; goto L_0c4b;
L_0c4b: /* 0c4b push ds */
  pc86_push(c.s[3]); c.ip = 0xc4c; if (pc86_tick()) return 0; goto L_0c4c;
L_0c4c: /* 0c4c cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xc4f; if (pc86_tick()) return 0; goto L_0c4f;
L_0c4f: /* 0c4f jnz 0xc94 */
  if (pc86_cond(5)) { c.ip = 0xc94; if (pc86_tick()) return 0; goto L_0c94; } c.ip = 0xc51; if (pc86_tick()) return 0; goto L_0c51;
L_0c51: /* 0c51 nop */
  ; c.ip = 0xc52; if (pc86_tick()) return 0; goto L_0c52;
L_0c52: /* 0c52 nop */
  ; c.ip = 0xc53; if (pc86_tick()) return 0; goto L_0c53;
L_0c53: /* 0c53 nop */
  ; c.ip = 0xc54; if (pc86_tick()) return 0; goto L_0c54;
L_0c54: /* 0c54 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xc57; if (pc86_tick()) return 0; goto L_0c57;
L_0c57: /* 0c57 sub si,0x730e */
  { uint32_t v = pc86_alu(5, c.r[6], 0x730e, 1); c.r[6] = v; } c.ip = 0xc5b; if (pc86_tick()) return 0; goto L_0c5b;
L_0c5b: /* 0c5b add si,0x788e */
  { uint32_t v = pc86_alu(0, c.r[6], 0x788e, 1); c.r[6] = v; } c.ip = 0xc5f; if (pc86_tick()) return 0; goto L_0c5f;
L_0c5f: /* 0c5f mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xc61; if (pc86_tick()) return 0; goto L_0c61;
L_0c61: /* 0c61 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xc63; if (pc86_tick()) return 0; goto L_0c63;
L_0c63: /* 0c63 mov bx,word [0x971a] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x971a)); c.ip = 0xc67; if (pc86_tick()) return 0; goto L_0c67;
L_0c67: /* 0c67 push es */
  pc86_push(c.s[0]); c.ip = 0xc68; if (pc86_tick()) return 0; goto L_0c68;
L_0c68: /* 0c68 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xc69; if (pc86_tick()) return 0; goto L_0c69;
L_0c69: /* 0c69 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xc6b; if (pc86_tick()) return 0; goto L_0c6b;
L_0c6b: /* 0c6b add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xc6d; if (pc86_tick()) return 0; goto L_0c6d;
L_0c6d: /* 0c6d add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xc6f; if (pc86_tick()) return 0; goto L_0c6f;
L_0c6f: /* 0c6f add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xc71; if (pc86_tick()) return 0; goto L_0c71;
L_0c71: /* 0c71 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xc73; if (pc86_tick()) return 0; goto L_0c73;
L_0c73: /* 0c73 mov bx,0x27 */
  c.r[3] = 0x27; c.ip = 0xc76; if (pc86_tick()) return 0; goto L_0c76;
L_0c76: /* 0c76 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc77; if (pc86_tick()) return 0; goto L_0c77;
L_0c77: /* 0c77 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc79; if (pc86_tick()) return 0; goto L_0c79;
L_0c79: /* 0c79 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc7a; if (pc86_tick()) return 0; goto L_0c7a;
L_0c7a: /* 0c7a add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc7c; if (pc86_tick()) return 0; goto L_0c7c;
L_0c7c: /* 0c7c movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc7d; if (pc86_tick()) return 0; goto L_0c7d;
L_0c7d: /* 0c7d add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc7f; if (pc86_tick()) return 0; goto L_0c7f;
L_0c7f: /* 0c7f movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc80; if (pc86_tick()) return 0; goto L_0c80;
L_0c80: /* 0c80 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc82; if (pc86_tick()) return 0; goto L_0c82;
L_0c82: /* 0c82 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc83; if (pc86_tick()) return 0; goto L_0c83;
L_0c83: /* 0c83 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc85; if (pc86_tick()) return 0; goto L_0c85;
L_0c85: /* 0c85 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc86; if (pc86_tick()) return 0; goto L_0c86;
L_0c86: /* 0c86 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc88; if (pc86_tick()) return 0; goto L_0c88;
L_0c88: /* 0c88 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc89; if (pc86_tick()) return 0; goto L_0c89;
L_0c89: /* 0c89 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xc8b; if (pc86_tick()) return 0; goto L_0c8b;
L_0c8b: /* 0c8b movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xc8c; if (pc86_tick()) return 0; goto L_0c8c;
L_0c8c: /* 0c8c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xc8d; if (pc86_tick()) return 0; goto L_0c8d;
L_0c8d: /* 0c8d pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xc8e; if (pc86_tick()) return 0; goto L_0c8e;
L_0c8e: /* 0c8e pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xc8f; if (pc86_tick()) return 0; goto L_0c8f;
L_0c8f: /* 0c8f pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xc90; if (pc86_tick()) return 0; goto L_0c90;
L_0c90: /* 0c90 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xc92; if (pc86_tick()) return 0; goto L_0c92;
L_0c92: /* 0c92 jmp 0xc3c */
  c.ip = 0xc3c; if (pc86_tick()) return 0; goto L_0c3c;
L_0c94: /* 0c94 mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xc97; if (pc86_tick()) return 0; goto L_0c97;
L_0c97: /* 0c97 mov bx,0x3ff0 */
  c.r[3] = 0x3ff0; c.ip = 0xc9a; if (pc86_tick()) return 0; goto L_0c9a;
L_0c9a: /* 0c9a jmp 0xc67 */
  c.ip = 0xc67; if (pc86_tick()) return 0; goto L_0c67;
L_0c9c: /* 0c9c mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xc9f; if (pc86_tick()) return 0; goto L_0c9f;
L_0c9f: /* 0c9f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xca1; if (pc86_tick()) return 0; goto L_0ca1;
L_0ca1: /* 0ca1 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xca3; if (pc86_tick()) return 0; goto L_0ca3;
L_0ca3: /* 0ca3 call 0xead */
  pc86_push(0xca6); c.ip = 0xead; if (pc86_tick()) return 0; return 0;
L_0ca6: /* 0ca6 mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0xca9; if (pc86_tick()) return 0; goto L_0ca9;
L_0ca9: /* 0ca9 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xcab; if (pc86_tick()) return 0; goto L_0cab;
L_0cab: /* 0cab mov si,0x730e */
  c.r[6] = 0x730e; c.ip = 0xcae; if (pc86_tick()) return 0; goto L_0cae;
L_0cae: /* 0cae mov di,0x4 */
  c.r[7] = 0x4; c.ip = 0xcb1; if (pc86_tick()) return 0; goto L_0cb1;
L_0cb1: /* 0cb1 mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0xcb4; if (pc86_tick()) return 0; goto L_0cb4;
L_0cb4: /* 0cb4 mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0xcb7; if (pc86_tick()) return 0; goto L_0cb7;
L_0cb7: /* 0cb7 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xcb9; if (pc86_tick()) return 0; goto L_0cb9;
L_0cb9: /* 0cb9 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0xcbb; if (pc86_tick()) return 0; goto L_0cbb;
L_0cbb: /* 0cbb jnz 0xccc */
  if (pc86_cond(5)) { c.ip = 0xccc; if (pc86_tick()) return 0; goto L_0ccc; } c.ip = 0xcbd; if (pc86_tick()) return 0; goto L_0cbd;
L_0cbd: /* 0cbd nop */
  ; c.ip = 0xcbe; if (pc86_tick()) return 0; goto L_0cbe;
L_0cbe: /* 0cbe nop */
  ; c.ip = 0xcbf; if (pc86_tick()) return 0; goto L_0cbf;
L_0cbf: /* 0cbf nop */
  ; c.ip = 0xcc0; if (pc86_tick()) return 0; goto L_0cc0;
L_0cc0: /* 0cc0 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xcc1; if (pc86_tick()) return 0; goto L_0cc1;
L_0cc1: /* 0cc1 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xcc2; if (pc86_tick()) return 0; goto L_0cc2;
L_0cc2: /* 0cc2 loop 0xcb9 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xcb9; if (pc86_tick()) return 0; goto L_0cb9; } c.ip = 0xcc4; if (pc86_tick()) return 0; goto L_0cc4;
L_0cc4: /* 0cc4 add di,0x120 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x120, 1); c.r[7] = v; } c.ip = 0xcc8; if (pc86_tick()) return 0; goto L_0cc8;
L_0cc8: /* 0cc8 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcc9; if (pc86_tick()) return 0; goto L_0cc9;
L_0cc9: /* 0cc9 jnz 0xcb4 */
  if (pc86_cond(5)) { c.ip = 0xcb4; if (pc86_tick()) return 0; goto L_0cb4; } c.ip = 0xccb; if (pc86_tick()) return 0; goto L_0ccb;
L_0ccb: /* 0ccb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0ccc: /* 0ccc push bx */
  pc86_push(c.r[3]); c.ip = 0xccd; if (pc86_tick()) return 0; goto L_0ccd;
L_0ccd: /* 0ccd push di */
  pc86_push(c.r[7]); c.ip = 0xcce; if (pc86_tick()) return 0; goto L_0cce;
L_0cce: /* 0cce push si */
  pc86_push(c.r[6]); c.ip = 0xccf; if (pc86_tick()) return 0; goto L_0ccf;
L_0ccf: /* 0ccf push ds */
  pc86_push(c.s[3]); c.ip = 0xcd0; if (pc86_tick()) return 0; goto L_0cd0;
L_0cd0: /* 0cd0 cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xcd3; if (pc86_tick()) return 0; goto L_0cd3;
L_0cd3: /* 0cd3 jnz 0xd18 */
  if (pc86_cond(5)) { c.ip = 0xd18; if (pc86_tick()) return 0; return 0; } c.ip = 0xcd5; if (pc86_tick()) return 0; goto L_0cd5;
L_0cd5: /* 0cd5 nop */
  ; c.ip = 0xcd6; if (pc86_tick()) return 0; goto L_0cd6;
L_0cd6: /* 0cd6 nop */
  ; c.ip = 0xcd7; if (pc86_tick()) return 0; goto L_0cd7;
L_0cd7: /* 0cd7 nop */
  ; c.ip = 0xcd8; if (pc86_tick()) return 0; goto L_0cd8;
L_0cd8: /* 0cd8 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xcdb; if (pc86_tick()) return 0; goto L_0cdb;
L_0cdb: /* 0cdb sub si,0x730e */
  { uint32_t v = pc86_alu(5, c.r[6], 0x730e, 1); c.r[6] = v; } c.ip = 0xcdf; if (pc86_tick()) return 0; goto L_0cdf;
L_0cdf: /* 0cdf add si,0x788e */
  { uint32_t v = pc86_alu(0, c.r[6], 0x788e, 1); c.r[6] = v; } c.ip = 0xce3; if (pc86_tick()) return 0; goto L_0ce3;
L_0ce3: /* 0ce3 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xce5; if (pc86_tick()) return 0; goto L_0ce5;
L_0ce5: /* 0ce5 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xce7; if (pc86_tick()) return 0; goto L_0ce7;
L_0ce7: /* 0ce7 mov bx,word [0x971a] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x971a)); c.ip = 0xceb; if (pc86_tick()) return 0; goto L_0ceb;
L_0ceb: /* 0ceb push es */
  pc86_push(c.s[0]); c.ip = 0xcec; if (pc86_tick()) return 0; goto L_0cec;
L_0cec: /* 0cec pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xced; if (pc86_tick()) return 0; goto L_0ced;
L_0ced: /* 0ced add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xcef; if (pc86_tick()) return 0; goto L_0cef;
L_0cef: /* 0cef add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xcf1; if (pc86_tick()) return 0; goto L_0cf1;
L_0cf1: /* 0cf1 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xcf3; if (pc86_tick()) return 0; goto L_0cf3;
L_0cf3: /* 0cf3 add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xcf5; if (pc86_tick()) return 0; goto L_0cf5;
L_0cf5: /* 0cf5 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xcf7; if (pc86_tick()) return 0; goto L_0cf7;
L_0cf7: /* 0cf7 mov bx,0x27 */
  c.r[3] = 0x27; c.ip = 0xcfa; if (pc86_tick()) return 0; goto L_0cfa;
L_0cfa: /* 0cfa movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xcfb; if (pc86_tick()) return 0; goto L_0cfb;
L_0cfb: /* 0cfb add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xcfd; if (pc86_tick()) return 0; goto L_0cfd;
L_0cfd: /* 0cfd movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xcfe; if (pc86_tick()) return 0; goto L_0cfe;
L_0cfe: /* 0cfe add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0d(void)
{
  switch (c.ip) {
  case 0xd00: goto L_0d00;
  case 0xd01: goto L_0d01;
  case 0xd03: goto L_0d03;
  case 0xd04: goto L_0d04;
  case 0xd06: goto L_0d06;
  case 0xd07: goto L_0d07;
  case 0xd09: goto L_0d09;
  case 0xd0a: goto L_0d0a;
  case 0xd0c: goto L_0d0c;
  case 0xd0d: goto L_0d0d;
  case 0xd0f: goto L_0d0f;
  case 0xd10: goto L_0d10;
  case 0xd11: goto L_0d11;
  case 0xd12: goto L_0d12;
  case 0xd13: goto L_0d13;
  case 0xd14: goto L_0d14;
  case 0xd16: goto L_0d16;
  case 0xd18: goto L_0d18;
  case 0xd1b: goto L_0d1b;
  case 0xd1d: goto L_0d1d;
  case 0xd20: goto L_0d20;
  case 0xd22: goto L_0d22;
  case 0xd25: goto L_0d25;
  case 0xd28: goto L_0d28;
  case 0xd2b: goto L_0d2b;
  case 0xd2c: goto L_0d2c;
  case 0xd2e: goto L_0d2e;
  case 0xd2f: goto L_0d2f;
  case 0xd32: goto L_0d32;
  case 0xd35: goto L_0d35;
  case 0xd38: goto L_0d38;
  case 0xd3b: goto L_0d3b;
  case 0xd3e: goto L_0d3e;
  case 0xd41: goto L_0d41;
  case 0xd44: goto L_0d44;
  case 0xd47: goto L_0d47;
  case 0xd4a: goto L_0d4a;
  case 0xd4c: goto L_0d4c;
  case 0xd4f: goto L_0d4f;
  case 0xd50: goto L_0d50;
  case 0xd53: goto L_0d53;
  case 0xd56: goto L_0d56;
  case 0xd59: goto L_0d59;
  case 0xd5c: goto L_0d5c;
  case 0xd5f: goto L_0d5f;
  case 0xd62: goto L_0d62;
  case 0xd65: goto L_0d65;
  case 0xd68: goto L_0d68;
  case 0xd6c: goto L_0d6c;
  case 0xd70: goto L_0d70;
  case 0xd75: goto L_0d75;
  case 0xd79: goto L_0d79;
  case 0xd7c: goto L_0d7c;
  case 0xd81: goto L_0d81;
  case 0xd86: goto L_0d86;
  case 0xd8a: goto L_0d8a;
  case 0xd8d: goto L_0d8d;
  case 0xd8f: goto L_0d8f;
  case 0xd91: goto L_0d91;
  case 0xd93: goto L_0d93;
  case 0xd97: goto L_0d97;
  case 0xd99: goto L_0d99;
  case 0xd9d: goto L_0d9d;
  case 0xd9f: goto L_0d9f;
  case 0xda1: goto L_0da1;
  case 0xda4: goto L_0da4;
  case 0xda6: goto L_0da6;
  case 0xda9: goto L_0da9;
  case 0xdab: goto L_0dab;
  case 0xdad: goto L_0dad;
  case 0xdb0: goto L_0db0;
  case 0xdb3: goto L_0db3;
  case 0xdb6: goto L_0db6;
  case 0xdba: goto L_0dba;
  case 0xdbc: goto L_0dbc;
  case 0xdbe: goto L_0dbe;
  case 0xdc1: goto L_0dc1;
  case 0xdc5: goto L_0dc5;
  case 0xdc7: goto L_0dc7;
  case 0xdc8: goto L_0dc8;
  case 0xdc9: goto L_0dc9;
  case 0xdca: goto L_0dca;
  case 0xdcf: goto L_0dcf;
  case 0xdd4: goto L_0dd4;
  case 0xdd7: goto L_0dd7;
  case 0xdd9: goto L_0dd9;
  case 0xddc: goto L_0ddc;
  case 0xdde: goto L_0dde;
  case 0xde0: goto L_0de0;
  case 0xde1: goto L_0de1;
  case 0xde2: goto L_0de2;
  case 0xde3: goto L_0de3;
  case 0xde6: goto L_0de6;
  case 0xde8: goto L_0de8;
  case 0xdeb: goto L_0deb;
  case 0xdee: goto L_0dee;
  case 0xdf1: goto L_0df1;
  case 0xdf2: goto L_0df2;
  case 0xdf5: goto L_0df5;
  case 0xdf6: goto L_0df6;
  case 0xdf9: goto L_0df9;
  case 0xdfb: goto L_0dfb;
  case 0xdfd: goto L_0dfd;
  case 0xdfe: goto L_0dfe;
  case 0xdff: goto L_0dff;
  default: return 2;
  }
L_0d00: /* 0d00 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd01; if (pc86_tick()) return 0; goto L_0d01;
L_0d01: /* 0d01 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd03; if (pc86_tick()) return 0; goto L_0d03;
L_0d03: /* 0d03 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd04; if (pc86_tick()) return 0; goto L_0d04;
L_0d04: /* 0d04 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd06; if (pc86_tick()) return 0; goto L_0d06;
L_0d06: /* 0d06 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd07; if (pc86_tick()) return 0; goto L_0d07;
L_0d07: /* 0d07 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd09; if (pc86_tick()) return 0; goto L_0d09;
L_0d09: /* 0d09 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd0a; if (pc86_tick()) return 0; goto L_0d0a;
L_0d0a: /* 0d0a add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd0c; if (pc86_tick()) return 0; goto L_0d0c;
L_0d0c: /* 0d0c movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd0d; if (pc86_tick()) return 0; goto L_0d0d;
L_0d0d: /* 0d0d add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xd0f; if (pc86_tick()) return 0; goto L_0d0f;
L_0d0f: /* 0d0f movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xd10; if (pc86_tick()) return 0; goto L_0d10;
L_0d10: /* 0d10 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xd11; if (pc86_tick()) return 0; goto L_0d11;
L_0d11: /* 0d11 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xd12; if (pc86_tick()) return 0; goto L_0d12;
L_0d12: /* 0d12 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xd13; if (pc86_tick()) return 0; goto L_0d13;
L_0d13: /* 0d13 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xd14; if (pc86_tick()) return 0; goto L_0d14;
L_0d14: /* 0d14 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd16; if (pc86_tick()) return 0; goto L_0d16;
L_0d16: /* 0d16 jmp 0xcc0 */
  c.ip = 0xcc0; if (pc86_tick()) return 0; return 0;
L_0d18: /* 0d18 mov bx,0x3ff0 */
  c.r[3] = 0x3ff0; c.ip = 0xd1b; if (pc86_tick()) return 0; goto L_0d1b;
L_0d1b: /* 0d1b jmp 0xceb */
  c.ip = 0xceb; if (pc86_tick()) return 0; return 0;
L_0d1d: /* 0d1d mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xd20; if (pc86_tick()) return 0; goto L_0d20;
L_0d20: /* 0d20 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xd22; if (pc86_tick()) return 0; goto L_0d22;
L_0d22: /* 0d22 mov si,0x730e */
  c.r[6] = 0x730e; c.ip = 0xd25; if (pc86_tick()) return 0; goto L_0d25;
L_0d25: /* 0d25 mov cx,0x300 */
  c.r[1] = 0x300; c.ip = 0xd28; if (pc86_tick()) return 0; goto L_0d28;
L_0d28: /* 0d28 mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xd2b; if (pc86_tick()) return 0; goto L_0d2b;
L_0d2b: /* 0d2b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xd2c; if (pc86_tick()) return 0; goto L_0d2c;
L_0d2c: /* 0d2c loop 0xd28 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xd28; if (pc86_tick()) return 0; goto L_0d28; } c.ip = 0xd2e; if (pc86_tick()) return 0; goto L_0d2e;
L_0d2e: /* 0d2e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d2f: /* 0d2f mov al,byte [0x7d68] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d68)); c.ip = 0xd32; if (pc86_tick()) return 0; goto L_0d32;
L_0d32: /* 0d32 mov byte [0x7d88],al */
  WB(c.s[3], (uint16_t)(0x7d88), R8(0)); c.ip = 0xd35; if (pc86_tick()) return 0; goto L_0d35;
L_0d35: /* 0d35 mov ax,word [0x7e82] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0xd38; if (pc86_tick()) return 0; goto L_0d38;
L_0d38: /* 0d38 mov word [0x7d8a],ax */
  WW(c.s[3], (uint16_t)(0x7d8a), c.r[0]); c.ip = 0xd3b; if (pc86_tick()) return 0; goto L_0d3b;
L_0d3b: /* 0d3b mov al,byte [0x7e80] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0xd3e; if (pc86_tick()) return 0; goto L_0d3e;
L_0d3e: /* 0d3e mov byte [0x7d89],al */
  WB(c.s[3], (uint16_t)(0x7d89), R8(0)); c.ip = 0xd41; if (pc86_tick()) return 0; goto L_0d41;
L_0d41: /* 0d41 mov al,byte [0x7e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e8a)); c.ip = 0xd44; if (pc86_tick()) return 0; goto L_0d44;
L_0d44: /* 0d44 mov byte [0x7d8c],al */
  WB(c.s[3], (uint16_t)(0x7d8c), R8(0)); c.ip = 0xd47; if (pc86_tick()) return 0; goto L_0d47;
L_0d47: /* 0d47 mov al,byte [0x7e38] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xd4a; if (pc86_tick()) return 0; goto L_0d4a;
L_0d4a: /* 0d4a sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xd4c; if (pc86_tick()) return 0; goto L_0d4c;
L_0d4c: /* 0d4c mov byte [0x7d8d],al */
  WB(c.s[3], (uint16_t)(0x7d8d), R8(0)); c.ip = 0xd4f; if (pc86_tick()) return 0; goto L_0d4f;
L_0d4f: /* 0d4f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d50: /* 0d50 mov al,byte [0x7d88] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d88)); c.ip = 0xd53; if (pc86_tick()) return 0; goto L_0d53;
L_0d53: /* 0d53 mov byte [0x7d68],al */
  WB(c.s[3], (uint16_t)(0x7d68), R8(0)); c.ip = 0xd56; if (pc86_tick()) return 0; goto L_0d56;
L_0d56: /* 0d56 mov al,byte [0x7d89] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d89)); c.ip = 0xd59; if (pc86_tick()) return 0; goto L_0d59;
L_0d59: /* 0d59 mov byte [0x7e80],al */
  WB(c.s[3], (uint16_t)(0x7e80), R8(0)); c.ip = 0xd5c; if (pc86_tick()) return 0; goto L_0d5c;
L_0d5c: /* 0d5c mov ax,word [0x7d8a] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7d8a)); c.ip = 0xd5f; if (pc86_tick()) return 0; goto L_0d5f;
L_0d5f: /* 0d5f mov word [0x7e82],ax */
  WW(c.s[3], (uint16_t)(0x7e82), c.r[0]); c.ip = 0xd62; if (pc86_tick()) return 0; goto L_0d62;
L_0d62: /* 0d62 mov al,byte [0x7d8c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d8c)); c.ip = 0xd65; if (pc86_tick()) return 0; goto L_0d65;
L_0d65: /* 0d65 mov byte [0x7e8a],al */
  WB(c.s[3], (uint16_t)(0x7e8a), R8(0)); c.ip = 0xd68; if (pc86_tick()) return 0; goto L_0d68;
L_0d68: /* 0d68 mov bl,byte [0x7d8d] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d8d)); c.ip = 0xd6c; if (pc86_tick()) return 0; goto L_0d6c;
L_0d6c: /* 0d6c mov byte [0x7e38],bl */
  WB(c.s[3], (uint16_t)(0x7e38), R8(3)); c.ip = 0xd70; if (pc86_tick()) return 0; goto L_0d70;
L_0d70: /* 0d70 mov byte [0x7d85],0x0 */
  WB(c.s[3], (uint16_t)(0x7d85), 0x0); c.ip = 0xd75; if (pc86_tick()) return 0; goto L_0d75;
L_0d75: /* 0d75 mov di,word [0x7d60] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x7d60)); c.ip = 0xd79; if (pc86_tick()) return 0; goto L_0d79;
L_0d79: /* 0d79 jmp 0xe37 */
  c.ip = 0xe37; if (pc86_tick()) return 0; return 0;
L_0d7c: /* 0d7c mov byte [0x7d76],0x0 */
  WB(c.s[3], (uint16_t)(0x7d76), 0x0); c.ip = 0xd81; if (pc86_tick()) return 0; goto L_0d81;
L_0d81: /* 0d81 mov byte [0x7d8f],0x0 */
  WB(c.s[3], (uint16_t)(0x7d8f), 0x0); c.ip = 0xd86; if (pc86_tick()) return 0; goto L_0d86;
L_0d86: /* 0d86 mov si,word [0x7d62] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x7d62)); c.ip = 0xd8a; if (pc86_tick()) return 0; goto L_0d8a;
L_0d8a: /* 0d8a mov ax,word [0x7e82] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0xd8d; if (pc86_tick()) return 0; goto L_0d8d;
L_0d8d: /* 0d8d shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xd8f; if (pc86_tick()) return 0; goto L_0d8f;
L_0d8f: /* 0d8f shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xd91; if (pc86_tick()) return 0; goto L_0d91;
L_0d91: /* 0d91 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xd93; if (pc86_tick()) return 0; goto L_0d93;
L_0d93: /* 0d93 add al,byte [0x7e38] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(0x7e38)), 0); R8(0) = v; } c.ip = 0xd97; if (pc86_tick()) return 0; goto L_0d97;
L_0d97: /* 0d97 mov cl,al */
  R8(1) = R8(0); c.ip = 0xd99; if (pc86_tick()) return 0; goto L_0d99;
L_0d99: /* 0d99 mov bl,byte [0x7d77] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d77)); c.ip = 0xd9d; if (pc86_tick()) return 0; goto L_0d9d;
L_0d9d: /* 0d9d cmp bl,byte [si] */
  pc86_alu(7, R8(3), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xd9f; if (pc86_tick()) return 0; goto L_0d9f;
L_0d9f: /* 0d9f jz 0xda4 */
  if (pc86_cond(4)) { c.ip = 0xda4; if (pc86_tick()) return 0; goto L_0da4; } c.ip = 0xda1; if (pc86_tick()) return 0; goto L_0da1;
L_0da1: /* 0da1 jmp 0xe31 */
  c.ip = 0xe31; if (pc86_tick()) return 0; return 0;
L_0da4: /* 0da4 mov al,cl */
  R8(0) = R8(1); c.ip = 0xda6; if (pc86_tick()) return 0; goto L_0da6;
L_0da6: /* 0da6 sub al,byte [si+0x1] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x1)), 0); R8(0) = v; } c.ip = 0xda9; if (pc86_tick()) return 0; goto L_0da9;
L_0da9: /* 0da9 cmp al,0x3 */
  pc86_alu(7, R8(0), 0x3, 0); c.ip = 0xdab; if (pc86_tick()) return 0; goto L_0dab;
L_0dab: /* 0dab jc 0xdb0 */
  if (pc86_cond(2)) { c.ip = 0xdb0; if (pc86_tick()) return 0; goto L_0db0; } c.ip = 0xdad; if (pc86_tick()) return 0; goto L_0dad;
L_0dad: /* 0dad jmp 0xe31 */
  c.ip = 0xe31; if (pc86_tick()) return 0; return 0;
L_0db0: /* 0db0 mov al,byte [si+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1)); c.ip = 0xdb3; if (pc86_tick()) return 0; goto L_0db3;
L_0db3: /* 0db3 sub al,byte [si+0x4] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0xdb6; if (pc86_tick()) return 0; goto L_0db6;
L_0db6: /* 0db6 mov bl,byte [0x7e38] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xdba; if (pc86_tick()) return 0; goto L_0dba;
L_0dba: /* 0dba sub bl,al */
  { uint32_t v = pc86_alu(5, R8(3), R8(0), 0); R8(3) = v; } c.ip = 0xdbc; if (pc86_tick()) return 0; goto L_0dbc;
L_0dbc: /* 0dbc sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xdbe; if (pc86_tick()) return 0; goto L_0dbe;
L_0dbe: /* 0dbe mov di,word [si+0x2] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0xdc1; if (pc86_tick()) return 0; goto L_0dc1;
L_0dc1: /* 0dc1 cmp di,0xff */
  pc86_alu(7, c.r[7], 0xff, 1); c.ip = 0xdc5; if (pc86_tick()) return 0; goto L_0dc5;
L_0dc5: /* 0dc5 jnz 0xe37 */
  if (pc86_cond(5)) { c.ip = 0xe37; if (pc86_tick()) return 0; return 0; } c.ip = 0xdc7; if (pc86_tick()) return 0; goto L_0dc7;
L_0dc7: /* 0dc7 nop */
  ; c.ip = 0xdc8; if (pc86_tick()) return 0; goto L_0dc8;
L_0dc8: /* 0dc8 nop */
  ; c.ip = 0xdc9; if (pc86_tick()) return 0; goto L_0dc9;
L_0dc9: /* 0dc9 nop */
  ; c.ip = 0xdca; if (pc86_tick()) return 0; goto L_0dca;
L_0dca: /* 0dca mov byte [0x7e45],0x6 */
  WB(c.s[3], (uint16_t)(0x7e45), 0x6); c.ip = 0xdcf; if (pc86_tick()) return 0; goto L_0dcf;
L_0dcf: /* 0dcf mov byte [0x7e47],0x6 */
  WB(c.s[3], (uint16_t)(0x7e47), 0x6); c.ip = 0xdd4; if (pc86_tick()) return 0; goto L_0dd4;
L_0dd4: /* 0dd4 mov al,byte [0x7d90] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d90)); c.ip = 0xdd7; if (pc86_tick()) return 0; goto L_0dd7;
L_0dd7: /* 0dd7 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xdd9; if (pc86_tick()) return 0; goto L_0dd9;
L_0dd9: /* 0dd9 mov byte [0x7d90],al */
  WB(c.s[3], (uint16_t)(0x7d90), R8(0)); c.ip = 0xddc; if (pc86_tick()) return 0; goto L_0ddc;
L_0ddc: /* 0ddc cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xdde; if (pc86_tick()) return 0; goto L_0dde;
L_0dde: /* 0dde jnz 0xdf1 */
  if (pc86_cond(5)) { c.ip = 0xdf1; if (pc86_tick()) return 0; goto L_0df1; } c.ip = 0xde0; if (pc86_tick()) return 0; goto L_0de0;
L_0de0: /* 0de0 nop */
  ; c.ip = 0xde1; if (pc86_tick()) return 0; goto L_0de1;
L_0de1: /* 0de1 nop */
  ; c.ip = 0xde2; if (pc86_tick()) return 0; goto L_0de2;
L_0de2: /* 0de2 nop */
  ; c.ip = 0xde3; if (pc86_tick()) return 0; goto L_0de3;
L_0de3: /* 0de3 mov al,byte [0x7e46] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e46)); c.ip = 0xde6; if (pc86_tick()) return 0; goto L_0de6;
L_0de6: /* 0de6 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xde8; if (pc86_tick()) return 0; goto L_0de8;
L_0de8: /* 0de8 mov byte [0x4916],al */
  WB(c.s[3], (uint16_t)(0x4916), R8(0)); c.ip = 0xdeb; if (pc86_tick()) return 0; goto L_0deb;
L_0deb: /* 0deb mov si,0x4916 */
  c.r[6] = 0x4916; c.ip = 0xdee; if (pc86_tick()) return 0; goto L_0dee;
L_0dee: /* 0dee call 0x292 */
  pc86_push(0xdf1); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_0df1: /* 0df1 push ds */
  pc86_push(c.s[3]); c.ip = 0xdf2; if (pc86_tick()) return 0; goto L_0df2;
L_0df2: /* 0df2 call 0x1ac6 */
  pc86_push(0xdf5); c.ip = 0x1ac6; if (pc86_tick()) return 0; return 0;
L_0df5: /* 0df5 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xdf6; if (pc86_tick()) return 0; goto L_0df6;
L_0df6: /* 0df6 mov al,byte [0x7d90] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d90)); c.ip = 0xdf9; if (pc86_tick()) return 0; goto L_0df9;
L_0df9: /* 0df9 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xdfb; if (pc86_tick()) return 0; goto L_0dfb;
L_0dfb: /* 0dfb jc 0xe06 */
  if (pc86_cond(2)) { c.ip = 0xe06; if (pc86_tick()) return 0; return 0; } c.ip = 0xdfd; if (pc86_tick()) return 0; goto L_0dfd;
L_0dfd: /* 0dfd nop */
  ; c.ip = 0xdfe; if (pc86_tick()) return 0; goto L_0dfe;
L_0dfe: /* 0dfe nop */
  ; c.ip = 0xdff; if (pc86_tick()) return 0; goto L_0dff;
L_0dff: /* 0dff nop */
  ; c.ip = 0xe00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0e(void)
{
  switch (c.ip) {
  case 0xe00: goto L_0e00;
  case 0xe05: goto L_0e05;
  case 0xe06: goto L_0e06;
  case 0xe0a: goto L_0e0a;
  case 0xe0c: goto L_0e0c;
  case 0xe0e: goto L_0e0e;
  case 0xe10: goto L_0e10;
  case 0xe12: goto L_0e12;
  case 0xe16: goto L_0e16;
  case 0xe18: goto L_0e18;
  case 0xe1b: goto L_0e1b;
  case 0xe1c: goto L_0e1c;
  case 0xe1d: goto L_0e1d;
  case 0xe1f: goto L_0e1f;
  case 0xe22: goto L_0e22;
  case 0xe23: goto L_0e23;
  case 0xe24: goto L_0e24;
  case 0xe26: goto L_0e26;
  case 0xe27: goto L_0e27;
  case 0xe28: goto L_0e28;
  case 0xe2a: goto L_0e2a;
  case 0xe2d: goto L_0e2d;
  case 0xe30: goto L_0e30;
  case 0xe31: goto L_0e31;
  case 0xe34: goto L_0e34;
  case 0xe37: goto L_0e37;
  case 0xe3b: goto L_0e3b;
  case 0xe40: goto L_0e40;
  case 0xe43: goto L_0e43;
  case 0xe46: goto L_0e46;
  case 0xe49: goto L_0e49;
  case 0xe4b: goto L_0e4b;
  case 0xe4d: goto L_0e4d;
  case 0xe4f: goto L_0e4f;
  case 0xe50: goto L_0e50;
  case 0xe51: goto L_0e51;
  case 0xe52: goto L_0e52;
  case 0xe55: goto L_0e55;
  case 0xe58: goto L_0e58;
  case 0xe5b: goto L_0e5b;
  case 0xe5f: goto L_0e5f;
  case 0xe63: goto L_0e63;
  case 0xe66: goto L_0e66;
  case 0xe69: goto L_0e69;
  case 0xe6d: goto L_0e6d;
  case 0xe70: goto L_0e70;
  case 0xe73: goto L_0e73;
  case 0xe76: goto L_0e76;
  case 0xe79: goto L_0e79;
  case 0xe7c: goto L_0e7c;
  case 0xe7f: goto L_0e7f;
  case 0xe82: goto L_0e82;
  case 0xe86: goto L_0e86;
  case 0xe89: goto L_0e89;
  case 0xe8b: goto L_0e8b;
  case 0xe8e: goto L_0e8e;
  case 0xe92: goto L_0e92;
  case 0xe94: goto L_0e94;
  case 0xe97: goto L_0e97;
  case 0xe9b: goto L_0e9b;
  case 0xe9e: goto L_0e9e;
  case 0xea0: goto L_0ea0;
  case 0xea3: goto L_0ea3;
  case 0xea6: goto L_0ea6;
  case 0xea9: goto L_0ea9;
  case 0xeac: goto L_0eac;
  case 0xead: goto L_0ead;
  case 0xeb0: goto L_0eb0;
  case 0xeb2: goto L_0eb2;
  case 0xeb4: goto L_0eb4;
  case 0xeb7: goto L_0eb7;
  case 0xeba: goto L_0eba;
  case 0xebb: goto L_0ebb;
  case 0xebc: goto L_0ebc;
  case 0xebd: goto L_0ebd;
  case 0xec1: goto L_0ec1;
  case 0xec3: goto L_0ec3;
  case 0xec6: goto L_0ec6;
  case 0xec8: goto L_0ec8;
  case 0xecc: goto L_0ecc;
  case 0xecf: goto L_0ecf;
  case 0xed1: goto L_0ed1;
  case 0xed5: goto L_0ed5;
  case 0xed8: goto L_0ed8;
  case 0xeda: goto L_0eda;
  case 0xedb: goto L_0edb;
  case 0xede: goto L_0ede;
  case 0xee0: goto L_0ee0;
  case 0xee2: goto L_0ee2;
  case 0xee5: goto L_0ee5;
  case 0xee8: goto L_0ee8;
  case 0xeea: goto L_0eea;
  case 0xeec: goto L_0eec;
  case 0xeef: goto L_0eef;
  case 0xef3: goto L_0ef3;
  case 0xef5: goto L_0ef5;
  case 0xef7: goto L_0ef7;
  case 0xefa: goto L_0efa;
  case 0xefc: goto L_0efc;
  case 0xefd: goto L_0efd;
  case 0xeff: goto L_0eff;
  default: return 2;
  }
L_0e00: /* 0e00 mov byte [0x7d91],0xff */
  WB(c.s[3], (uint16_t)(0x7d91), 0xff); c.ip = 0xe05; if (pc86_tick()) return 0; goto L_0e05;
L_0e05: /* 0e05 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0e06: /* 0e06 mov bl,byte [0x7d90] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d90)); c.ip = 0xe0a; if (pc86_tick()) return 0; goto L_0e0a;
L_0e0a: /* 0e0a sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xe0c; if (pc86_tick()) return 0; goto L_0e0c;
L_0e0c: /* 0e0c add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xe0e; if (pc86_tick()) return 0; goto L_0e0e;
L_0e0e: /* 0e0e add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xe10; if (pc86_tick()) return 0; goto L_0e10;
L_0e10: /* 0e10 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xe12; if (pc86_tick()) return 0; goto L_0e12;
L_0e12: /* 0e12 add bx,0x80ef */
  { uint32_t v = pc86_alu(0, c.r[3], 0x80ef, 1); c.r[3] = v; } c.ip = 0xe16; if (pc86_tick()) return 0; goto L_0e16;
L_0e16: /* 0e16 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xe18; if (pc86_tick()) return 0; goto L_0e18;
L_0e18: /* 0e18 mov byte [0x7e80],al */
  WB(c.s[3], (uint16_t)(0x7e80), R8(0)); c.ip = 0xe1b; if (pc86_tick()) return 0; goto L_0e1b;
L_0e1b: /* 0e1b inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe1c; if (pc86_tick()) return 0; goto L_0e1c;
L_0e1c: /* 0e1c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe1d; if (pc86_tick()) return 0; goto L_0e1d;
L_0e1d: /* 0e1d mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xe1f; if (pc86_tick()) return 0; goto L_0e1f;
L_0e1f: /* 0e1f mov word [0x7e82],ax */
  WW(c.s[3], (uint16_t)(0x7e82), c.r[0]); c.ip = 0xe22; if (pc86_tick()) return 0; goto L_0e22;
L_0e22: /* 0e22 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe23; if (pc86_tick()) return 0; goto L_0e23;
L_0e23: /* 0e23 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe24; if (pc86_tick()) return 0; goto L_0e24;
L_0e24: /* 0e24 mov di,word [bx] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xe26; if (pc86_tick()) return 0; goto L_0e26;
L_0e26: /* 0e26 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe27; if (pc86_tick()) return 0; goto L_0e27;
L_0e27: /* 0e27 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xe28; if (pc86_tick()) return 0; goto L_0e28;
L_0e28: /* 0e28 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xe2a; if (pc86_tick()) return 0; goto L_0e2a;
L_0e2a: /* 0e2a call 0xe37 */
  pc86_push(0xe2d); c.ip = 0xe37; if (pc86_tick()) return 0; goto L_0e37;
L_0e2d: /* 0e2d call 0x309 */
  pc86_push(0xe30); c.ip = 0x309; if (pc86_tick()) return 0; return 0;
L_0e30: /* 0e30 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0e31: /* 0e31 add si,0x6 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x6, 1); c.r[6] = v; } c.ip = 0xe34; if (pc86_tick()) return 0; goto L_0e34;
L_0e34: /* 0e34 jmp 0xd9d */
  c.ip = 0xd9d; if (pc86_tick()) return 0; return 0;
L_0e37: /* 0e37 mov word [0x7d60],di */
  WW(c.s[3], (uint16_t)(0x7d60), c.r[7]); c.ip = 0xe3b; if (pc86_tick()) return 0; goto L_0e3b;
L_0e3b: /* 0e3b mov byte [0x7d76],0x0 */
  WB(c.s[3], (uint16_t)(0x7d76), 0x0); c.ip = 0xe40; if (pc86_tick()) return 0; goto L_0e40;
L_0e40: /* 0e40 mov si,0x7d0e */
  c.r[6] = 0x7d0e; c.ip = 0xe43; if (pc86_tick()) return 0; goto L_0e43;
L_0e43: /* 0e43 mov cx,0x9810 */
  c.r[1] = 0x9810; c.ip = 0xe46; if (pc86_tick()) return 0; goto L_0e46;
L_0e46: /* 0e46 mov dx,0x3000 */
  c.r[2] = 0x3000; c.ip = 0xe49; if (pc86_tick()) return 0; goto L_0e49;
L_0e49: /* 0e49 mov ax,word [di] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7])); c.ip = 0xe4b; if (pc86_tick()) return 0; goto L_0e4b;
L_0e4b: /* 0e4b and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xe4d; if (pc86_tick()) return 0; goto L_0e4d;
L_0e4d: /* 0e4d jz 0xe5b */
  if (pc86_cond(4)) { c.ip = 0xe5b; if (pc86_tick()) return 0; goto L_0e5b; } c.ip = 0xe4f; if (pc86_tick()) return 0; goto L_0e4f;
L_0e4f: /* 0e4f nop */
  ; c.ip = 0xe50; if (pc86_tick()) return 0; goto L_0e50;
L_0e50: /* 0e50 nop */
  ; c.ip = 0xe51; if (pc86_tick()) return 0; goto L_0e51;
L_0e51: /* 0e51 nop */
  ; c.ip = 0xe52; if (pc86_tick()) return 0; goto L_0e52;
L_0e52: /* 0e52 mov si,0x7d1e */
  c.r[6] = 0x7d1e; c.ip = 0xe55; if (pc86_tick()) return 0; goto L_0e55;
L_0e55: /* 0e55 mov cx,0xd810 */
  c.r[1] = 0xd810; c.ip = 0xe58; if (pc86_tick()) return 0; goto L_0e58;
L_0e58: /* 0e58 mov dx,0x3800 */
  c.r[2] = 0x3800; c.ip = 0xe5b; if (pc86_tick()) return 0; goto L_0e5b;
L_0e5b: /* 0e5b mov word [0x7d5e],cx */
  WW(c.s[3], (uint16_t)(0x7d5e), c.r[1]); c.ip = 0xe5f; if (pc86_tick()) return 0; goto L_0e5f;
L_0e5f: /* 0e5f mov word [0x971a],dx */
  WW(c.s[3], (uint16_t)(0x971a), c.r[2]); c.ip = 0xe63; if (pc86_tick()) return 0; goto L_0e63;
L_0e63: /* 0e63 mov ax,word [di+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0xe66; if (pc86_tick()) return 0; goto L_0e66;
L_0e66: /* 0e66 mov word [0x7e3a],ax */
  WW(c.s[3], (uint16_t)(0x7e3a), c.r[0]); c.ip = 0xe69; if (pc86_tick()) return 0; goto L_0e69;
L_0e69: /* 0e69 mov byte [0x7e38],bl */
  WB(c.s[3], (uint16_t)(0x7e38), R8(3)); c.ip = 0xe6d; if (pc86_tick()) return 0; goto L_0e6d;
L_0e6d: /* 0e6d mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0xe70; if (pc86_tick()) return 0; goto L_0e70;
L_0e70: /* 0e70 mov word [0x7d62],ax */
  WW(c.s[3], (uint16_t)(0x7d62), c.r[0]); c.ip = 0xe73; if (pc86_tick()) return 0; goto L_0e73;
L_0e73: /* 0e73 mov ax,word [di+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x6)); c.ip = 0xe76; if (pc86_tick()) return 0; goto L_0e76;
L_0e76: /* 0e76 mov word [0x7d64],ax */
  WW(c.s[3], (uint16_t)(0x7d64), c.r[0]); c.ip = 0xe79; if (pc86_tick()) return 0; goto L_0e79;
L_0e79: /* 0e79 call 0x1295 */
  pc86_push(0xe7c); c.ip = 0x1295; if (pc86_tick()) return 0; return 0;
L_0e7c: /* 0e7c call 0xedb */
  pc86_push(0xe7f); c.ip = 0xedb; if (pc86_tick()) return 0; goto L_0edb;
L_0e7f: /* 0e7f call 0x2669 */
  pc86_push(0xe82); c.ip = 0x2669; if (pc86_tick()) return 0; return 0;
L_0e82: /* 0e82 mov dh,byte [0x7e38] */
  R8(6) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xe86; if (pc86_tick()) return 0; goto L_0e86;
L_0e86: /* 0e86 add dh,0x8 */
  { uint32_t v = pc86_alu(0, R8(6), 0x8, 0); R8(6) = v; } c.ip = 0xe89; if (pc86_tick()) return 0; goto L_0e89;
L_0e89: /* 0e89 mov dl,0x18 */
  R8(2) = 0x18; c.ip = 0xe8b; if (pc86_tick()) return 0; goto L_0e8b;
L_0e8b: /* 0e8b call 0x2089 */
  pc86_push(0xe8e); c.ip = 0x2089; if (pc86_tick()) return 0; return 0;
L_0e8e: /* 0e8e mov dh,byte [0x7e38] */
  R8(6) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xe92; if (pc86_tick()) return 0; goto L_0e92;
L_0e92: /* 0e92 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xe94; if (pc86_tick()) return 0; goto L_0e94;
L_0e94: /* 0e94 call 0x2089 */
  pc86_push(0xe97); c.ip = 0x2089; if (pc86_tick()) return 0; return 0;
L_0e97: /* 0e97 mov dh,byte [0x7e38] */
  R8(6) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xe9b; if (pc86_tick()) return 0; goto L_0e9b;
L_0e9b: /* 0e9b add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xe9e; if (pc86_tick()) return 0; goto L_0e9e;
L_0e9e: /* 0e9e mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xea0; if (pc86_tick()) return 0; goto L_0ea0;
L_0ea0: /* 0ea0 call 0x2089 */
  pc86_push(0xea3); c.ip = 0x2089; if (pc86_tick()) return 0; return 0;
L_0ea3: /* 0ea3 call 0xd1d */
  pc86_push(0xea6); c.ip = 0xd1d; if (pc86_tick()) return 0; return 0;
L_0ea6: /* 0ea6 call 0xc9c */
  pc86_push(0xea9); c.ip = 0xc9c; if (pc86_tick()) return 0; return 0;
L_0ea9: /* 0ea9 call 0xd2f */
  pc86_push(0xeac); c.ip = 0xd2f; if (pc86_tick()) return 0; return 0;
L_0eac: /* 0eac ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0ead: /* 0ead mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xeb0; if (pc86_tick()) return 0; goto L_0eb0;
L_0eb0: /* 0eb0 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xeb2; if (pc86_tick()) return 0; goto L_0eb2;
L_0eb2: /* 0eb2 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xeb4; if (pc86_tick()) return 0; goto L_0eb4;
L_0eb4: /* 0eb4 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0xeb7; if (pc86_tick()) return 0; goto L_0eb7;
L_0eb7: /* 0eb7 mov di,0x732f */
  c.r[7] = 0x732f; c.ip = 0xeba; if (pc86_tick()) return 0; goto L_0eba;
L_0eba: /* 0eba stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xebb; if (pc86_tick()) return 0; goto L_0ebb;
L_0ebb: /* 0ebb stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xebc; if (pc86_tick()) return 0; goto L_0ebc;
L_0ebc: /* 0ebc stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xebd; if (pc86_tick()) return 0; goto L_0ebd;
L_0ebd: /* 0ebd mov cl,byte [0x7e45] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e45)); c.ip = 0xec1; if (pc86_tick()) return 0; goto L_0ec1;
L_0ec1: /* 0ec1 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0xec3; if (pc86_tick()) return 0; goto L_0ec3;
L_0ec3: /* 0ec3 mov di,0x7337 */
  c.r[7] = 0x7337; c.ip = 0xec6; if (pc86_tick()) return 0; goto L_0ec6;
L_0ec6: /* 0ec6 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xec8; if (pc86_tick()) return 0; goto L_0ec8;
L_0ec8: /* 0ec8 mov cl,byte [0x7e47] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e47)); c.ip = 0xecc; if (pc86_tick()) return 0; goto L_0ecc;
L_0ecc: /* 0ecc mov di,0x733f */
  c.r[7] = 0x733f; c.ip = 0xecf; if (pc86_tick()) return 0; goto L_0ecf;
L_0ecf: /* 0ecf rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xed1; if (pc86_tick()) return 0; goto L_0ed1;
L_0ed1: /* 0ed1 mov cl,byte [0x7e46] */
  R8(1) = RB(c.s[3], (uint16_t)(0x7e46)); c.ip = 0xed5; if (pc86_tick()) return 0; goto L_0ed5;
L_0ed5: /* 0ed5 mov di,0x7347 */
  c.r[7] = 0x7347; c.ip = 0xed8; if (pc86_tick()) return 0; goto L_0ed8;
L_0ed8: /* 0ed8 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xeda; if (pc86_tick()) return 0; goto L_0eda;
L_0eda: /* 0eda ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0edb: /* 0edb mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xede; if (pc86_tick()) return 0; goto L_0ede;
L_0ede: /* 0ede mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xee0; if (pc86_tick()) return 0; goto L_0ee0;
L_0ee0: /* 0ee0 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xee2; if (pc86_tick()) return 0; goto L_0ee2;
L_0ee2: /* 0ee2 mov di,0x778e */
  c.r[7] = 0x778e; c.ip = 0xee5; if (pc86_tick()) return 0; goto L_0ee5;
L_0ee5: /* 0ee5 mov al,byte [0x7e38] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xee8; if (pc86_tick()) return 0; goto L_0ee8;
L_0ee8: /* 0ee8 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xeea; if (pc86_tick()) return 0; goto L_0eea;
L_0eea: /* 0eea add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xeec; if (pc86_tick()) return 0; goto L_0eec;
L_0eec: /* 0eec and ax,0xfff8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0xfff8, 1); c.r[0] = v; } c.ip = 0xeef; if (pc86_tick()) return 0; goto L_0eef;
L_0eef: /* 0eef add ax,word [0x7e3a] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x7e3a)), 1); c.r[0] = v; } c.ip = 0xef3; if (pc86_tick()) return 0; goto L_0ef3;
L_0ef3: /* 0ef3 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0xef5; if (pc86_tick()) return 0; goto L_0ef5;
L_0ef5: /* 0ef5 mov dh,0xb */
  R8(6) = 0xb; c.ip = 0xef7; if (pc86_tick()) return 0; goto L_0ef7;
L_0ef7: /* 0ef7 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xefa; if (pc86_tick()) return 0; goto L_0efa;
L_0efa: /* 0efa mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xefc; if (pc86_tick()) return 0; goto L_0efc;
L_0efc: /* 0efc inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xefd; if (pc86_tick()) return 0; goto L_0efd;
L_0efd: /* 0efd mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xeff; if (pc86_tick()) return 0; goto L_0eff;
L_0eff: /* 0eff add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xf01; if (pc86_tick()) return 0; return 0;
}

static int ega_page_0f(void)
{
  switch (c.ip) {
  case 0xf01: goto L_0f01;
  case 0xf03: goto L_0f03;
  case 0xf05: goto L_0f05;
  case 0xf07: goto L_0f07;
  case 0xf0a: goto L_0f0a;
  case 0xf0c: goto L_0f0c;
  case 0xf0d: goto L_0f0d;
  case 0xf0e: goto L_0f0e;
  case 0xf11: goto L_0f11;
  case 0xf12: goto L_0f12;
  case 0xf13: goto L_0f13;
  case 0xf16: goto L_0f16;
  case 0xf17: goto L_0f17;
  case 0xf18: goto L_0f18;
  case 0xf1b: goto L_0f1b;
  case 0xf1c: goto L_0f1c;
  case 0xf1d: goto L_0f1d;
  case 0xf20: goto L_0f20;
  case 0xf22: goto L_0f22;
  case 0xf25: goto L_0f25;
  case 0xf27: goto L_0f27;
  case 0xf29: goto L_0f29;
  case 0xf2a: goto L_0f2a;
  case 0xf2d: goto L_0f2d;
  case 0xf2f: goto L_0f2f;
  case 0xf31: goto L_0f31;
  case 0xf32: goto L_0f32;
  case 0xf35: goto L_0f35;
  case 0xf38: goto L_0f38;
  case 0xf3b: goto L_0f3b;
  case 0xf3d: goto L_0f3d;
  case 0xf40: goto L_0f40;
  case 0xf41: goto L_0f41;
  case 0xf42: goto L_0f42;
  case 0xf44: goto L_0f44;
  case 0xf45: goto L_0f45;
  case 0xf46: goto L_0f46;
  case 0xf47: goto L_0f47;
  case 0xf48: goto L_0f48;
  case 0xf4a: goto L_0f4a;
  case 0xf4b: goto L_0f4b;
  case 0xf4c: goto L_0f4c;
  case 0xf4d: goto L_0f4d;
  case 0xf4e: goto L_0f4e;
  case 0xf4f: goto L_0f4f;
  case 0xf51: goto L_0f51;
  case 0xf53: goto L_0f53;
  case 0xf55: goto L_0f55;
  case 0xf56: goto L_0f56;
  case 0xf57: goto L_0f57;
  case 0xf58: goto L_0f58;
  case 0xf5b: goto L_0f5b;
  case 0xf5c: goto L_0f5c;
  case 0xf5e: goto L_0f5e;
  case 0xf61: goto L_0f61;
  case 0xf64: goto L_0f64;
  case 0xf66: goto L_0f66;
  case 0xf68: goto L_0f68;
  case 0xf6a: goto L_0f6a;
  case 0xf6b: goto L_0f6b;
  case 0xf6c: goto L_0f6c;
  case 0xf6d: goto L_0f6d;
  case 0xf6e: goto L_0f6e;
  case 0xf70: goto L_0f70;
  case 0xf71: goto L_0f71;
  case 0xf73: goto L_0f73;
  case 0xf76: goto L_0f76;
  case 0xf78: goto L_0f78;
  case 0xf7b: goto L_0f7b;
  case 0xf7d: goto L_0f7d;
  case 0xf7f: goto L_0f7f;
  case 0xf81: goto L_0f81;
  case 0xf84: goto L_0f84;
  case 0xf87: goto L_0f87;
  case 0xf8a: goto L_0f8a;
  case 0xf8b: goto L_0f8b;
  case 0xf8e: goto L_0f8e;
  case 0xf90: goto L_0f90;
  case 0xf92: goto L_0f92;
  case 0xf95: goto L_0f95;
  case 0xf98: goto L_0f98;
  case 0xf9b: goto L_0f9b;
  case 0xf9e: goto L_0f9e;
  case 0xfa1: goto L_0fa1;
  case 0xfa2: goto L_0fa2;
  case 0xfa5: goto L_0fa5;
  case 0xfa6: goto L_0fa6;
  case 0xfa8: goto L_0fa8;
  case 0xfab: goto L_0fab;
  case 0xfad: goto L_0fad;
  case 0xfaf: goto L_0faf;
  case 0xfb0: goto L_0fb0;
  case 0xfb3: goto L_0fb3;
  case 0xfb6: goto L_0fb6;
  case 0xfb9: goto L_0fb9;
  case 0xfbb: goto L_0fbb;
  case 0xfbe: goto L_0fbe;
  case 0xfc1: goto L_0fc1;
  case 0xfc4: goto L_0fc4;
  case 0xfc6: goto L_0fc6;
  case 0xfc8: goto L_0fc8;
  case 0xfc9: goto L_0fc9;
  case 0xfcc: goto L_0fcc;
  case 0xfcf: goto L_0fcf;
  case 0xfd2: goto L_0fd2;
  case 0xfd4: goto L_0fd4;
  case 0xfd7: goto L_0fd7;
  case 0xfd8: goto L_0fd8;
  case 0xfdb: goto L_0fdb;
  case 0xfdc: goto L_0fdc;
  case 0xfde: goto L_0fde;
  case 0xfe0: goto L_0fe0;
  case 0xfe3: goto L_0fe3;
  case 0xfe5: goto L_0fe5;
  case 0xfe8: goto L_0fe8;
  case 0xfeb: goto L_0feb;
  case 0xfee: goto L_0fee;
  case 0xfef: goto L_0fef;
  case 0xff2: goto L_0ff2;
  case 0xff5: goto L_0ff5;
  case 0xff8: goto L_0ff8;
  case 0xff9: goto L_0ff9;
  case 0xffc: goto L_0ffc;
  case 0xffe: goto L_0ffe;
  default: return 2;
  }
L_0f01: /* 0f01 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xf03; if (pc86_tick()) return 0; goto L_0f03;
L_0f03: /* 0f03 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xf05; if (pc86_tick()) return 0; goto L_0f05;
L_0f05: /* 0f05 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xf07; if (pc86_tick()) return 0; goto L_0f07;
L_0f07: /* 0f07 add ax,0x423a */
  { uint32_t v = pc86_alu(0, c.r[0], 0x423a, 1); c.r[0] = v; } c.ip = 0xf0a; if (pc86_tick()) return 0; goto L_0f0a;
L_0f0a: /* 0f0a mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xf0c; if (pc86_tick()) return 0; goto L_0f0c;
L_0f0c: /* 0f0c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf0d; if (pc86_tick()) return 0; goto L_0f0d;
L_0f0d: /* 0f0d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf0e; if (pc86_tick()) return 0; goto L_0f0e;
L_0f0e: /* 0f0e add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xf11; if (pc86_tick()) return 0; goto L_0f11;
L_0f11: /* 0f11 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf12; if (pc86_tick()) return 0; goto L_0f12;
L_0f12: /* 0f12 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf13; if (pc86_tick()) return 0; goto L_0f13;
L_0f13: /* 0f13 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xf16; if (pc86_tick()) return 0; goto L_0f16;
L_0f16: /* 0f16 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf17; if (pc86_tick()) return 0; goto L_0f17;
L_0f17: /* 0f17 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf18; if (pc86_tick()) return 0; goto L_0f18;
L_0f18: /* 0f18 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xf1b; if (pc86_tick()) return 0; goto L_0f1b;
L_0f1b: /* 0f1b movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf1c; if (pc86_tick()) return 0; goto L_0f1c;
L_0f1c: /* 0f1c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xf1d; if (pc86_tick()) return 0; goto L_0f1d;
L_0f1d: /* 0f1d add di,0xffa0 */
  { uint32_t v = pc86_alu(0, c.r[7], 0xffa0, 1); c.r[7] = v; } c.ip = 0xf20; if (pc86_tick()) return 0; goto L_0f20;
L_0f20: /* 0f20 loop 0xefa */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xefa; if (pc86_tick()) return 0; return 0; } c.ip = 0xf22; if (pc86_tick()) return 0; goto L_0f22;
L_0f22: /* 0f22 add di,0x60 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x60, 1); c.r[7] = v; } c.ip = 0xf25; if (pc86_tick()) return 0; goto L_0f25;
L_0f25: /* 0f25 dec dh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(6), 1, 0); R8(6) = v; SETF(F_CF, cf); } c.ip = 0xf27; if (pc86_tick()) return 0; goto L_0f27;
L_0f27: /* 0f27 jnz 0xef7 */
  if (pc86_cond(5)) { c.ip = 0xef7; if (pc86_tick()) return 0; return 0; } c.ip = 0xf29; if (pc86_tick()) return 0; goto L_0f29;
L_0f29: /* 0f29 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f2a: /* 0f2a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf2d; if (pc86_tick()) return 0; goto L_0f2d;
L_0f2d: /* 0f2d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf2f; if (pc86_tick()) return 0; goto L_0f2f;
L_0f2f: /* 0f2f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xf31; if (pc86_tick()) return 0; goto L_0f31;
L_0f31: /* 0f31 cld */
  SETF(F_DF, 0); c.ip = 0xf32; if (pc86_tick()) return 0; goto L_0f32;
L_0f32: /* 0f32 mov di,0x788e */
  c.r[7] = 0x788e; c.ip = 0xf35; if (pc86_tick()) return 0; goto L_0f35;
L_0f35: /* 0f35 mov si,0x78ae */
  c.r[6] = 0x78ae; c.ip = 0xf38; if (pc86_tick()) return 0; goto L_0f38;
L_0f38: /* 0f38 mov bx,0x730e */
  c.r[3] = 0x730e; c.ip = 0xf3b; if (pc86_tick()) return 0; goto L_0f3b;
L_0f3b: /* 0f3b mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0xf3d; if (pc86_tick()) return 0; goto L_0f3d;
L_0f3d: /* 0f3d mov cx,0x3e0 */
  c.r[1] = 0x3e0; c.ip = 0xf40; if (pc86_tick()) return 0; goto L_0f40;
L_0f40: /* 0f40 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf41; if (pc86_tick()) return 0; goto L_0f41;
L_0f41: /* 0f41 cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0xf42; if (pc86_tick()) return 0; goto L_0f42;
L_0f42: /* 0f42 jnz 0xf4b */
  if (pc86_cond(5)) { c.ip = 0xf4b; if (pc86_tick()) return 0; goto L_0f4b; } c.ip = 0xf44; if (pc86_tick()) return 0; goto L_0f44;
L_0f44: /* 0f44 nop */
  ; c.ip = 0xf45; if (pc86_tick()) return 0; goto L_0f45;
L_0f45: /* 0f45 nop */
  ; c.ip = 0xf46; if (pc86_tick()) return 0; goto L_0f46;
L_0f46: /* 0f46 nop */
  ; c.ip = 0xf47; if (pc86_tick()) return 0; goto L_0f47;
L_0f47: /* 0f47 dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xf48; if (pc86_tick()) return 0; goto L_0f48;
L_0f48: /* 0f48 jnz 0xf40 */
  if (pc86_cond(5)) { c.ip = 0xf40; if (pc86_tick()) return 0; goto L_0f40; } c.ip = 0xf4a; if (pc86_tick()) return 0; goto L_0f4a;
L_0f4a: /* 0f4a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f4b: /* 0f4b dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xf4c; if (pc86_tick()) return 0; goto L_0f4c;
L_0f4c: /* 0f4c dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xf4d; if (pc86_tick()) return 0; goto L_0f4d;
L_0f4d: /* 0f4d movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xf4e; if (pc86_tick()) return 0; goto L_0f4e;
L_0f4e: /* 0f4e dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf4f; if (pc86_tick()) return 0; goto L_0f4f;
L_0f4f: /* 0f4f mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xf51; if (pc86_tick()) return 0; goto L_0f51;
L_0f51: /* 0f51 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0xf53; if (pc86_tick()) return 0; goto L_0f53;
L_0f53: /* 0f53 jnc 0xf5b */
  if (pc86_cond(3)) { c.ip = 0xf5b; if (pc86_tick()) return 0; goto L_0f5b; } c.ip = 0xf55; if (pc86_tick()) return 0; goto L_0f55;
L_0f55: /* 0f55 nop */
  ; c.ip = 0xf56; if (pc86_tick()) return 0; goto L_0f56;
L_0f56: /* 0f56 nop */
  ; c.ip = 0xf57; if (pc86_tick()) return 0; goto L_0f57;
L_0f57: /* 0f57 nop */
  ; c.ip = 0xf58; if (pc86_tick()) return 0; goto L_0f58;
L_0f58: /* 0f58 mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0xf5b; if (pc86_tick()) return 0; goto L_0f5b;
L_0f5b: /* 0f5b inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf5c; if (pc86_tick()) return 0; goto L_0f5c;
L_0f5c: /* 0f5c jmp 0xf47 */
  c.ip = 0xf47; if (pc86_tick()) return 0; goto L_0f47;
L_0f5e: /* 0f5e mov si,0x730e */
  c.r[6] = 0x730e; c.ip = 0xf61; if (pc86_tick()) return 0; goto L_0f61;
L_0f61: /* 0f61 mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0xf64; if (pc86_tick()) return 0; goto L_0f64;
L_0f64: /* 0f64 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf66; if (pc86_tick()) return 0; goto L_0f66;
L_0f66: /* 0f66 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xf68; if (pc86_tick()) return 0; goto L_0f68;
L_0f68: /* 0f68 jc 0xf71 */
  if (pc86_cond(2)) { c.ip = 0xf71; if (pc86_tick()) return 0; goto L_0f71; } c.ip = 0xf6a; if (pc86_tick()) return 0; goto L_0f6a;
L_0f6a: /* 0f6a nop */
  ; c.ip = 0xf6b; if (pc86_tick()) return 0; goto L_0f6b;
L_0f6b: /* 0f6b nop */
  ; c.ip = 0xf6c; if (pc86_tick()) return 0; goto L_0f6c;
L_0f6c: /* 0f6c nop */
  ; c.ip = 0xf6d; if (pc86_tick()) return 0; goto L_0f6d;
L_0f6d: /* 0f6d inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xf6e; if (pc86_tick()) return 0; goto L_0f6e;
L_0f6e: /* 0f6e loop 0xf66 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xf66; if (pc86_tick()) return 0; goto L_0f66; } c.ip = 0xf70; if (pc86_tick()) return 0; goto L_0f70;
L_0f70: /* 0f70 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f71: /* 0f71 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xf73; if (pc86_tick()) return 0; goto L_0f73;
L_0f73: /* 0f73 sub si,0x20 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76;
L_0f76: /* 0f76 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf78; if (pc86_tick()) return 0; goto L_0f78;
L_0f78: /* 0f78 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xf7b; if (pc86_tick()) return 0; goto L_0f7b;
L_0f7b: /* 0f7b mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf7d; if (pc86_tick()) return 0; goto L_0f7d;
L_0f7d: /* 0f7d mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf7f; if (pc86_tick()) return 0; goto L_0f7f;
L_0f7f: /* 0f7f jmp 0xf6d */
  c.ip = 0xf6d; if (pc86_tick()) return 0; goto L_0f6d;
L_0f81: /* 0f81 call 0x10fa */
  pc86_push(0xf84); c.ip = 0x10fa; if (pc86_tick()) return 0; return 0;
L_0f84: /* 0f84 call 0x7d6 */
  pc86_push(0xf87); c.ip = 0x7d6; if (pc86_tick()) return 0; return 0;
L_0f87: /* 0f87 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xf8a; if (pc86_tick()) return 0; goto L_0f8a;
L_0f8a: /* 0f8a push cx */
  pc86_push(c.r[1]); c.ip = 0xf8b; if (pc86_tick()) return 0; goto L_0f8b;
L_0f8b: /* 0f8b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf8e; if (pc86_tick()) return 0; goto L_0f8e;
L_0f8e: /* 0f8e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf90; if (pc86_tick()) return 0; goto L_0f90;
L_0f90: /* 0f90 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xf92; if (pc86_tick()) return 0; goto L_0f92;
L_0f92: /* 0f92 call 0xf2a */
  pc86_push(0xf95); c.ip = 0xf2a; if (pc86_tick()) return 0; goto L_0f2a;
L_0f95: /* 0f95 call 0xf5e */
  pc86_push(0xf98); c.ip = 0xf5e; if (pc86_tick()) return 0; goto L_0f5e;
L_0f98: /* 0f98 mov bx,0xfff8 */
  c.r[3] = 0xfff8; c.ip = 0xf9b; if (pc86_tick()) return 0; goto L_0f9b;
L_0f9b: /* 0f9b call 0x10b2 */
  pc86_push(0xf9e); c.ip = 0x10b2; if (pc86_tick()) return 0; return 0;
L_0f9e: /* 0f9e mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0xfa1; if (pc86_tick()) return 0; goto L_0fa1;
L_0fa1: /* 0fa1 push cx */
  pc86_push(c.r[1]); c.ip = 0xfa2; if (pc86_tick()) return 0; goto L_0fa2;
L_0fa2: /* 0fa2 call 0x7bb */
  pc86_push(0xfa5); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_0fa5: /* 0fa5 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xfa6; if (pc86_tick()) return 0; goto L_0fa6;
L_0fa6: /* 0fa6 loop 0xfa1 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xfa1; if (pc86_tick()) return 0; goto L_0fa1; } c.ip = 0xfa8; if (pc86_tick()) return 0; goto L_0fa8;
L_0fa8: /* 0fa8 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xfab; if (pc86_tick()) return 0; goto L_0fab;
L_0fab: /* 0fab mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xfad; if (pc86_tick()) return 0; goto L_0fad;
L_0fad: /* 0fad mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xfaf; if (pc86_tick()) return 0; goto L_0faf;
L_0faf: /* 0faf cld */
  SETF(F_DF, 0); c.ip = 0xfb0; if (pc86_tick()) return 0; goto L_0fb0;
L_0fb0: /* 0fb0 mov si,0x732e */
  c.r[6] = 0x732e; c.ip = 0xfb3; if (pc86_tick()) return 0; goto L_0fb3;
L_0fb3: /* 0fb3 mov di,0x7d2e */
  c.r[7] = 0x7d2e; c.ip = 0xfb6; if (pc86_tick()) return 0; goto L_0fb6;
L_0fb6: /* 0fb6 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xfb9; if (pc86_tick()) return 0; goto L_0fb9;
L_0fb9: /* 0fb9 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xfbb; if (pc86_tick()) return 0; goto L_0fbb;
L_0fbb: /* 0fbb call 0xc9c */
  pc86_push(0xfbe); c.ip = 0xc9c; if (pc86_tick()) return 0; return 0;
L_0fbe: /* 0fbe call 0x2b32 */
  pc86_push(0xfc1); c.ip = 0x2b32; if (pc86_tick()) return 0; return 0;
L_0fc1: /* 0fc1 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xfc4; if (pc86_tick()) return 0; goto L_0fc4;
L_0fc4: /* 0fc4 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xfc6; if (pc86_tick()) return 0; goto L_0fc6;
L_0fc6: /* 0fc6 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xfc8; if (pc86_tick()) return 0; goto L_0fc8;
L_0fc8: /* 0fc8 cld */
  SETF(F_DF, 0); c.ip = 0xfc9; if (pc86_tick()) return 0; goto L_0fc9;
L_0fc9: /* 0fc9 mov si,0x7d2e */
  c.r[6] = 0x7d2e; c.ip = 0xfcc; if (pc86_tick()) return 0; goto L_0fcc;
L_0fcc: /* 0fcc mov di,0x732e */
  c.r[7] = 0x732e; c.ip = 0xfcf; if (pc86_tick()) return 0; goto L_0fcf;
L_0fcf: /* 0fcf mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xfd2; if (pc86_tick()) return 0; goto L_0fd2;
L_0fd2: /* 0fd2 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xfd4; if (pc86_tick()) return 0; goto L_0fd4;
L_0fd4: /* 0fd4 mov ax,word [0x7e38] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e38)); c.ip = 0xfd7; if (pc86_tick()) return 0; goto L_0fd7;
L_0fd7: /* 0fd7 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0xfd8; if (pc86_tick()) return 0; goto L_0fd8;
L_0fd8: /* 0fd8 mov word [0x7e38],ax */
  WW(c.s[3], (uint16_t)(0x7e38), c.r[0]); c.ip = 0xfdb; if (pc86_tick()) return 0; goto L_0fdb;
L_0fdb: /* 0fdb pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xfdc; if (pc86_tick()) return 0; goto L_0fdc;
L_0fdc: /* 0fdc loop 0xf8a */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xf8a; if (pc86_tick()) return 0; goto L_0f8a; } c.ip = 0xfde; if (pc86_tick()) return 0; goto L_0fde;
L_0fde: /* 0fde mov dh,al */
  R8(6) = R8(0); c.ip = 0xfe0; if (pc86_tick()) return 0; goto L_0fe0;
L_0fe0: /* 0fe0 add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xfe3; if (pc86_tick()) return 0; goto L_0fe3;
L_0fe3: /* 0fe3 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xfe5; if (pc86_tick()) return 0; goto L_0fe5;
L_0fe5: /* 0fe5 call 0x2089 */
  pc86_push(0xfe8); c.ip = 0x2089; if (pc86_tick()) return 0; return 0;
L_0fe8: /* 0fe8 call 0xedb */
  pc86_push(0xfeb); c.ip = 0xedb; if (pc86_tick()) return 0; return 0;
L_0feb: /* 0feb call 0xc18 */
  pc86_push(0xfee); c.ip = 0xc18; if (pc86_tick()) return 0; return 0;
L_0fee: /* 0fee ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0fef: /* 0fef call 0x10fa */
  pc86_push(0xff2); c.ip = 0x10fa; if (pc86_tick()) return 0; return 0;
L_0ff2: /* 0ff2 call 0x7d6 */
  pc86_push(0xff5); c.ip = 0x7d6; if (pc86_tick()) return 0; return 0;
L_0ff5: /* 0ff5 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xff8; if (pc86_tick()) return 0; goto L_0ff8;
L_0ff8: /* 0ff8 push cx */
  pc86_push(c.r[1]); c.ip = 0xff9; if (pc86_tick()) return 0; goto L_0ff9;
L_0ff9: /* 0ff9 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xffc; if (pc86_tick()) return 0; goto L_0ffc;
L_0ffc: /* 0ffc mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xffe; if (pc86_tick()) return 0; goto L_0ffe;
L_0ffe: /* 0ffe mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1000; if (pc86_tick()) return 0; return 0;
}

static int ega_page_10(void)
{
  switch (c.ip) {
  case 0x1000: goto L_1000;
  case 0x1003: goto L_1003;
  case 0x1006: goto L_1006;
  case 0x1009: goto L_1009;
  case 0x100c: goto L_100c;
  case 0x100f: goto L_100f;
  case 0x1010: goto L_1010;
  case 0x1013: goto L_1013;
  case 0x1014: goto L_1014;
  case 0x1016: goto L_1016;
  case 0x1019: goto L_1019;
  case 0x101b: goto L_101b;
  case 0x101d: goto L_101d;
  case 0x101e: goto L_101e;
  case 0x1021: goto L_1021;
  case 0x1024: goto L_1024;
  case 0x1027: goto L_1027;
  case 0x1029: goto L_1029;
  case 0x102c: goto L_102c;
  case 0x102f: goto L_102f;
  case 0x1032: goto L_1032;
  case 0x1034: goto L_1034;
  case 0x1036: goto L_1036;
  case 0x1037: goto L_1037;
  case 0x103a: goto L_103a;
  case 0x103d: goto L_103d;
  case 0x1040: goto L_1040;
  case 0x1042: goto L_1042;
  case 0x1045: goto L_1045;
  case 0x1046: goto L_1046;
  case 0x1049: goto L_1049;
  case 0x104a: goto L_104a;
  case 0x104c: goto L_104c;
  case 0x104e: goto L_104e;
  case 0x1050: goto L_1050;
  case 0x1053: goto L_1053;
  case 0x1056: goto L_1056;
  case 0x1059: goto L_1059;
  case 0x105a: goto L_105a;
  case 0x105d: goto L_105d;
  case 0x105f: goto L_105f;
  case 0x1061: goto L_1061;
  case 0x1062: goto L_1062;
  case 0x1065: goto L_1065;
  case 0x1068: goto L_1068;
  case 0x106b: goto L_106b;
  case 0x106d: goto L_106d;
  case 0x1070: goto L_1070;
  case 0x1071: goto L_1071;
  case 0x1072: goto L_1072;
  case 0x1074: goto L_1074;
  case 0x1075: goto L_1075;
  case 0x1076: goto L_1076;
  case 0x1077: goto L_1077;
  case 0x1078: goto L_1078;
  case 0x107a: goto L_107a;
  case 0x107b: goto L_107b;
  case 0x107c: goto L_107c;
  case 0x107d: goto L_107d;
  case 0x107e: goto L_107e;
  case 0x107f: goto L_107f;
  case 0x1080: goto L_1080;
  case 0x1082: goto L_1082;
  case 0x1084: goto L_1084;
  case 0x1086: goto L_1086;
  case 0x1087: goto L_1087;
  case 0x1088: goto L_1088;
  case 0x1089: goto L_1089;
  case 0x108c: goto L_108c;
  case 0x108d: goto L_108d;
  case 0x108f: goto L_108f;
  case 0x1092: goto L_1092;
  case 0x1095: goto L_1095;
  case 0x1097: goto L_1097;
  case 0x1099: goto L_1099;
  case 0x109b: goto L_109b;
  case 0x109c: goto L_109c;
  case 0x109d: goto L_109d;
  case 0x109e: goto L_109e;
  case 0x109f: goto L_109f;
  case 0x10a1: goto L_10a1;
  case 0x10a2: goto L_10a2;
  case 0x10a4: goto L_10a4;
  case 0x10a7: goto L_10a7;
  case 0x10a9: goto L_10a9;
  case 0x10ac: goto L_10ac;
  case 0x10ae: goto L_10ae;
  case 0x10b0: goto L_10b0;
  case 0x10b2: goto L_10b2;
  case 0x10b5: goto L_10b5;
  case 0x10b7: goto L_10b7;
  case 0x10ba: goto L_10ba;
  case 0x10bd: goto L_10bd;
  case 0x10bf: goto L_10bf;
  case 0x10c0: goto L_10c0;
  case 0x10c1: goto L_10c1;
  case 0x10c2: goto L_10c2;
  case 0x10c5: goto L_10c5;
  case 0x10c7: goto L_10c7;
  case 0x10c8: goto L_10c8;
  case 0x10c9: goto L_10c9;
  case 0x10ca: goto L_10ca;
  case 0x10cd: goto L_10cd;
  case 0x10d0: goto L_10d0;
  case 0x10d3: goto L_10d3;
  case 0x10d5: goto L_10d5;
  case 0x10d8: goto L_10d8;
  case 0x10da: goto L_10da;
  case 0x10db: goto L_10db;
  case 0x10dc: goto L_10dc;
  case 0x10dd: goto L_10dd;
  case 0x10e0: goto L_10e0;
  case 0x10e2: goto L_10e2;
  case 0x10e3: goto L_10e3;
  case 0x10e6: goto L_10e6;
  case 0x10e8: goto L_10e8;
  case 0x10e9: goto L_10e9;
  case 0x10ea: goto L_10ea;
  case 0x10eb: goto L_10eb;
  case 0x10ee: goto L_10ee;
  case 0x10f0: goto L_10f0;
  case 0x10f1: goto L_10f1;
  case 0x10f4: goto L_10f4;
  case 0x10f7: goto L_10f7;
  case 0x10f9: goto L_10f9;
  case 0x10fa: goto L_10fa;
  case 0x10fd: goto L_10fd;
  case 0x10ff: goto L_10ff;
  default: return 2;
  }
L_1000: /* 1000 call 0x108f */
  pc86_push(0x1003); c.ip = 0x108f; if (pc86_tick()) return 0; goto L_108f;
L_1003: /* 1003 call 0x105a */
  pc86_push(0x1006); c.ip = 0x105a; if (pc86_tick()) return 0; goto L_105a;
L_1006: /* 1006 mov bx,0x8 */
  c.r[3] = 0x8; c.ip = 0x1009; if (pc86_tick()) return 0; goto L_1009;
L_1009: /* 1009 call 0x10b2 */
  pc86_push(0x100c); c.ip = 0x10b2; if (pc86_tick()) return 0; goto L_10b2;
L_100c: /* 100c mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0x100f; if (pc86_tick()) return 0; goto L_100f;
L_100f: /* 100f push cx */
  pc86_push(c.r[1]); c.ip = 0x1010; if (pc86_tick()) return 0; goto L_1010;
L_1010: /* 1010 call 0x7bb */
  pc86_push(0x1013); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1013: /* 1013 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1014; if (pc86_tick()) return 0; goto L_1014;
L_1014: /* 1014 loop 0x100f */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x100f; if (pc86_tick()) return 0; goto L_100f; } c.ip = 0x1016; if (pc86_tick()) return 0; goto L_1016;
L_1016: /* 1016 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1019; if (pc86_tick()) return 0; goto L_1019;
L_1019: /* 1019 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x101b; if (pc86_tick()) return 0; goto L_101b;
L_101b: /* 101b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x101d; if (pc86_tick()) return 0; goto L_101d;
L_101d: /* 101d cld */
  SETF(F_DF, 0); c.ip = 0x101e; if (pc86_tick()) return 0; goto L_101e;
L_101e: /* 101e mov si,0x732e */
  c.r[6] = 0x732e; c.ip = 0x1021; if (pc86_tick()) return 0; goto L_1021;
L_1021: /* 1021 mov di,0x7d2e */
  c.r[7] = 0x7d2e; c.ip = 0x1024; if (pc86_tick()) return 0; goto L_1024;
L_1024: /* 1024 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0x1027; if (pc86_tick()) return 0; goto L_1027;
L_1027: /* 1027 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1029; if (pc86_tick()) return 0; goto L_1029;
L_1029: /* 1029 call 0xc9c */
  pc86_push(0x102c); c.ip = 0xc9c; if (pc86_tick()) return 0; return 0;
L_102c: /* 102c call 0x2b32 */
  pc86_push(0x102f); c.ip = 0x2b32; if (pc86_tick()) return 0; return 0;
L_102f: /* 102f mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1032; if (pc86_tick()) return 0; goto L_1032;
L_1032: /* 1032 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1034; if (pc86_tick()) return 0; goto L_1034;
L_1034: /* 1034 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1036; if (pc86_tick()) return 0; goto L_1036;
L_1036: /* 1036 cld */
  SETF(F_DF, 0); c.ip = 0x1037; if (pc86_tick()) return 0; goto L_1037;
L_1037: /* 1037 mov si,0x7d2e */
  c.r[6] = 0x7d2e; c.ip = 0x103a; if (pc86_tick()) return 0; goto L_103a;
L_103a: /* 103a mov di,0x732e */
  c.r[7] = 0x732e; c.ip = 0x103d; if (pc86_tick()) return 0; goto L_103d;
L_103d: /* 103d mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0x1040; if (pc86_tick()) return 0; goto L_1040;
L_1040: /* 1040 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1042; if (pc86_tick()) return 0; goto L_1042;
L_1042: /* 1042 mov ax,word [0x7e38] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e38)); c.ip = 0x1045; if (pc86_tick()) return 0; goto L_1045;
L_1045: /* 1045 dec ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x1046; if (pc86_tick()) return 0; goto L_1046;
L_1046: /* 1046 mov word [0x7e38],ax */
  WW(c.s[3], (uint16_t)(0x7e38), c.r[0]); c.ip = 0x1049; if (pc86_tick()) return 0; goto L_1049;
L_1049: /* 1049 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x104a; if (pc86_tick()) return 0; goto L_104a;
L_104a: /* 104a loop 0xff8 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xff8; if (pc86_tick()) return 0; return 0; } c.ip = 0x104c; if (pc86_tick()) return 0; goto L_104c;
L_104c: /* 104c mov dh,al */
  R8(6) = R8(0); c.ip = 0x104e; if (pc86_tick()) return 0; goto L_104e;
L_104e: /* 104e mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0x1050; if (pc86_tick()) return 0; goto L_1050;
L_1050: /* 1050 call 0x2089 */
  pc86_push(0x1053); c.ip = 0x2089; if (pc86_tick()) return 0; return 0;
L_1053: /* 1053 call 0xedb */
  pc86_push(0x1056); c.ip = 0xedb; if (pc86_tick()) return 0; return 0;
L_1056: /* 1056 call 0xc18 */
  pc86_push(0x1059); c.ip = 0xc18; if (pc86_tick()) return 0; return 0;
L_1059: /* 1059 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_105a: /* 105a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x105d; if (pc86_tick()) return 0; goto L_105d;
L_105d: /* 105d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x105f; if (pc86_tick()) return 0; goto L_105f;
L_105f: /* 105f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1061; if (pc86_tick()) return 0; goto L_1061;
L_1061: /* 1061 std */
  SETF(F_DF, 1); c.ip = 0x1062; if (pc86_tick()) return 0; goto L_1062;
L_1062: /* 1062 mov di,0x7b8e */
  c.r[7] = 0x7b8e; c.ip = 0x1065; if (pc86_tick()) return 0; goto L_1065;
L_1065: /* 1065 mov si,0x7b6e */
  c.r[6] = 0x7b6e; c.ip = 0x1068; if (pc86_tick()) return 0; goto L_1068;
L_1068: /* 1068 mov bx,0x760e */
  c.r[3] = 0x760e; c.ip = 0x106b; if (pc86_tick()) return 0; goto L_106b;
L_106b: /* 106b mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0x106d; if (pc86_tick()) return 0; goto L_106d;
L_106d: /* 106d mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0x1070; if (pc86_tick()) return 0; goto L_1070;
L_1070: /* 1070 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1071; if (pc86_tick()) return 0; goto L_1071;
L_1071: /* 1071 cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0x1072; if (pc86_tick()) return 0; goto L_1072;
L_1072: /* 1072 jnz 0x107c */
  if (pc86_cond(5)) { c.ip = 0x107c; if (pc86_tick()) return 0; goto L_107c; } c.ip = 0x1074; if (pc86_tick()) return 0; goto L_1074;
L_1074: /* 1074 nop */
  ; c.ip = 0x1075; if (pc86_tick()) return 0; goto L_1075;
L_1075: /* 1075 nop */
  ; c.ip = 0x1076; if (pc86_tick()) return 0; goto L_1076;
L_1076: /* 1076 nop */
  ; c.ip = 0x1077; if (pc86_tick()) return 0; goto L_1077;
L_1077: /* 1077 dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x1078; if (pc86_tick()) return 0; goto L_1078;
L_1078: /* 1078 jnz 0x1070 */
  if (pc86_cond(5)) { c.ip = 0x1070; if (pc86_tick()) return 0; goto L_1070; } c.ip = 0x107a; if (pc86_tick()) return 0; goto L_107a;
L_107a: /* 107a cld */
  SETF(F_DF, 0); c.ip = 0x107b; if (pc86_tick()) return 0; goto L_107b;
L_107b: /* 107b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_107c: /* 107c inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x107d; if (pc86_tick()) return 0; goto L_107d;
L_107d: /* 107d inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x107e; if (pc86_tick()) return 0; goto L_107e;
L_107e: /* 107e movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x107f; if (pc86_tick()) return 0; goto L_107f;
L_107f: /* 107f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1080; if (pc86_tick()) return 0; goto L_1080;
L_1080: /* 1080 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1082; if (pc86_tick()) return 0; goto L_1082;
L_1082: /* 1082 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x1084; if (pc86_tick()) return 0; goto L_1084;
L_1084: /* 1084 jnc 0x108c */
  if (pc86_cond(3)) { c.ip = 0x108c; if (pc86_tick()) return 0; goto L_108c; } c.ip = 0x1086; if (pc86_tick()) return 0; goto L_1086;
L_1086: /* 1086 nop */
  ; c.ip = 0x1087; if (pc86_tick()) return 0; goto L_1087;
L_1087: /* 1087 nop */
  ; c.ip = 0x1088; if (pc86_tick()) return 0; goto L_1088;
L_1088: /* 1088 nop */
  ; c.ip = 0x1089; if (pc86_tick()) return 0; goto L_1089;
L_1089: /* 1089 mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0x108c; if (pc86_tick()) return 0; goto L_108c;
L_108c: /* 108c dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x108d; if (pc86_tick()) return 0; goto L_108d;
L_108d: /* 108d jmp 0x1077 */
  c.ip = 0x1077; if (pc86_tick()) return 0; goto L_1077;
L_108f: /* 108f mov si,0x760e */
  c.r[6] = 0x760e; c.ip = 0x1092; if (pc86_tick()) return 0; goto L_1092;
L_1092: /* 1092 mov cx,0x420 */
  c.r[1] = 0x420; c.ip = 0x1095; if (pc86_tick()) return 0; goto L_1095;
L_1095: /* 1095 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x1097; if (pc86_tick()) return 0; goto L_1097;
L_1097: /* 1097 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0x1099; if (pc86_tick()) return 0; goto L_1099;
L_1099: /* 1099 jc 0x10a2 */
  if (pc86_cond(2)) { c.ip = 0x10a2; if (pc86_tick()) return 0; goto L_10a2; } c.ip = 0x109b; if (pc86_tick()) return 0; goto L_109b;
L_109b: /* 109b nop */
  ; c.ip = 0x109c; if (pc86_tick()) return 0; goto L_109c;
L_109c: /* 109c nop */
  ; c.ip = 0x109d; if (pc86_tick()) return 0; goto L_109d;
L_109d: /* 109d nop */
  ; c.ip = 0x109e; if (pc86_tick()) return 0; goto L_109e;
L_109e: /* 109e dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x109f; if (pc86_tick()) return 0; goto L_109f;
L_109f: /* 109f loop 0x1097 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1097; if (pc86_tick()) return 0; goto L_1097; } c.ip = 0x10a1; if (pc86_tick()) return 0; goto L_10a1;
L_10a1: /* 10a1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_10a2: /* 10a2 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x10a4; if (pc86_tick()) return 0; goto L_10a4;
L_10a4: /* 10a4 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x10a7; if (pc86_tick()) return 0; goto L_10a7;
L_10a7: /* 10a7 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x10a9; if (pc86_tick()) return 0; goto L_10a9;
L_10a9: /* 10a9 sub si,0x20 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x10ac; if (pc86_tick()) return 0; goto L_10ac;
L_10ac: /* 10ac mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x10ae; if (pc86_tick()) return 0; goto L_10ae;
L_10ae: /* 10ae mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x10b0; if (pc86_tick()) return 0; goto L_10b0;
L_10b0: /* 10b0 jmp 0x109e */
  c.ip = 0x109e; if (pc86_tick()) return 0; goto L_109e;
L_10b2: /* 10b2 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x10b5; if (pc86_tick()) return 0; goto L_10b5;
L_10b5: /* 10b5 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x10b7; if (pc86_tick()) return 0; goto L_10b7;
L_10b7: /* 10b7 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba;
L_10ba: /* 10ba cmp byte [si],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0x0, 0); c.ip = 0x10bd; if (pc86_tick()) return 0; goto L_10bd;
L_10bd: /* 10bd jz 0x10f4 */
  if (pc86_cond(4)) { c.ip = 0x10f4; if (pc86_tick()) return 0; goto L_10f4; } c.ip = 0x10bf; if (pc86_tick()) return 0; goto L_10bf;
L_10bf: /* 10bf nop */
  ; c.ip = 0x10c0; if (pc86_tick()) return 0; goto L_10c0;
L_10c0: /* 10c0 nop */
  ; c.ip = 0x10c1; if (pc86_tick()) return 0; goto L_10c1;
L_10c1: /* 10c1 nop */
  ; c.ip = 0x10c2; if (pc86_tick()) return 0; goto L_10c2;
L_10c2: /* 10c2 cmp byte [si],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0xff, 0); c.ip = 0x10c5; if (pc86_tick()) return 0; goto L_10c5;
L_10c5: /* 10c5 jz 0x10f9 */
  if (pc86_cond(4)) { c.ip = 0x10f9; if (pc86_tick()) return 0; goto L_10f9; } c.ip = 0x10c7; if (pc86_tick()) return 0; goto L_10c7;
L_10c7: /* 10c7 nop */
  ; c.ip = 0x10c8; if (pc86_tick()) return 0; goto L_10c8;
L_10c8: /* 10c8 nop */
  ; c.ip = 0x10c9; if (pc86_tick()) return 0; goto L_10c9;
L_10c9: /* 10c9 nop */
  ; c.ip = 0x10ca; if (pc86_tick()) return 0; goto L_10ca;
L_10ca: /* 10ca add word [si+0x1e],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), v); } c.ip = 0x10cd; if (pc86_tick()) return 0; goto L_10cd;
L_10cd: /* 10cd add word [si+0x18],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x18)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x18), v); } c.ip = 0x10d0; if (pc86_tick()) return 0; goto L_10d0;
L_10d0: /* 10d0 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x10d3; if (pc86_tick()) return 0; goto L_10d3;
L_10d3: /* 10d3 add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0x10d5; if (pc86_tick()) return 0; goto L_10d5;
L_10d5: /* 10d5 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x10d8; if (pc86_tick()) return 0; goto L_10d8;
L_10d8: /* 10d8 jz 0x10e3 */
  if (pc86_cond(4)) { c.ip = 0x10e3; if (pc86_tick()) return 0; goto L_10e3; } c.ip = 0x10da; if (pc86_tick()) return 0; goto L_10da;
L_10da: /* 10da nop */
  ; c.ip = 0x10db; if (pc86_tick()) return 0; goto L_10db;
L_10db: /* 10db nop */
  ; c.ip = 0x10dc; if (pc86_tick()) return 0; goto L_10dc;
L_10dc: /* 10dc nop */
  ; c.ip = 0x10dd; if (pc86_tick()) return 0; goto L_10dd;
L_10dd: /* 10dd mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x10e0; if (pc86_tick()) return 0; goto L_10e0;
L_10e0: /* 10e0 jmp 0x10f4 */
  c.ip = 0x10f4; if (pc86_tick()) return 0; goto L_10f4;
L_10e2: /* 10e2 nop */
  ; c.ip = 0x10e3; if (pc86_tick()) return 0; goto L_10e3;
L_10e3: /* 10e3 cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0x10e6; if (pc86_tick()) return 0; goto L_10e6;
L_10e6: /* 10e6 jc 0x10f1 */
  if (pc86_cond(2)) { c.ip = 0x10f1; if (pc86_tick()) return 0; goto L_10f1; } c.ip = 0x10e8; if (pc86_tick()) return 0; goto L_10e8;
L_10e8: /* 10e8 nop */
  ; c.ip = 0x10e9; if (pc86_tick()) return 0; goto L_10e9;
L_10e9: /* 10e9 nop */
  ; c.ip = 0x10ea; if (pc86_tick()) return 0; goto L_10ea;
L_10ea: /* 10ea nop */
  ; c.ip = 0x10eb; if (pc86_tick()) return 0; goto L_10eb;
L_10eb: /* 10eb mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x10ee; if (pc86_tick()) return 0; goto L_10ee;
L_10ee: /* 10ee jmp 0x10f4 */
  c.ip = 0x10f4; if (pc86_tick()) return 0; goto L_10f4;
L_10f0: /* 10f0 nop */
  ; c.ip = 0x10f1; if (pc86_tick()) return 0; goto L_10f1;
L_10f1: /* 10f1 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x10f4; if (pc86_tick()) return 0; goto L_10f4;
L_10f4: /* 10f4 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x10f7; if (pc86_tick()) return 0; goto L_10f7;
L_10f7: /* 10f7 jmp 0x10ba */
  c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba;
L_10f9: /* 10f9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_10fa: /* 10fa mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x10fd; if (pc86_tick()) return 0; goto L_10fd;
L_10fd: /* 10fd mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x10ff; if (pc86_tick()) return 0; goto L_10ff;
L_10ff: /* 10ff mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1101; if (pc86_tick()) return 0; return 0;
}

static int ega_page_11(void)
{
  switch (c.ip) {
  case 0x1101: goto L_1101;
  case 0x1104: goto L_1104;
  case 0x1107: goto L_1107;
  case 0x110a: goto L_110a;
  case 0x110c: goto L_110c;
  case 0x110f: goto L_110f;
  case 0x1112: goto L_1112;
  case 0x1114: goto L_1114;
  case 0x1115: goto L_1115;
  case 0x1119: goto L_1119;
  case 0x111b: goto L_111b;
  case 0x111d: goto L_111d;
  case 0x111f: goto L_111f;
  case 0x1121: goto L_1121;
  case 0x1123: goto L_1123;
  case 0x1125: goto L_1125;
  case 0x1127: goto L_1127;
  case 0x1129: goto L_1129;
  case 0x112c: goto L_112c;
  case 0x112e: goto L_112e;
  case 0x1130: goto L_1130;
  case 0x1133: goto L_1133;
  case 0x1135: goto L_1135;
  case 0x1137: goto L_1137;
  case 0x1139: goto L_1139;
  case 0x113a: goto L_113a;
  case 0x113b: goto L_113b;
  case 0x113c: goto L_113c;
  case 0x113d: goto L_113d;
  case 0x113e: goto L_113e;
  case 0x1143: goto L_1143;
  case 0x1146: goto L_1146;
  case 0x1149: goto L_1149;
  case 0x114c: goto L_114c;
  case 0x114e: goto L_114e;
  case 0x114f: goto L_114f;
  case 0x1150: goto L_1150;
  case 0x1151: goto L_1151;
  case 0x1152: goto L_1152;
  case 0x1156: goto L_1156;
  case 0x1158: goto L_1158;
  case 0x115a: goto L_115a;
  case 0x115c: goto L_115c;
  case 0x115e: goto L_115e;
  case 0x1160: goto L_1160;
  case 0x1162: goto L_1162;
  case 0x1164: goto L_1164;
  case 0x1166: goto L_1166;
  case 0x1169: goto L_1169;
  case 0x116b: goto L_116b;
  case 0x116d: goto L_116d;
  case 0x1170: goto L_1170;
  case 0x1172: goto L_1172;
  case 0x1174: goto L_1174;
  case 0x1176: goto L_1176;
  case 0x1177: goto L_1177;
  case 0x1178: goto L_1178;
  case 0x1179: goto L_1179;
  case 0x117b: goto L_117b;
  case 0x117d: goto L_117d;
  case 0x117f: goto L_117f;
  case 0x1181: goto L_1181;
  case 0x1182: goto L_1182;
  case 0x1184: goto L_1184;
  case 0x1186: goto L_1186;
  case 0x1188: goto L_1188;
  case 0x118a: goto L_118a;
  case 0x118b: goto L_118b;
  case 0x118d: goto L_118d;
  case 0x118f: goto L_118f;
  case 0x1191: goto L_1191;
  case 0x1193: goto L_1193;
  case 0x1196: goto L_1196;
  case 0x119a: goto L_119a;
  case 0x119c: goto L_119c;
  case 0x119e: goto L_119e;
  case 0x119f: goto L_119f;
  case 0x11a1: goto L_11a1;
  case 0x11a3: goto L_11a3;
  case 0x11a5: goto L_11a5;
  case 0x11a7: goto L_11a7;
  case 0x11a8: goto L_11a8;
  case 0x11aa: goto L_11aa;
  case 0x11ac: goto L_11ac;
  case 0x11ae: goto L_11ae;
  case 0x11b0: goto L_11b0;
  case 0x11b3: goto L_11b3;
  case 0x11b7: goto L_11b7;
  case 0x11b9: goto L_11b9;
  case 0x11bb: goto L_11bb;
  case 0x11bc: goto L_11bc;
  case 0x11bd: goto L_11bd;
  case 0x11be: goto L_11be;
  case 0x11bf: goto L_11bf;
  case 0x11c0: goto L_11c0;
  case 0x11c5: goto L_11c5;
  case 0x11c8: goto L_11c8;
  case 0x11cb: goto L_11cb;
  case 0x11cf: goto L_11cf;
  case 0x11d1: goto L_11d1;
  case 0x11d2: goto L_11d2;
  case 0x11d3: goto L_11d3;
  case 0x11d4: goto L_11d4;
  case 0x11d5: goto L_11d5;
  case 0x11d9: goto L_11d9;
  case 0x11db: goto L_11db;
  case 0x11dd: goto L_11dd;
  case 0x11df: goto L_11df;
  case 0x11e1: goto L_11e1;
  case 0x11e3: goto L_11e3;
  case 0x11e5: goto L_11e5;
  case 0x11e7: goto L_11e7;
  case 0x11e9: goto L_11e9;
  case 0x11ec: goto L_11ec;
  case 0x11ee: goto L_11ee;
  case 0x11f0: goto L_11f0;
  case 0x11f3: goto L_11f3;
  case 0x11f5: goto L_11f5;
  case 0x11f7: goto L_11f7;
  case 0x11f9: goto L_11f9;
  case 0x11fa: goto L_11fa;
  case 0x11fb: goto L_11fb;
  case 0x11fc: goto L_11fc;
  case 0x11fe: goto L_11fe;
  default: return 2;
  }
L_1101: /* 1101 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0x1104; if (pc86_tick()) return 0; goto L_1104;
L_1104: /* 1104 mov di,0x720e */
  c.r[7] = 0x720e; c.ip = 0x1107; if (pc86_tick()) return 0; goto L_1107;
L_1107: /* 1107 mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0x110a; if (pc86_tick()) return 0; goto L_110a;
L_110a: /* 110a rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0x110c; if (pc86_tick()) return 0; goto L_110c;
L_110c: /* 110c mov di,0x760e */
  c.r[7] = 0x760e; c.ip = 0x110f; if (pc86_tick()) return 0; goto L_110f;
L_110f: /* 110f mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0x1112; if (pc86_tick()) return 0; goto L_1112;
L_1112: /* 1112 rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0x1114; if (pc86_tick()) return 0; goto L_1114;
L_1114: /* 1114 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1115: /* 1115 and dx,0xf8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0xf8, 1); c.r[2] = v; } c.ip = 0x1119; if (pc86_tick()) return 0; goto L_1119;
L_1119: /* 1119 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x111b; if (pc86_tick()) return 0; goto L_111b;
L_111b: /* 111b add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x111d; if (pc86_tick()) return 0; goto L_111d;
L_111d: /* 111d mov al,bl */
  R8(0) = R8(3); c.ip = 0x111f; if (pc86_tick()) return 0; goto L_111f;
L_111f: /* 111f shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1121; if (pc86_tick()) return 0; goto L_1121;
L_1121: /* 1121 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1123; if (pc86_tick()) return 0; goto L_1123;
L_1123: /* 1123 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1125; if (pc86_tick()) return 0; goto L_1125;
L_1125: /* 1125 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1127; if (pc86_tick()) return 0; goto L_1127;
L_1127: /* 1127 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1129; if (pc86_tick()) return 0; goto L_1129;
L_1129: /* 1129 mov bx,0x778e */
  c.r[3] = 0x778e; c.ip = 0x112c; if (pc86_tick()) return 0; goto L_112c;
L_112c: /* 112c add bx,dx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[2], 1); c.r[3] = v; } c.ip = 0x112e; if (pc86_tick()) return 0; goto L_112e;
L_112e: /* 112e mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1130; if (pc86_tick()) return 0; goto L_1130;
L_1130: /* 1130 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x1133; if (pc86_tick()) return 0; goto L_1133;
L_1133: /* 1133 mov bl,al */
  R8(3) = R8(0); c.ip = 0x1135; if (pc86_tick()) return 0; goto L_1135;
L_1135: /* 1135 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1137; if (pc86_tick()) return 0; goto L_1137;
L_1137: /* 1137 and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0x1139; if (pc86_tick()) return 0; goto L_1139;
L_1139: /* 1139 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_113a: /* 113a push ax */
  pc86_push(c.r[0]); c.ip = 0x113b; if (pc86_tick()) return 0; goto L_113b;
L_113b: /* 113b push cx */
  pc86_push(c.r[1]); c.ip = 0x113c; if (pc86_tick()) return 0; goto L_113c;
L_113c: /* 113c push bx */
  pc86_push(c.r[3]); c.ip = 0x113d; if (pc86_tick()) return 0; goto L_113d;
L_113d: /* 113d push dx */
  pc86_push(c.r[2]); c.ip = 0x113e; if (pc86_tick()) return 0; goto L_113e;
L_113e: /* 113e mov byte [0x7d74],0x0 */
  WB(c.s[3], (uint16_t)(0x7d74), 0x0); c.ip = 0x1143; if (pc86_tick()) return 0; goto L_1143;
L_1143: /* 1143 add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x1146; if (pc86_tick()) return 0; goto L_1146;
L_1146: /* 1146 mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0x1149; if (pc86_tick()) return 0; goto L_1149;
L_1149: /* 1149 test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0x114c; if (pc86_tick()) return 0; goto L_114c;
L_114c: /* 114c jz 0x1152 */
  if (pc86_cond(4)) { c.ip = 0x1152; if (pc86_tick()) return 0; goto L_1152; } c.ip = 0x114e; if (pc86_tick()) return 0; goto L_114e;
L_114e: /* 114e nop */
  ; c.ip = 0x114f; if (pc86_tick()) return 0; goto L_114f;
L_114f: /* 114f nop */
  ; c.ip = 0x1150; if (pc86_tick()) return 0; goto L_1150;
L_1150: /* 1150 nop */
  ; c.ip = 0x1151; if (pc86_tick()) return 0; goto L_1151;
L_1151: /* 1151 inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x1152; if (pc86_tick()) return 0; goto L_1152;
L_1152: /* 1152 and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0x1156; if (pc86_tick()) return 0; goto L_1156;
L_1156: /* 1156 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158;
L_1158: /* 1158 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x115a; if (pc86_tick()) return 0; goto L_115a;
L_115a: /* 115a mov al,bl */
  R8(0) = R8(3); c.ip = 0x115c; if (pc86_tick()) return 0; goto L_115c;
L_115c: /* 115c shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x115e; if (pc86_tick()) return 0; goto L_115e;
L_115e: /* 115e shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1160; if (pc86_tick()) return 0; goto L_1160;
L_1160: /* 1160 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1162; if (pc86_tick()) return 0; goto L_1162;
L_1162: /* 1162 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1164; if (pc86_tick()) return 0; goto L_1164;
L_1164: /* 1164 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1166; if (pc86_tick()) return 0; goto L_1166;
L_1166: /* 1166 mov bx,0x778e */
  c.r[3] = 0x778e; c.ip = 0x1169; if (pc86_tick()) return 0; goto L_1169;
L_1169: /* 1169 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x116b; if (pc86_tick()) return 0; goto L_116b;
L_116b: /* 116b mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0x116d; if (pc86_tick()) return 0; goto L_116d;
L_116d: /* 116d mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x1170; if (pc86_tick()) return 0; goto L_1170;
L_1170: /* 1170 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x1172; if (pc86_tick()) return 0; goto L_1172;
L_1172: /* 1172 and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x1174; if (pc86_tick()) return 0; goto L_1174;
L_1174: /* 1174 jz 0x119f */
  if (pc86_cond(4)) { c.ip = 0x119f; if (pc86_tick()) return 0; goto L_119f; } c.ip = 0x1176; if (pc86_tick()) return 0; goto L_1176;
L_1176: /* 1176 nop */
  ; c.ip = 0x1177; if (pc86_tick()) return 0; goto L_1177;
L_1177: /* 1177 nop */
  ; c.ip = 0x1178; if (pc86_tick()) return 0; goto L_1178;
L_1178: /* 1178 nop */
  ; c.ip = 0x1179; if (pc86_tick()) return 0; goto L_1179;
L_1179: /* 1179 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x117b; if (pc86_tick()) return 0; goto L_117b;
L_117b: /* 117b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x117d; if (pc86_tick()) return 0; goto L_117d;
L_117d: /* 117d and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x117f; if (pc86_tick()) return 0; goto L_117f;
L_117f: /* 117f or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1181; if (pc86_tick()) return 0; goto L_1181;
L_1181: /* 1181 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1182; if (pc86_tick()) return 0; goto L_1182;
L_1182: /* 1182 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1184; if (pc86_tick()) return 0; goto L_1184;
L_1184: /* 1184 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1186; if (pc86_tick()) return 0; goto L_1186;
L_1186: /* 1186 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1188; if (pc86_tick()) return 0; goto L_1188;
L_1188: /* 1188 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x118a; if (pc86_tick()) return 0; goto L_118a;
L_118a: /* 118a inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x118b; if (pc86_tick()) return 0; goto L_118b;
L_118b: /* 118b mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x118d; if (pc86_tick()) return 0; goto L_118d;
L_118d: /* 118d mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x118f; if (pc86_tick()) return 0; goto L_118f;
L_118f: /* 118f and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1191; if (pc86_tick()) return 0; goto L_1191;
L_1191: /* 1191 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1193; if (pc86_tick()) return 0; goto L_1193;
L_1193: /* 1193 add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x1196; if (pc86_tick()) return 0; goto L_1196;
L_1196: /* 1196 mov byte [0x7d74],dl */
  WB(c.s[3], (uint16_t)(0x7d74), R8(2)); c.ip = 0x119a; if (pc86_tick()) return 0; goto L_119a;
L_119a: /* 119a sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x119c; if (pc86_tick()) return 0; goto L_119c;
L_119c: /* 119c jmp 0x11fc */
  c.ip = 0x11fc; if (pc86_tick()) return 0; goto L_11fc;
L_119e: /* 119e nop */
  ; c.ip = 0x119f; if (pc86_tick()) return 0; goto L_119f;
L_119f: /* 119f mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x11a1; if (pc86_tick()) return 0; goto L_11a1;
L_11a1: /* 11a1 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x11a3; if (pc86_tick()) return 0; goto L_11a3;
L_11a3: /* 11a3 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x11a5; if (pc86_tick()) return 0; goto L_11a5;
L_11a5: /* 11a5 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x11a7; if (pc86_tick()) return 0; goto L_11a7;
L_11a7: /* 11a7 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x11a8; if (pc86_tick()) return 0; goto L_11a8;
L_11a8: /* 11a8 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x11aa; if (pc86_tick()) return 0; goto L_11aa;
L_11aa: /* 11aa mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x11ac; if (pc86_tick()) return 0; goto L_11ac;
L_11ac: /* 11ac and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x11ae; if (pc86_tick()) return 0; goto L_11ae;
L_11ae: /* 11ae or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x11b0; if (pc86_tick()) return 0; goto L_11b0;
L_11b0: /* 11b0 add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x11b3; if (pc86_tick()) return 0; goto L_11b3;
L_11b3: /* 11b3 mov byte [0x7d74],dl */
  WB(c.s[3], (uint16_t)(0x7d74), R8(2)); c.ip = 0x11b7; if (pc86_tick()) return 0; goto L_11b7;
L_11b7: /* 11b7 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x11b9; if (pc86_tick()) return 0; goto L_11b9;
L_11b9: /* 11b9 jmp 0x1238 */
  c.ip = 0x1238; if (pc86_tick()) return 0; return 0;
L_11bb: /* 11bb nop */
  ; c.ip = 0x11bc; if (pc86_tick()) return 0; goto L_11bc;
L_11bc: /* 11bc push ax */
  pc86_push(c.r[0]); c.ip = 0x11bd; if (pc86_tick()) return 0; goto L_11bd;
L_11bd: /* 11bd push cx */
  pc86_push(c.r[1]); c.ip = 0x11be; if (pc86_tick()) return 0; goto L_11be;
L_11be: /* 11be push bx */
  pc86_push(c.r[3]); c.ip = 0x11bf; if (pc86_tick()) return 0; goto L_11bf;
L_11bf: /* 11bf push dx */
  pc86_push(c.r[2]); c.ip = 0x11c0; if (pc86_tick()) return 0; goto L_11c0;
L_11c0: /* 11c0 mov byte [0x7d67],0x0 */
  WB(c.s[3], (uint16_t)(0x7d67), 0x0); c.ip = 0x11c5; if (pc86_tick()) return 0; goto L_11c5;
L_11c5: /* 11c5 add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x11c8; if (pc86_tick()) return 0; goto L_11c8;
L_11c8: /* 11c8 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x11cb; if (pc86_tick()) return 0; goto L_11cb;
L_11cb: /* 11cb test dx,0x4 */
  pc86_alu(4, c.r[2], 0x4, 1); c.ip = 0x11cf; if (pc86_tick()) return 0; goto L_11cf;
L_11cf: /* 11cf jz 0x11d5 */
  if (pc86_cond(4)) { c.ip = 0x11d5; if (pc86_tick()) return 0; goto L_11d5; } c.ip = 0x11d1; if (pc86_tick()) return 0; goto L_11d1;
L_11d1: /* 11d1 nop */
  ; c.ip = 0x11d2; if (pc86_tick()) return 0; goto L_11d2;
L_11d2: /* 11d2 nop */
  ; c.ip = 0x11d3; if (pc86_tick()) return 0; goto L_11d3;
L_11d3: /* 11d3 nop */
  ; c.ip = 0x11d4; if (pc86_tick()) return 0; goto L_11d4;
L_11d4: /* 11d4 inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x11d5; if (pc86_tick()) return 0; goto L_11d5;
L_11d5: /* 11d5 and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0x11d9; if (pc86_tick()) return 0; goto L_11d9;
L_11d9: /* 11d9 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x11db; if (pc86_tick()) return 0; goto L_11db;
L_11db: /* 11db add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x11dd; if (pc86_tick()) return 0; goto L_11dd;
L_11dd: /* 11dd mov al,bl */
  R8(0) = R8(3); c.ip = 0x11df; if (pc86_tick()) return 0; goto L_11df;
L_11df: /* 11df shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x11e1; if (pc86_tick()) return 0; goto L_11e1;
L_11e1: /* 11e1 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x11e3; if (pc86_tick()) return 0; goto L_11e3;
L_11e3: /* 11e3 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x11e5; if (pc86_tick()) return 0; goto L_11e5;
L_11e5: /* 11e5 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x11e7; if (pc86_tick()) return 0; goto L_11e7;
L_11e7: /* 11e7 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x11e9; if (pc86_tick()) return 0; goto L_11e9;
L_11e9: /* 11e9 mov bx,0x778e */
  c.r[3] = 0x778e; c.ip = 0x11ec; if (pc86_tick()) return 0; goto L_11ec;
L_11ec: /* 11ec add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x11ee; if (pc86_tick()) return 0; goto L_11ee;
L_11ee: /* 11ee mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0x11f0; if (pc86_tick()) return 0; goto L_11f0;
L_11f0: /* 11f0 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x11f3; if (pc86_tick()) return 0; goto L_11f3;
L_11f3: /* 11f3 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x11f5; if (pc86_tick()) return 0; goto L_11f5;
L_11f5: /* 11f5 and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x11f7; if (pc86_tick()) return 0; goto L_11f7;
L_11f7: /* 11f7 jz 0x1238 */
  if (pc86_cond(4)) { c.ip = 0x1238; if (pc86_tick()) return 0; return 0; } c.ip = 0x11f9; if (pc86_tick()) return 0; goto L_11f9;
L_11f9: /* 11f9 nop */
  ; c.ip = 0x11fa; if (pc86_tick()) return 0; goto L_11fa;
L_11fa: /* 11fa nop */
  ; c.ip = 0x11fb; if (pc86_tick()) return 0; goto L_11fb;
L_11fb: /* 11fb nop */
  ; c.ip = 0x11fc; if (pc86_tick()) return 0; goto L_11fc;
L_11fc: /* 11fc mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x11fe; if (pc86_tick()) return 0; goto L_11fe;
L_11fe: /* 11fe mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1200; if (pc86_tick()) return 0; return 0;
}

static int ega_page_12(void)
{
  switch (c.ip) {
  case 0x1200: goto L_1200;
  case 0x1202: goto L_1202;
  case 0x1204: goto L_1204;
  case 0x1205: goto L_1205;
  case 0x1207: goto L_1207;
  case 0x1209: goto L_1209;
  case 0x120b: goto L_120b;
  case 0x120d: goto L_120d;
  case 0x120e: goto L_120e;
  case 0x1210: goto L_1210;
  case 0x1212: goto L_1212;
  case 0x1214: goto L_1214;
  case 0x1216: goto L_1216;
  case 0x1219: goto L_1219;
  case 0x121b: goto L_121b;
  case 0x121d: goto L_121d;
  case 0x121f: goto L_121f;
  case 0x1221: goto L_1221;
  case 0x1223: goto L_1223;
  case 0x1224: goto L_1224;
  case 0x1226: goto L_1226;
  case 0x1228: goto L_1228;
  case 0x1229: goto L_1229;
  case 0x122b: goto L_122b;
  case 0x122d: goto L_122d;
  case 0x122f: goto L_122f;
  case 0x1231: goto L_1231;
  case 0x1235: goto L_1235;
  case 0x1237: goto L_1237;
  case 0x1238: goto L_1238;
  case 0x123a: goto L_123a;
  case 0x123c: goto L_123c;
  case 0x123e: goto L_123e;
  case 0x1240: goto L_1240;
  case 0x1241: goto L_1241;
  case 0x1243: goto L_1243;
  case 0x1245: goto L_1245;
  case 0x1247: goto L_1247;
  case 0x1249: goto L_1249;
  case 0x124c: goto L_124c;
  case 0x124e: goto L_124e;
  case 0x1250: goto L_1250;
  case 0x1252: goto L_1252;
  case 0x1253: goto L_1253;
  case 0x1255: goto L_1255;
  case 0x1257: goto L_1257;
  case 0x125b: goto L_125b;
  case 0x1260: goto L_1260;
  case 0x1262: goto L_1262;
  case 0x1263: goto L_1263;
  case 0x1264: goto L_1264;
  case 0x1265: goto L_1265;
  case 0x126a: goto L_126a;
  case 0x126c: goto L_126c;
  case 0x126d: goto L_126d;
  case 0x126e: goto L_126e;
  case 0x126f: goto L_126f;
  case 0x1270: goto L_1270;
  case 0x1271: goto L_1271;
  case 0x1272: goto L_1272;
  case 0x1273: goto L_1273;
  case 0x1274: goto L_1274;
  case 0x1275: goto L_1275;
  case 0x1278: goto L_1278;
  case 0x127b: goto L_127b;
  case 0x127e: goto L_127e;
  case 0x1281: goto L_1281;
  case 0x1284: goto L_1284;
  case 0x1285: goto L_1285;
  case 0x1286: goto L_1286;
  case 0x1288: goto L_1288;
  case 0x1289: goto L_1289;
  case 0x128a: goto L_128a;
  case 0x128b: goto L_128b;
  case 0x1290: goto L_1290;
  case 0x1291: goto L_1291;
  case 0x1292: goto L_1292;
  case 0x1293: goto L_1293;
  case 0x1294: goto L_1294;
  case 0x1295: goto L_1295;
  case 0x1298: goto L_1298;
  case 0x129b: goto L_129b;
  case 0x129d: goto L_129d;
  case 0x12a0: goto L_12a0;
  case 0x12a2: goto L_12a2;
  case 0x12a4: goto L_12a4;
  case 0x12a5: goto L_12a5;
  case 0x12a7: goto L_12a7;
  case 0x12a9: goto L_12a9;
  case 0x12aa: goto L_12aa;
  case 0x12ab: goto L_12ab;
  case 0x12ad: goto L_12ad;
  case 0x12ae: goto L_12ae;
  case 0x12b3: goto L_12b3;
  case 0x12b5: goto L_12b5;
  case 0x12b6: goto L_12b6;
  case 0x12b7: goto L_12b7;
  case 0x12b8: goto L_12b8;
  case 0x12b9: goto L_12b9;
  case 0x12bc: goto L_12bc;
  case 0x12bf: goto L_12bf;
  case 0x12c1: goto L_12c1;
  case 0x12c4: goto L_12c4;
  case 0x12c6: goto L_12c6;
  case 0x12c8: goto L_12c8;
  case 0x12c9: goto L_12c9;
  case 0x12ca: goto L_12ca;
  case 0x12cb: goto L_12cb;
  case 0x12cd: goto L_12cd;
  case 0x12d0: goto L_12d0;
  case 0x12d2: goto L_12d2;
  case 0x12d4: goto L_12d4;
  case 0x12d5: goto L_12d5;
  case 0x12d6: goto L_12d6;
  case 0x12d7: goto L_12d7;
  case 0x12da: goto L_12da;
  case 0x12dd: goto L_12dd;
  case 0x12e0: goto L_12e0;
  case 0x12e2: goto L_12e2;
  case 0x12e4: goto L_12e4;
  case 0x12e5: goto L_12e5;
  case 0x12e6: goto L_12e6;
  case 0x12e7: goto L_12e7;
  case 0x12ea: goto L_12ea;
  case 0x12ed: goto L_12ed;
  case 0x12ef: goto L_12ef;
  case 0x12f0: goto L_12f0;
  case 0x12f1: goto L_12f1;
  case 0x12f2: goto L_12f2;
  case 0x12f7: goto L_12f7;
  case 0x12f9: goto L_12f9;
  case 0x12fa: goto L_12fa;
  case 0x12fb: goto L_12fb;
  case 0x12fc: goto L_12fc;
  case 0x12ff: goto L_12ff;
  default: return 2;
  }
L_1200: /* 1200 and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x1202; if (pc86_tick()) return 0; goto L_1202;
L_1202: /* 1202 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1204; if (pc86_tick()) return 0; goto L_1204;
L_1204: /* 1204 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1205; if (pc86_tick()) return 0; goto L_1205;
L_1205: /* 1205 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1207; if (pc86_tick()) return 0; goto L_1207;
L_1207: /* 1207 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1209; if (pc86_tick()) return 0; goto L_1209;
L_1209: /* 1209 and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x120b; if (pc86_tick()) return 0; goto L_120b;
L_120b: /* 120b or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x120d; if (pc86_tick()) return 0; goto L_120d;
L_120d: /* 120d inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x120e; if (pc86_tick()) return 0; goto L_120e;
L_120e: /* 120e mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1210; if (pc86_tick()) return 0; goto L_1210;
L_1210: /* 1210 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1212; if (pc86_tick()) return 0; goto L_1212;
L_1212: /* 1212 and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x1214; if (pc86_tick()) return 0; goto L_1214;
L_1214: /* 1214 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1216; if (pc86_tick()) return 0; goto L_1216;
L_1216: /* 1216 add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x1219; if (pc86_tick()) return 0; goto L_1219;
L_1219: /* 1219 loop 0x11fc */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x11fc; if (pc86_tick()) return 0; return 0; } c.ip = 0x121b; if (pc86_tick()) return 0; goto L_121b;
L_121b: /* 121b mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x121d; if (pc86_tick()) return 0; goto L_121d;
L_121d: /* 121d mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x121f; if (pc86_tick()) return 0; goto L_121f;
L_121f: /* 121f and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x1221; if (pc86_tick()) return 0; goto L_1221;
L_1221: /* 1221 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1223; if (pc86_tick()) return 0; goto L_1223;
L_1223: /* 1223 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1224; if (pc86_tick()) return 0; goto L_1224;
L_1224: /* 1224 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1226; if (pc86_tick()) return 0; goto L_1226;
L_1226: /* 1226 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1228; if (pc86_tick()) return 0; goto L_1228;
L_1228: /* 1228 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1229; if (pc86_tick()) return 0; goto L_1229;
L_1229: /* 1229 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x122b; if (pc86_tick()) return 0; goto L_122b;
L_122b: /* 122b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x122d; if (pc86_tick()) return 0; goto L_122d;
L_122d: /* 122d and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x122f; if (pc86_tick()) return 0; goto L_122f;
L_122f: /* 122f or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1231; if (pc86_tick()) return 0; goto L_1231;
L_1231: /* 1231 mov byte [0x7d67],dl */
  WB(c.s[3], (uint16_t)(0x7d67), R8(2)); c.ip = 0x1235; if (pc86_tick()) return 0; goto L_1235;
L_1235: /* 1235 jmp 0x125b */
  c.ip = 0x125b; if (pc86_tick()) return 0; goto L_125b;
L_1237: /* 1237 nop */
  ; c.ip = 0x1238; if (pc86_tick()) return 0; goto L_1238;
L_1238: /* 1238 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x123a; if (pc86_tick()) return 0; goto L_123a;
L_123a: /* 123a mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x123c; if (pc86_tick()) return 0; goto L_123c;
L_123c: /* 123c and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x123e; if (pc86_tick()) return 0; goto L_123e;
L_123e: /* 123e or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1240; if (pc86_tick()) return 0; goto L_1240;
L_1240: /* 1240 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1241; if (pc86_tick()) return 0; goto L_1241;
L_1241: /* 1241 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1243; if (pc86_tick()) return 0; goto L_1243;
L_1243: /* 1243 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1245; if (pc86_tick()) return 0; goto L_1245;
L_1245: /* 1245 and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x1247; if (pc86_tick()) return 0; goto L_1247;
L_1247: /* 1247 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1249; if (pc86_tick()) return 0; goto L_1249;
L_1249: /* 1249 add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x124c; if (pc86_tick()) return 0; goto L_124c;
L_124c: /* 124c loop 0x1238 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1238; if (pc86_tick()) return 0; goto L_1238; } c.ip = 0x124e; if (pc86_tick()) return 0; goto L_124e;
L_124e: /* 124e mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1250; if (pc86_tick()) return 0; goto L_1250;
L_1250: /* 1250 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1252; if (pc86_tick()) return 0; goto L_1252;
L_1252: /* 1252 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1253; if (pc86_tick()) return 0; goto L_1253;
L_1253: /* 1253 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1255; if (pc86_tick()) return 0; goto L_1255;
L_1255: /* 1255 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x1257; if (pc86_tick()) return 0; goto L_1257;
L_1257: /* 1257 mov byte [0x7d67],dl */
  WB(c.s[3], (uint16_t)(0x7d67), R8(2)); c.ip = 0x125b; if (pc86_tick()) return 0; goto L_125b;
L_125b: /* 125b test byte [0x7d67],0x40 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7d67)), 0x40, 0); c.ip = 0x1260; if (pc86_tick()) return 0; goto L_1260;
L_1260: /* 1260 jnz 0x1290 */
  if (pc86_cond(5)) { c.ip = 0x1290; if (pc86_tick()) return 0; goto L_1290; } c.ip = 0x1262; if (pc86_tick()) return 0; goto L_1262;
L_1262: /* 1262 nop */
  ; c.ip = 0x1263; if (pc86_tick()) return 0; goto L_1263;
L_1263: /* 1263 nop */
  ; c.ip = 0x1264; if (pc86_tick()) return 0; goto L_1264;
L_1264: /* 1264 nop */
  ; c.ip = 0x1265; if (pc86_tick()) return 0; goto L_1265;
L_1265: /* 1265 cmp byte [0x7e4e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7e4e)), 0x0, 0); c.ip = 0x126a; if (pc86_tick()) return 0; goto L_126a;
L_126a: /* 126a jz 0x1290 */
  if (pc86_cond(4)) { c.ip = 0x1290; if (pc86_tick()) return 0; goto L_1290; } c.ip = 0x126c; if (pc86_tick()) return 0; goto L_126c;
L_126c: /* 126c nop */
  ; c.ip = 0x126d; if (pc86_tick()) return 0; goto L_126d;
L_126d: /* 126d nop */
  ; c.ip = 0x126e; if (pc86_tick()) return 0; goto L_126e;
L_126e: /* 126e nop */
  ; c.ip = 0x126f; if (pc86_tick()) return 0; goto L_126f;
L_126f: /* 126f pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1270; if (pc86_tick()) return 0; goto L_1270;
L_1270: /* 1270 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1271; if (pc86_tick()) return 0; goto L_1271;
L_1271: /* 1271 push bx */
  pc86_push(c.r[3]); c.ip = 0x1272; if (pc86_tick()) return 0; goto L_1272;
L_1272: /* 1272 push dx */
  pc86_push(c.r[2]); c.ip = 0x1273; if (pc86_tick()) return 0; goto L_1273;
L_1273: /* 1273 push si */
  pc86_push(c.r[6]); c.ip = 0x1274; if (pc86_tick()) return 0; goto L_1274;
L_1274: /* 1274 push di */
  pc86_push(c.r[7]); c.ip = 0x1275; if (pc86_tick()) return 0; goto L_1275;
L_1275: /* 1275 mov di,0x808f */
  c.r[7] = 0x808f; c.ip = 0x1278; if (pc86_tick()) return 0; goto L_1278;
L_1278: /* 1278 mov byte [di+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x2), R8(3)); c.ip = 0x127b; if (pc86_tick()) return 0; goto L_127b;
L_127b: /* 127b mov word [di+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[7] + 0x4), c.r[2]); c.ip = 0x127e; if (pc86_tick()) return 0; goto L_127e;
L_127e: /* 127e mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x1281; if (pc86_tick()) return 0; goto L_1281;
L_1281: /* 1281 call 0x12bc */
  pc86_push(0x1284); c.ip = 0x12bc; if (pc86_tick()) return 0; goto L_12bc;
L_1284: /* 1284 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1285; if (pc86_tick()) return 0; goto L_1285;
L_1285: /* 1285 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1286; if (pc86_tick()) return 0; goto L_1286;
L_1286: /* 1286 jnz 0x1290 */
  if (pc86_cond(5)) { c.ip = 0x1290; if (pc86_tick()) return 0; goto L_1290; } c.ip = 0x1288; if (pc86_tick()) return 0; goto L_1288;
L_1288: /* 1288 nop */
  ; c.ip = 0x1289; if (pc86_tick()) return 0; goto L_1289;
L_1289: /* 1289 nop */
  ; c.ip = 0x128a; if (pc86_tick()) return 0; goto L_128a;
L_128a: /* 128a nop */
  ; c.ip = 0x128b; if (pc86_tick()) return 0; goto L_128b;
L_128b: /* 128b or byte [0x7d67],0x40 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(0x7d67)), 0x40, 0); WB(c.s[3], (uint16_t)(0x7d67), v); } c.ip = 0x1290; if (pc86_tick()) return 0; goto L_1290;
L_1290: /* 1290 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1291; if (pc86_tick()) return 0; goto L_1291;
L_1291: /* 1291 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1292; if (pc86_tick()) return 0; goto L_1292;
L_1292: /* 1292 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1293; if (pc86_tick()) return 0; goto L_1293;
L_1293: /* 1293 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x1294; if (pc86_tick()) return 0; goto L_1294;
L_1294: /* 1294 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1295: /* 1295 mov di,0x0 */
  c.r[7] = 0x0; c.ip = 0x1298; if (pc86_tick()) return 0; goto L_1298;
L_1298: /* 1298 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x129b; if (pc86_tick()) return 0; goto L_129b;
L_129b: /* 129b mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x129d; if (pc86_tick()) return 0; goto L_129d;
L_129d: /* 129d mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x12a0; if (pc86_tick()) return 0; goto L_12a0;
L_12a0: /* 12a0 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x12a2; if (pc86_tick()) return 0; goto L_12a2;
L_12a2: /* 12a2 mov byte [di],ah */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(4)); c.ip = 0x12a4; if (pc86_tick()) return 0; goto L_12a4;
L_12a4: /* 12a4 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x12a5; if (pc86_tick()) return 0; goto L_12a5;
L_12a5: /* 12a5 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x12a7; if (pc86_tick()) return 0; goto L_12a7;
L_12a7: /* 12a7 jnz 0x12a2 */
  if (pc86_cond(5)) { c.ip = 0x12a2; if (pc86_tick()) return 0; goto L_12a2; } c.ip = 0x12a9; if (pc86_tick()) return 0; goto L_12a9;
L_12a9: /* 12a9 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x12aa; if (pc86_tick()) return 0; goto L_12aa;
L_12aa: /* 12aa inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x12ab; if (pc86_tick()) return 0; goto L_12ab;
L_12ab: /* 12ab loop 0x12a0 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x12a0; if (pc86_tick()) return 0; goto L_12a0; } c.ip = 0x12ad; if (pc86_tick()) return 0; goto L_12ad;
L_12ad: /* 12ad ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12ae: /* 12ae cmp byte [0x7d75],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d75)), 0x0, 0); c.ip = 0x12b3; if (pc86_tick()) return 0; goto L_12b3;
L_12b3: /* 12b3 jz 0x12b9 */
  if (pc86_cond(4)) { c.ip = 0x12b9; if (pc86_tick()) return 0; goto L_12b9; } c.ip = 0x12b5; if (pc86_tick()) return 0; goto L_12b5;
L_12b5: /* 12b5 nop */
  ; c.ip = 0x12b6; if (pc86_tick()) return 0; goto L_12b6;
L_12b6: /* 12b6 nop */
  ; c.ip = 0x12b7; if (pc86_tick()) return 0; goto L_12b7;
L_12b7: /* 12b7 nop */
  ; c.ip = 0x12b8; if (pc86_tick()) return 0; goto L_12b8;
L_12b8: /* 12b8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12b9: /* 12b9 mov di,0x7e7e */
  c.r[7] = 0x7e7e; c.ip = 0x12bc; if (pc86_tick()) return 0; goto L_12bc;
L_12bc: /* 12bc mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x12bf; if (pc86_tick()) return 0; goto L_12bf;
L_12bf: /* 12bf add al,0x11 */
  { uint32_t v = pc86_alu(0, R8(0), 0x11, 0); R8(0) = v; } c.ip = 0x12c1; if (pc86_tick()) return 0; goto L_12c1;
L_12c1: /* 12c1 mov ah,byte [si+0x2] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x12c4; if (pc86_tick()) return 0; goto L_12c4;
L_12c4: /* 12c4 cmp al,ah */
  pc86_alu(7, R8(0), R8(4), 0); c.ip = 0x12c6; if (pc86_tick()) return 0; goto L_12c6;
L_12c6: /* 12c6 jc 0x1312 */
  if (pc86_cond(2)) { c.ip = 0x1312; if (pc86_tick()) return 0; return 0; } c.ip = 0x12c8; if (pc86_tick()) return 0; goto L_12c8;
L_12c8: /* 12c8 nop */
  ; c.ip = 0x12c9; if (pc86_tick()) return 0; goto L_12c9;
L_12c9: /* 12c9 nop */
  ; c.ip = 0x12ca; if (pc86_tick()) return 0; goto L_12ca;
L_12ca: /* 12ca nop */
  ; c.ip = 0x12cb; if (pc86_tick()) return 0; goto L_12cb;
L_12cb: /* 12cb sub al,0xc */
  { uint32_t v = pc86_alu(5, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x12cd; if (pc86_tick()) return 0; goto L_12cd;
L_12cd: /* 12cd add ah,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(4) = v; } c.ip = 0x12d0; if (pc86_tick()) return 0; goto L_12d0;
L_12d0: /* 12d0 cmp ah,al */
  pc86_alu(7, R8(4), R8(0), 0); c.ip = 0x12d2; if (pc86_tick()) return 0; goto L_12d2;
L_12d2: /* 12d2 jc 0x1312 */
  if (pc86_cond(2)) { c.ip = 0x1312; if (pc86_tick()) return 0; return 0; } c.ip = 0x12d4; if (pc86_tick()) return 0; goto L_12d4;
L_12d4: /* 12d4 nop */
  ; c.ip = 0x12d5; if (pc86_tick()) return 0; goto L_12d5;
L_12d5: /* 12d5 nop */
  ; c.ip = 0x12d6; if (pc86_tick()) return 0; goto L_12d6;
L_12d6: /* 12d6 nop */
  ; c.ip = 0x12d7; if (pc86_tick()) return 0; goto L_12d7;
L_12d7: /* 12d7 mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x12da; if (pc86_tick()) return 0; goto L_12da;
L_12da: /* 12da add ax,0x14 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x14, 1); c.r[0] = v; } c.ip = 0x12dd; if (pc86_tick()) return 0; goto L_12dd;
L_12dd: /* 12dd mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x12e0; if (pc86_tick()) return 0; goto L_12e0;
L_12e0: /* 12e0 cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x12e2; if (pc86_tick()) return 0; goto L_12e2;
L_12e2: /* 12e2 jc 0x1312 */
  if (pc86_cond(2)) { c.ip = 0x1312; if (pc86_tick()) return 0; return 0; } c.ip = 0x12e4; if (pc86_tick()) return 0; goto L_12e4;
L_12e4: /* 12e4 nop */
  ; c.ip = 0x12e5; if (pc86_tick()) return 0; goto L_12e5;
L_12e5: /* 12e5 nop */
  ; c.ip = 0x12e6; if (pc86_tick()) return 0; goto L_12e6;
L_12e6: /* 12e6 nop */
  ; c.ip = 0x12e7; if (pc86_tick()) return 0; goto L_12e7;
L_12e7: /* 12e7 mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x12ea; if (pc86_tick()) return 0; goto L_12ea;
L_12ea: /* 12ea cmp byte [di],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[7])), 0x1, 0); c.ip = 0x12ed; if (pc86_tick()) return 0; goto L_12ed;
L_12ed: /* 12ed jnz 0x12ff */
  if (pc86_cond(5)) { c.ip = 0x12ff; if (pc86_tick()) return 0; goto L_12ff; } c.ip = 0x12ef; if (pc86_tick()) return 0; goto L_12ef;
L_12ef: /* 12ef nop */
  ; c.ip = 0x12f0; if (pc86_tick()) return 0; goto L_12f0;
L_12f0: /* 12f0 nop */
  ; c.ip = 0x12f1; if (pc86_tick()) return 0; goto L_12f1;
L_12f1: /* 12f1 nop */
  ; c.ip = 0x12f2; if (pc86_tick()) return 0; goto L_12f2;
L_12f2: /* 12f2 cmp byte [0x7d68],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d68)), 0x0, 0); c.ip = 0x12f7; if (pc86_tick()) return 0; goto L_12f7;
L_12f7: /* 12f7 jz 0x12ff */
  if (pc86_cond(4)) { c.ip = 0x12ff; if (pc86_tick()) return 0; goto L_12ff; } c.ip = 0x12f9; if (pc86_tick()) return 0; goto L_12f9;
L_12f9: /* 12f9 nop */
  ; c.ip = 0x12fa; if (pc86_tick()) return 0; goto L_12fa;
L_12fa: /* 12fa nop */
  ; c.ip = 0x12fb; if (pc86_tick()) return 0; goto L_12fb;
L_12fb: /* 12fb nop */
  ; c.ip = 0x12fc; if (pc86_tick()) return 0; goto L_12fc;
L_12fc: /* 12fc add ax,0x8 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x8, 1); c.r[0] = v; } c.ip = 0x12ff; if (pc86_tick()) return 0; goto L_12ff;
L_12ff: /* 12ff mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1302; if (pc86_tick()) return 0; return 0;
}

static int ega_page_13(void)
{
  switch (c.ip) {
  case 0x1302: goto L_1302;
  case 0x1304: goto L_1304;
  case 0x1306: goto L_1306;
  case 0x1308: goto L_1308;
  case 0x130a: goto L_130a;
  case 0x130c: goto L_130c;
  case 0x130d: goto L_130d;
  case 0x130e: goto L_130e;
  case 0x130f: goto L_130f;
  case 0x1311: goto L_1311;
  case 0x1312: goto L_1312;
  case 0x1314: goto L_1314;
  case 0x1316: goto L_1316;
  case 0x1317: goto L_1317;
  case 0x131a: goto L_131a;
  case 0x131c: goto L_131c;
  case 0x131e: goto L_131e;
  case 0x131f: goto L_131f;
  case 0x1320: goto L_1320;
  case 0x1321: goto L_1321;
  case 0x1324: goto L_1324;
  case 0x1326: goto L_1326;
  case 0x1328: goto L_1328;
  case 0x1329: goto L_1329;
  case 0x132a: goto L_132a;
  case 0x132b: goto L_132b;
  case 0x132e: goto L_132e;
  case 0x1330: goto L_1330;
  case 0x1332: goto L_1332;
  case 0x1333: goto L_1333;
  case 0x1334: goto L_1334;
  case 0x1335: goto L_1335;
  case 0x1338: goto L_1338;
  case 0x133a: goto L_133a;
  case 0x133c: goto L_133c;
  case 0x133e: goto L_133e;
  case 0x1340: goto L_1340;
  case 0x1341: goto L_1341;
  case 0x1342: goto L_1342;
  case 0x1343: goto L_1343;
  case 0x1345: goto L_1345;
  case 0x1346: goto L_1346;
  case 0x1348: goto L_1348;
  case 0x134a: goto L_134a;
  case 0x134b: goto L_134b;
  case 0x134e: goto L_134e;
  case 0x1350: goto L_1350;
  case 0x1352: goto L_1352;
  case 0x1354: goto L_1354;
  case 0x1355: goto L_1355;
  case 0x1356: goto L_1356;
  case 0x1357: goto L_1357;
  case 0x1359: goto L_1359;
  case 0x135c: goto L_135c;
  case 0x135e: goto L_135e;
  case 0x135f: goto L_135f;
  case 0x1360: goto L_1360;
  case 0x1361: goto L_1361;
  case 0x1363: goto L_1363;
  case 0x1366: goto L_1366;
  case 0x1368: goto L_1368;
  case 0x136a: goto L_136a;
  case 0x136b: goto L_136b;
  case 0x136c: goto L_136c;
  case 0x136d: goto L_136d;
  case 0x1370: goto L_1370;
  case 0x1372: goto L_1372;
  case 0x1374: goto L_1374;
  case 0x1375: goto L_1375;
  case 0x1376: goto L_1376;
  case 0x1377: goto L_1377;
  case 0x137a: goto L_137a;
  case 0x137c: goto L_137c;
  case 0x137f: goto L_137f;
  case 0x1382: goto L_1382;
  case 0x1384: goto L_1384;
  case 0x1385: goto L_1385;
  case 0x1386: goto L_1386;
  case 0x1387: goto L_1387;
  case 0x1389: goto L_1389;
  case 0x138c: goto L_138c;
  case 0x138f: goto L_138f;
  case 0x1391: goto L_1391;
  case 0x1393: goto L_1393;
  case 0x1394: goto L_1394;
  case 0x1395: goto L_1395;
  case 0x1396: goto L_1396;
  case 0x1399: goto L_1399;
  case 0x139b: goto L_139b;
  case 0x139d: goto L_139d;
  case 0x139f: goto L_139f;
  case 0x13a1: goto L_13a1;
  case 0x13a2: goto L_13a2;
  case 0x13a3: goto L_13a3;
  case 0x13a4: goto L_13a4;
  case 0x13a6: goto L_13a6;
  case 0x13a7: goto L_13a7;
  case 0x13a9: goto L_13a9;
  case 0x13ab: goto L_13ab;
  case 0x13ac: goto L_13ac;
  case 0x13ad: goto L_13ad;
  case 0x13ae: goto L_13ae;
  case 0x13b3: goto L_13b3;
  case 0x13b5: goto L_13b5;
  case 0x13b6: goto L_13b6;
  case 0x13b7: goto L_13b7;
  case 0x13b8: goto L_13b8;
  case 0x13bb: goto L_13bb;
  case 0x13be: goto L_13be;
  case 0x13c0: goto L_13c0;
  case 0x13c1: goto L_13c1;
  case 0x13c2: goto L_13c2;
  case 0x13c3: goto L_13c3;
  case 0x13c6: goto L_13c6;
  case 0x13c9: goto L_13c9;
  case 0x13ca: goto L_13ca;
  case 0x13cd: goto L_13cd;
  case 0x13cf: goto L_13cf;
  case 0x13d0: goto L_13d0;
  case 0x13d1: goto L_13d1;
  case 0x13d2: goto L_13d2;
  case 0x13d5: goto L_13d5;
  case 0x13d7: goto L_13d7;
  case 0x13d8: goto L_13d8;
  case 0x13d9: goto L_13d9;
  case 0x13da: goto L_13da;
  case 0x13db: goto L_13db;
  case 0x13dc: goto L_13dc;
  case 0x13dd: goto L_13dd;
  case 0x13df: goto L_13df;
  case 0x13e0: goto L_13e0;
  case 0x13e3: goto L_13e3;
  case 0x13e4: goto L_13e4;
  case 0x13e6: goto L_13e6;
  case 0x13e7: goto L_13e7;
  case 0x13e8: goto L_13e8;
  case 0x13ea: goto L_13ea;
  case 0x13ec: goto L_13ec;
  case 0x13ed: goto L_13ed;
  case 0x13f0: goto L_13f0;
  case 0x13f2: goto L_13f2;
  case 0x13f4: goto L_13f4;
  case 0x13f5: goto L_13f5;
  case 0x13f6: goto L_13f6;
  case 0x13f7: goto L_13f7;
  case 0x13f9: goto L_13f9;
  case 0x13fb: goto L_13fb;
  case 0x13fe: goto L_13fe;
  default: return 2;
  }
L_1302: /* 1302 dec cl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(1), 1, 0); R8(1) = v; SETF(F_CF, cf); } c.ip = 0x1304; if (pc86_tick()) return 0; goto L_1304;
L_1304: /* 1304 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x1306; if (pc86_tick()) return 0; goto L_1306;
L_1306: /* 1306 add bx,cx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[1], 1); c.r[3] = v; } c.ip = 0x1308; if (pc86_tick()) return 0; goto L_1308;
L_1308: /* 1308 cmp bx,ax */
  pc86_alu(7, c.r[3], c.r[0], 1); c.ip = 0x130a; if (pc86_tick()) return 0; goto L_130a;
L_130a: /* 130a jc 0x1312 */
  if (pc86_cond(2)) { c.ip = 0x1312; if (pc86_tick()) return 0; goto L_1312; } c.ip = 0x130c; if (pc86_tick()) return 0; goto L_130c;
L_130c: /* 130c nop */
  ; c.ip = 0x130d; if (pc86_tick()) return 0; goto L_130d;
L_130d: /* 130d nop */
  ; c.ip = 0x130e; if (pc86_tick()) return 0; goto L_130e;
L_130e: /* 130e nop */
  ; c.ip = 0x130f; if (pc86_tick()) return 0; goto L_130f;
L_130f: /* 130f sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1311; if (pc86_tick()) return 0; goto L_1311;
L_1311: /* 1311 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1312: /* 1312 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1314; if (pc86_tick()) return 0; goto L_1314;
L_1314: /* 1314 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1316; if (pc86_tick()) return 0; goto L_1316;
L_1316: /* 1316 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1317: /* 1317 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x131a; if (pc86_tick()) return 0; goto L_131a;
L_131a: /* 131a cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x131c; if (pc86_tick()) return 0; goto L_131c;
L_131c: /* 131c jnc 0x1346 */
  if (pc86_cond(3)) { c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346; } c.ip = 0x131e; if (pc86_tick()) return 0; goto L_131e;
L_131e: /* 131e nop */
  ; c.ip = 0x131f; if (pc86_tick()) return 0; goto L_131f;
L_131f: /* 131f nop */
  ; c.ip = 0x1320; if (pc86_tick()) return 0; goto L_1320;
L_1320: /* 1320 nop */
  ; c.ip = 0x1321; if (pc86_tick()) return 0; goto L_1321;
L_1321: /* 1321 add al,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(0) = v; } c.ip = 0x1324; if (pc86_tick()) return 0; goto L_1324;
L_1324: /* 1324 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x1326; if (pc86_tick()) return 0; goto L_1326;
L_1326: /* 1326 jc 0x1346 */
  if (pc86_cond(2)) { c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346; } c.ip = 0x1328; if (pc86_tick()) return 0; goto L_1328;
L_1328: /* 1328 nop */
  ; c.ip = 0x1329; if (pc86_tick()) return 0; goto L_1329;
L_1329: /* 1329 nop */
  ; c.ip = 0x132a; if (pc86_tick()) return 0; goto L_132a;
L_132a: /* 132a nop */
  ; c.ip = 0x132b; if (pc86_tick()) return 0; goto L_132b;
L_132b: /* 132b mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x132e; if (pc86_tick()) return 0; goto L_132e;
L_132e: /* 132e cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x1330; if (pc86_tick()) return 0; goto L_1330;
L_1330: /* 1330 jc 0x1346 */
  if (pc86_cond(2)) { c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346; } c.ip = 0x1332; if (pc86_tick()) return 0; goto L_1332;
L_1332: /* 1332 nop */
  ; c.ip = 0x1333; if (pc86_tick()) return 0; goto L_1333;
L_1333: /* 1333 nop */
  ; c.ip = 0x1334; if (pc86_tick()) return 0; goto L_1334;
L_1334: /* 1334 nop */
  ; c.ip = 0x1335; if (pc86_tick()) return 0; goto L_1335;
L_1335: /* 1335 mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1338; if (pc86_tick()) return 0; goto L_1338;
L_1338: /* 1338 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x133a; if (pc86_tick()) return 0; goto L_133a;
L_133a: /* 133a add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x133c; if (pc86_tick()) return 0; goto L_133c;
L_133c: /* 133c cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x133e; if (pc86_tick()) return 0; goto L_133e;
L_133e: /* 133e jc 0x1346 */
  if (pc86_cond(2)) { c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346; } c.ip = 0x1340; if (pc86_tick()) return 0; goto L_1340;
L_1340: /* 1340 nop */
  ; c.ip = 0x1341; if (pc86_tick()) return 0; goto L_1341;
L_1341: /* 1341 nop */
  ; c.ip = 0x1342; if (pc86_tick()) return 0; goto L_1342;
L_1342: /* 1342 nop */
  ; c.ip = 0x1343; if (pc86_tick()) return 0; goto L_1343;
L_1343: /* 1343 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1345; if (pc86_tick()) return 0; goto L_1345;
L_1345: /* 1345 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1346: /* 1346 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1348; if (pc86_tick()) return 0; goto L_1348;
L_1348: /* 1348 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x134a; if (pc86_tick()) return 0; goto L_134a;
L_134a: /* 134a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_134b: /* 134b mov al,byte [0x7ee0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7ee0)); c.ip = 0x134e; if (pc86_tick()) return 0; goto L_134e;
L_134e: /* 134e mov ah,al */
  R8(4) = R8(0); c.ip = 0x1350; if (pc86_tick()) return 0; goto L_1350;
L_1350: /* 1350 sub al,0x4 */
  { uint32_t v = pc86_alu(5, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x1352; if (pc86_tick()) return 0; goto L_1352;
L_1352: /* 1352 jnc 0x1359 */
  if (pc86_cond(3)) { c.ip = 0x1359; if (pc86_tick()) return 0; goto L_1359; } c.ip = 0x1354; if (pc86_tick()) return 0; goto L_1354;
L_1354: /* 1354 nop */
  ; c.ip = 0x1355; if (pc86_tick()) return 0; goto L_1355;
L_1355: /* 1355 nop */
  ; c.ip = 0x1356; if (pc86_tick()) return 0; goto L_1356;
L_1356: /* 1356 nop */
  ; c.ip = 0x1357; if (pc86_tick()) return 0; goto L_1357;
L_1357: /* 1357 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1359; if (pc86_tick()) return 0; goto L_1359;
L_1359: /* 1359 add ah,0x20 */
  { uint32_t v = pc86_alu(0, R8(4), 0x20, 0); R8(4) = v; } c.ip = 0x135c; if (pc86_tick()) return 0; goto L_135c;
L_135c: /* 135c jnc 0x1363 */
  if (pc86_cond(3)) { c.ip = 0x1363; if (pc86_tick()) return 0; goto L_1363; } c.ip = 0x135e; if (pc86_tick()) return 0; goto L_135e;
L_135e: /* 135e nop */
  ; c.ip = 0x135f; if (pc86_tick()) return 0; goto L_135f;
L_135f: /* 135f nop */
  ; c.ip = 0x1360; if (pc86_tick()) return 0; goto L_1360;
L_1360: /* 1360 nop */
  ; c.ip = 0x1361; if (pc86_tick()) return 0; goto L_1361;
L_1361: /* 1361 mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x1363; if (pc86_tick()) return 0; goto L_1363;
L_1363: /* 1363 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1366; if (pc86_tick()) return 0; goto L_1366;
L_1366: /* 1366 cmp ah,bl */
  pc86_alu(7, R8(4), R8(3), 0); c.ip = 0x1368; if (pc86_tick()) return 0; goto L_1368;
L_1368: /* 1368 jc 0x13a7 */
  if (pc86_cond(2)) { c.ip = 0x13a7; if (pc86_tick()) return 0; goto L_13a7; } c.ip = 0x136a; if (pc86_tick()) return 0; goto L_136a;
L_136a: /* 136a nop */
  ; c.ip = 0x136b; if (pc86_tick()) return 0; goto L_136b;
L_136b: /* 136b nop */
  ; c.ip = 0x136c; if (pc86_tick()) return 0; goto L_136c;
L_136c: /* 136c nop */
  ; c.ip = 0x136d; if (pc86_tick()) return 0; goto L_136d;
L_136d: /* 136d add bl,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(3), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(3) = v; } c.ip = 0x1370; if (pc86_tick()) return 0; goto L_1370;
L_1370: /* 1370 cmp bl,al */
  pc86_alu(7, R8(3), R8(0), 0); c.ip = 0x1372; if (pc86_tick()) return 0; goto L_1372;
L_1372: /* 1372 jc 0x13a7 */
  if (pc86_cond(2)) { c.ip = 0x13a7; if (pc86_tick()) return 0; goto L_13a7; } c.ip = 0x1374; if (pc86_tick()) return 0; goto L_1374;
L_1374: /* 1374 nop */
  ; c.ip = 0x1375; if (pc86_tick()) return 0; goto L_1375;
L_1375: /* 1375 nop */
  ; c.ip = 0x1376; if (pc86_tick()) return 0; goto L_1376;
L_1376: /* 1376 nop */
  ; c.ip = 0x1377; if (pc86_tick()) return 0; goto L_1377;
L_1377: /* 1377 mov ax,word [0x7ee2] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7ee2)); c.ip = 0x137a; if (pc86_tick()) return 0; goto L_137a;
L_137a: /* 137a mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x137c; if (pc86_tick()) return 0; goto L_137c;
L_137c: /* 137c sub ax,0x4 */
  { uint32_t v = pc86_alu(5, c.r[0], 0x4, 1); c.r[0] = v; } c.ip = 0x137f; if (pc86_tick()) return 0; goto L_137f;
L_137f: /* 137f test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x1382; if (pc86_tick()) return 0; goto L_1382;
L_1382: /* 1382 jz 0x1389 */
  if (pc86_cond(4)) { c.ip = 0x1389; if (pc86_tick()) return 0; goto L_1389; } c.ip = 0x1384; if (pc86_tick()) return 0; goto L_1384;
L_1384: /* 1384 nop */
  ; c.ip = 0x1385; if (pc86_tick()) return 0; goto L_1385;
L_1385: /* 1385 nop */
  ; c.ip = 0x1386; if (pc86_tick()) return 0; goto L_1386;
L_1386: /* 1386 nop */
  ; c.ip = 0x1387; if (pc86_tick()) return 0; goto L_1387;
L_1387: /* 1387 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1389; if (pc86_tick()) return 0; goto L_1389;
L_1389: /* 1389 add bx,0x1d */
  { uint32_t v = pc86_alu(0, c.r[3], 0x1d, 1); c.r[3] = v; } c.ip = 0x138c; if (pc86_tick()) return 0; goto L_138c;
L_138c: /* 138c mov cx,word [si+0x4] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x138f; if (pc86_tick()) return 0; goto L_138f;
L_138f: /* 138f cmp bx,cx */
  pc86_alu(7, c.r[3], c.r[1], 1); c.ip = 0x1391; if (pc86_tick()) return 0; goto L_1391;
L_1391: /* 1391 jc 0x13a7 */
  if (pc86_cond(2)) { c.ip = 0x13a7; if (pc86_tick()) return 0; goto L_13a7; } c.ip = 0x1393; if (pc86_tick()) return 0; goto L_1393;
L_1393: /* 1393 nop */
  ; c.ip = 0x1394; if (pc86_tick()) return 0; goto L_1394;
L_1394: /* 1394 nop */
  ; c.ip = 0x1395; if (pc86_tick()) return 0; goto L_1395;
L_1395: /* 1395 nop */
  ; c.ip = 0x1396; if (pc86_tick()) return 0; goto L_1396;
L_1396: /* 1396 mov dl,byte [si+0x10] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1399; if (pc86_tick()) return 0; goto L_1399;
L_1399: /* 1399 sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x139b; if (pc86_tick()) return 0; goto L_139b;
L_139b: /* 139b add cx,dx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[2], 1); c.r[1] = v; } c.ip = 0x139d; if (pc86_tick()) return 0; goto L_139d;
L_139d: /* 139d cmp cx,ax */
  pc86_alu(7, c.r[1], c.r[0], 1); c.ip = 0x139f; if (pc86_tick()) return 0; goto L_139f;
L_139f: /* 139f jc 0x13a7 */
  if (pc86_cond(2)) { c.ip = 0x13a7; if (pc86_tick()) return 0; goto L_13a7; } c.ip = 0x13a1; if (pc86_tick()) return 0; goto L_13a1;
L_13a1: /* 13a1 nop */
  ; c.ip = 0x13a2; if (pc86_tick()) return 0; goto L_13a2;
L_13a2: /* 13a2 nop */
  ; c.ip = 0x13a3; if (pc86_tick()) return 0; goto L_13a3;
L_13a3: /* 13a3 nop */
  ; c.ip = 0x13a4; if (pc86_tick()) return 0; goto L_13a4;
L_13a4: /* 13a4 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13a6; if (pc86_tick()) return 0; goto L_13a6;
L_13a6: /* 13a6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13a7: /* 13a7 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13a9; if (pc86_tick()) return 0; goto L_13a9;
L_13a9: /* 13a9 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x13ab; if (pc86_tick()) return 0; goto L_13ab;
L_13ab: /* 13ab ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13ac: /* 13ac push si */
  pc86_push(c.r[6]); c.ip = 0x13ad; if (pc86_tick()) return 0; goto L_13ad;
L_13ad: /* 13ad pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x13ae; if (pc86_tick()) return 0; goto L_13ae;
L_13ae: /* 13ae test byte [0x7e4e],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7e4e)), 0x80, 0); c.ip = 0x13b3; if (pc86_tick()) return 0; goto L_13b3;
L_13b3: /* 13b3 jz 0x13c3 */
  if (pc86_cond(4)) { c.ip = 0x13c3; if (pc86_tick()) return 0; goto L_13c3; } c.ip = 0x13b5; if (pc86_tick()) return 0; goto L_13b5;
L_13b5: /* 13b5 nop */
  ; c.ip = 0x13b6; if (pc86_tick()) return 0; goto L_13b6;
L_13b6: /* 13b6 nop */
  ; c.ip = 0x13b7; if (pc86_tick()) return 0; goto L_13b7;
L_13b7: /* 13b7 nop */
  ; c.ip = 0x13b8; if (pc86_tick()) return 0; goto L_13b8;
L_13b8: /* 13b8 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x13bb; if (pc86_tick()) return 0; goto L_13bb;
L_13bb: /* 13bb call 0x12bc */
  pc86_push(0x13be); c.ip = 0x12bc; if (pc86_tick()) return 0; return 0;
L_13be: /* 13be jz 0x13db */
  if (pc86_cond(4)) { c.ip = 0x13db; if (pc86_tick()) return 0; goto L_13db; } c.ip = 0x13c0; if (pc86_tick()) return 0; goto L_13c0;
L_13c0: /* 13c0 nop */
  ; c.ip = 0x13c1; if (pc86_tick()) return 0; goto L_13c1;
L_13c1: /* 13c1 nop */
  ; c.ip = 0x13c2; if (pc86_tick()) return 0; goto L_13c2;
L_13c2: /* 13c2 nop */
  ; c.ip = 0x13c3; if (pc86_tick()) return 0; goto L_13c3;
L_13c3: /* 13c3 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x13c6; if (pc86_tick()) return 0; goto L_13c6;
L_13c6: /* 13c6 mov si,0x7f0e */
  c.r[6] = 0x7f0e; c.ip = 0x13c9; if (pc86_tick()) return 0; goto L_13c9;
L_13c9: /* 13c9 push cx */
  pc86_push(c.r[1]); c.ip = 0x13ca; if (pc86_tick()) return 0; goto L_13ca;
L_13ca: /* 13ca test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x13cd; if (pc86_tick()) return 0; goto L_13cd;
L_13cd: /* 13cd jz 0x13e0 */
  if (pc86_cond(4)) { c.ip = 0x13e0; if (pc86_tick()) return 0; goto L_13e0; } c.ip = 0x13cf; if (pc86_tick()) return 0; goto L_13cf;
L_13cf: /* 13cf nop */
  ; c.ip = 0x13d0; if (pc86_tick()) return 0; goto L_13d0;
L_13d0: /* 13d0 nop */
  ; c.ip = 0x13d1; if (pc86_tick()) return 0; goto L_13d1;
L_13d1: /* 13d1 nop */
  ; c.ip = 0x13d2; if (pc86_tick()) return 0; goto L_13d2;
L_13d2: /* 13d2 call 0x12bc */
  pc86_push(0x13d5); c.ip = 0x12bc; if (pc86_tick()) return 0; return 0;
L_13d5: /* 13d5 jnz 0x13e0 */
  if (pc86_cond(5)) { c.ip = 0x13e0; if (pc86_tick()) return 0; goto L_13e0; } c.ip = 0x13d7; if (pc86_tick()) return 0; goto L_13d7;
L_13d7: /* 13d7 nop */
  ; c.ip = 0x13d8; if (pc86_tick()) return 0; goto L_13d8;
L_13d8: /* 13d8 nop */
  ; c.ip = 0x13d9; if (pc86_tick()) return 0; goto L_13d9;
L_13d9: /* 13d9 nop */
  ; c.ip = 0x13da; if (pc86_tick()) return 0; goto L_13da;
L_13da: /* 13da pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x13db; if (pc86_tick()) return 0; goto L_13db;
L_13db: /* 13db push di */
  pc86_push(c.r[7]); c.ip = 0x13dc; if (pc86_tick()) return 0; goto L_13dc;
L_13dc: /* 13dc pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x13dd; if (pc86_tick()) return 0; goto L_13dd;
L_13dd: /* 13dd sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13df; if (pc86_tick()) return 0; goto L_13df;
L_13df: /* 13df ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13e0: /* 13e0 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x13e3; if (pc86_tick()) return 0; goto L_13e3;
L_13e3: /* 13e3 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x13e4; if (pc86_tick()) return 0; goto L_13e4;
L_13e4: /* 13e4 loop 0x13c9 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x13c9; if (pc86_tick()) return 0; goto L_13c9; } c.ip = 0x13e6; if (pc86_tick()) return 0; goto L_13e6;
L_13e6: /* 13e6 push di */
  pc86_push(c.r[7]); c.ip = 0x13e7; if (pc86_tick()) return 0; goto L_13e7;
L_13e7: /* 13e7 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x13e8; if (pc86_tick()) return 0; goto L_13e8;
L_13e8: /* 13e8 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13ea; if (pc86_tick()) return 0; goto L_13ea;
L_13ea: /* 13ea dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x13ec; if (pc86_tick()) return 0; goto L_13ec;
L_13ec: /* 13ec ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13ed: /* 13ed mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x13f0; if (pc86_tick()) return 0; goto L_13f0;
L_13f0: /* 13f0 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x13f2; if (pc86_tick()) return 0; goto L_13f2;
L_13f2: /* 13f2 jnc 0x1443 */
  if (pc86_cond(3)) { c.ip = 0x1443; if (pc86_tick()) return 0; return 0; } c.ip = 0x13f4; if (pc86_tick()) return 0; goto L_13f4;
L_13f4: /* 13f4 nop */
  ; c.ip = 0x13f5; if (pc86_tick()) return 0; goto L_13f5;
L_13f5: /* 13f5 nop */
  ; c.ip = 0x13f6; if (pc86_tick()) return 0; goto L_13f6;
L_13f6: /* 13f6 nop */
  ; c.ip = 0x13f7; if (pc86_tick()) return 0; goto L_13f7;
L_13f7: /* 13f7 mov ch,bl */
  R8(5) = R8(3); c.ip = 0x13f9; if (pc86_tick()) return 0; goto L_13f9;
L_13f9: /* 13f9 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x13fb; if (pc86_tick()) return 0; goto L_13fb;
L_13fb: /* 13fb and bl,0x7f */
  { uint32_t v = pc86_alu(4, R8(3), 0x7f, 0); R8(3) = v; } c.ip = 0x13fe; if (pc86_tick()) return 0; goto L_13fe;
L_13fe: /* 13fe sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1400; if (pc86_tick()) return 0; return 0;
}

static int ega_page_14(void)
{
  switch (c.ip) {
  case 0x1400: goto L_1400;
  case 0x1402: goto L_1402;
  case 0x1404: goto L_1404;
  case 0x1406: goto L_1406;
  case 0x140a: goto L_140a;
  case 0x140c: goto L_140c;
  case 0x140d: goto L_140d;
  case 0x140f: goto L_140f;
  case 0x1411: goto L_1411;
  case 0x1413: goto L_1413;
  case 0x1415: goto L_1415;
  case 0x1417: goto L_1417;
  case 0x1419: goto L_1419;
  case 0x141a: goto L_141a;
  case 0x141b: goto L_141b;
  case 0x141c: goto L_141c;
  case 0x141e: goto L_141e;
  case 0x1420: goto L_1420;
  case 0x1422: goto L_1422;
  case 0x1423: goto L_1423;
  case 0x1424: goto L_1424;
  case 0x1425: goto L_1425;
  case 0x1428: goto L_1428;
  case 0x142a: goto L_142a;
  case 0x142c: goto L_142c;
  case 0x142d: goto L_142d;
  case 0x142e: goto L_142e;
  case 0x142f: goto L_142f;
  case 0x1431: goto L_1431;
  case 0x1433: goto L_1433;
  case 0x1435: goto L_1435;
  case 0x1437: goto L_1437;
  case 0x1439: goto L_1439;
  case 0x143b: goto L_143b;
  case 0x143d: goto L_143d;
  case 0x143e: goto L_143e;
  case 0x143f: goto L_143f;
  case 0x1440: goto L_1440;
  case 0x1442: goto L_1442;
  case 0x1443: goto L_1443;
  case 0x1445: goto L_1445;
  case 0x1447: goto L_1447;
  case 0x1448: goto L_1448;
  case 0x144b: goto L_144b;
  case 0x144e: goto L_144e;
  case 0x1451: goto L_1451;
  case 0x1456: goto L_1456;
  case 0x1458: goto L_1458;
  case 0x1459: goto L_1459;
  case 0x145a: goto L_145a;
  case 0x145b: goto L_145b;
  case 0x145c: goto L_145c;
  case 0x1461: goto L_1461;
  case 0x1463: goto L_1463;
  case 0x1464: goto L_1464;
  case 0x1465: goto L_1465;
  case 0x1466: goto L_1466;
  case 0x146a: goto L_146a;
  case 0x146f: goto L_146f;
  case 0x1471: goto L_1471;
  case 0x1472: goto L_1472;
  case 0x1473: goto L_1473;
  case 0x1474: goto L_1474;
  case 0x1478: goto L_1478;
  case 0x1479: goto L_1479;
  case 0x147e: goto L_147e;
  case 0x1480: goto L_1480;
  case 0x1481: goto L_1481;
  case 0x1482: goto L_1482;
  case 0x1483: goto L_1483;
  case 0x1487: goto L_1487;
  case 0x148c: goto L_148c;
  case 0x148e: goto L_148e;
  case 0x1492: goto L_1492;
  case 0x1493: goto L_1493;
  case 0x1498: goto L_1498;
  case 0x149a: goto L_149a;
  case 0x149b: goto L_149b;
  case 0x149c: goto L_149c;
  case 0x149d: goto L_149d;
  case 0x14a1: goto L_14a1;
  case 0x14a4: goto L_14a4;
  case 0x14a7: goto L_14a7;
  case 0x14a9: goto L_14a9;
  case 0x14ab: goto L_14ab;
  case 0x14af: goto L_14af;
  case 0x14b0: goto L_14b0;
  case 0x14b5: goto L_14b5;
  case 0x14b7: goto L_14b7;
  case 0x14b8: goto L_14b8;
  case 0x14b9: goto L_14b9;
  case 0x14ba: goto L_14ba;
  case 0x14bd: goto L_14bd;
  case 0x14bf: goto L_14bf;
  case 0x14c1: goto L_14c1;
  case 0x14c4: goto L_14c4;
  case 0x14c6: goto L_14c6;
  case 0x14c7: goto L_14c7;
  case 0x14c8: goto L_14c8;
  case 0x14c9: goto L_14c9;
  case 0x14cc: goto L_14cc;
  case 0x14ce: goto L_14ce;
  case 0x14d3: goto L_14d3;
  case 0x14d5: goto L_14d5;
  case 0x14d6: goto L_14d6;
  case 0x14d7: goto L_14d7;
  case 0x14d8: goto L_14d8;
  case 0x14da: goto L_14da;
  case 0x14de: goto L_14de;
  case 0x14e0: goto L_14e0;
  case 0x14e1: goto L_14e1;
  case 0x14e2: goto L_14e2;
  case 0x14e3: goto L_14e3;
  case 0x14e5: goto L_14e5;
  case 0x14e8: goto L_14e8;
  case 0x14e9: goto L_14e9;
  case 0x14ee: goto L_14ee;
  case 0x14f0: goto L_14f0;
  case 0x14f1: goto L_14f1;
  case 0x14f2: goto L_14f2;
  case 0x14f3: goto L_14f3;
  case 0x14f7: goto L_14f7;
  case 0x14fc: goto L_14fc;
  case 0x14fe: goto L_14fe;
  case 0x14ff: goto L_14ff;
  default: return 2;
  }
L_1400: /* 1400 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1402; if (pc86_tick()) return 0; goto L_1402;
L_1402: /* 1402 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1404; if (pc86_tick()) return 0; goto L_1404;
L_1404: /* 1404 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1406; if (pc86_tick()) return 0; goto L_1406;
L_1406: /* 1406 add bx,0x932c */
  { uint32_t v = pc86_alu(0, c.r[3], 0x932c, 1); c.r[3] = v; } c.ip = 0x140a; if (pc86_tick()) return 0; goto L_140a;
L_140a: /* 140a mov ah,byte [bx] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x140c; if (pc86_tick()) return 0; goto L_140c;
L_140c: /* 140c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x140d; if (pc86_tick()) return 0; goto L_140d;
L_140d: /* 140d mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x140f; if (pc86_tick()) return 0; goto L_140f;
L_140f: /* 140f add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1411; if (pc86_tick()) return 0; goto L_1411;
L_1411: /* 1411 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1413; if (pc86_tick()) return 0; goto L_1413;
L_1413: /* 1413 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1415; if (pc86_tick()) return 0; goto L_1415;
L_1415: /* 1415 add ah,al */
  { uint32_t v = pc86_alu(0, R8(4), R8(0), 0); R8(4) = v; } c.ip = 0x1417; if (pc86_tick()) return 0; goto L_1417;
L_1417: /* 1417 jnc 0x141e */
  if (pc86_cond(3)) { c.ip = 0x141e; if (pc86_tick()) return 0; goto L_141e; } c.ip = 0x1419; if (pc86_tick()) return 0; goto L_1419;
L_1419: /* 1419 nop */
  ; c.ip = 0x141a; if (pc86_tick()) return 0; goto L_141a;
L_141a: /* 141a nop */
  ; c.ip = 0x141b; if (pc86_tick()) return 0; goto L_141b;
L_141b: /* 141b nop */
  ; c.ip = 0x141c; if (pc86_tick()) return 0; goto L_141c;
L_141c: /* 141c mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x141e; if (pc86_tick()) return 0; goto L_141e;
L_141e: /* 141e cmp ah,ch */
  pc86_alu(7, R8(4), R8(5), 0); c.ip = 0x1420; if (pc86_tick()) return 0; goto L_1420;
L_1420: /* 1420 jc 0x1443 */
  if (pc86_cond(2)) { c.ip = 0x1443; if (pc86_tick()) return 0; goto L_1443; } c.ip = 0x1422; if (pc86_tick()) return 0; goto L_1422;
L_1422: /* 1422 nop */
  ; c.ip = 0x1423; if (pc86_tick()) return 0; goto L_1423;
L_1423: /* 1423 nop */
  ; c.ip = 0x1424; if (pc86_tick()) return 0; goto L_1424;
L_1424: /* 1424 nop */
  ; c.ip = 0x1425; if (pc86_tick()) return 0; goto L_1425;
L_1425: /* 1425 mov ax,word [si+0x18] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x18)); c.ip = 0x1428; if (pc86_tick()) return 0; goto L_1428;
L_1428: /* 1428 cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x142a; if (pc86_tick()) return 0; goto L_142a;
L_142a: /* 142a jnc 0x1443 */
  if (pc86_cond(3)) { c.ip = 0x1443; if (pc86_tick()) return 0; goto L_1443; } c.ip = 0x142c; if (pc86_tick()) return 0; goto L_142c;
L_142c: /* 142c nop */
  ; c.ip = 0x142d; if (pc86_tick()) return 0; goto L_142d;
L_142d: /* 142d nop */
  ; c.ip = 0x142e; if (pc86_tick()) return 0; goto L_142e;
L_142e: /* 142e nop */
  ; c.ip = 0x142f; if (pc86_tick()) return 0; goto L_142f;
L_142f: /* 142f sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x1431; if (pc86_tick()) return 0; goto L_1431;
L_1431: /* 1431 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1433; if (pc86_tick()) return 0; goto L_1433;
L_1433: /* 1433 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1435; if (pc86_tick()) return 0; goto L_1435;
L_1435: /* 1435 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1437; if (pc86_tick()) return 0; goto L_1437;
L_1437: /* 1437 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1439; if (pc86_tick()) return 0; goto L_1439;
L_1439: /* 1439 cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x143b; if (pc86_tick()) return 0; goto L_143b;
L_143b: /* 143b jc 0x1443 */
  if (pc86_cond(2)) { c.ip = 0x1443; if (pc86_tick()) return 0; goto L_1443; } c.ip = 0x143d; if (pc86_tick()) return 0; goto L_143d;
L_143d: /* 143d nop */
  ; c.ip = 0x143e; if (pc86_tick()) return 0; goto L_143e;
L_143e: /* 143e nop */
  ; c.ip = 0x143f; if (pc86_tick()) return 0; goto L_143f;
L_143f: /* 143f nop */
  ; c.ip = 0x1440; if (pc86_tick()) return 0; goto L_1440;
L_1440: /* 1440 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1442; if (pc86_tick()) return 0; goto L_1442;
L_1442: /* 1442 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1443: /* 1443 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1445; if (pc86_tick()) return 0; goto L_1445;
L_1445: /* 1445 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1447; if (pc86_tick()) return 0; goto L_1447;
L_1447: /* 1447 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1448: /* 1448 call 0x153c */
  pc86_push(0x144b); c.ip = 0x153c; if (pc86_tick()) return 0; return 0;
L_144b: /* 144b mov al,byte [0x7d68] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d68)); c.ip = 0x144e; if (pc86_tick()) return 0; goto L_144e;
L_144e: /* 144e mov byte [0x7d69],al */
  WB(c.s[3], (uint16_t)(0x7d69), R8(0)); c.ip = 0x1451; if (pc86_tick()) return 0; goto L_1451;
L_1451: /* 1451 cmp byte [0x7d75],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d75)), 0x0, 0); c.ip = 0x1456; if (pc86_tick()) return 0; goto L_1456;
L_1456: /* 1456 jz 0x145c */
  if (pc86_cond(4)) { c.ip = 0x145c; if (pc86_tick()) return 0; goto L_145c; } c.ip = 0x1458; if (pc86_tick()) return 0; goto L_1458;
L_1458: /* 1458 nop */
  ; c.ip = 0x1459; if (pc86_tick()) return 0; goto L_1459;
L_1459: /* 1459 nop */
  ; c.ip = 0x145a; if (pc86_tick()) return 0; goto L_145a;
L_145a: /* 145a nop */
  ; c.ip = 0x145b; if (pc86_tick()) return 0; goto L_145b;
L_145b: /* 145b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_145c: /* 145c cmp byte [0x7d6a],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d6a)), 0x0, 0); c.ip = 0x1461; if (pc86_tick()) return 0; goto L_1461;
L_1461: /* 1461 jz 0x1479 */
  if (pc86_cond(4)) { c.ip = 0x1479; if (pc86_tick()) return 0; goto L_1479; } c.ip = 0x1463; if (pc86_tick()) return 0; goto L_1463;
L_1463: /* 1463 nop */
  ; c.ip = 0x1464; if (pc86_tick()) return 0; goto L_1464;
L_1464: /* 1464 nop */
  ; c.ip = 0x1465; if (pc86_tick()) return 0; goto L_1465;
L_1465: /* 1465 nop */
  ; c.ip = 0x1466; if (pc86_tick()) return 0; goto L_1466;
L_1466: /* 1466 mov byte [si+0x8],0xb */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xb); c.ip = 0x146a; if (pc86_tick()) return 0; goto L_146a;
L_146a: /* 146a cmp byte [0x7d79],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d79)), 0x0, 0); c.ip = 0x146f; if (pc86_tick()) return 0; goto L_146f;
L_146f: /* 146f jz 0x1478 */
  if (pc86_cond(4)) { c.ip = 0x1478; if (pc86_tick()) return 0; goto L_1478; } c.ip = 0x1471; if (pc86_tick()) return 0; goto L_1471;
L_1471: /* 1471 nop */
  ; c.ip = 0x1472; if (pc86_tick()) return 0; goto L_1472;
L_1472: /* 1472 nop */
  ; c.ip = 0x1473; if (pc86_tick()) return 0; goto L_1473;
L_1473: /* 1473 nop */
  ; c.ip = 0x1474; if (pc86_tick()) return 0; goto L_1474;
L_1474: /* 1474 mov byte [si+0x8],0x17 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x17); c.ip = 0x1478; if (pc86_tick()) return 0; goto L_1478;
L_1478: /* 1478 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1479: /* 1479 cmp byte [0x7d6b],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d6b)), 0x0, 0); c.ip = 0x147e; if (pc86_tick()) return 0; goto L_147e;
L_147e: /* 147e jz 0x1493 */
  if (pc86_cond(4)) { c.ip = 0x1493; if (pc86_tick()) return 0; goto L_1493; } c.ip = 0x1480; if (pc86_tick()) return 0; goto L_1480;
L_1480: /* 1480 nop */
  ; c.ip = 0x1481; if (pc86_tick()) return 0; goto L_1481;
L_1481: /* 1481 nop */
  ; c.ip = 0x1482; if (pc86_tick()) return 0; goto L_1482;
L_1482: /* 1482 nop */
  ; c.ip = 0x1483; if (pc86_tick()) return 0; goto L_1483;
L_1483: /* 1483 mov byte [si+0x8],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xa); c.ip = 0x1487; if (pc86_tick()) return 0; goto L_1487;
L_1487: /* 1487 cmp byte [0x7d79],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d79)), 0x0, 0); c.ip = 0x148c; if (pc86_tick()) return 0; goto L_148c;
L_148c: /* 148c jz 0x1478 */
  if (pc86_cond(4)) { c.ip = 0x1478; if (pc86_tick()) return 0; goto L_1478; } c.ip = 0x148e; if (pc86_tick()) return 0; goto L_148e;
L_148e: /* 148e mov byte [si+0x8],0x16 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x16); c.ip = 0x1492; if (pc86_tick()) return 0; goto L_1492;
L_1492: /* 1492 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1493: /* 1493 cmp byte [0x7d6d],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d6d)), 0x0, 0); c.ip = 0x1498; if (pc86_tick()) return 0; goto L_1498;
L_1498: /* 1498 jz 0x14b0 */
  if (pc86_cond(4)) { c.ip = 0x14b0; if (pc86_tick()) return 0; goto L_14b0; } c.ip = 0x149a; if (pc86_tick()) return 0; goto L_149a;
L_149a: /* 149a nop */
  ; c.ip = 0x149b; if (pc86_tick()) return 0; goto L_149b;
L_149b: /* 149b nop */
  ; c.ip = 0x149c; if (pc86_tick()) return 0; goto L_149c;
L_149c: /* 149c nop */
  ; c.ip = 0x149d; if (pc86_tick()) return 0; goto L_149d;
L_149d: /* 149d mov byte [si+0x8],0xc */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xc); c.ip = 0x14a1; if (pc86_tick()) return 0; goto L_14a1;
L_14a1: /* 14a1 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x14a4; if (pc86_tick()) return 0; goto L_14a4;
L_14a4: /* 14a4 xor al,byte [si+0x4] */
  { uint32_t v = pc86_alu(6, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0x14a7; if (pc86_tick()) return 0; goto L_14a7;
L_14a7: /* 14a7 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x14a9; if (pc86_tick()) return 0; goto L_14a9;
L_14a9: /* 14a9 jz 0x1478 */
  if (pc86_cond(4)) { c.ip = 0x1478; if (pc86_tick()) return 0; goto L_1478; } c.ip = 0x14ab; if (pc86_tick()) return 0; goto L_14ab;
L_14ab: /* 14ab mov byte [si+0x8],0x18 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x18); c.ip = 0x14af; if (pc86_tick()) return 0; goto L_14af;
L_14af: /* 14af ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_14b0: /* 14b0 cmp byte [0x7d68],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d68)), 0x0, 0); c.ip = 0x14b5; if (pc86_tick()) return 0; goto L_14b5;
L_14b5: /* 14b5 jz 0x14e9 */
  if (pc86_cond(4)) { c.ip = 0x14e9; if (pc86_tick()) return 0; goto L_14e9; } c.ip = 0x14b7; if (pc86_tick()) return 0; goto L_14b7;
L_14b7: /* 14b7 nop */
  ; c.ip = 0x14b8; if (pc86_tick()) return 0; goto L_14b8;
L_14b8: /* 14b8 nop */
  ; c.ip = 0x14b9; if (pc86_tick()) return 0; goto L_14b9;
L_14b9: /* 14b9 nop */
  ; c.ip = 0x14ba; if (pc86_tick()) return 0; goto L_14ba;
L_14ba: /* 14ba mov al,byte [0x7d78] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d78)); c.ip = 0x14bd; if (pc86_tick()) return 0; goto L_14bd;
L_14bd: /* 14bd inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x14bf; if (pc86_tick()) return 0; goto L_14bf;
L_14bf: /* 14bf and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x14c1; if (pc86_tick()) return 0; goto L_14c1;
L_14c1: /* 14c1 mov byte [0x7d78],al */
  WB(c.s[3], (uint16_t)(0x7d78), R8(0)); c.ip = 0x14c4; if (pc86_tick()) return 0; goto L_14c4;
L_14c4: /* 14c4 jnz 0x14cc */
  if (pc86_cond(5)) { c.ip = 0x14cc; if (pc86_tick()) return 0; goto L_14cc; } c.ip = 0x14c6; if (pc86_tick()) return 0; goto L_14c6;
L_14c6: /* 14c6 nop */
  ; c.ip = 0x14c7; if (pc86_tick()) return 0; goto L_14c7;
L_14c7: /* 14c7 nop */
  ; c.ip = 0x14c8; if (pc86_tick()) return 0; goto L_14c8;
L_14c8: /* 14c8 nop */
  ; c.ip = 0x14c9; if (pc86_tick()) return 0; goto L_14c9;
L_14c9: /* 14c9 call 0x2b68 */
  pc86_push(0x14cc); c.ip = 0x2b68; if (pc86_tick()) return 0; return 0;
L_14cc: /* 14cc mov ah,0x7 */
  R8(4) = 0x7; c.ip = 0x14ce; if (pc86_tick()) return 0; goto L_14ce;
L_14ce: /* 14ce cmp byte [0x7d79],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d79)), 0x0, 0); c.ip = 0x14d3; if (pc86_tick()) return 0; goto L_14d3;
L_14d3: /* 14d3 jz 0x14da */
  if (pc86_cond(4)) { c.ip = 0x14da; if (pc86_tick()) return 0; goto L_14da; } c.ip = 0x14d5; if (pc86_tick()) return 0; goto L_14d5;
L_14d5: /* 14d5 nop */
  ; c.ip = 0x14d6; if (pc86_tick()) return 0; goto L_14d6;
L_14d6: /* 14d6 nop */
  ; c.ip = 0x14d7; if (pc86_tick()) return 0; goto L_14d7;
L_14d7: /* 14d7 nop */
  ; c.ip = 0x14d8; if (pc86_tick()) return 0; goto L_14d8;
L_14d8: /* 14d8 mov ah,0x13 */
  R8(4) = 0x13; c.ip = 0x14da; if (pc86_tick()) return 0; goto L_14da;
L_14da: /* 14da test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x14de; if (pc86_tick()) return 0; goto L_14de;
L_14de: /* 14de jz 0x14e5 */
  if (pc86_cond(4)) { c.ip = 0x14e5; if (pc86_tick()) return 0; goto L_14e5; } c.ip = 0x14e0; if (pc86_tick()) return 0; goto L_14e0;
L_14e0: /* 14e0 nop */
  ; c.ip = 0x14e1; if (pc86_tick()) return 0; goto L_14e1;
L_14e1: /* 14e1 nop */
  ; c.ip = 0x14e2; if (pc86_tick()) return 0; goto L_14e2;
L_14e2: /* 14e2 nop */
  ; c.ip = 0x14e3; if (pc86_tick()) return 0; goto L_14e3;
L_14e3: /* 14e3 inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x14e5; if (pc86_tick()) return 0; goto L_14e5;
L_14e5: /* 14e5 mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x14e8; if (pc86_tick()) return 0; goto L_14e8;
L_14e8: /* 14e8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_14e9: /* 14e9 cmp word [0x7d6e],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x7d6e)), 0x0, 1); c.ip = 0x14ee; if (pc86_tick()) return 0; goto L_14ee;
L_14ee: /* 14ee jz 0x1506 */
  if (pc86_cond(4)) { c.ip = 0x1506; if (pc86_tick()) return 0; return 0; } c.ip = 0x14f0; if (pc86_tick()) return 0; goto L_14f0;
L_14f0: /* 14f0 nop */
  ; c.ip = 0x14f1; if (pc86_tick()) return 0; goto L_14f1;
L_14f1: /* 14f1 nop */
  ; c.ip = 0x14f2; if (pc86_tick()) return 0; goto L_14f2;
L_14f2: /* 14f2 nop */
  ; c.ip = 0x14f3; if (pc86_tick()) return 0; goto L_14f3;
L_14f3: /* 14f3 mov byte [si+0x8],0x6 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x6); c.ip = 0x14f7; if (pc86_tick()) return 0; goto L_14f7;
L_14f7: /* 14f7 cmp byte [0x7d79],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d79)), 0x0, 0); c.ip = 0x14fc; if (pc86_tick()) return 0; goto L_14fc;
L_14fc: /* 14fc jz 0x153b */
  if (pc86_cond(4)) { c.ip = 0x153b; if (pc86_tick()) return 0; return 0; } c.ip = 0x14fe; if (pc86_tick()) return 0; goto L_14fe;
L_14fe: /* 14fe nop */
  ; c.ip = 0x14ff; if (pc86_tick()) return 0; goto L_14ff;
L_14ff: /* 14ff nop */
  ; c.ip = 0x1500; if (pc86_tick()) return 0; return 0;
}

static int ega_page_15(void)
{
  switch (c.ip) {
  case 0x1500: goto L_1500;
  case 0x1501: goto L_1501;
  case 0x1505: goto L_1505;
  case 0x1506: goto L_1506;
  case 0x1509: goto L_1509;
  case 0x150b: goto L_150b;
  case 0x150d: goto L_150d;
  case 0x150f: goto L_150f;
  case 0x1510: goto L_1510;
  case 0x1511: goto L_1511;
  case 0x1512: goto L_1512;
  case 0x1515: goto L_1515;
  case 0x1517: goto L_1517;
  case 0x1519: goto L_1519;
  case 0x151b: goto L_151b;
  case 0x151c: goto L_151c;
  case 0x151d: goto L_151d;
  case 0x151e: goto L_151e;
  case 0x1521: goto L_1521;
  case 0x1523: goto L_1523;
  case 0x1526: goto L_1526;
  case 0x1528: goto L_1528;
  case 0x152a: goto L_152a;
  case 0x152c: goto L_152c;
  case 0x1531: goto L_1531;
  case 0x1533: goto L_1533;
  case 0x1534: goto L_1534;
  case 0x1535: goto L_1535;
  case 0x1536: goto L_1536;
  case 0x1538: goto L_1538;
  case 0x153b: goto L_153b;
  case 0x153c: goto L_153c;
  case 0x1541: goto L_1541;
  case 0x1546: goto L_1546;
  case 0x1549: goto L_1549;
  case 0x154b: goto L_154b;
  case 0x154d: goto L_154d;
  case 0x1550: goto L_1550;
  case 0x1553: goto L_1553;
  case 0x1556: goto L_1556;
  case 0x1559: goto L_1559;
  case 0x155b: goto L_155b;
  case 0x155d: goto L_155d;
  case 0x1560: goto L_1560;
  case 0x1565: goto L_1565;
  case 0x1569: goto L_1569;
  case 0x156c: goto L_156c;
  case 0x156f: goto L_156f;
  case 0x1573: goto L_1573;
  case 0x1575: goto L_1575;
  case 0x1578: goto L_1578;
  case 0x157a: goto L_157a;
  case 0x157b: goto L_157b;
  case 0x157c: goto L_157c;
  case 0x157d: goto L_157d;
  case 0x157f: goto L_157f;
  case 0x1581: goto L_1581;
  case 0x1583: goto L_1583;
  case 0x1585: goto L_1585;
  case 0x1587: goto L_1587;
  case 0x1589: goto L_1589;
  case 0x158c: goto L_158c;
  case 0x158f: goto L_158f;
  case 0x1591: goto L_1591;
  case 0x1593: goto L_1593;
  case 0x1594: goto L_1594;
  case 0x1595: goto L_1595;
  case 0x1596: goto L_1596;
  case 0x1599: goto L_1599;
  case 0x159c: goto L_159c;
  case 0x159e: goto L_159e;
  case 0x15a0: goto L_15a0;
  case 0x15a1: goto L_15a1;
  case 0x15a2: goto L_15a2;
  case 0x15a3: goto L_15a3;
  case 0x15a8: goto L_15a8;
  case 0x15aa: goto L_15aa;
  case 0x15ab: goto L_15ab;
  case 0x15ae: goto L_15ae;
  case 0x15b0: goto L_15b0;
  case 0x15b3: goto L_15b3;
  case 0x15b5: goto L_15b5;
  case 0x15b7: goto L_15b7;
  case 0x15b8: goto L_15b8;
  case 0x15b9: goto L_15b9;
  case 0x15ba: goto L_15ba;
  case 0x15bc: goto L_15bc;
  case 0x15bf: goto L_15bf;
  case 0x15c1: goto L_15c1;
  case 0x15c3: goto L_15c3;
  case 0x15c5: goto L_15c5;
  case 0x15c6: goto L_15c6;
  case 0x15c7: goto L_15c7;
  case 0x15c8: goto L_15c8;
  case 0x15cb: goto L_15cb;
  case 0x15d0: goto L_15d0;
  case 0x15d3: goto L_15d3;
  case 0x15d5: goto L_15d5;
  case 0x15d8: goto L_15d8;
  case 0x15db: goto L_15db;
  case 0x15df: goto L_15df;
  case 0x15e2: goto L_15e2;
  case 0x15e4: goto L_15e4;
  case 0x15e5: goto L_15e5;
  case 0x15e6: goto L_15e6;
  case 0x15e7: goto L_15e7;
  case 0x15ea: goto L_15ea;
  case 0x15ec: goto L_15ec;
  case 0x15ee: goto L_15ee;
  case 0x15ef: goto L_15ef;
  case 0x15f0: goto L_15f0;
  case 0x15f1: goto L_15f1;
  case 0x15f7: goto L_15f7;
  case 0x15fc: goto L_15fc;
  case 0x15fd: goto L_15fd;
  default: return 2;
  }
L_1500: /* 1500 nop */
  ; c.ip = 0x1501; if (pc86_tick()) return 0; goto L_1501;
L_1501: /* 1501 mov byte [si+0x8],0x15 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x15); c.ip = 0x1505; if (pc86_tick()) return 0; goto L_1505;
L_1505: /* 1505 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1506: /* 1506 mov al,byte [0x7d78] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d78)); c.ip = 0x1509; if (pc86_tick()) return 0; goto L_1509;
L_1509: /* 1509 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x150b; if (pc86_tick()) return 0; goto L_150b;
L_150b: /* 150b cmp al,0x14 */
  pc86_alu(7, R8(0), 0x14, 0); c.ip = 0x150d; if (pc86_tick()) return 0; goto L_150d;
L_150d: /* 150d jc 0x1517 */
  if (pc86_cond(2)) { c.ip = 0x1517; if (pc86_tick()) return 0; goto L_1517; } c.ip = 0x150f; if (pc86_tick()) return 0; goto L_150f;
L_150f: /* 150f nop */
  ; c.ip = 0x1510; if (pc86_tick()) return 0; goto L_1510;
L_1510: /* 1510 nop */
  ; c.ip = 0x1511; if (pc86_tick()) return 0; goto L_1511;
L_1511: /* 1511 nop */
  ; c.ip = 0x1512; if (pc86_tick()) return 0; goto L_1512;
L_1512: /* 1512 call 0x2b68 */
  pc86_push(0x1515); c.ip = 0x2b68; if (pc86_tick()) return 0; return 0;
L_1515: /* 1515 mov al,0x4 */
  R8(0) = 0x4; c.ip = 0x1517; if (pc86_tick()) return 0; goto L_1517;
L_1517: /* 1517 cmp al,0xc */
  pc86_alu(7, R8(0), 0xc, 0); c.ip = 0x1519; if (pc86_tick()) return 0; goto L_1519;
L_1519: /* 1519 jnz 0x1523 */
  if (pc86_cond(5)) { c.ip = 0x1523; if (pc86_tick()) return 0; goto L_1523; } c.ip = 0x151b; if (pc86_tick()) return 0; goto L_151b;
L_151b: /* 151b nop */
  ; c.ip = 0x151c; if (pc86_tick()) return 0; goto L_151c;
L_151c: /* 151c nop */
  ; c.ip = 0x151d; if (pc86_tick()) return 0; goto L_151d;
L_151d: /* 151d nop */
  ; c.ip = 0x151e; if (pc86_tick()) return 0; goto L_151e;
L_151e: /* 151e call 0x2b68 */
  pc86_push(0x1521); c.ip = 0x2b68; if (pc86_tick()) return 0; return 0;
L_1521: /* 1521 mov al,0xc */
  R8(0) = 0xc; c.ip = 0x1523; if (pc86_tick()) return 0; goto L_1523;
L_1523: /* 1523 mov byte [0x7d78],al */
  WB(c.s[3], (uint16_t)(0x7d78), R8(0)); c.ip = 0x1526; if (pc86_tick()) return 0; goto L_1526;
L_1526: /* 1526 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x1528; if (pc86_tick()) return 0; goto L_1528;
L_1528: /* 1528 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x152a; if (pc86_tick()) return 0; goto L_152a;
L_152a: /* 152a add al,0x1 */
  { uint32_t v = pc86_alu(0, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x152c; if (pc86_tick()) return 0; goto L_152c;
L_152c: /* 152c cmp byte [0x7d79],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d79)), 0x0, 0); c.ip = 0x1531; if (pc86_tick()) return 0; goto L_1531;
L_1531: /* 1531 jz 0x1538 */
  if (pc86_cond(4)) { c.ip = 0x1538; if (pc86_tick()) return 0; goto L_1538; } c.ip = 0x1533; if (pc86_tick()) return 0; goto L_1533;
L_1533: /* 1533 nop */
  ; c.ip = 0x1534; if (pc86_tick()) return 0; goto L_1534;
L_1534: /* 1534 nop */
  ; c.ip = 0x1535; if (pc86_tick()) return 0; goto L_1535;
L_1535: /* 1535 nop */
  ; c.ip = 0x1536; if (pc86_tick()) return 0; goto L_1536;
L_1536: /* 1536 add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1538; if (pc86_tick()) return 0; goto L_1538;
L_1538: /* 1538 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x153b; if (pc86_tick()) return 0; goto L_153b;
L_153b: /* 153b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_153c: /* 153c mov byte [0x7d6a],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6a), 0x0); c.ip = 0x1541; if (pc86_tick()) return 0; goto L_1541;
L_1541: /* 1541 mov byte [0x7d6b],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6b), 0x0); c.ip = 0x1546; if (pc86_tick()) return 0; goto L_1546;
L_1546: /* 1546 mov al,byte [0x7d75] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d75)); c.ip = 0x1549; if (pc86_tick()) return 0; goto L_1549;
L_1549: /* 1549 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x154b; if (pc86_tick()) return 0; goto L_154b;
L_154b: /* 154b jz 0x1550 */
  if (pc86_cond(4)) { c.ip = 0x1550; if (pc86_tick()) return 0; goto L_1550; } c.ip = 0x154d; if (pc86_tick()) return 0; goto L_154d;
L_154d: /* 154d jmp 0x195a */
  c.ip = 0x195a; if (pc86_tick()) return 0; return 0;
L_1550: /* 1550 mov al,byte [0x7e44] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e44)); c.ip = 0x1553; if (pc86_tick()) return 0; goto L_1553;
L_1553: /* 1553 mov byte [0x7d6c],al */
  WB(c.s[3], (uint16_t)(0x7d6c), R8(0)); c.ip = 0x1556; if (pc86_tick()) return 0; goto L_1556;
L_1556: /* 1556 mov al,byte [0x7d6d] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6d)); c.ip = 0x1559; if (pc86_tick()) return 0; goto L_1559;
L_1559: /* 1559 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x155b; if (pc86_tick()) return 0; goto L_155b;
L_155b: /* 155b jz 0x1560 */
  if (pc86_cond(4)) { c.ip = 0x1560; if (pc86_tick()) return 0; goto L_1560; } c.ip = 0x155d; if (pc86_tick()) return 0; goto L_155d;
L_155d: /* 155d jmp 0x1873 */
  c.ip = 0x1873; if (pc86_tick()) return 0; return 0;
L_1560: /* 1560 mov byte [0x7d6e],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6e), 0x0); c.ip = 0x1565; if (pc86_tick()) return 0; goto L_1565;
L_1565: /* 1565 mov dl,byte [0x7d72] */
  R8(2) = RB(c.s[3], (uint16_t)(0x7d72)); c.ip = 0x1569; if (pc86_tick()) return 0; goto L_1569;
L_1569: /* 1569 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x156c; if (pc86_tick()) return 0; goto L_156c;
L_156c: /* 156c mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x156f; if (pc86_tick()) return 0; goto L_156f;
L_156f: /* 156f mov bx,word [0x7d70] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x7d70)); c.ip = 0x1573; if (pc86_tick()) return 0; goto L_1573;
L_1573: /* 1573 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1575; if (pc86_tick()) return 0; goto L_1575;
L_1575: /* 1575 test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x1578; if (pc86_tick()) return 0; goto L_1578;
L_1578: /* 1578 jz 0x157f */
  if (pc86_cond(4)) { c.ip = 0x157f; if (pc86_tick()) return 0; goto L_157f; } c.ip = 0x157a; if (pc86_tick()) return 0; goto L_157a;
L_157a: /* 157a nop */
  ; c.ip = 0x157b; if (pc86_tick()) return 0; goto L_157b;
L_157b: /* 157b nop */
  ; c.ip = 0x157c; if (pc86_tick()) return 0; goto L_157c;
L_157c: /* 157c nop */
  ; c.ip = 0x157d; if (pc86_tick()) return 0; goto L_157d;
L_157d: /* 157d dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x157f; if (pc86_tick()) return 0; goto L_157f;
L_157f: /* 157f add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1581; if (pc86_tick()) return 0; goto L_1581;
L_1581: /* 1581 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x1583; if (pc86_tick()) return 0; goto L_1583;
L_1583: /* 1583 mov ah,dl */
  R8(4) = R8(2); c.ip = 0x1585; if (pc86_tick()) return 0; goto L_1585;
L_1585: /* 1585 mov dl,dh */
  R8(2) = R8(6); c.ip = 0x1587; if (pc86_tick()) return 0; goto L_1587;
L_1587: /* 1587 mov dh,al */
  R8(6) = R8(0); c.ip = 0x1589; if (pc86_tick()) return 0; goto L_1589;
L_1589: /* 1589 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x158c; if (pc86_tick()) return 0; goto L_158c;
L_158c: /* 158c mov al,byte [0x7d68] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d68)); c.ip = 0x158f; if (pc86_tick()) return 0; goto L_158f;
L_158f: /* 158f cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x1591; if (pc86_tick()) return 0; goto L_1591;
L_1591: /* 1591 jz 0x15ab */
  if (pc86_cond(4)) { c.ip = 0x15ab; if (pc86_tick()) return 0; goto L_15ab; } c.ip = 0x1593; if (pc86_tick()) return 0; goto L_1593;
L_1593: /* 1593 nop */
  ; c.ip = 0x1594; if (pc86_tick()) return 0; goto L_1594;
L_1594: /* 1594 nop */
  ; c.ip = 0x1595; if (pc86_tick()) return 0; goto L_1595;
L_1595: /* 1595 nop */
  ; c.ip = 0x1596; if (pc86_tick()) return 0; goto L_1596;
L_1596: /* 1596 call 0x113a */
  pc86_push(0x1599); c.ip = 0x113a; if (pc86_tick()) return 0; return 0;
L_1599: /* 1599 mov al,byte [0x7d74] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d74)); c.ip = 0x159c; if (pc86_tick()) return 0; goto L_159c;
L_159c: /* 159c cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x159e; if (pc86_tick()) return 0; goto L_159e;
L_159e: /* 159e jnz 0x15ae */
  if (pc86_cond(5)) { c.ip = 0x15ae; if (pc86_tick()) return 0; goto L_15ae; } c.ip = 0x15a0; if (pc86_tick()) return 0; goto L_15a0;
L_15a0: /* 15a0 nop */
  ; c.ip = 0x15a1; if (pc86_tick()) return 0; goto L_15a1;
L_15a1: /* 15a1 nop */
  ; c.ip = 0x15a2; if (pc86_tick()) return 0; goto L_15a2;
L_15a2: /* 15a2 nop */
  ; c.ip = 0x15a3; if (pc86_tick()) return 0; goto L_15a3;
L_15a3: /* 15a3 mov byte [0x7d68],0x0 */
  WB(c.s[3], (uint16_t)(0x7d68), 0x0); c.ip = 0x15a8; if (pc86_tick()) return 0; goto L_15a8;
L_15a8: /* 15a8 jmp 0x15ae */
  c.ip = 0x15ae; if (pc86_tick()) return 0; goto L_15ae;
L_15aa: /* 15aa nop */
  ; c.ip = 0x15ab; if (pc86_tick()) return 0; goto L_15ab;
L_15ab: /* 15ab call 0x11bc */
  pc86_push(0x15ae); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_15ae: /* 15ae mov bh,0xf0 */
  R8(7) = 0xf0; c.ip = 0x15b0; if (pc86_tick()) return 0; goto L_15b0;
L_15b0: /* 15b0 mov al,byte [0x7d71] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d71)); c.ip = 0x15b3; if (pc86_tick()) return 0; goto L_15b3;
L_15b3: /* 15b3 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15b5; if (pc86_tick()) return 0; goto L_15b5;
L_15b5: /* 15b5 jns 0x15bc */
  if (pc86_cond(9)) { c.ip = 0x15bc; if (pc86_tick()) return 0; goto L_15bc; } c.ip = 0x15b7; if (pc86_tick()) return 0; goto L_15b7;
L_15b7: /* 15b7 nop */
  ; c.ip = 0x15b8; if (pc86_tick()) return 0; goto L_15b8;
L_15b8: /* 15b8 nop */
  ; c.ip = 0x15b9; if (pc86_tick()) return 0; goto L_15b9;
L_15b9: /* 15b9 nop */
  ; c.ip = 0x15ba; if (pc86_tick()) return 0; goto L_15ba;
L_15ba: /* 15ba mov bh,0xe0 */
  R8(7) = 0xe0; c.ip = 0x15bc; if (pc86_tick()) return 0; goto L_15bc;
L_15bc: /* 15bc mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x15bf; if (pc86_tick()) return 0; goto L_15bf;
L_15bf: /* 15bf mov cl,al */
  R8(1) = R8(0); c.ip = 0x15c1; if (pc86_tick()) return 0; goto L_15c1;
L_15c1: /* 15c1 and al,bh */
  { uint32_t v = pc86_alu(4, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x15c3; if (pc86_tick()) return 0; goto L_15c3;
L_15c3: /* 15c3 jz 0x15cb */
  if (pc86_cond(4)) { c.ip = 0x15cb; if (pc86_tick()) return 0; goto L_15cb; } c.ip = 0x15c5; if (pc86_tick()) return 0; goto L_15c5;
L_15c5: /* 15c5 nop */
  ; c.ip = 0x15c6; if (pc86_tick()) return 0; goto L_15c6;
L_15c6: /* 15c6 nop */
  ; c.ip = 0x15c7; if (pc86_tick()) return 0; goto L_15c7;
L_15c7: /* 15c7 nop */
  ; c.ip = 0x15c8; if (pc86_tick()) return 0; goto L_15c8;
L_15c8: /* 15c8 jmp 0x168f */
  c.ip = 0x168f; if (pc86_tick()) return 0; return 0;
L_15cb: /* 15cb mov byte [0x7d6e],0xff */
  WB(c.s[3], (uint16_t)(0x7d6e), 0xff); c.ip = 0x15d0; if (pc86_tick()) return 0; goto L_15d0;
L_15d0: /* 15d0 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x15d3; if (pc86_tick()) return 0; goto L_15d3;
L_15d3: /* 15d3 jz 0x15d8 */
  if (pc86_cond(4)) { c.ip = 0x15d8; if (pc86_tick()) return 0; goto L_15d8; } c.ip = 0x15d5; if (pc86_tick()) return 0; goto L_15d5;
L_15d5: /* 15d5 jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x15d8; if (pc86_tick()) return 0; goto L_15d8; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_15d8: /* 15d8 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x15db; if (pc86_tick()) return 0; goto L_15db;
L_15db: /* 15db mov byte [0x7d72],ah */
  WB(c.s[3], (uint16_t)(0x7d72), R8(4)); c.ip = 0x15df; if (pc86_tick()) return 0; goto L_15df;
L_15df: /* 15df test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x15e2; if (pc86_tick()) return 0; goto L_15e2;
L_15e2: /* 15e2 jz 0x15fd */
  if (pc86_cond(4)) { c.ip = 0x15fd; if (pc86_tick()) return 0; goto L_15fd; } c.ip = 0x15e4; if (pc86_tick()) return 0; goto L_15e4;
L_15e4: /* 15e4 nop */
  ; c.ip = 0x15e5; if (pc86_tick()) return 0; goto L_15e5;
L_15e5: /* 15e5 nop */
  ; c.ip = 0x15e6; if (pc86_tick()) return 0; goto L_15e6;
L_15e6: /* 15e6 nop */
  ; c.ip = 0x15e7; if (pc86_tick()) return 0; goto L_15e7;
L_15e7: /* 15e7 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x15ea; if (pc86_tick()) return 0; goto L_15ea;
L_15ea: /* 15ea and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x15ec; if (pc86_tick()) return 0; goto L_15ec;
L_15ec: /* 15ec jz 0x15fd */
  if (pc86_cond(4)) { c.ip = 0x15fd; if (pc86_tick()) return 0; goto L_15fd; } c.ip = 0x15ee; if (pc86_tick()) return 0; goto L_15ee;
L_15ee: /* 15ee nop */
  ; c.ip = 0x15ef; if (pc86_tick()) return 0; goto L_15ef;
L_15ef: /* 15ef nop */
  ; c.ip = 0x15f0; if (pc86_tick()) return 0; goto L_15f0;
L_15f0: /* 15f0 nop */
  ; c.ip = 0x15f1; if (pc86_tick()) return 0; goto L_15f1;
L_15f1: /* 15f1 mov word [0x7d70],0x100 */
  WW(c.s[3], (uint16_t)(0x7d70), 0x100); c.ip = 0x15f7; if (pc86_tick()) return 0; goto L_15f7;
L_15f7: /* 15f7 mov byte [0x7d6d],0xff */
  WB(c.s[3], (uint16_t)(0x7d6d), 0xff); c.ip = 0x15fc; if (pc86_tick()) return 0; goto L_15fc;
L_15fc: /* 15fc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_15fd: /* 15fd mov dx,word [0x7d70] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d70)); c.ip = 0x1601; if (pc86_tick()) return 0; return 0;
}

static int ega_page_16(void)
{
  switch (c.ip) {
  case 0x1601: goto L_1601;
  case 0x1605: goto L_1605;
  case 0x1607: goto L_1607;
  case 0x1608: goto L_1608;
  case 0x1609: goto L_1609;
  case 0x160a: goto L_160a;
  case 0x160d: goto L_160d;
  case 0x160f: goto L_160f;
  case 0x1610: goto L_1610;
  case 0x1611: goto L_1611;
  case 0x1612: goto L_1612;
  case 0x1617: goto L_1617;
  case 0x161a: goto L_161a;
  case 0x161e: goto L_161e;
  case 0x1621: goto L_1621;
  case 0x1623: goto L_1623;
  case 0x1625: goto L_1625;
  case 0x1627: goto L_1627;
  case 0x1628: goto L_1628;
  case 0x1629: goto L_1629;
  case 0x162a: goto L_162a;
  case 0x162f: goto L_162f;
  case 0x1630: goto L_1630;
  case 0x1632: goto L_1632;
  case 0x1634: goto L_1634;
  case 0x1635: goto L_1635;
  case 0x1636: goto L_1636;
  case 0x1637: goto L_1637;
  case 0x163c: goto L_163c;
  case 0x163f: goto L_163f;
  case 0x1641: goto L_1641;
  case 0x1643: goto L_1643;
  case 0x1644: goto L_1644;
  case 0x1645: goto L_1645;
  case 0x1646: goto L_1646;
  case 0x1649: goto L_1649;
  case 0x164e: goto L_164e;
  case 0x1651: goto L_1651;
  case 0x1654: goto L_1654;
  case 0x1656: goto L_1656;
  case 0x1658: goto L_1658;
  case 0x1659: goto L_1659;
  case 0x165a: goto L_165a;
  case 0x165b: goto L_165b;
  case 0x165e: goto L_165e;
  case 0x1661: goto L_1661;
  case 0x1663: goto L_1663;
  case 0x1666: goto L_1666;
  case 0x1668: goto L_1668;
  case 0x166a: goto L_166a;
  case 0x166b: goto L_166b;
  case 0x166c: goto L_166c;
  case 0x166d: goto L_166d;
  case 0x1670: goto L_1670;
  case 0x1672: goto L_1672;
  case 0x1673: goto L_1673;
  case 0x1676: goto L_1676;
  case 0x1679: goto L_1679;
  case 0x167b: goto L_167b;
  case 0x167d: goto L_167d;
  case 0x167f: goto L_167f;
  case 0x1680: goto L_1680;
  case 0x1681: goto L_1681;
  case 0x1682: goto L_1682;
  case 0x1683: goto L_1683;
  case 0x1686: goto L_1686;
  case 0x1689: goto L_1689;
  case 0x168b: goto L_168b;
  case 0x168e: goto L_168e;
  case 0x168f: goto L_168f;
  case 0x1692: goto L_1692;
  case 0x1694: goto L_1694;
  case 0x1696: goto L_1696;
  case 0x1697: goto L_1697;
  case 0x1698: goto L_1698;
  case 0x1699: goto L_1699;
  case 0x169f: goto L_169f;
  case 0x16a2: goto L_16a2;
  case 0x16a4: goto L_16a4;
  case 0x16a7: goto L_16a7;
  case 0x16ac: goto L_16ac;
  case 0x16b2: goto L_16b2;
  case 0x16b5: goto L_16b5;
  case 0x16b8: goto L_16b8;
  case 0x16ba: goto L_16ba;
  case 0x16bc: goto L_16bc;
  case 0x16bf: goto L_16bf;
  case 0x16c4: goto L_16c4;
  case 0x16c7: goto L_16c7;
  case 0x16c9: goto L_16c9;
  case 0x16ca: goto L_16ca;
  case 0x16cb: goto L_16cb;
  case 0x16cc: goto L_16cc;
  case 0x16d0: goto L_16d0;
  case 0x16d2: goto L_16d2;
  case 0x16d4: goto L_16d4;
  case 0x16d6: goto L_16d6;
  case 0x16d7: goto L_16d7;
  case 0x16d8: goto L_16d8;
  case 0x16d9: goto L_16d9;
  case 0x16db: goto L_16db;
  case 0x16dd: goto L_16dd;
  case 0x16de: goto L_16de;
  case 0x16df: goto L_16df;
  case 0x16e0: goto L_16e0;
  case 0x16e5: goto L_16e5;
  case 0x16e7: goto L_16e7;
  case 0x16e8: goto L_16e8;
  case 0x16e9: goto L_16e9;
  case 0x16ea: goto L_16ea;
  case 0x16ed: goto L_16ed;
  case 0x16ef: goto L_16ef;
  case 0x16f0: goto L_16f0;
  case 0x16f3: goto L_16f3;
  case 0x16f5: goto L_16f5;
  case 0x16f9: goto L_16f9;
  case 0x16fc: goto L_16fc;
  default: return 2;
  }
L_1601: /* 1601 add dx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x80, 1); c.r[2] = v; } c.ip = 0x1605; if (pc86_tick()) return 0; goto L_1605;
L_1605: /* 1605 js 0x161a */
  if (pc86_cond(8)) { c.ip = 0x161a; if (pc86_tick()) return 0; goto L_161a; } c.ip = 0x1607; if (pc86_tick()) return 0; goto L_1607;
L_1607: /* 1607 nop */
  ; c.ip = 0x1608; if (pc86_tick()) return 0; goto L_1608;
L_1608: /* 1608 nop */
  ; c.ip = 0x1609; if (pc86_tick()) return 0; goto L_1609;
L_1609: /* 1609 nop */
  ; c.ip = 0x160a; if (pc86_tick()) return 0; goto L_160a;
L_160a: /* 160a cmp dh,0x8 */
  pc86_alu(7, R8(6), 0x8, 0); c.ip = 0x160d; if (pc86_tick()) return 0; goto L_160d;
L_160d: /* 160d jc 0x161a */
  if (pc86_cond(2)) { c.ip = 0x161a; if (pc86_tick()) return 0; goto L_161a; } c.ip = 0x160f; if (pc86_tick()) return 0; goto L_160f;
L_160f: /* 160f nop */
  ; c.ip = 0x1610; if (pc86_tick()) return 0; goto L_1610;
L_1610: /* 1610 nop */
  ; c.ip = 0x1611; if (pc86_tick()) return 0; goto L_1611;
L_1611: /* 1611 nop */
  ; c.ip = 0x1612; if (pc86_tick()) return 0; goto L_1612;
L_1612: /* 1612 mov byte [0x7d72],0x0 */
  WB(c.s[3], (uint16_t)(0x7d72), 0x0); c.ip = 0x1617; if (pc86_tick()) return 0; goto L_1617;
L_1617: /* 1617 mov dx,0x800 */
  c.r[2] = 0x800; c.ip = 0x161a; if (pc86_tick()) return 0; goto L_161a;
L_161a: /* 161a mov word [0x7d70],dx */
  WW(c.s[3], (uint16_t)(0x7d70), c.r[2]); c.ip = 0x161e; if (pc86_tick()) return 0; goto L_161e;
L_161e: /* 161e mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x1621; if (pc86_tick()) return 0; goto L_1621;
L_1621: /* 1621 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1623; if (pc86_tick()) return 0; goto L_1623;
L_1623: /* 1623 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1625; if (pc86_tick()) return 0; goto L_1625;
L_1625: /* 1625 jnz 0x1630 */
  if (pc86_cond(5)) { c.ip = 0x1630; if (pc86_tick()) return 0; goto L_1630; } c.ip = 0x1627; if (pc86_tick()) return 0; goto L_1627;
L_1627: /* 1627 nop */
  ; c.ip = 0x1628; if (pc86_tick()) return 0; goto L_1628;
L_1628: /* 1628 nop */
  ; c.ip = 0x1629; if (pc86_tick()) return 0; goto L_1629;
L_1629: /* 1629 nop */
  ; c.ip = 0x162a; if (pc86_tick()) return 0; goto L_162a;
L_162a: /* 162a mov byte [0x7d78],0x2 */
  WB(c.s[3], (uint16_t)(0x7d78), 0x2); c.ip = 0x162f; if (pc86_tick()) return 0; goto L_162f;
L_162f: /* 162f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1630: /* 1630 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x1632; if (pc86_tick()) return 0; goto L_1632;
L_1632: /* 1632 jnz 0x1649 */
  if (pc86_cond(5)) { c.ip = 0x1649; if (pc86_tick()) return 0; goto L_1649; } c.ip = 0x1634; if (pc86_tick()) return 0; goto L_1634;
L_1634: /* 1634 nop */
  ; c.ip = 0x1635; if (pc86_tick()) return 0; goto L_1635;
L_1635: /* 1635 nop */
  ; c.ip = 0x1636; if (pc86_tick()) return 0; goto L_1636;
L_1636: /* 1636 nop */
  ; c.ip = 0x1637; if (pc86_tick()) return 0; goto L_1637;
L_1637: /* 1637 mov byte [0x7d79],0x1 */
  WB(c.s[3], (uint16_t)(0x7d79), 0x1); c.ip = 0x163c; if (pc86_tick()) return 0; goto L_163c;
L_163c: /* 163c mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x163f; if (pc86_tick()) return 0; goto L_163f;
L_163f: /* 163f add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x1641; if (pc86_tick()) return 0; goto L_1641;
L_1641: /* 1641 jc 0x165e */
  if (pc86_cond(2)) { c.ip = 0x165e; if (pc86_tick()) return 0; goto L_165e; } c.ip = 0x1643; if (pc86_tick()) return 0; goto L_1643;
L_1643: /* 1643 nop */
  ; c.ip = 0x1644; if (pc86_tick()) return 0; goto L_1644;
L_1644: /* 1644 nop */
  ; c.ip = 0x1645; if (pc86_tick()) return 0; goto L_1645;
L_1645: /* 1645 nop */
  ; c.ip = 0x1646; if (pc86_tick()) return 0; goto L_1646;
L_1646: /* 1646 jmp 0x19af */
  c.ip = 0x19af; if (pc86_tick()) return 0; return 0;
L_1649: /* 1649 mov byte [0x7d79],0x0 */
  WB(c.s[3], (uint16_t)(0x7d79), 0x0); c.ip = 0x164e; if (pc86_tick()) return 0; goto L_164e;
L_164e: /* 164e mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1651; if (pc86_tick()) return 0; goto L_1651;
L_1651: /* 1651 add ax,0x2 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x2, 1); c.r[0] = v; } c.ip = 0x1654; if (pc86_tick()) return 0; goto L_1654;
L_1654: /* 1654 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x1656; if (pc86_tick()) return 0; goto L_1656;
L_1656: /* 1656 jc 0x165e */
  if (pc86_cond(2)) { c.ip = 0x165e; if (pc86_tick()) return 0; goto L_165e; } c.ip = 0x1658; if (pc86_tick()) return 0; goto L_1658;
L_1658: /* 1658 nop */
  ; c.ip = 0x1659; if (pc86_tick()) return 0; goto L_1659;
L_1659: /* 1659 nop */
  ; c.ip = 0x165a; if (pc86_tick()) return 0; goto L_165a;
L_165a: /* 165a nop */
  ; c.ip = 0x165b; if (pc86_tick()) return 0; goto L_165b;
L_165b: /* 165b jmp 0x19bf */
  c.ip = 0x19bf; if (pc86_tick()) return 0; return 0;
L_165e: /* 165e mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1661; if (pc86_tick()) return 0; goto L_1661;
L_1661: /* 1661 mov bl,al */
  R8(3) = R8(0); c.ip = 0x1663; if (pc86_tick()) return 0; goto L_1663;
L_1663: /* 1663 mov al,byte [0x7d68] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d68)); c.ip = 0x1666; if (pc86_tick()) return 0; goto L_1666;
L_1666: /* 1666 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1668; if (pc86_tick()) return 0; goto L_1668;
L_1668: /* 1668 jz 0x1673 */
  if (pc86_cond(4)) { c.ip = 0x1673; if (pc86_tick()) return 0; goto L_1673; } c.ip = 0x166a; if (pc86_tick()) return 0; goto L_166a;
L_166a: /* 166a nop */
  ; c.ip = 0x166b; if (pc86_tick()) return 0; goto L_166b;
L_166b: /* 166b nop */
  ; c.ip = 0x166c; if (pc86_tick()) return 0; goto L_166c;
L_166c: /* 166c nop */
  ; c.ip = 0x166d; if (pc86_tick()) return 0; goto L_166d;
L_166d: /* 166d call 0x113a */
  pc86_push(0x1670); c.ip = 0x113a; if (pc86_tick()) return 0; return 0;
L_1670: /* 1670 jmp 0x1676 */
  c.ip = 0x1676; if (pc86_tick()) return 0; goto L_1676;
L_1672: /* 1672 nop */
  ; c.ip = 0x1673; if (pc86_tick()) return 0; goto L_1673;
L_1673: /* 1673 call 0x11bc */
  pc86_push(0x1676); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_1676: /* 1676 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x1679; if (pc86_tick()) return 0; goto L_1679;
L_1679: /* 1679 mov cl,al */
  R8(1) = R8(0); c.ip = 0x167b; if (pc86_tick()) return 0; goto L_167b;
L_167b: /* 167b and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x167d; if (pc86_tick()) return 0; goto L_167d;
L_167d: /* 167d jz 0x1683 */
  if (pc86_cond(4)) { c.ip = 0x1683; if (pc86_tick()) return 0; goto L_1683; } c.ip = 0x167f; if (pc86_tick()) return 0; goto L_167f;
L_167f: /* 167f nop */
  ; c.ip = 0x1680; if (pc86_tick()) return 0; goto L_1680;
L_1680: /* 1680 nop */
  ; c.ip = 0x1681; if (pc86_tick()) return 0; goto L_1681;
L_1681: /* 1681 nop */
  ; c.ip = 0x1682; if (pc86_tick()) return 0; goto L_1682;
L_1682: /* 1682 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1683: /* 1683 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x1686; if (pc86_tick()) return 0; goto L_1686;
L_1686: /* 1686 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x1689; if (pc86_tick()) return 0; goto L_1689;
L_1689: /* 1689 jz 0x168e */
  if (pc86_cond(4)) { c.ip = 0x168e; if (pc86_tick()) return 0; goto L_168e; } c.ip = 0x168b; if (pc86_tick()) return 0; goto L_168b;
L_168b: /* 168b jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x168e; if (pc86_tick()) return 0; goto L_168e; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_168e: /* 168e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_168f: /* 168f mov ax,word [0x7d70] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7d70)); c.ip = 0x1692; if (pc86_tick()) return 0; goto L_1692;
L_1692: /* 1692 and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1694; if (pc86_tick()) return 0; goto L_1694;
L_1694: /* 1694 jns 0x16b5 */
  if (pc86_cond(9)) { c.ip = 0x16b5; if (pc86_tick()) return 0; goto L_16b5; } c.ip = 0x1696; if (pc86_tick()) return 0; goto L_1696;
L_1696: /* 1696 nop */
  ; c.ip = 0x1697; if (pc86_tick()) return 0; goto L_1697;
L_1697: /* 1697 nop */
  ; c.ip = 0x1698; if (pc86_tick()) return 0; goto L_1698;
L_1698: /* 1698 nop */
  ; c.ip = 0x1699; if (pc86_tick()) return 0; goto L_1699;
L_1699: /* 1699 mov word [0x7d6e],0xff */
  WW(c.s[3], (uint16_t)(0x7d6e), 0xff); c.ip = 0x169f; if (pc86_tick()) return 0; goto L_169f;
L_169f: /* 169f mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x16a2; if (pc86_tick()) return 0; goto L_16a2;
L_16a2: /* 16a2 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x16a4; if (pc86_tick()) return 0; goto L_16a4;
L_16a4: /* 16a4 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x16a7; if (pc86_tick()) return 0; goto L_16a7;
L_16a7: /* 16a7 mov byte [0x7d72],0x0 */
  WB(c.s[3], (uint16_t)(0x7d72), 0x0); c.ip = 0x16ac; if (pc86_tick()) return 0; goto L_16ac;
L_16ac: /* 16ac mov word [0x7d70],0x0 */
  WW(c.s[3], (uint16_t)(0x7d70), 0x0); c.ip = 0x16b2; if (pc86_tick()) return 0; goto L_16b2;
L_16b2: /* 16b2 jmp 0x161e */
  c.ip = 0x161e; if (pc86_tick()) return 0; goto L_161e;
L_16b5: /* 16b5 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x16b8; if (pc86_tick()) return 0; goto L_16b8;
L_16b8: /* 16b8 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x16ba; if (pc86_tick()) return 0; goto L_16ba;
L_16ba: /* 16ba or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x16bc; if (pc86_tick()) return 0; goto L_16bc;
L_16bc: /* 16bc mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x16bf; if (pc86_tick()) return 0; goto L_16bf;
L_16bf: /* 16bf mov byte [0x7d72],0x0 */
  WB(c.s[3], (uint16_t)(0x7d72), 0x0); c.ip = 0x16c4; if (pc86_tick()) return 0; goto L_16c4;
L_16c4: /* 16c4 test cl,0x20 */
  pc86_alu(4, R8(1), 0x20, 0); c.ip = 0x16c7; if (pc86_tick()) return 0; goto L_16c7;
L_16c7: /* 16c7 jz 0x16fc */
  if (pc86_cond(4)) { c.ip = 0x16fc; if (pc86_tick()) return 0; goto L_16fc; } c.ip = 0x16c9; if (pc86_tick()) return 0; goto L_16c9;
L_16c9: /* 16c9 nop */
  ; c.ip = 0x16ca; if (pc86_tick()) return 0; goto L_16ca;
L_16ca: /* 16ca nop */
  ; c.ip = 0x16cb; if (pc86_tick()) return 0; goto L_16cb;
L_16cb: /* 16cb nop */
  ; c.ip = 0x16cc; if (pc86_tick()) return 0; goto L_16cc;
L_16cc: /* 16cc mov bx,word [0x7d70] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x7d70)); c.ip = 0x16d0; if (pc86_tick()) return 0; goto L_16d0;
L_16d0: /* 16d0 mov al,bh */
  R8(0) = R8(7); c.ip = 0x16d2; if (pc86_tick()) return 0; goto L_16d2;
L_16d2: /* 16d2 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x16d4; if (pc86_tick()) return 0; goto L_16d4;
L_16d4: /* 16d4 js 0x16fc */
  if (pc86_cond(8)) { c.ip = 0x16fc; if (pc86_tick()) return 0; goto L_16fc; } c.ip = 0x16d6; if (pc86_tick()) return 0; goto L_16d6;
L_16d6: /* 16d6 nop */
  ; c.ip = 0x16d7; if (pc86_tick()) return 0; goto L_16d7;
L_16d7: /* 16d7 nop */
  ; c.ip = 0x16d8; if (pc86_tick()) return 0; goto L_16d8;
L_16d8: /* 16d8 nop */
  ; c.ip = 0x16d9; if (pc86_tick()) return 0; goto L_16d9;
L_16d9: /* 16d9 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x16db; if (pc86_tick()) return 0; goto L_16db;
L_16db: /* 16db jc 0x16fc */
  if (pc86_cond(2)) { c.ip = 0x16fc; if (pc86_tick()) return 0; goto L_16fc; } c.ip = 0x16dd; if (pc86_tick()) return 0; goto L_16dd;
L_16dd: /* 16dd nop */
  ; c.ip = 0x16de; if (pc86_tick()) return 0; goto L_16de;
L_16de: /* 16de nop */
  ; c.ip = 0x16df; if (pc86_tick()) return 0; goto L_16df;
L_16df: /* 16df nop */
  ; c.ip = 0x16e0; if (pc86_tick()) return 0; goto L_16e0;
L_16e0: /* 16e0 test byte [0x7d6c],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7d6c)), 0x8, 0); c.ip = 0x16e5; if (pc86_tick()) return 0; goto L_16e5;
L_16e5: /* 16e5 jz 0x16f0 */
  if (pc86_cond(4)) { c.ip = 0x16f0; if (pc86_tick()) return 0; goto L_16f0; } c.ip = 0x16e7; if (pc86_tick()) return 0; goto L_16e7;
L_16e7: /* 16e7 nop */
  ; c.ip = 0x16e8; if (pc86_tick()) return 0; goto L_16e8;
L_16e8: /* 16e8 nop */
  ; c.ip = 0x16e9; if (pc86_tick()) return 0; goto L_16e9;
L_16e9: /* 16e9 nop */
  ; c.ip = 0x16ea; if (pc86_tick()) return 0; goto L_16ea;
L_16ea: /* 16ea mov cx,0xf800 */
  c.r[1] = 0xf800; c.ip = 0x16ed; if (pc86_tick()) return 0; goto L_16ed;
L_16ed: /* 16ed jmp 0x16f5 */
  c.ip = 0x16f5; if (pc86_tick()) return 0; goto L_16f5;
L_16ef: /* 16ef nop */
  ; c.ip = 0x16f0; if (pc86_tick()) return 0; goto L_16f0;
L_16f0: /* 16f0 mov cx,0xfe */
  c.r[1] = 0xfe; c.ip = 0x16f3; if (pc86_tick()) return 0; goto L_16f3;
L_16f3: /* 16f3 sub cx,bx */
  { uint32_t v = pc86_alu(5, c.r[1], c.r[3], 1); c.r[1] = v; } c.ip = 0x16f5; if (pc86_tick()) return 0; goto L_16f5;
L_16f5: /* 16f5 mov word [0x7d70],cx */
  WW(c.s[3], (uint16_t)(0x7d70), c.r[1]); c.ip = 0x16f9; if (pc86_tick()) return 0; goto L_16f9;
L_16f9: /* 16f9 jmp 0x161e */
  c.ip = 0x161e; if (pc86_tick()) return 0; goto L_161e;
L_16fc: /* 16fc mov word [0x7d70],0x100 */
  WW(c.s[3], (uint16_t)(0x7d70), 0x100); c.ip = 0x1702; if (pc86_tick()) return 0; return 0;
}

static int ega_page_17(void)
{
  switch (c.ip) {
  case 0x1702: goto L_1702;
  case 0x1705: goto L_1705;
  case 0x1707: goto L_1707;
  case 0x170a: goto L_170a;
  case 0x170c: goto L_170c;
  case 0x170e: goto L_170e;
  case 0x1710: goto L_1710;
  case 0x1713: goto L_1713;
  case 0x1716: goto L_1716;
  case 0x1718: goto L_1718;
  case 0x171b: goto L_171b;
  case 0x171d: goto L_171d;
  case 0x171f: goto L_171f;
  case 0x1720: goto L_1720;
  case 0x1721: goto L_1721;
  case 0x1722: goto L_1722;
  case 0x1725: goto L_1725;
  case 0x1728: goto L_1728;
  case 0x172b: goto L_172b;
  case 0x1730: goto L_1730;
  case 0x1733: goto L_1733;
  case 0x1736: goto L_1736;
  case 0x1738: goto L_1738;
  case 0x1739: goto L_1739;
  case 0x173a: goto L_173a;
  case 0x173b: goto L_173b;
  case 0x1740: goto L_1740;
  case 0x1742: goto L_1742;
  case 0x1745: goto L_1745;
  case 0x174a: goto L_174a;
  case 0x174b: goto L_174b;
  case 0x174d: goto L_174d;
  case 0x174f: goto L_174f;
  case 0x1751: goto L_1751;
  case 0x1753: goto L_1753;
  case 0x1754: goto L_1754;
  case 0x1755: goto L_1755;
  case 0x1756: goto L_1756;
  case 0x175b: goto L_175b;
  case 0x175e: goto L_175e;
  case 0x1760: goto L_1760;
  case 0x1762: goto L_1762;
  case 0x1763: goto L_1763;
  case 0x1764: goto L_1764;
  case 0x1765: goto L_1765;
  case 0x1766: goto L_1766;
  case 0x176b: goto L_176b;
  case 0x176e: goto L_176e;
  case 0x1770: goto L_1770;
  case 0x1772: goto L_1772;
  case 0x1773: goto L_1773;
  case 0x1774: goto L_1774;
  case 0x1775: goto L_1775;
  case 0x1776: goto L_1776;
  case 0x1779: goto L_1779;
  case 0x177b: goto L_177b;
  case 0x177d: goto L_177d;
  case 0x177e: goto L_177e;
  case 0x177f: goto L_177f;
  case 0x1780: goto L_1780;
  case 0x1781: goto L_1781;
  case 0x1783: goto L_1783;
  case 0x1786: goto L_1786;
  case 0x178c: goto L_178c;
  case 0x178f: goto L_178f;
  case 0x1792: goto L_1792;
  case 0x1795: goto L_1795;
  case 0x1798: goto L_1798;
  case 0x179b: goto L_179b;
  case 0x17a1: goto L_17a1;
  case 0x17a6: goto L_17a6;
  case 0x17a9: goto L_17a9;
  case 0x17ac: goto L_17ac;
  case 0x17af: goto L_17af;
  case 0x17b1: goto L_17b1;
  case 0x17b3: goto L_17b3;
  case 0x17b4: goto L_17b4;
  case 0x17b5: goto L_17b5;
  case 0x17b6: goto L_17b6;
  case 0x17b7: goto L_17b7;
  case 0x17bd: goto L_17bd;
  case 0x17c2: goto L_17c2;
  case 0x17c3: goto L_17c3;
  case 0x17c8: goto L_17c8;
  case 0x17cd: goto L_17cd;
  case 0x17d0: goto L_17d0;
  case 0x17d2: goto L_17d2;
  case 0x17d3: goto L_17d3;
  case 0x17d4: goto L_17d4;
  case 0x17d5: goto L_17d5;
  case 0x17d6: goto L_17d6;
  case 0x17db: goto L_17db;
  case 0x17dd: goto L_17dd;
  case 0x17de: goto L_17de;
  case 0x17df: goto L_17df;
  case 0x17e0: goto L_17e0;
  case 0x17e1: goto L_17e1;
  case 0x17e4: goto L_17e4;
  case 0x17e6: goto L_17e6;
  case 0x17e8: goto L_17e8;
  case 0x17e9: goto L_17e9;
  case 0x17ea: goto L_17ea;
  case 0x17eb: goto L_17eb;
  case 0x17ec: goto L_17ec;
  case 0x17ee: goto L_17ee;
  case 0x17f1: goto L_17f1;
  case 0x17f6: goto L_17f6;
  case 0x17fb: goto L_17fb;
  case 0x17fe: goto L_17fe;
  default: return 2;
  }
L_1702: /* 1702 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x1705; if (pc86_tick()) return 0; goto L_1705;
L_1705: /* 1705 mov dh,al */
  R8(6) = R8(0); c.ip = 0x1707; if (pc86_tick()) return 0; goto L_1707;
L_1707: /* 1707 mov al,byte [0x7d69] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d69)); c.ip = 0x170a; if (pc86_tick()) return 0; goto L_170a;
L_170a: /* 170a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x170c; if (pc86_tick()) return 0; goto L_170c;
L_170c: /* 170c mov al,dh */
  R8(0) = R8(6); c.ip = 0x170e; if (pc86_tick()) return 0; goto L_170e;
L_170e: /* 170e jz 0x1713 */
  if (pc86_cond(4)) { c.ip = 0x1713; if (pc86_tick()) return 0; goto L_1713; } c.ip = 0x1710; if (pc86_tick()) return 0; goto L_1710;
L_1710: /* 1710 jmp 0x1808 */
  c.ip = 0x1808; if (pc86_tick()) return 0; return 0;
L_1713: /* 1713 test dh,0x10 */
  pc86_alu(4, R8(6), 0x10, 0); c.ip = 0x1716; if (pc86_tick()) return 0; goto L_1716;
L_1716: /* 1716 jnz 0x171b */
  if (pc86_cond(5)) { c.ip = 0x171b; if (pc86_tick()) return 0; goto L_171b; } c.ip = 0x1718; if (pc86_tick()) return 0; goto L_1718;
L_1718: /* 1718 jmp 0x1808 */
  c.ip = 0x1808; if (pc86_tick()) return 0; return 0;
L_171b: /* 171b and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x171d; if (pc86_tick()) return 0; goto L_171d;
L_171d: /* 171d jz 0x174b */
  if (pc86_cond(4)) { c.ip = 0x174b; if (pc86_tick()) return 0; goto L_174b; } c.ip = 0x171f; if (pc86_tick()) return 0; goto L_171f;
L_171f: /* 171f nop */
  ; c.ip = 0x1720; if (pc86_tick()) return 0; goto L_1720;
L_1720: /* 1720 nop */
  ; c.ip = 0x1721; if (pc86_tick()) return 0; goto L_1721;
L_1721: /* 1721 nop */
  ; c.ip = 0x1722; if (pc86_tick()) return 0; goto L_1722;
L_1722: /* 1722 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1725; if (pc86_tick()) return 0; goto L_1725;
L_1725: /* 1725 add ax,0xe */
  { uint32_t v = pc86_alu(0, c.r[0], 0xe, 1); c.r[0] = v; } c.ip = 0x1728; if (pc86_tick()) return 0; goto L_1728;
L_1728: /* 1728 mov word [0x7d7c],ax */
  WW(c.s[3], (uint16_t)(0x7d7c), c.r[0]); c.ip = 0x172b; if (pc86_tick()) return 0; goto L_172b;
L_172b: /* 172b mov byte [0x7d79],0x1 */
  WB(c.s[3], (uint16_t)(0x7d79), 0x1); c.ip = 0x1730; if (pc86_tick()) return 0; goto L_1730;
L_1730: /* 1730 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1733; if (pc86_tick()) return 0; goto L_1733;
L_1733: /* 1733 test dh,0x1 */
  pc86_alu(4, R8(6), 0x1, 0); c.ip = 0x1736; if (pc86_tick()) return 0; goto L_1736;
L_1736: /* 1736 jz 0x1742 */
  if (pc86_cond(4)) { c.ip = 0x1742; if (pc86_tick()) return 0; goto L_1742; } c.ip = 0x1738; if (pc86_tick()) return 0; goto L_1738;
L_1738: /* 1738 nop */
  ; c.ip = 0x1739; if (pc86_tick()) return 0; goto L_1739;
L_1739: /* 1739 nop */
  ; c.ip = 0x173a; if (pc86_tick()) return 0; goto L_173a;
L_173a: /* 173a nop */
  ; c.ip = 0x173b; if (pc86_tick()) return 0; goto L_173b;
L_173b: /* 173b mov byte [0x7d79],0x0 */
  WB(c.s[3], (uint16_t)(0x7d79), 0x0); c.ip = 0x1740; if (pc86_tick()) return 0; goto L_1740;
L_1740: /* 1740 add al,0x17 */
  { uint32_t v = pc86_alu(0, R8(0), 0x17, 0); R8(0) = v; } c.ip = 0x1742; if (pc86_tick()) return 0; goto L_1742;
L_1742: /* 1742 mov byte [0x7d7b],al */
  WB(c.s[3], (uint16_t)(0x7d7b), R8(0)); c.ip = 0x1745; if (pc86_tick()) return 0; goto L_1745;
L_1745: /* 1745 mov byte [0x7d6a],0xff */
  WB(c.s[3], (uint16_t)(0x7d6a), 0xff); c.ip = 0x174a; if (pc86_tick()) return 0; goto L_174a;
L_174a: /* 174a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_174b: /* 174b mov al,dh */
  R8(0) = R8(6); c.ip = 0x174d; if (pc86_tick()) return 0; goto L_174d;
L_174d: /* 174d and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x174f; if (pc86_tick()) return 0; goto L_174f;
L_174f: /* 174f cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x1751; if (pc86_tick()) return 0; goto L_1751;
L_1751: /* 1751 jnz 0x17c3 */
  if (pc86_cond(5)) { c.ip = 0x17c3; if (pc86_tick()) return 0; goto L_17c3; } c.ip = 0x1753; if (pc86_tick()) return 0; goto L_1753;
L_1753: /* 1753 nop */
  ; c.ip = 0x1754; if (pc86_tick()) return 0; goto L_1754;
L_1754: /* 1754 nop */
  ; c.ip = 0x1755; if (pc86_tick()) return 0; goto L_1755;
L_1755: /* 1755 nop */
  ; c.ip = 0x1756; if (pc86_tick()) return 0; goto L_1756;
L_1756: /* 1756 mov byte [0x7d6b],0xff */
  WB(c.s[3], (uint16_t)(0x7d6b), 0xff); c.ip = 0x175b; if (pc86_tick()) return 0; goto L_175b;
L_175b: /* 175b mov al,byte [0x7d86] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d86)); c.ip = 0x175e; if (pc86_tick()) return 0; goto L_175e;
L_175e: /* 175e and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1760; if (pc86_tick()) return 0; goto L_1760;
L_1760: /* 1760 jz 0x1766 */
  if (pc86_cond(4)) { c.ip = 0x1766; if (pc86_tick()) return 0; goto L_1766; } c.ip = 0x1762; if (pc86_tick()) return 0; goto L_1762;
L_1762: /* 1762 nop */
  ; c.ip = 0x1763; if (pc86_tick()) return 0; goto L_1763;
L_1763: /* 1763 nop */
  ; c.ip = 0x1764; if (pc86_tick()) return 0; goto L_1764;
L_1764: /* 1764 nop */
  ; c.ip = 0x1765; if (pc86_tick()) return 0; goto L_1765;
L_1765: /* 1765 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1766: /* 1766 mov byte [0x7d86],0xff */
  WB(c.s[3], (uint16_t)(0x7d86), 0xff); c.ip = 0x176b; if (pc86_tick()) return 0; goto L_176b;
L_176b: /* 176b mov al,byte [0x7eae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7eae)); c.ip = 0x176e; if (pc86_tick()) return 0; goto L_176e;
L_176e: /* 176e and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1770; if (pc86_tick()) return 0; goto L_1770;
L_1770: /* 1770 jz 0x1776 */
  if (pc86_cond(4)) { c.ip = 0x1776; if (pc86_tick()) return 0; goto L_1776; } c.ip = 0x1772; if (pc86_tick()) return 0; goto L_1772;
L_1772: /* 1772 nop */
  ; c.ip = 0x1773; if (pc86_tick()) return 0; goto L_1773;
L_1773: /* 1773 nop */
  ; c.ip = 0x1774; if (pc86_tick()) return 0; goto L_1774;
L_1774: /* 1774 nop */
  ; c.ip = 0x1775; if (pc86_tick()) return 0; goto L_1775;
L_1775: /* 1775 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1776: /* 1776 mov al,byte [0x7e45] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e45)); c.ip = 0x1779; if (pc86_tick()) return 0; goto L_1779;
L_1779: /* 1779 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x177b; if (pc86_tick()) return 0; goto L_177b;
L_177b: /* 177b jnz 0x1781 */
  if (pc86_cond(5)) { c.ip = 0x1781; if (pc86_tick()) return 0; goto L_1781; } c.ip = 0x177d; if (pc86_tick()) return 0; goto L_177d;
L_177d: /* 177d nop */
  ; c.ip = 0x177e; if (pc86_tick()) return 0; goto L_177e;
L_177e: /* 177e nop */
  ; c.ip = 0x177f; if (pc86_tick()) return 0; goto L_177f;
L_177f: /* 177f nop */
  ; c.ip = 0x1780; if (pc86_tick()) return 0; goto L_1780;
L_1780: /* 1780 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1781: /* 1781 dec al */
  if (pc_hook_trainer()) { c.ip = 0x1783; if (pc86_tick()) return 0; goto L_1783; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1783; if (pc86_tick()) return 0; goto L_1783;
L_1783: /* 1783 mov byte [0x7e45],al */
  WB(c.s[3], (uint16_t)(0x7e45), R8(0)); c.ip = 0x1786; if (pc86_tick()) return 0; goto L_1786;
L_1786: /* 1786 mov word [0x7eae],0x2 */
  WW(c.s[3], (uint16_t)(0x7eae), 0x2); c.ip = 0x178c; if (pc86_tick()) return 0; goto L_178c;
L_178c: /* 178c mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x178f; if (pc86_tick()) return 0; goto L_178f;
L_178f: /* 178f add ax,0x6 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x6, 1); c.r[0] = v; } c.ip = 0x1792; if (pc86_tick()) return 0; goto L_1792;
L_1792: /* 1792 mov word [0x7eb2],ax */
  WW(c.s[3], (uint16_t)(0x7eb2), c.r[0]); c.ip = 0x1795; if (pc86_tick()) return 0; goto L_1795;
L_1795: /* 1795 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1798; if (pc86_tick()) return 0; goto L_1798;
L_1798: /* 1798 mov byte [0x7eb0],al */
  WB(c.s[3], (uint16_t)(0x7eb0), R8(0)); c.ip = 0x179b; if (pc86_tick()) return 0; goto L_179b;
L_179b: /* 179b mov word [0x7d87],0x8 */
  WW(c.s[3], (uint16_t)(0x7d87), 0x8); c.ip = 0x17a1; if (pc86_tick()) return 0; goto L_17a1;
L_17a1: /* 17a1 mov byte [0x7eb6],0x20 */
  WB(c.s[3], (uint16_t)(0x7eb6), 0x20); c.ip = 0x17a6; if (pc86_tick()) return 0; goto L_17a6;
L_17a6: /* 17a6 mov ax,0x7d9c */
  c.r[0] = 0x7d9c; c.ip = 0x17a9; if (pc86_tick()) return 0; goto L_17a9;
L_17a9: /* 17a9 mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x17ac; if (pc86_tick()) return 0; goto L_17ac;
L_17ac: /* 17ac mov al,byte [0x7d79] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d79)); c.ip = 0x17af; if (pc86_tick()) return 0; goto L_17af;
L_17af: /* 17af and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x17b1; if (pc86_tick()) return 0; goto L_17b1;
L_17b1: /* 17b1 jnz 0x17b7 */
  if (pc86_cond(5)) { c.ip = 0x17b7; if (pc86_tick()) return 0; goto L_17b7; } c.ip = 0x17b3; if (pc86_tick()) return 0; goto L_17b3;
L_17b3: /* 17b3 nop */
  ; c.ip = 0x17b4; if (pc86_tick()) return 0; goto L_17b4;
L_17b4: /* 17b4 nop */
  ; c.ip = 0x17b5; if (pc86_tick()) return 0; goto L_17b5;
L_17b5: /* 17b5 nop */
  ; c.ip = 0x17b6; if (pc86_tick()) return 0; goto L_17b6;
L_17b6: /* 17b6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17b7: /* 17b7 mov word [0x7d87],0xfff8 */
  WW(c.s[3], (uint16_t)(0x7d87), 0xfff8); c.ip = 0x17bd; if (pc86_tick()) return 0; goto L_17bd;
L_17bd: /* 17bd mov byte [0x7eb6],0x21 */
  WB(c.s[3], (uint16_t)(0x7eb6), 0x21); c.ip = 0x17c2; if (pc86_tick()) return 0; goto L_17c2;
L_17c2: /* 17c2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17c3: /* 17c3 mov byte [0x7d86],0x0 */
  WB(c.s[3], (uint16_t)(0x7d86), 0x0); c.ip = 0x17c8; if (pc86_tick()) return 0; goto L_17c8;
L_17c8: /* 17c8 mov byte [0x7d78],0x0 */
  WB(c.s[3], (uint16_t)(0x7d78), 0x0); c.ip = 0x17cd; if (pc86_tick()) return 0; goto L_17cd;
L_17cd: /* 17cd test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x17d0; if (pc86_tick()) return 0; goto L_17d0;
L_17d0: /* 17d0 jnz 0x17d6 */
  if (pc86_cond(5)) { c.ip = 0x17d6; if (pc86_tick()) return 0; goto L_17d6; } c.ip = 0x17d2; if (pc86_tick()) return 0; goto L_17d2;
L_17d2: /* 17d2 nop */
  ; c.ip = 0x17d3; if (pc86_tick()) return 0; goto L_17d3;
L_17d3: /* 17d3 nop */
  ; c.ip = 0x17d4; if (pc86_tick()) return 0; goto L_17d4;
L_17d4: /* 17d4 nop */
  ; c.ip = 0x17d5; if (pc86_tick()) return 0; goto L_17d5;
L_17d5: /* 17d5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17d6: /* 17d6 test byte [0x7ede],0xff */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7ede)), 0xff, 0); c.ip = 0x17db; if (pc86_tick()) return 0; goto L_17db;
L_17db: /* 17db jz 0x17e1 */
  if (pc86_cond(4)) { c.ip = 0x17e1; if (pc86_tick()) return 0; goto L_17e1; } c.ip = 0x17dd; if (pc86_tick()) return 0; goto L_17dd;
L_17dd: /* 17dd nop */
  ; c.ip = 0x17de; if (pc86_tick()) return 0; goto L_17de;
L_17de: /* 17de nop */
  ; c.ip = 0x17df; if (pc86_tick()) return 0; goto L_17df;
L_17df: /* 17df nop */
  ; c.ip = 0x17e0; if (pc86_tick()) return 0; goto L_17e0;
L_17e0: /* 17e0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17e1: /* 17e1 mov al,byte [0x7e47] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e47)); c.ip = 0x17e4; if (pc86_tick()) return 0; goto L_17e4;
L_17e4: /* 17e4 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x17e6; if (pc86_tick()) return 0; goto L_17e6;
L_17e6: /* 17e6 jnz 0x17ec */
  if (pc86_cond(5)) { c.ip = 0x17ec; if (pc86_tick()) return 0; goto L_17ec; } c.ip = 0x17e8; if (pc86_tick()) return 0; goto L_17e8;
L_17e8: /* 17e8 nop */
  ; c.ip = 0x17e9; if (pc86_tick()) return 0; goto L_17e9;
L_17e9: /* 17e9 nop */
  ; c.ip = 0x17ea; if (pc86_tick()) return 0; goto L_17ea;
L_17ea: /* 17ea nop */
  ; c.ip = 0x17eb; if (pc86_tick()) return 0; goto L_17eb;
L_17eb: /* 17eb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17ec: /* 17ec dec al */
  if (pc_hook_trainer()) { c.ip = 0x17ee; if (pc86_tick()) return 0; goto L_17ee; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x17ee; if (pc86_tick()) return 0; goto L_17ee;
L_17ee: /* 17ee mov byte [0x7e47],al */
  WB(c.s[3], (uint16_t)(0x7e47), R8(0)); c.ip = 0x17f1; if (pc86_tick()) return 0; goto L_17f1;
L_17f1: /* 17f1 mov byte [0x7ede],0x3 */
  WB(c.s[3], (uint16_t)(0x7ede), 0x3); c.ip = 0x17f6; if (pc86_tick()) return 0; goto L_17f6;
L_17f6: /* 17f6 mov byte [0x7d81],0x2d */
  WB(c.s[3], (uint16_t)(0x7d81), 0x2d); c.ip = 0x17fb; if (pc86_tick()) return 0; goto L_17fb;
L_17fb: /* 17fb mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x17fe; if (pc86_tick()) return 0; goto L_17fe;
L_17fe: /* 17fe mov byte [0x7ee0],al */
  WB(c.s[3], (uint16_t)(0x7ee0), R8(0)); c.ip = 0x1801; if (pc86_tick()) return 0; return 0;
}

static int ega_page_18(void)
{
  switch (c.ip) {
  case 0x1801: goto L_1801;
  case 0x1804: goto L_1804;
  case 0x1807: goto L_1807;
  case 0x1808: goto L_1808;
  case 0x180b: goto L_180b;
  case 0x180d: goto L_180d;
  case 0x180e: goto L_180e;
  case 0x180f: goto L_180f;
  case 0x1810: goto L_1810;
  case 0x1813: goto L_1813;
  case 0x1815: goto L_1815;
  case 0x1816: goto L_1816;
  case 0x1817: goto L_1817;
  case 0x1818: goto L_1818;
  case 0x181d: goto L_181d;
  case 0x181e: goto L_181e;
  case 0x1824: goto L_1824;
  case 0x1829: goto L_1829;
  case 0x182c: goto L_182c;
  case 0x182f: goto L_182f;
  case 0x1832: goto L_1832;
  case 0x1835: goto L_1835;
  case 0x1837: goto L_1837;
  case 0x1838: goto L_1838;
  case 0x1839: goto L_1839;
  case 0x183a: goto L_183a;
  case 0x183d: goto L_183d;
  case 0x1840: goto L_1840;
  case 0x1842: goto L_1842;
  case 0x1843: goto L_1843;
  case 0x1844: goto L_1844;
  case 0x1845: goto L_1845;
  case 0x1848: goto L_1848;
  case 0x184a: goto L_184a;
  case 0x184c: goto L_184c;
  case 0x184d: goto L_184d;
  case 0x184e: goto L_184e;
  case 0x184f: goto L_184f;
  case 0x1852: goto L_1852;
  case 0x1854: goto L_1854;
  case 0x1856: goto L_1856;
  case 0x1858: goto L_1858;
  case 0x1859: goto L_1859;
  case 0x185a: goto L_185a;
  case 0x185b: goto L_185b;
  case 0x185e: goto L_185e;
  case 0x1860: goto L_1860;
  case 0x1862: goto L_1862;
  case 0x1865: goto L_1865;
  case 0x186a: goto L_186a;
  case 0x186b: goto L_186b;
  case 0x1870: goto L_1870;
  case 0x1873: goto L_1873;
  case 0x1876: goto L_1876;
  case 0x1878: goto L_1878;
  case 0x187a: goto L_187a;
  case 0x187b: goto L_187b;
  case 0x187c: goto L_187c;
  case 0x187d: goto L_187d;
  case 0x1882: goto L_1882;
  case 0x1883: goto L_1883;
  case 0x1885: goto L_1885;
  case 0x1887: goto L_1887;
  case 0x1888: goto L_1888;
  case 0x1889: goto L_1889;
  case 0x188a: goto L_188a;
  case 0x188d: goto L_188d;
  case 0x188f: goto L_188f;
  case 0x1891: goto L_1891;
  case 0x1892: goto L_1892;
  case 0x1893: goto L_1893;
  case 0x1894: goto L_1894;
  case 0x1897: goto L_1897;
  case 0x1899: goto L_1899;
  case 0x189a: goto L_189a;
  case 0x189d: goto L_189d;
  case 0x189f: goto L_189f;
  case 0x18a2: goto L_18a2;
  case 0x18a5: goto L_18a5;
  case 0x18a8: goto L_18a8;
  case 0x18aa: goto L_18aa;
  case 0x18ac: goto L_18ac;
  case 0x18ae: goto L_18ae;
  case 0x18af: goto L_18af;
  case 0x18b0: goto L_18b0;
  case 0x18b1: goto L_18b1;
  case 0x18b4: goto L_18b4;
  case 0x18b6: goto L_18b6;
  case 0x18b7: goto L_18b7;
  case 0x18b8: goto L_18b8;
  case 0x18b9: goto L_18b9;
  case 0x18be: goto L_18be;
  case 0x18bf: goto L_18bf;
  case 0x18c2: goto L_18c2;
  case 0x18c4: goto L_18c4;
  case 0x18c5: goto L_18c5;
  case 0x18c6: goto L_18c6;
  case 0x18c7: goto L_18c7;
  case 0x18ca: goto L_18ca;
  case 0x18cd: goto L_18cd;
  case 0x18cf: goto L_18cf;
  case 0x18d2: goto L_18d2;
  case 0x18d5: goto L_18d5;
  case 0x18d7: goto L_18d7;
  case 0x18d8: goto L_18d8;
  case 0x18d9: goto L_18d9;
  case 0x18da: goto L_18da;
  case 0x18dd: goto L_18dd;
  case 0x18df: goto L_18df;
  case 0x18e1: goto L_18e1;
  case 0x18e2: goto L_18e2;
  case 0x18e3: goto L_18e3;
  case 0x18e4: goto L_18e4;
  case 0x18e7: goto L_18e7;
  case 0x18eb: goto L_18eb;
  case 0x18f0: goto L_18f0;
  case 0x18f1: goto L_18f1;
  case 0x18f4: goto L_18f4;
  case 0x18f6: goto L_18f6;
  case 0x18f8: goto L_18f8;
  case 0x18f9: goto L_18f9;
  case 0x18fa: goto L_18fa;
  case 0x18fb: goto L_18fb;
  case 0x18fc: goto L_18fc;
  case 0x18fe: goto L_18fe;
  default: return 2;
  }
L_1801: /* 1801 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1804; if (pc86_tick()) return 0; goto L_1804;
L_1804: /* 1804 mov word [0x7ee2],ax */
  WW(c.s[3], (uint16_t)(0x7ee2), c.r[0]); c.ip = 0x1807; if (pc86_tick()) return 0; goto L_1807;
L_1807: /* 1807 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1808: /* 1808 test dh,0x8 */
  pc86_alu(4, R8(6), 0x8, 0); c.ip = 0x180b; if (pc86_tick()) return 0; goto L_180b;
L_180b: /* 180b jz 0x1832 */
  if (pc86_cond(4)) { c.ip = 0x1832; if (pc86_tick()) return 0; goto L_1832; } c.ip = 0x180d; if (pc86_tick()) return 0; goto L_180d;
L_180d: /* 180d nop */
  ; c.ip = 0x180e; if (pc86_tick()) return 0; goto L_180e;
L_180e: /* 180e nop */
  ; c.ip = 0x180f; if (pc86_tick()) return 0; goto L_180f;
L_180f: /* 180f nop */
  ; c.ip = 0x1810; if (pc86_tick()) return 0; goto L_1810;
L_1810: /* 1810 test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x1813; if (pc86_tick()) return 0; goto L_1813;
L_1813: /* 1813 jz 0x181e */
  if (pc86_cond(4)) { c.ip = 0x181e; if (pc86_tick()) return 0; goto L_181e; } c.ip = 0x1815; if (pc86_tick()) return 0; goto L_1815;
L_1815: /* 1815 nop */
  ; c.ip = 0x1816; if (pc86_tick()) return 0; goto L_1816;
L_1816: /* 1816 nop */
  ; c.ip = 0x1817; if (pc86_tick()) return 0; goto L_1817;
L_1817: /* 1817 nop */
  ; c.ip = 0x1818; if (pc86_tick()) return 0; goto L_1818;
L_1818: /* 1818 mov byte [0x7d6d],0xff */
  WB(c.s[3], (uint16_t)(0x7d6d), 0xff); c.ip = 0x181d; if (pc86_tick()) return 0; goto L_181d;
L_181d: /* 181d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_181e: /* 181e mov word [0x7d70],0xfa80 */
  if (pc_hook_no_jump()) { c.ip = 0x1832; if (pc86_tick()) return 0; goto L_1832; }
  WW(c.s[3], (uint16_t)(0x7d70), 0xfa80); c.ip = 0x1824; if (pc86_tick()) return 0; goto L_1824;
L_1824: /* 1824 mov byte [0x7d72],0x0 */
  WB(c.s[3], (uint16_t)(0x7d72), 0x0); c.ip = 0x1829; if (pc86_tick()) return 0; goto L_1829;
L_1829: /* 1829 mov ax,0x7de9 */
  c.r[0] = 0x7de9; c.ip = 0x182c; if (pc86_tick()) return 0; goto L_182c;
L_182c: /* 182c mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x182f; if (pc86_tick()) return 0; goto L_182f;
L_182f: /* 182f jmp 0x161e */
  c.ip = 0x161e; if (pc86_tick()) return 0; return 0;
L_1832: /* 1832 test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x1835; if (pc86_tick()) return 0; goto L_1835;
L_1835: /* 1835 jnz 0x183d */
  if (pc86_cond(5)) { c.ip = 0x183d; if (pc86_tick()) return 0; goto L_183d; } c.ip = 0x1837; if (pc86_tick()) return 0; goto L_1837;
L_1837: /* 1837 nop */
  ; c.ip = 0x1838; if (pc86_tick()) return 0; goto L_1838;
L_1838: /* 1838 nop */
  ; c.ip = 0x1839; if (pc86_tick()) return 0; goto L_1839;
L_1839: /* 1839 nop */
  ; c.ip = 0x183a; if (pc86_tick()) return 0; goto L_183a;
L_183a: /* 183a jmp 0x161e */
  c.ip = 0x161e; if (pc86_tick()) return 0; return 0;
L_183d: /* 183d test cl,0x80 */
  pc86_alu(4, R8(1), 0x80, 0); c.ip = 0x1840; if (pc86_tick()) return 0; goto L_1840;
L_1840: /* 1840 jz 0x186b */
  if (pc86_cond(4)) { c.ip = 0x186b; if (pc86_tick()) return 0; goto L_186b; } c.ip = 0x1842; if (pc86_tick()) return 0; goto L_1842;
L_1842: /* 1842 nop */
  ; c.ip = 0x1843; if (pc86_tick()) return 0; goto L_1843;
L_1843: /* 1843 nop */
  ; c.ip = 0x1844; if (pc86_tick()) return 0; goto L_1844;
L_1844: /* 1844 nop */
  ; c.ip = 0x1845; if (pc86_tick()) return 0; goto L_1845;
L_1845: /* 1845 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x1848; if (pc86_tick()) return 0; goto L_1848;
L_1848: /* 1848 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x184a; if (pc86_tick()) return 0; goto L_184a;
L_184a: /* 184a jnz 0x186b */
  if (pc86_cond(5)) { c.ip = 0x186b; if (pc86_tick()) return 0; goto L_186b; } c.ip = 0x184c; if (pc86_tick()) return 0; goto L_184c;
L_184c: /* 184c nop */
  ; c.ip = 0x184d; if (pc86_tick()) return 0; goto L_184d;
L_184d: /* 184d nop */
  ; c.ip = 0x184e; if (pc86_tick()) return 0; goto L_184e;
L_184e: /* 184e nop */
  ; c.ip = 0x184f; if (pc86_tick()) return 0; goto L_184f;
L_184f: /* 184f mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1852; if (pc86_tick()) return 0; goto L_1852;
L_1852: /* 1852 and al,0x1f */
  { uint32_t v = pc86_alu(4, R8(0), 0x1f, 0); R8(0) = v; } c.ip = 0x1854; if (pc86_tick()) return 0; goto L_1854;
L_1854: /* 1854 cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x1856; if (pc86_tick()) return 0; goto L_1856;
L_1856: /* 1856 jnc 0x186b */
  if (pc86_cond(3)) { c.ip = 0x186b; if (pc86_tick()) return 0; goto L_186b; } c.ip = 0x1858; if (pc86_tick()) return 0; goto L_1858;
L_1858: /* 1858 nop */
  ; c.ip = 0x1859; if (pc86_tick()) return 0; goto L_1859;
L_1859: /* 1859 nop */
  ; c.ip = 0x185a; if (pc86_tick()) return 0; goto L_185a;
L_185a: /* 185a nop */
  ; c.ip = 0x185b; if (pc86_tick()) return 0; goto L_185b;
L_185b: /* 185b mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x185e; if (pc86_tick()) return 0; goto L_185e;
L_185e: /* 185e and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1860; if (pc86_tick()) return 0; goto L_1860;
L_1860: /* 1860 or al,0x4 */
  { uint32_t v = pc86_alu(1, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x1862; if (pc86_tick()) return 0; goto L_1862;
L_1862: /* 1862 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1865; if (pc86_tick()) return 0; goto L_1865;
L_1865: /* 1865 mov byte [0x7d6d],0xff */
  WB(c.s[3], (uint16_t)(0x7d6d), 0xff); c.ip = 0x186a; if (pc86_tick()) return 0; goto L_186a;
L_186a: /* 186a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_186b: /* 186b mov byte [0x7d68],0xff */
  WB(c.s[3], (uint16_t)(0x7d68), 0xff); c.ip = 0x1870; if (pc86_tick()) return 0; goto L_1870;
L_1870: /* 1870 jmp 0x161e */
  c.ip = 0x161e; if (pc86_tick()) return 0; return 0;
L_1873: /* 1873 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x1876; if (pc86_tick()) return 0; goto L_1876;
L_1876: /* 1876 and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x1878; if (pc86_tick()) return 0; goto L_1878;
L_1878: /* 1878 jnz 0x1883 */
  if (pc86_cond(5)) { c.ip = 0x1883; if (pc86_tick()) return 0; goto L_1883; } c.ip = 0x187a; if (pc86_tick()) return 0; goto L_187a;
L_187a: /* 187a nop */
  ; c.ip = 0x187b; if (pc86_tick()) return 0; goto L_187b;
L_187b: /* 187b nop */
  ; c.ip = 0x187c; if (pc86_tick()) return 0; goto L_187c;
L_187c: /* 187c nop */
  ; c.ip = 0x187d; if (pc86_tick()) return 0; goto L_187d;
L_187d: /* 187d mov byte [0x7d78],0x0 */
  WB(c.s[3], (uint16_t)(0x7d78), 0x0); c.ip = 0x1882; if (pc86_tick()) return 0; goto L_1882;
L_1882: /* 1882 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1883: /* 1883 and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1885; if (pc86_tick()) return 0; goto L_1885;
L_1885: /* 1885 jz 0x18f1 */
  if (pc86_cond(4)) { c.ip = 0x18f1; if (pc86_tick()) return 0; goto L_18f1; } c.ip = 0x1887; if (pc86_tick()) return 0; goto L_1887;
L_1887: /* 1887 nop */
  ; c.ip = 0x1888; if (pc86_tick()) return 0; goto L_1888;
L_1888: /* 1888 nop */
  ; c.ip = 0x1889; if (pc86_tick()) return 0; goto L_1889;
L_1889: /* 1889 nop */
  ; c.ip = 0x188a; if (pc86_tick()) return 0; goto L_188a;
L_188a: /* 188a mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x188d; if (pc86_tick()) return 0; goto L_188d;
L_188d: /* 188d cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x188f; if (pc86_tick()) return 0; goto L_188f;
L_188f: /* 188f jnz 0x189a */
  if (pc86_cond(5)) { c.ip = 0x189a; if (pc86_tick()) return 0; goto L_189a; } c.ip = 0x1891; if (pc86_tick()) return 0; goto L_1891;
L_1891: /* 1891 nop */
  ; c.ip = 0x1892; if (pc86_tick()) return 0; goto L_1892;
L_1892: /* 1892 nop */
  ; c.ip = 0x1893; if (pc86_tick()) return 0; goto L_1893;
L_1893: /* 1893 nop */
  ; c.ip = 0x1894; if (pc86_tick()) return 0; goto L_1894;
L_1894: /* 1894 mov cx,0xfffe */
  c.r[1] = 0xfffe; c.ip = 0x1897; if (pc86_tick()) return 0; goto L_1897;
L_1897: /* 1897 jmp 0x189d */
  c.ip = 0x189d; if (pc86_tick()) return 0; goto L_189d;
L_1899: /* 1899 nop */
  ; c.ip = 0x189a; if (pc86_tick()) return 0; goto L_189a;
L_189a: /* 189a mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x189d; if (pc86_tick()) return 0; goto L_189d;
L_189d: /* 189d add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x189f; if (pc86_tick()) return 0; goto L_189f;
L_189f: /* 189f mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x18a2; if (pc86_tick()) return 0; goto L_18a2;
L_18a2: /* 18a2 call 0x11bc */
  pc86_push(0x18a5); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_18a5: /* 18a5 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x18a8; if (pc86_tick()) return 0; goto L_18a8;
L_18a8: /* 18a8 mov cl,al */
  R8(1) = R8(0); c.ip = 0x18aa; if (pc86_tick()) return 0; goto L_18aa;
L_18aa: /* 18aa and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x18ac; if (pc86_tick()) return 0; goto L_18ac;
L_18ac: /* 18ac jz 0x18c7 */
  if (pc86_cond(4)) { c.ip = 0x18c7; if (pc86_tick()) return 0; goto L_18c7; } c.ip = 0x18ae; if (pc86_tick()) return 0; goto L_18ae;
L_18ae: /* 18ae nop */
  ; c.ip = 0x18af; if (pc86_tick()) return 0; goto L_18af;
L_18af: /* 18af nop */
  ; c.ip = 0x18b0; if (pc86_tick()) return 0; goto L_18b0;
L_18b0: /* 18b0 nop */
  ; c.ip = 0x18b1; if (pc86_tick()) return 0; goto L_18b1;
L_18b1: /* 18b1 test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x18b4; if (pc86_tick()) return 0; goto L_18b4;
L_18b4: /* 18b4 jnz 0x18bf */
  if (pc86_cond(5)) { c.ip = 0x18bf; if (pc86_tick()) return 0; goto L_18bf; } c.ip = 0x18b6; if (pc86_tick()) return 0; goto L_18b6;
L_18b6: /* 18b6 nop */
  ; c.ip = 0x18b7; if (pc86_tick()) return 0; goto L_18b7;
L_18b7: /* 18b7 nop */
  ; c.ip = 0x18b8; if (pc86_tick()) return 0; goto L_18b8;
L_18b8: /* 18b8 nop */
  ; c.ip = 0x18b9; if (pc86_tick()) return 0; goto L_18b9;
L_18b9: /* 18b9 mov byte [0x7d6d],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6d), 0x0); c.ip = 0x18be; if (pc86_tick()) return 0; goto L_18be;
L_18be: /* 18be ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18bf: /* 18bf test cl,0x10 */
  pc86_alu(4, R8(1), 0x10, 0); c.ip = 0x18c2; if (pc86_tick()) return 0; goto L_18c2;
L_18c2: /* 18c2 jz 0x18f1 */
  if (pc86_cond(4)) { c.ip = 0x18f1; if (pc86_tick()) return 0; goto L_18f1; } c.ip = 0x18c4; if (pc86_tick()) return 0; goto L_18c4;
L_18c4: /* 18c4 nop */
  ; c.ip = 0x18c5; if (pc86_tick()) return 0; goto L_18c5;
L_18c5: /* 18c5 nop */
  ; c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6;
L_18c6: /* 18c6 nop */
  ; c.ip = 0x18c7; if (pc86_tick()) return 0; goto L_18c7;
L_18c7: /* 18c7 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x18ca; if (pc86_tick()) return 0; goto L_18ca;
L_18ca: /* 18ca test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x18cd; if (pc86_tick()) return 0; goto L_18cd;
L_18cd: /* 18cd jz 0x18d2 */
  if (pc86_cond(4)) { c.ip = 0x18d2; if (pc86_tick()) return 0; goto L_18d2; } c.ip = 0x18cf; if (pc86_tick()) return 0; goto L_18cf;
L_18cf: /* 18cf jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x18d2; if (pc86_tick()) return 0; goto L_18d2; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_18d2: /* 18d2 test cl,0x82 */
  pc86_alu(4, R8(1), 0x82, 0); c.ip = 0x18d5; if (pc86_tick()) return 0; goto L_18d5;
L_18d5: /* 18d5 jnz 0x18f1 */
  if (pc86_cond(5)) { c.ip = 0x18f1; if (pc86_tick()) return 0; goto L_18f1; } c.ip = 0x18d7; if (pc86_tick()) return 0; goto L_18d7;
L_18d7: /* 18d7 nop */
  ; c.ip = 0x18d8; if (pc86_tick()) return 0; goto L_18d8;
L_18d8: /* 18d8 nop */
  ; c.ip = 0x18d9; if (pc86_tick()) return 0; goto L_18d9;
L_18d9: /* 18d9 nop */
  ; c.ip = 0x18da; if (pc86_tick()) return 0; goto L_18da;
L_18da: /* 18da mov dx,0x100 */
  c.r[2] = 0x100; c.ip = 0x18dd; if (pc86_tick()) return 0; goto L_18dd;
L_18dd: /* 18dd or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x18df; if (pc86_tick()) return 0; goto L_18df;
L_18df: /* 18df jns 0x18e7 */
  if (pc86_cond(9)) { c.ip = 0x18e7; if (pc86_tick()) return 0; goto L_18e7; } c.ip = 0x18e1; if (pc86_tick()) return 0; goto L_18e1;
L_18e1: /* 18e1 nop */
  ; c.ip = 0x18e2; if (pc86_tick()) return 0; goto L_18e2;
L_18e2: /* 18e2 nop */
  ; c.ip = 0x18e3; if (pc86_tick()) return 0; goto L_18e3;
L_18e3: /* 18e3 nop */
  ; c.ip = 0x18e4; if (pc86_tick()) return 0; goto L_18e4;
L_18e4: /* 18e4 mov dx,0xfd00 */
  c.r[2] = 0xfd00; c.ip = 0x18e7; if (pc86_tick()) return 0; goto L_18e7;
L_18e7: /* 18e7 mov word [0x7d70],dx */
  WW(c.s[3], (uint16_t)(0x7d70), c.r[2]); c.ip = 0x18eb; if (pc86_tick()) return 0; goto L_18eb;
L_18eb: /* 18eb mov byte [0x7d6d],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6d), 0x0); c.ip = 0x18f0; if (pc86_tick()) return 0; goto L_18f0;
L_18f0: /* 18f0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18f1: /* 18f1 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x18f4; if (pc86_tick()) return 0; goto L_18f4;
L_18f4: /* 18f4 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x18f6; if (pc86_tick()) return 0; goto L_18f6;
L_18f6: /* 18f6 jnz 0x18fc */
  if (pc86_cond(5)) { c.ip = 0x18fc; if (pc86_tick()) return 0; goto L_18fc; } c.ip = 0x18f8; if (pc86_tick()) return 0; goto L_18f8;
L_18f8: /* 18f8 nop */
  ; c.ip = 0x18f9; if (pc86_tick()) return 0; goto L_18f9;
L_18f9: /* 18f9 nop */
  ; c.ip = 0x18fa; if (pc86_tick()) return 0; goto L_18fa;
L_18fa: /* 18fa nop */
  ; c.ip = 0x18fb; if (pc86_tick()) return 0; goto L_18fb;
L_18fb: /* 18fb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18fc: /* 18fc cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x18fe; if (pc86_tick()) return 0; goto L_18fe;
L_18fe: /* 18fe mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1901; if (pc86_tick()) return 0; return 0;
}

static int ega_page_19(void)
{
  switch (c.ip) {
  case 0x1901: goto L_1901;
  case 0x1903: goto L_1903;
  case 0x1904: goto L_1904;
  case 0x1905: goto L_1905;
  case 0x1906: goto L_1906;
  case 0x1908: goto L_1908;
  case 0x190a: goto L_190a;
  case 0x190d: goto L_190d;
  case 0x190f: goto L_190f;
  case 0x1910: goto L_1910;
  case 0x1912: goto L_1912;
  case 0x1914: goto L_1914;
  case 0x1916: goto L_1916;
  case 0x1919: goto L_1919;
  case 0x191b: goto L_191b;
  case 0x191e: goto L_191e;
  case 0x1921: goto L_1921;
  case 0x1924: goto L_1924;
  case 0x1926: goto L_1926;
  case 0x1928: goto L_1928;
  case 0x192a: goto L_192a;
  case 0x192b: goto L_192b;
  case 0x192c: goto L_192c;
  case 0x192d: goto L_192d;
  case 0x192e: goto L_192e;
  case 0x1931: goto L_1931;
  case 0x1934: goto L_1934;
  case 0x1936: goto L_1936;
  case 0x1939: goto L_1939;
  case 0x193b: goto L_193b;
  case 0x193d: goto L_193d;
  case 0x193f: goto L_193f;
  case 0x1940: goto L_1940;
  case 0x1941: goto L_1941;
  case 0x1942: goto L_1942;
  case 0x1943: goto L_1943;
  case 0x1948: goto L_1948;
  case 0x194b: goto L_194b;
  case 0x194d: goto L_194d;
  case 0x194f: goto L_194f;
  case 0x1950: goto L_1950;
  case 0x1951: goto L_1951;
  case 0x1952: goto L_1952;
  case 0x1953: goto L_1953;
  case 0x1959: goto L_1959;
  case 0x195a: goto L_195a;
  case 0x195e: goto L_195e;
  case 0x1962: goto L_1962;
  case 0x1964: goto L_1964;
  case 0x1965: goto L_1965;
  case 0x1966: goto L_1966;
  case 0x1967: goto L_1967;
  case 0x196b: goto L_196b;
  case 0x196e: goto L_196e;
  case 0x1971: goto L_1971;
  case 0x1974: goto L_1974;
  case 0x1977: goto L_1977;
  case 0x197a: goto L_197a;
  case 0x197d: goto L_197d;
  case 0x1981: goto L_1981;
  case 0x1983: goto L_1983;
  case 0x1985: goto L_1985;
  case 0x1987: goto L_1987;
  case 0x1988: goto L_1988;
  case 0x1989: goto L_1989;
  case 0x198a: goto L_198a;
  case 0x198c: goto L_198c;
  case 0x198e: goto L_198e;
  case 0x1990: goto L_1990;
  case 0x1993: goto L_1993;
  case 0x1996: goto L_1996;
  case 0x1999: goto L_1999;
  case 0x199d: goto L_199d;
  case 0x19a1: goto L_19a1;
  case 0x19a4: goto L_19a4;
  case 0x19a6: goto L_19a6;
  case 0x19a7: goto L_19a7;
  case 0x19a8: goto L_19a8;
  case 0x19a9: goto L_19a9;
  case 0x19ae: goto L_19ae;
  case 0x19af: goto L_19af;
  case 0x19b4: goto L_19b4;
  case 0x19b9: goto L_19b9;
  case 0x19be: goto L_19be;
  case 0x19bf: goto L_19bf;
  case 0x19c4: goto L_19c4;
  case 0x19c9: goto L_19c9;
  case 0x19ce: goto L_19ce;
  case 0x19cf: goto L_19cf;
  case 0x19d2: goto L_19d2;
  case 0x19d4: goto L_19d4;
  case 0x19d6: goto L_19d6;
  case 0x19d7: goto L_19d7;
  case 0x19d8: goto L_19d8;
  case 0x19d9: goto L_19d9;
  case 0x19da: goto L_19da;
  case 0x19dd: goto L_19dd;
  case 0x19e0: goto L_19e0;
  case 0x19e5: goto L_19e5;
  case 0x19eb: goto L_19eb;
  case 0x19ee: goto L_19ee;
  case 0x19f0: goto L_19f0;
  case 0x19f2: goto L_19f2;
  case 0x19f3: goto L_19f3;
  case 0x19f4: goto L_19f4;
  case 0x19f5: goto L_19f5;
  case 0x19fa: goto L_19fa;
  case 0x19fb: goto L_19fb;
  default: return 2;
  }
L_1901: /* 1901 jz 0x1910 */
  if (pc86_cond(4)) { c.ip = 0x1910; if (pc86_tick()) return 0; goto L_1910; } c.ip = 0x1903; if (pc86_tick()) return 0; goto L_1903;
L_1903: /* 1903 nop */
  ; c.ip = 0x1904; if (pc86_tick()) return 0; goto L_1904;
L_1904: /* 1904 nop */
  ; c.ip = 0x1905; if (pc86_tick()) return 0; goto L_1905;
L_1905: /* 1905 nop */
  ; c.ip = 0x1906; if (pc86_tick()) return 0; goto L_1906;
L_1906: /* 1906 add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x1908; if (pc86_tick()) return 0; goto L_1908;
L_1908: /* 1908 jc 0x190d */
  if (pc86_cond(2)) { c.ip = 0x190d; if (pc86_tick()) return 0; goto L_190d; } c.ip = 0x190a; if (pc86_tick()) return 0; goto L_190a;
L_190a: /* 190a jmp 0x19af */
  c.ip = 0x19af; if (pc86_tick()) return 0; goto L_19af;
L_190d: /* 190d jmp 0x1919 */
  c.ip = 0x1919; if (pc86_tick()) return 0; goto L_1919;
L_190f: /* 190f nop */
  ; c.ip = 0x1910; if (pc86_tick()) return 0; goto L_1910;
L_1910: /* 1910 add al,0x2 */
  { uint32_t v = pc86_alu(0, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x1912; if (pc86_tick()) return 0; goto L_1912;
L_1912: /* 1912 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x1914; if (pc86_tick()) return 0; goto L_1914;
L_1914: /* 1914 jc 0x1919 */
  if (pc86_cond(2)) { c.ip = 0x1919; if (pc86_tick()) return 0; goto L_1919; } c.ip = 0x1916; if (pc86_tick()) return 0; goto L_1916;
L_1916: /* 1916 jmp 0x19bf */
  c.ip = 0x19bf; if (pc86_tick()) return 0; goto L_19bf;
L_1919: /* 1919 mov bl,al */
  R8(3) = R8(0); c.ip = 0x191b; if (pc86_tick()) return 0; goto L_191b;
L_191b: /* 191b mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x191e; if (pc86_tick()) return 0; goto L_191e;
L_191e: /* 191e call 0x11bc */
  pc86_push(0x1921); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_1921: /* 1921 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x1924; if (pc86_tick()) return 0; goto L_1924;
L_1924: /* 1924 mov cl,al */
  R8(1) = R8(0); c.ip = 0x1926; if (pc86_tick()) return 0; goto L_1926;
L_1926: /* 1926 and al,0x60 */
  { uint32_t v = pc86_alu(4, R8(0), 0x60, 0); R8(0) = v; } c.ip = 0x1928; if (pc86_tick()) return 0; goto L_1928;
L_1928: /* 1928 jz 0x192e */
  if (pc86_cond(4)) { c.ip = 0x192e; if (pc86_tick()) return 0; goto L_192e; } c.ip = 0x192a; if (pc86_tick()) return 0; goto L_192a;
L_192a: /* 192a nop */
  ; c.ip = 0x192b; if (pc86_tick()) return 0; goto L_192b;
L_192b: /* 192b nop */
  ; c.ip = 0x192c; if (pc86_tick()) return 0; goto L_192c;
L_192c: /* 192c nop */
  ; c.ip = 0x192d; if (pc86_tick()) return 0; goto L_192d;
L_192d: /* 192d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_192e: /* 192e mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x1931; if (pc86_tick()) return 0; goto L_1931;
L_1931: /* 1931 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x1934; if (pc86_tick()) return 0; goto L_1934;
L_1934: /* 1934 jz 0x1939 */
  if (pc86_cond(4)) { c.ip = 0x1939; if (pc86_tick()) return 0; goto L_1939; } c.ip = 0x1936; if (pc86_tick()) return 0; goto L_1936;
L_1936: /* 1936 jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x1939; if (pc86_tick()) return 0; goto L_1939; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; goto L_19cf;
L_1939: /* 1939 mov al,cl */
  R8(0) = R8(1); c.ip = 0x193b; if (pc86_tick()) return 0; goto L_193b;
L_193b: /* 193b and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x193d; if (pc86_tick()) return 0; goto L_193d;
L_193d: /* 193d jz 0x1943 */
  if (pc86_cond(4)) { c.ip = 0x1943; if (pc86_tick()) return 0; goto L_1943; } c.ip = 0x193f; if (pc86_tick()) return 0; goto L_193f;
L_193f: /* 193f nop */
  ; c.ip = 0x1940; if (pc86_tick()) return 0; goto L_1940;
L_1940: /* 1940 nop */
  ; c.ip = 0x1941; if (pc86_tick()) return 0; goto L_1941;
L_1941: /* 1941 nop */
  ; c.ip = 0x1942; if (pc86_tick()) return 0; goto L_1942;
L_1942: /* 1942 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1943: /* 1943 mov byte [0x7d6d],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6d), 0x0); c.ip = 0x1948; if (pc86_tick()) return 0; goto L_1948;
L_1948: /* 1948 mov al,byte [0x7d6c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6c)); c.ip = 0x194b; if (pc86_tick()) return 0; goto L_194b;
L_194b: /* 194b test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x194d; if (pc86_tick()) return 0; goto L_194d;
L_194d: /* 194d jnz 0x1953 */
  if (pc86_cond(5)) { c.ip = 0x1953; if (pc86_tick()) return 0; goto L_1953; } c.ip = 0x194f; if (pc86_tick()) return 0; goto L_194f;
L_194f: /* 194f nop */
  ; c.ip = 0x1950; if (pc86_tick()) return 0; goto L_1950;
L_1950: /* 1950 nop */
  ; c.ip = 0x1951; if (pc86_tick()) return 0; goto L_1951;
L_1951: /* 1951 nop */
  ; c.ip = 0x1952; if (pc86_tick()) return 0; goto L_1952;
L_1952: /* 1952 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1953: /* 1953 mov word [0x7d70],0xfd00 */
  WW(c.s[3], (uint16_t)(0x7d70), 0xfd00); c.ip = 0x1959; if (pc86_tick()) return 0; goto L_1959;
L_1959: /* 1959 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_195a: /* 195a mov byte [si+0x8],0x19 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x19); c.ip = 0x195e; if (pc86_tick()) return 0; goto L_195e;
L_195e: /* 195e test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x1962; if (pc86_tick()) return 0; goto L_1962;
L_1962: /* 1962 jz 0x196b */
  if (pc86_cond(4)) { c.ip = 0x196b; if (pc86_tick()) return 0; goto L_196b; } c.ip = 0x1964; if (pc86_tick()) return 0; goto L_1964;
L_1964: /* 1964 nop */
  ; c.ip = 0x1965; if (pc86_tick()) return 0; goto L_1965;
L_1965: /* 1965 nop */
  ; c.ip = 0x1966; if (pc86_tick()) return 0; goto L_1966;
L_1966: /* 1966 nop */
  ; c.ip = 0x1967; if (pc86_tick()) return 0; goto L_1967;
L_1967: /* 1967 mov byte [si+0x8],0x1a */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x1a); c.ip = 0x196b; if (pc86_tick()) return 0; goto L_196b;
L_196b: /* 196b mov al,byte [0x7d7a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d7a)); c.ip = 0x196e; if (pc86_tick()) return 0; goto L_196e;
L_196e: /* 196e add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x1971; if (pc86_tick()) return 0; goto L_1971;
L_1971: /* 1971 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1974; if (pc86_tick()) return 0; goto L_1974;
L_1974: /* 1974 mov al,byte [0x7d72] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d72)); c.ip = 0x1977; if (pc86_tick()) return 0; goto L_1977;
L_1977: /* 1977 mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x197a; if (pc86_tick()) return 0; goto L_197a;
L_197a: /* 197a mov bl,byte [si+0x5] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x197d; if (pc86_tick()) return 0; goto L_197d;
L_197d: /* 197d mov cx,word [0x7d70] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x7d70)); c.ip = 0x1981; if (pc86_tick()) return 0; goto L_1981;
L_1981: /* 1981 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1983; if (pc86_tick()) return 0; goto L_1983;
L_1983: /* 1983 or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1985; if (pc86_tick()) return 0; goto L_1985;
L_1985: /* 1985 jns 0x198c */
  if (pc86_cond(9)) { c.ip = 0x198c; if (pc86_tick()) return 0; goto L_198c; } c.ip = 0x1987; if (pc86_tick()) return 0; goto L_1987;
L_1987: /* 1987 nop */
  ; c.ip = 0x1988; if (pc86_tick()) return 0; goto L_1988;
L_1988: /* 1988 nop */
  ; c.ip = 0x1989; if (pc86_tick()) return 0; goto L_1989;
L_1989: /* 1989 nop */
  ; c.ip = 0x198a; if (pc86_tick()) return 0; goto L_198a;
L_198a: /* 198a dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x198c; if (pc86_tick()) return 0; goto L_198c;
L_198c: /* 198c add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x198e; if (pc86_tick()) return 0; goto L_198e;
L_198e: /* 198e adc bl,bh */
  { uint32_t v = pc86_alu(2, R8(3), R8(7), 0); R8(3) = v; } c.ip = 0x1990; if (pc86_tick()) return 0; goto L_1990;
L_1990: /* 1990 mov byte [0x7d72],al */
  WB(c.s[3], (uint16_t)(0x7d72), R8(0)); c.ip = 0x1993; if (pc86_tick()) return 0; goto L_1993;
L_1993: /* 1993 mov byte [si+0x4],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(4)); c.ip = 0x1996; if (pc86_tick()) return 0; goto L_1996;
L_1996: /* 1996 mov byte [si+0x5],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(3)); c.ip = 0x1999; if (pc86_tick()) return 0; goto L_1999;
L_1999: /* 1999 add cx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[1], 0x80, 1); c.r[1] = v; } c.ip = 0x199d; if (pc86_tick()) return 0; goto L_199d;
L_199d: /* 199d mov word [0x7d70],cx */
  WW(c.s[3], (uint16_t)(0x7d70), c.r[1]); c.ip = 0x19a1; if (pc86_tick()) return 0; goto L_19a1;
L_19a1: /* 19a1 cmp bl,0x1 */
  pc86_alu(7, R8(3), 0x1, 0); c.ip = 0x19a4; if (pc86_tick()) return 0; goto L_19a4;
L_19a4: /* 19a4 jnz 0x19ae */
  if (pc86_cond(5)) { c.ip = 0x19ae; if (pc86_tick()) return 0; goto L_19ae; } c.ip = 0x19a6; if (pc86_tick()) return 0; goto L_19a6;
L_19a6: /* 19a6 nop */
  ; c.ip = 0x19a7; if (pc86_tick()) return 0; goto L_19a7;
L_19a7: /* 19a7 nop */
  ; c.ip = 0x19a8; if (pc86_tick()) return 0; goto L_19a8;
L_19a8: /* 19a8 nop */
  ; c.ip = 0x19a9; if (pc86_tick()) return 0; goto L_19a9;
L_19a9: /* 19a9 mov byte [0x7d92],0xff */
  WB(c.s[3], (uint16_t)(0x7d92), 0xff); c.ip = 0x19ae; if (pc86_tick()) return 0; goto L_19ae;
L_19ae: /* 19ae ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19af: /* 19af mov byte [0x7d76],0xff */
  WB(c.s[3], (uint16_t)(0x7d76), 0xff); c.ip = 0x19b4; if (pc86_tick()) return 0; goto L_19b4;
L_19b4: /* 19b4 mov byte [0x7d77],0x0 */
  WB(c.s[3], (uint16_t)(0x7d77), 0x0); c.ip = 0x19b9; if (pc86_tick()) return 0; goto L_19b9;
L_19b9: /* 19b9 mov word [si+0x2],0xe2 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe2); c.ip = 0x19be; if (pc86_tick()) return 0; goto L_19be;
L_19be: /* 19be ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19bf: /* 19bf mov byte [0x7d76],0xff */
  WB(c.s[3], (uint16_t)(0x7d76), 0xff); c.ip = 0x19c4; if (pc86_tick()) return 0; goto L_19c4;
L_19c4: /* 19c4 mov byte [0x7d77],0x1 */
  WB(c.s[3], (uint16_t)(0x7d77), 0x1); c.ip = 0x19c9; if (pc86_tick()) return 0; goto L_19c9;
L_19c9: /* 19c9 mov word [si+0x2],0x4 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x4); c.ip = 0x19ce; if (pc86_tick()) return 0; goto L_19ce;
L_19ce: /* 19ce ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19cf: /* 19cf mov al,byte [0x7d75] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d75)); c.ip = 0x19d2; if (pc86_tick()) return 0; goto L_19d2;
L_19d2: /* 19d2 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x19d4; if (pc86_tick()) return 0; goto L_19d4;
L_19d4: /* 19d4 jz 0x19da */
  if (pc86_cond(4)) { c.ip = 0x19da; if (pc86_tick()) return 0; goto L_19da; } c.ip = 0x19d6; if (pc86_tick()) return 0; goto L_19d6;
L_19d6: /* 19d6 nop */
  ; c.ip = 0x19d7; if (pc86_tick()) return 0; goto L_19d7;
L_19d7: /* 19d7 nop */
  ; c.ip = 0x19d8; if (pc86_tick()) return 0; goto L_19d8;
L_19d8: /* 19d8 nop */
  ; c.ip = 0x19d9; if (pc86_tick()) return 0; goto L_19d9;
L_19d9: /* 19d9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19da: /* 19da mov ax,0x7da9 */
  c.r[0] = 0x7da9; c.ip = 0x19dd; if (pc86_tick()) return 0; goto L_19dd;
L_19dd: /* 19dd mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x19e0; if (pc86_tick()) return 0; goto L_19e0;
L_19e0: /* 19e0 mov byte [0x7d75],0xff */
  WB(c.s[3], (uint16_t)(0x7d75), 0xff); c.ip = 0x19e5; if (pc86_tick()) return 0; goto L_19e5;
L_19e5: /* 19e5 mov word [0x7d70],0xfc00 */
  WW(c.s[3], (uint16_t)(0x7d70), 0xfc00); c.ip = 0x19eb; if (pc86_tick()) return 0; goto L_19eb;
L_19eb: /* 19eb mov al,byte [0x7e80] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0x19ee; if (pc86_tick()) return 0; goto L_19ee;
L_19ee: /* 19ee cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x19f0; if (pc86_tick()) return 0; goto L_19f0;
L_19f0: /* 19f0 jnc 0x19fb */
  if (pc86_cond(3)) { c.ip = 0x19fb; if (pc86_tick()) return 0; goto L_19fb; } c.ip = 0x19f2; if (pc86_tick()) return 0; goto L_19f2;
L_19f2: /* 19f2 nop */
  ; c.ip = 0x19f3; if (pc86_tick()) return 0; goto L_19f3;
L_19f3: /* 19f3 nop */
  ; c.ip = 0x19f4; if (pc86_tick()) return 0; goto L_19f4;
L_19f4: /* 19f4 nop */
  ; c.ip = 0x19f5; if (pc86_tick()) return 0; goto L_19f5;
L_19f5: /* 19f5 mov byte [0x7d7a],0x3 */
  WB(c.s[3], (uint16_t)(0x7d7a), 0x3); c.ip = 0x19fa; if (pc86_tick()) return 0; goto L_19fa;
L_19fa: /* 19fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19fb: /* 19fb mov byte [0x7d7a],0xfd */
  WB(c.s[3], (uint16_t)(0x7d7a), 0xfd); c.ip = 0x1a00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1a(void)
{
  switch (c.ip) {
  case 0x1a00: goto L_1a00;
  case 0x1a01: goto L_1a01;
  case 0x1a04: goto L_1a04;
  case 0x1a06: goto L_1a06;
  case 0x1a08: goto L_1a08;
  case 0x1a09: goto L_1a09;
  case 0x1a0a: goto L_1a0a;
  case 0x1a0b: goto L_1a0b;
  case 0x1a0e: goto L_1a0e;
  case 0x1a10: goto L_1a10;
  case 0x1a11: goto L_1a11;
  case 0x1a12: goto L_1a12;
  case 0x1a13: goto L_1a13;
  case 0x1a16: goto L_1a16;
  case 0x1a18: goto L_1a18;
  case 0x1a1b: goto L_1a1b;
  case 0x1a1e: goto L_1a1e;
  case 0x1a21: goto L_1a21;
  case 0x1a25: goto L_1a25;
  case 0x1a27: goto L_1a27;
  case 0x1a2a: goto L_1a2a;
  case 0x1a2c: goto L_1a2c;
  case 0x1a2d: goto L_1a2d;
  case 0x1a2e: goto L_1a2e;
  case 0x1a2f: goto L_1a2f;
  case 0x1a30: goto L_1a30;
  case 0x1a33: goto L_1a33;
  case 0x1a35: goto L_1a35;
  case 0x1a36: goto L_1a36;
  case 0x1a37: goto L_1a37;
  case 0x1a38: goto L_1a38;
  case 0x1a3a: goto L_1a3a;
  case 0x1a3c: goto L_1a3c;
  case 0x1a3d: goto L_1a3d;
  case 0x1a3e: goto L_1a3e;
  case 0x1a3f: goto L_1a3f;
  case 0x1a42: goto L_1a42;
  case 0x1a44: goto L_1a44;
  case 0x1a47: goto L_1a47;
  case 0x1a48: goto L_1a48;
  case 0x1a4b: goto L_1a4b;
  case 0x1a4d: goto L_1a4d;
  case 0x1a4f: goto L_1a4f;
  case 0x1a50: goto L_1a50;
  case 0x1a51: goto L_1a51;
  case 0x1a52: goto L_1a52;
  case 0x1a55: goto L_1a55;
  case 0x1a5a: goto L_1a5a;
  case 0x1a5b: goto L_1a5b;
  case 0x1a5e: goto L_1a5e;
  case 0x1a60: goto L_1a60;
  case 0x1a62: goto L_1a62;
  case 0x1a63: goto L_1a63;
  case 0x1a64: goto L_1a64;
  case 0x1a65: goto L_1a65;
  case 0x1a67: goto L_1a67;
  case 0x1a69: goto L_1a69;
  case 0x1a6a: goto L_1a6a;
  case 0x1a6b: goto L_1a6b;
  case 0x1a6c: goto L_1a6c;
  case 0x1a6f: goto L_1a6f;
  case 0x1a72: goto L_1a72;
  case 0x1a76: goto L_1a76;
  case 0x1a78: goto L_1a78;
  case 0x1a7a: goto L_1a7a;
  case 0x1a7b: goto L_1a7b;
  case 0x1a7c: goto L_1a7c;
  case 0x1a7d: goto L_1a7d;
  case 0x1a81: goto L_1a81;
  case 0x1a86: goto L_1a86;
  case 0x1a87: goto L_1a87;
  case 0x1a89: goto L_1a89;
  case 0x1a8b: goto L_1a8b;
  case 0x1a8e: goto L_1a8e;
  case 0x1a90: goto L_1a90;
  case 0x1a92: goto L_1a92;
  case 0x1a95: goto L_1a95;
  case 0x1a97: goto L_1a97;
  case 0x1a99: goto L_1a99;
  case 0x1a9c: goto L_1a9c;
  case 0x1a9e: goto L_1a9e;
  case 0x1aa1: goto L_1aa1;
  case 0x1aa4: goto L_1aa4;
  case 0x1aa7: goto L_1aa7;
  case 0x1aaa: goto L_1aaa;
  case 0x1aaf: goto L_1aaf;
  case 0x1ab0: goto L_1ab0;
  case 0x1ab3: goto L_1ab3;
  case 0x1ab6: goto L_1ab6;
  case 0x1ab7: goto L_1ab7;
  case 0x1ab9: goto L_1ab9;
  case 0x1aba: goto L_1aba;
  case 0x1abb: goto L_1abb;
  case 0x1abc: goto L_1abc;
  case 0x1abf: goto L_1abf;
  case 0x1ac0: goto L_1ac0;
  case 0x1ac3: goto L_1ac3;
  case 0x1ac6: goto L_1ac6;
  case 0x1ac7: goto L_1ac7;
  case 0x1aca: goto L_1aca;
  case 0x1acc: goto L_1acc;
  case 0x1acd: goto L_1acd;
  case 0x1ad0: goto L_1ad0;
  case 0x1ad3: goto L_1ad3;
  case 0x1ad5: goto L_1ad5;
  case 0x1ad8: goto L_1ad8;
  case 0x1ada: goto L_1ada;
  case 0x1add: goto L_1add;
  case 0x1ae0: goto L_1ae0;
  case 0x1ae3: goto L_1ae3;
  case 0x1ae4: goto L_1ae4;
  case 0x1ae6: goto L_1ae6;
  case 0x1aea: goto L_1aea;
  case 0x1aec: goto L_1aec;
  case 0x1aef: goto L_1aef;
  case 0x1af2: goto L_1af2;
  case 0x1af5: goto L_1af5;
  case 0x1af8: goto L_1af8;
  case 0x1af9: goto L_1af9;
  case 0x1afc: goto L_1afc;
  case 0x1aff: goto L_1aff;
  default: return 2;
  }
L_1a00: /* 1a00 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a01: /* 1a01 mov al,byte [0x7d87] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d87)); c.ip = 0x1a04; if (pc86_tick()) return 0; goto L_1a04;
L_1a04: /* 1a04 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1a06; if (pc86_tick()) return 0; goto L_1a06;
L_1a06: /* 1a06 jns 0x1a30 */
  if (pc86_cond(9)) { c.ip = 0x1a30; if (pc86_tick()) return 0; goto L_1a30; } c.ip = 0x1a08; if (pc86_tick()) return 0; goto L_1a08;
L_1a08: /* 1a08 nop */
  ; c.ip = 0x1a09; if (pc86_tick()) return 0; goto L_1a09;
L_1a09: /* 1a09 nop */
  ; c.ip = 0x1a0a; if (pc86_tick()) return 0; goto L_1a0a;
L_1a0a: /* 1a0a nop */
  ; c.ip = 0x1a0b; if (pc86_tick()) return 0; goto L_1a0b;
L_1a0b: /* 1a0b add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x1a0e; if (pc86_tick()) return 0; goto L_1a0e;
L_1a0e: /* 1a0e jnc 0x1a44 */
  if (pc86_cond(3)) { c.ip = 0x1a44; if (pc86_tick()) return 0; goto L_1a44; } c.ip = 0x1a10; if (pc86_tick()) return 0; goto L_1a10;
L_1a10: /* 1a10 nop */
  ; c.ip = 0x1a11; if (pc86_tick()) return 0; goto L_1a11;
L_1a11: /* 1a11 nop */
  ; c.ip = 0x1a12; if (pc86_tick()) return 0; goto L_1a12;
L_1a12: /* 1a12 nop */
  ; c.ip = 0x1a13; if (pc86_tick()) return 0; goto L_1a13;
L_1a13: /* 1a13 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1a16; if (pc86_tick()) return 0; goto L_1a16;
L_1a16: /* 1a16 add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1a18; if (pc86_tick()) return 0; goto L_1a18;
L_1a18: /* 1a18 mov byte [0x7d7e],al */
  WB(c.s[3], (uint16_t)(0x7d7e), R8(0)); c.ip = 0x1a1b; if (pc86_tick()) return 0; goto L_1a1b;
L_1a1b: /* 1a1b mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1a1e; if (pc86_tick()) return 0; goto L_1a1e;
L_1a1e: /* 1a1e add dx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x5, 1); c.r[2] = v; } c.ip = 0x1a21; if (pc86_tick()) return 0; goto L_1a21;
L_1a21: /* 1a21 mov word [0x7d7f],dx */
  WW(c.s[3], (uint16_t)(0x7d7f), c.r[2]); c.ip = 0x1a25; if (pc86_tick()) return 0; goto L_1a25;
L_1a25: /* 1a25 mov bl,al */
  R8(3) = R8(0); c.ip = 0x1a27; if (pc86_tick()) return 0; goto L_1a27;
L_1a27: /* 1a27 call 0x1115 */
  pc86_push(0x1a2a); c.ip = 0x1115; if (pc86_tick()) return 0; return 0;
L_1a2a: /* 1a2a jnz 0x1a44 */
  if (pc86_cond(5)) { c.ip = 0x1a44; if (pc86_tick()) return 0; goto L_1a44; } c.ip = 0x1a2c; if (pc86_tick()) return 0; goto L_1a2c;
L_1a2c: /* 1a2c nop */
  ; c.ip = 0x1a2d; if (pc86_tick()) return 0; goto L_1a2d;
L_1a2d: /* 1a2d nop */
  ; c.ip = 0x1a2e; if (pc86_tick()) return 0; goto L_1a2e;
L_1a2e: /* 1a2e nop */
  ; c.ip = 0x1a2f; if (pc86_tick()) return 0; goto L_1a2f;
L_1a2f: /* 1a2f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a30: /* 1a30 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x1a33; if (pc86_tick()) return 0; goto L_1a33;
L_1a33: /* 1a33 jc 0x1a44 */
  if (pc86_cond(2)) { c.ip = 0x1a44; if (pc86_tick()) return 0; goto L_1a44; } c.ip = 0x1a35; if (pc86_tick()) return 0; goto L_1a35;
L_1a35: /* 1a35 nop */
  ; c.ip = 0x1a36; if (pc86_tick()) return 0; goto L_1a36;
L_1a36: /* 1a36 nop */
  ; c.ip = 0x1a37; if (pc86_tick()) return 0; goto L_1a37;
L_1a37: /* 1a37 nop */
  ; c.ip = 0x1a38; if (pc86_tick()) return 0; goto L_1a38;
L_1a38: /* 1a38 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x1a3a; if (pc86_tick()) return 0; goto L_1a3a;
L_1a3a: /* 1a3a jnc 0x1a44 */
  if (pc86_cond(3)) { c.ip = 0x1a44; if (pc86_tick()) return 0; goto L_1a44; } c.ip = 0x1a3c; if (pc86_tick()) return 0; goto L_1a3c;
L_1a3c: /* 1a3c nop */
  ; c.ip = 0x1a3d; if (pc86_tick()) return 0; goto L_1a3d;
L_1a3d: /* 1a3d nop */
  ; c.ip = 0x1a3e; if (pc86_tick()) return 0; goto L_1a3e;
L_1a3e: /* 1a3e nop */
  ; c.ip = 0x1a3f; if (pc86_tick()) return 0; goto L_1a3f;
L_1a3f: /* 1a3f mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1a42; if (pc86_tick()) return 0; goto L_1a42;
L_1a42: /* 1a42 jmp 0x1a16 */
  c.ip = 0x1a16; if (pc86_tick()) return 0; goto L_1a16;
L_1a44: /* 1a44 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x1a47; if (pc86_tick()) return 0; goto L_1a47;
L_1a47: /* 1a47 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a48: /* 1a48 mov al,byte [0x7d81] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d81)); c.ip = 0x1a4b; if (pc86_tick()) return 0; goto L_1a4b;
L_1a4b: /* 1a4b dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1a4d; if (pc86_tick()) return 0; goto L_1a4d;
L_1a4d: /* 1a4d jnz 0x1a5b */
  if (pc86_cond(5)) { c.ip = 0x1a5b; if (pc86_tick()) return 0; goto L_1a5b; } c.ip = 0x1a4f; if (pc86_tick()) return 0; goto L_1a4f;
L_1a4f: /* 1a4f nop */
  ; c.ip = 0x1a50; if (pc86_tick()) return 0; goto L_1a50;
L_1a50: /* 1a50 nop */
  ; c.ip = 0x1a51; if (pc86_tick()) return 0; goto L_1a51;
L_1a51: /* 1a51 nop */
  ; c.ip = 0x1a52; if (pc86_tick()) return 0; goto L_1a52;
L_1a52: /* 1a52 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x1a55; if (pc86_tick()) return 0; goto L_1a55;
L_1a55: /* 1a55 mov byte [0x7d85],0x0 */
  WB(c.s[3], (uint16_t)(0x7d85), 0x0); c.ip = 0x1a5a; if (pc86_tick()) return 0; goto L_1a5a;
L_1a5a: /* 1a5a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a5b: /* 1a5b mov byte [0x7d81],al */
  WB(c.s[3], (uint16_t)(0x7d81), R8(0)); c.ip = 0x1a5e; if (pc86_tick()) return 0; goto L_1a5e;
L_1a5e: /* 1a5e cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x1a60; if (pc86_tick()) return 0; goto L_1a60;
L_1a60: /* 1a60 jc 0x1a87 */
  if (pc86_cond(2)) { c.ip = 0x1a87; if (pc86_tick()) return 0; goto L_1a87; } c.ip = 0x1a62; if (pc86_tick()) return 0; goto L_1a62;
L_1a62: /* 1a62 nop */
  ; c.ip = 0x1a63; if (pc86_tick()) return 0; goto L_1a63;
L_1a63: /* 1a63 nop */
  ; c.ip = 0x1a64; if (pc86_tick()) return 0; goto L_1a64;
L_1a64: /* 1a64 nop */
  ; c.ip = 0x1a65; if (pc86_tick()) return 0; goto L_1a65;
L_1a65: /* 1a65 cmp al,0xb */
  pc86_alu(7, R8(0), 0xb, 0); c.ip = 0x1a67; if (pc86_tick()) return 0; goto L_1a67;
L_1a67: /* 1a67 jnz 0x1a72 */
  if (pc86_cond(5)) { c.ip = 0x1a72; if (pc86_tick()) return 0; goto L_1a72; } c.ip = 0x1a69; if (pc86_tick()) return 0; goto L_1a69;
L_1a69: /* 1a69 nop */
  ; c.ip = 0x1a6a; if (pc86_tick()) return 0; goto L_1a6a;
L_1a6a: /* 1a6a nop */
  ; c.ip = 0x1a6b; if (pc86_tick()) return 0; goto L_1a6b;
L_1a6b: /* 1a6b nop */
  ; c.ip = 0x1a6c; if (pc86_tick()) return 0; goto L_1a6c;
L_1a6c: /* 1a6c mov ax,0x7e1b */
  c.r[0] = 0x7e1b; c.ip = 0x1a6f; if (pc86_tick()) return 0; goto L_1a6f;
L_1a6f: /* 1a6f mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x1a72; if (pc86_tick()) return 0; goto L_1a72;
L_1a72: /* 1a72 mov byte [si+0x8],0x22 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x22); c.ip = 0x1a76; if (pc86_tick()) return 0; goto L_1a76;
L_1a76: /* 1a76 test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x1a78; if (pc86_tick()) return 0; goto L_1a78;
L_1a78: /* 1a78 jz 0x1a81 */
  if (pc86_cond(4)) { c.ip = 0x1a81; if (pc86_tick()) return 0; goto L_1a81; } c.ip = 0x1a7a; if (pc86_tick()) return 0; goto L_1a7a;
L_1a7a: /* 1a7a nop */
  ; c.ip = 0x1a7b; if (pc86_tick()) return 0; goto L_1a7b;
L_1a7b: /* 1a7b nop */
  ; c.ip = 0x1a7c; if (pc86_tick()) return 0; goto L_1a7c;
L_1a7c: /* 1a7c nop */
  ; c.ip = 0x1a7d; if (pc86_tick()) return 0; goto L_1a7d;
L_1a7d: /* 1a7d mov byte [si+0x8],0x23 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x23); c.ip = 0x1a81; if (pc86_tick()) return 0; goto L_1a81;
L_1a81: /* 1a81 mov byte [0x7d85],0x0 */
  WB(c.s[3], (uint16_t)(0x7d85), 0x0); c.ip = 0x1a86; if (pc86_tick()) return 0; goto L_1a86;
L_1a86: /* 1a86 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a87: /* 1a87 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1a89; if (pc86_tick()) return 0; goto L_1a89;
L_1a89: /* 1a89 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x1a8b; if (pc86_tick()) return 0; goto L_1a8b;
L_1a8b: /* 1a8b mov di,0x8138 */
  c.r[7] = 0x8138; c.ip = 0x1a8e; if (pc86_tick()) return 0; goto L_1a8e;
L_1a8e: /* 1a8e add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1a90; if (pc86_tick()) return 0; goto L_1a90;
L_1a90: /* 1a90 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1a92; if (pc86_tick()) return 0; goto L_1a92;
L_1a92: /* 1a92 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x1a95; if (pc86_tick()) return 0; goto L_1a95;
L_1a95: /* 1a95 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x1a97; if (pc86_tick()) return 0; goto L_1a97;
L_1a97: /* 1a97 jc 0x1a81 */
  if (pc86_cond(2)) { c.ip = 0x1a81; if (pc86_tick()) return 0; goto L_1a81; } c.ip = 0x1a99; if (pc86_tick()) return 0; goto L_1a99;
L_1a99: /* 1a99 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1a9c; if (pc86_tick()) return 0; goto L_1a9c;
L_1a9c: /* 1a9c add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1a9e; if (pc86_tick()) return 0; goto L_1a9e;
L_1a9e: /* 1a9e mov byte [0x7d82],al */
  WB(c.s[3], (uint16_t)(0x7d82), R8(0)); c.ip = 0x1aa1; if (pc86_tick()) return 0; goto L_1aa1;
L_1aa1: /* 1aa1 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1aa4; if (pc86_tick()) return 0; goto L_1aa4;
L_1aa4: /* 1aa4 add ax,0xa */
  { uint32_t v = pc86_alu(0, c.r[0], 0xa, 1); c.r[0] = v; } c.ip = 0x1aa7; if (pc86_tick()) return 0; goto L_1aa7;
L_1aa7: /* 1aa7 mov word [0x7d83],ax */
  WW(c.s[3], (uint16_t)(0x7d83), c.r[0]); c.ip = 0x1aaa; if (pc86_tick()) return 0; goto L_1aaa;
L_1aaa: /* 1aaa mov byte [0x7d85],0xff */
  WB(c.s[3], (uint16_t)(0x7d85), 0xff); c.ip = 0x1aaf; if (pc86_tick()) return 0; goto L_1aaf;
L_1aaf: /* 1aaf push si */
  pc86_push(c.r[6]); c.ip = 0x1ab0; if (pc86_tick()) return 0; goto L_1ab0;
L_1ab0: /* 1ab0 mov si,0x7e7e */
  c.r[6] = 0x7e7e; c.ip = 0x1ab3; if (pc86_tick()) return 0; goto L_1ab3;
L_1ab3: /* 1ab3 call 0x134b */
  pc86_push(0x1ab6); c.ip = 0x134b; if (pc86_tick()) return 0; return 0;
L_1ab6: /* 1ab6 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1ab7; if (pc86_tick()) return 0; goto L_1ab7;
L_1ab7: /* 1ab7 jnz 0x1abf */
  if (pc86_cond(5)) { c.ip = 0x1abf; if (pc86_tick()) return 0; goto L_1abf; } c.ip = 0x1ab9; if (pc86_tick()) return 0; goto L_1ab9;
L_1ab9: /* 1ab9 nop */
  ; c.ip = 0x1aba; if (pc86_tick()) return 0; goto L_1aba;
L_1aba: /* 1aba nop */
  ; c.ip = 0x1abb; if (pc86_tick()) return 0; goto L_1abb;
L_1abb: /* 1abb nop */
  ; c.ip = 0x1abc; if (pc86_tick()) return 0; goto L_1abc;
L_1abc: /* 1abc jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x1abf; if (pc86_tick()) return 0; goto L_1abf; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_1abf: /* 1abf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ac0: /* 1ac0 mov ax,0x7de9 */
  c.r[0] = 0x7de9; c.ip = 0x1ac3; if (pc86_tick()) return 0; goto L_1ac3;
L_1ac3: /* 1ac3 mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x1ac6; if (pc86_tick()) return 0; goto L_1ac6;
L_1ac6: /* 1ac6 push ds */
  pc86_push(c.s[3]); c.ip = 0x1ac7; if (pc86_tick()) return 0; goto L_1ac7;
L_1ac7: /* 1ac7 mov al,byte [0x7d90] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d90)); c.ip = 0x1aca; if (pc86_tick()) return 0; goto L_1aca;
L_1aca: /* 1aca mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1acc; if (pc86_tick()) return 0; goto L_1acc;
L_1acc: /* 1acc push ax */
  pc86_push(c.r[0]); c.ip = 0x1acd; if (pc86_tick()) return 0; goto L_1acd;
L_1acd: /* 1acd mov word [0x971e],ax */
  WW(c.s[3], (uint16_t)(0x971e), c.r[0]); c.ip = 0x1ad0; if (pc86_tick()) return 0; goto L_1ad0;
L_1ad0: /* 1ad0 mov dx,0x11c1 */
  c.r[2] = 0x11c1; c.ip = 0x1ad3; if (pc86_tick()) return 0; goto L_1ad3;
L_1ad3: /* 1ad3 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1ad5; if (pc86_tick()) return 0; goto L_1ad5;
L_1ad5: /* 1ad5 mov dx,0xa000 */
  c.r[2] = 0xa000; c.ip = 0x1ad8; if (pc86_tick()) return 0; goto L_1ad8;
L_1ad8: /* 1ad8 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1ada; if (pc86_tick()) return 0; goto L_1ada;
L_1ada: /* 1ada mov ax,0x2800 */
  c.r[0] = 0x2800; c.ip = 0x1add; if (pc86_tick()) return 0; goto L_1add;
L_1add: /* 1add mov word [0x4907],ax */
  WW(c.s[3], (uint16_t)(0x4907), c.r[0]); c.ip = 0x1ae0; if (pc86_tick()) return 0; goto L_1ae0;
L_1ae0: /* 1ae0 call 0x797 */
  pc86_push(0x1ae3); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_1ae3: /* 1ae3 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1ae4; if (pc86_tick()) return 0; goto L_1ae4;
L_1ae4: /* 1ae4 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1ae6; if (pc86_tick()) return 0; goto L_1ae6;
L_1ae6: /* 1ae6 add bx,0x48cc */
  { uint32_t v = pc86_alu(0, c.r[3], 0x48cc, 1); c.r[3] = v; } c.ip = 0x1aea; if (pc86_tick()) return 0; goto L_1aea;
L_1aea: /* 1aea mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1aec; if (pc86_tick()) return 0; goto L_1aec;
L_1aec: /* 1aec mov di,0x5 */
  c.r[7] = 0x5; c.ip = 0x1aef; if (pc86_tick()) return 0; goto L_1aef;
L_1aef: /* 1aef call 0x1f89 */
  pc86_push(0x1af2); c.ip = 0x1f89; if (pc86_tick()) return 0; return 0;
L_1af2: /* 1af2 mov di,0xf04 */
  c.r[7] = 0xf04; c.ip = 0x1af5; if (pc86_tick()) return 0; goto L_1af5;
L_1af5: /* 1af5 call 0x1f7b */
  pc86_push(0x1af8); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1af8: /* 1af8 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1af9; if (pc86_tick()) return 0; goto L_1af9;
L_1af9: /* 1af9 call 0x1c82 */
  pc86_push(0x1afc); c.ip = 0x1c82; if (pc86_tick()) return 0; return 0;
L_1afc: /* 1afc call 0x1d30 */
  pc86_push(0x1aff); c.ip = 0x1d30; if (pc86_tick()) return 0; return 0;
L_1aff: /* 1aff call 0x1dac */
  pc86_push(0x1b02); c.ip = 0x1dac; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1b(void)
{
  switch (c.ip) {
  case 0x1b02: goto L_1b02;
  case 0x1b05: goto L_1b05;
  case 0x1b08: goto L_1b08;
  case 0x1b0d: goto L_1b0d;
  case 0x1b10: goto L_1b10;
  case 0x1b13: goto L_1b13;
  case 0x1b16: goto L_1b16;
  case 0x1b19: goto L_1b19;
  case 0x1b1c: goto L_1b1c;
  case 0x1b1f: goto L_1b1f;
  case 0x1b22: goto L_1b22;
  case 0x1b25: goto L_1b25;
  case 0x1b28: goto L_1b28;
  case 0x1b2b: goto L_1b2b;
  case 0x1b30: goto L_1b30;
  case 0x1b32: goto L_1b32;
  case 0x1b33: goto L_1b33;
  case 0x1b34: goto L_1b34;
  case 0x1b37: goto L_1b37;
  case 0x1b39: goto L_1b39;
  case 0x1b3c: goto L_1b3c;
  case 0x1b3e: goto L_1b3e;
  case 0x1b41: goto L_1b41;
  case 0x1b44: goto L_1b44;
  case 0x1b47: goto L_1b47;
  case 0x1b4a: goto L_1b4a;
  case 0x1b4d: goto L_1b4d;
  case 0x1b50: goto L_1b50;
  case 0x1b53: goto L_1b53;
  case 0x1b56: goto L_1b56;
  case 0x1b59: goto L_1b59;
  case 0x1b5b: goto L_1b5b;
  case 0x1b5e: goto L_1b5e;
  case 0x1b61: goto L_1b61;
  case 0x1b64: goto L_1b64;
  case 0x1b66: goto L_1b66;
  case 0x1b67: goto L_1b67;
  case 0x1b68: goto L_1b68;
  case 0x1b69: goto L_1b69;
  case 0x1b6b: goto L_1b6b;
  case 0x1b6e: goto L_1b6e;
  case 0x1b71: goto L_1b71;
  case 0x1b73: goto L_1b73;
  case 0x1b76: goto L_1b76;
  case 0x1b78: goto L_1b78;
  case 0x1b7b: goto L_1b7b;
  case 0x1b7e: goto L_1b7e;
  case 0x1b81: goto L_1b81;
  case 0x1b84: goto L_1b84;
  case 0x1b87: goto L_1b87;
  case 0x1b8a: goto L_1b8a;
  case 0x1b8d: goto L_1b8d;
  case 0x1b90: goto L_1b90;
  case 0x1b93: goto L_1b93;
  case 0x1b96: goto L_1b96;
  case 0x1b98: goto L_1b98;
  case 0x1b9b: goto L_1b9b;
  case 0x1b9e: goto L_1b9e;
  case 0x1ba1: goto L_1ba1;
  case 0x1ba3: goto L_1ba3;
  case 0x1ba4: goto L_1ba4;
  case 0x1ba5: goto L_1ba5;
  case 0x1ba6: goto L_1ba6;
  case 0x1ba8: goto L_1ba8;
  case 0x1baa: goto L_1baa;
  case 0x1bab: goto L_1bab;
  case 0x1bac: goto L_1bac;
  case 0x1bad: goto L_1bad;
  case 0x1bae: goto L_1bae;
  case 0x1bb1: goto L_1bb1;
  case 0x1bb3: goto L_1bb3;
  case 0x1bb6: goto L_1bb6;
  case 0x1bb8: goto L_1bb8;
  case 0x1bbc: goto L_1bbc;
  case 0x1bbe: goto L_1bbe;
  case 0x1bc0: goto L_1bc0;
  case 0x1bc2: goto L_1bc2;
  case 0x1bc5: goto L_1bc5;
  case 0x1bc8: goto L_1bc8;
  case 0x1bca: goto L_1bca;
  case 0x1bcd: goto L_1bcd;
  case 0x1bd0: goto L_1bd0;
  case 0x1bd2: goto L_1bd2;
  case 0x1bd4: goto L_1bd4;
  case 0x1bd8: goto L_1bd8;
  case 0x1bda: goto L_1bda;
  case 0x1bdc: goto L_1bdc;
  case 0x1be0: goto L_1be0;
  case 0x1be2: goto L_1be2;
  case 0x1be3: goto L_1be3;
  case 0x1be6: goto L_1be6;
  case 0x1be9: goto L_1be9;
  case 0x1bea: goto L_1bea;
  case 0x1bec: goto L_1bec;
  case 0x1bed: goto L_1bed;
  case 0x1bef: goto L_1bef;
  case 0x1bf0: goto L_1bf0;
  case 0x1bf2: goto L_1bf2;
  case 0x1bf5: goto L_1bf5;
  case 0x1bf8: goto L_1bf8;
  case 0x1bfb: goto L_1bfb;
  case 0x1bfe: goto L_1bfe;
  default: return 2;
  }
L_1b02: /* 1b02 call 0x1d5e */
  pc86_push(0x1b05); c.ip = 0x1d5e; if (pc86_tick()) return 0; return 0;
L_1b05: /* 1b05 call 0x1bae */
  pc86_push(0x1b08); c.ip = 0x1bae; if (pc86_tick()) return 0; goto L_1bae;
L_1b08: /* 1b08 mov byte [0x7e43],0x0 */
  pc_hook_menu(1);
  WB(c.s[3], (uint16_t)(0x7e43), 0x0); c.ip = 0x1b0d; if (pc86_tick()) return 0; goto L_1b0d;
L_1b0d: /* 1b0d call 0x7bb */
  pc86_push(0x1b10); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b10: /* 1b10 call 0x1d5e */
  pc86_push(0x1b13); c.ip = 0x1d5e; if (pc86_tick()) return 0; return 0;
L_1b13: /* 1b13 call 0x7bb */
  pc86_push(0x1b16); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b16: /* 1b16 call 0x1ce7 */
  pc86_push(0x1b19); c.ip = 0x1ce7; if (pc86_tick()) return 0; return 0;
L_1b19: /* 1b19 call 0x1bae */
  pc86_push(0x1b1c); c.ip = 0x1bae; if (pc86_tick()) return 0; goto L_1bae;
L_1b1c: /* 1b1c call 0x7bb */
  pc86_push(0x1b1f); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b1f: /* 1b1f call 0x1d5e */
  pc86_push(0x1b22); c.ip = 0x1d5e; if (pc86_tick()) return 0; return 0;
L_1b22: /* 1b22 call 0x1dac */
  pc86_push(0x1b25); c.ip = 0x1dac; if (pc86_tick()) return 0; return 0;
L_1b25: /* 1b25 call 0x7bb */
  pc86_push(0x1b28); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b28: /* 1b28 call 0x1bae */
  pc86_push(0x1b2b); c.ip = 0x1bae; if (pc86_tick()) return 0; goto L_1bae;
L_1b2b: /* 1b2b cmp byte [0x7e43],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7e43)), 0x39, 0); c.ip = 0x1b30; if (pc86_tick()) return 0; goto L_1b30;
L_1b30: /* 1b30 jnz 0x1b0d */
  if (pc86_cond(5)) { c.ip = 0x1b0d; if (pc86_tick()) return 0; goto L_1b0d; } c.ip = 0x1b32; if (pc86_tick()) return 0; goto L_1b32;
L_1b32: /* 1b32 ret */
  pc_hook_menu(0);
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b33: /* 1b33 push ds */
  pc86_push(c.s[3]); c.ip = 0x1b34; if (pc86_tick()) return 0; goto L_1b34;
L_1b34: /* 1b34 mov dx,0x11c1 */
  c.r[2] = 0x11c1; c.ip = 0x1b37; if (pc86_tick()) return 0; goto L_1b37;
L_1b37: /* 1b37 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b39; if (pc86_tick()) return 0; goto L_1b39;
L_1b39: /* 1b39 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1b3c; if (pc86_tick()) return 0; goto L_1b3c;
L_1b3c: /* 1b3c mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1b3e; if (pc86_tick()) return 0; goto L_1b3e;
L_1b3e: /* 1b3e mov ax,0x2000 */
  c.r[0] = 0x2000; c.ip = 0x1b41; if (pc86_tick()) return 0; goto L_1b41;
L_1b41: /* 1b41 mov word [0x4907],ax */
  WW(c.s[3], (uint16_t)(0x4907), c.r[0]); c.ip = 0x1b44; if (pc86_tick()) return 0; goto L_1b44;
L_1b44: /* 1b44 call 0x797 */
  pc86_push(0x1b47); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_1b47: /* 1b47 mov bx,0x4642 */
  c.r[3] = 0x4642; c.ip = 0x1b4a; if (pc86_tick()) return 0; goto L_1b4a;
L_1b4a: /* 1b4a mov di,0x4 */
  c.r[7] = 0x4; c.ip = 0x1b4d; if (pc86_tick()) return 0; goto L_1b4d;
L_1b4d: /* 1b4d call 0x1f7b */
  pc86_push(0x1b50); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1b50: /* 1b50 mov di,0x647 */
  c.r[7] = 0x647; c.ip = 0x1b53; if (pc86_tick()) return 0; goto L_1b53;
L_1b53: /* 1b53 call 0x1f7b */
  pc86_push(0x1b56); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1b56: /* 1b56 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1b59; if (pc86_tick()) return 0; goto L_1b59;
L_1b59: /* 1b59 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1b5b; if (pc86_tick()) return 0; goto L_1b5b;
L_1b5b: /* 1b5b mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1b5e; if (pc86_tick()) return 0; goto L_1b5e;
L_1b5e: /* 1b5e call 0x7bb */
  pc86_push(0x1b61); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b61: /* 1b61 call 0x433 */
  pc86_push(0x1b64); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_1b64: /* 1b64 jz 0x1baa */
  if (pc86_cond(4)) { c.ip = 0x1baa; if (pc86_tick()) return 0; goto L_1baa; } c.ip = 0x1b66; if (pc86_tick()) return 0; goto L_1b66;
L_1b66: /* 1b66 nop */
  ; c.ip = 0x1b67; if (pc86_tick()) return 0; goto L_1b67;
L_1b67: /* 1b67 nop */
  ; c.ip = 0x1b68; if (pc86_tick()) return 0; goto L_1b68;
L_1b68: /* 1b68 nop */
  ; c.ip = 0x1b69; if (pc86_tick()) return 0; goto L_1b69;
L_1b69: /* 1b69 loop 0x1b5e */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b5e; if (pc86_tick()) return 0; goto L_1b5e; } c.ip = 0x1b6b; if (pc86_tick()) return 0; goto L_1b6b;
L_1b6b: /* 1b6b call 0x797 */
  pc86_push(0x1b6e); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_1b6e: /* 1b6e mov dx,0x11c1 */
  c.r[2] = 0x11c1; c.ip = 0x1b71; if (pc86_tick()) return 0; goto L_1b71;
L_1b71: /* 1b71 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b73; if (pc86_tick()) return 0; goto L_1b73;
L_1b73: /* 1b73 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1b76; if (pc86_tick()) return 0; goto L_1b76;
L_1b76: /* 1b76 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1b78; if (pc86_tick()) return 0; goto L_1b78;
L_1b78: /* 1b78 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0x1b7b; if (pc86_tick()) return 0; goto L_1b7b;
L_1b7b: /* 1b7b mov word [0x4905],ax */
  WW(c.s[3], (uint16_t)(0x4905), c.r[0]); c.ip = 0x1b7e; if (pc86_tick()) return 0; goto L_1b7e;
L_1b7e: /* 1b7e call 0x797 */
  pc86_push(0x1b81); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_1b81: /* 1b81 mov bx,0x47a1 */
  c.r[3] = 0x47a1; c.ip = 0x1b84; if (pc86_tick()) return 0; goto L_1b84;
L_1b84: /* 1b84 mov di,0x284 */
  c.r[7] = 0x284; c.ip = 0x1b87; if (pc86_tick()) return 0; goto L_1b87;
L_1b87: /* 1b87 call 0x1f7b */
  pc86_push(0x1b8a); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1b8a: /* 1b8a mov bx,0x4888 */
  c.r[3] = 0x4888; c.ip = 0x1b8d; if (pc86_tick()) return 0; goto L_1b8d;
L_1b8d: /* 1b8d mov di,0xc89 */
  c.r[7] = 0xc89; c.ip = 0x1b90; if (pc86_tick()) return 0; goto L_1b90;
L_1b90: /* 1b90 call 0x1f7b */
  pc86_push(0x1b93); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1b93: /* 1b93 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1b96; if (pc86_tick()) return 0; goto L_1b96;
L_1b96: /* 1b96 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1b98; if (pc86_tick()) return 0; goto L_1b98;
L_1b98: /* 1b98 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1b9b; if (pc86_tick()) return 0; goto L_1b9b;
L_1b9b: /* 1b9b call 0x7bb */
  pc86_push(0x1b9e); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1b9e: /* 1b9e call 0x433 */
  pc86_push(0x1ba1); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_1ba1: /* 1ba1 jz 0x1baa */
  if (pc86_cond(4)) { c.ip = 0x1baa; if (pc86_tick()) return 0; goto L_1baa; } c.ip = 0x1ba3; if (pc86_tick()) return 0; goto L_1ba3;
L_1ba3: /* 1ba3 nop */
  ; c.ip = 0x1ba4; if (pc86_tick()) return 0; goto L_1ba4;
L_1ba4: /* 1ba4 nop */
  ; c.ip = 0x1ba5; if (pc86_tick()) return 0; goto L_1ba5;
L_1ba5: /* 1ba5 nop */
  ; c.ip = 0x1ba6; if (pc86_tick()) return 0; goto L_1ba6;
L_1ba6: /* 1ba6 loop 0x1b9b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b9b; if (pc86_tick()) return 0; goto L_1b9b; } c.ip = 0x1ba8; if (pc86_tick()) return 0; goto L_1ba8;
L_1ba8: /* 1ba8 jmp 0x1b34 */
  c.ip = 0x1b34; if (pc86_tick()) return 0; goto L_1b34;
L_1baa: /* 1baa push ds */
  pc86_push(c.s[3]); c.ip = 0x1bab; if (pc86_tick()) return 0; goto L_1bab;
L_1bab: /* 1bab pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1bac; if (pc86_tick()) return 0; goto L_1bac;
L_1bac: /* 1bac pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1bad; if (pc86_tick()) return 0; goto L_1bad;
L_1bad: /* 1bad ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1bae: /* 1bae mov ax,word [0x9720] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x9720)); c.ip = 0x1bb1; if (pc86_tick()) return 0; goto L_1bb1;
L_1bb1: /* 1bb1 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1bb3; if (pc86_tick()) return 0; goto L_1bb3;
L_1bb3: /* 1bb3 and bx,0x3 */
  { uint32_t v = pc86_alu(4, c.r[3], 0x3, 1); c.r[3] = v; } c.ip = 0x1bb6; if (pc86_tick()) return 0; goto L_1bb6;
L_1bb6: /* 1bb6 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1bb8; if (pc86_tick()) return 0; goto L_1bb8;
L_1bb8: /* 1bb8 add bx,0x9661 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x9661, 1); c.r[3] = v; } c.ip = 0x1bbc; if (pc86_tick()) return 0; goto L_1bbc;
L_1bbc: /* 1bbc mov cx,word [bx] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1bbe; if (pc86_tick()) return 0; goto L_1bbe;
L_1bbe: /* 1bbe rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x1bc0; if (pc86_tick()) return 0; goto L_1bc0;
L_1bc0: /* 1bc0 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x1bc2; if (pc86_tick()) return 0; goto L_1bc2;
L_1bc2: /* 1bc2 and ax,0x3 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x3, 1); c.r[0] = v; } c.ip = 0x1bc5; if (pc86_tick()) return 0; goto L_1bc5;
L_1bc5: /* 1bc5 mov di,0x3d0 */
  c.r[7] = 0x3d0; c.ip = 0x1bc8; if (pc86_tick()) return 0; goto L_1bc8;
L_1bc8: /* 1bc8 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1bca; if (pc86_tick()) return 0; goto L_1bca;
L_1bca: /* 1bca mov ax,word [0x9724] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x9724)); c.ip = 0x1bcd; if (pc86_tick()) return 0; goto L_1bcd;
L_1bcd: /* 1bcd mov dx,0x50 */
  c.r[2] = 0x50; c.ip = 0x1bd0; if (pc86_tick()) return 0; goto L_1bd0;
L_1bd0: /* 1bd0 mul dx */
  c.ip = 0x1bd2; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_1bd2;
L_1bd2: /* 1bd2 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1bd4; if (pc86_tick()) return 0; goto L_1bd4;
L_1bd4: /* 1bd4 mov bl,byte [0x9728] */
  R8(3) = RB(c.s[3], (uint16_t)(0x9728)); c.ip = 0x1bd8; if (pc86_tick()) return 0; goto L_1bd8;
L_1bd8: /* 1bd8 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1bda; if (pc86_tick()) return 0; goto L_1bda;
L_1bda: /* 1bda add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1bdc; if (pc86_tick()) return 0; goto L_1bdc;
L_1bdc: /* 1bdc add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x1be0; if (pc86_tick()) return 0; goto L_1be0;
L_1be0: /* 1be0 mov si,word [bx] */
  c.r[6] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1be2; if (pc86_tick()) return 0; goto L_1be2;
L_1be2: /* 1be2 push ds */
  pc86_push(c.s[3]); c.ip = 0x1be3; if (pc86_tick()) return 0; goto L_1be3;
L_1be3: /* 1be3 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x1be6; if (pc86_tick()) return 0; goto L_1be6;
L_1be6: /* 1be6 mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x1be9; if (pc86_tick()) return 0; goto L_1be9;
L_1be9: /* 1be9 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1bea; if (pc86_tick()) return 0; goto L_1bea;
L_1bea: /* 1bea mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x1bec; if (pc86_tick()) return 0; goto L_1bec;
L_1bec: /* 1bec out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1bed; if (pc86_tick()) return 0; goto L_1bed;
L_1bed: /* 1bed mov al,0x5 */
  R8(0) = 0x5; c.ip = 0x1bef; if (pc86_tick()) return 0; goto L_1bef;
L_1bef: /* 1bef out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1bf0; if (pc86_tick()) return 0; goto L_1bf0;
L_1bf0: /* 1bf0 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x1bf2; if (pc86_tick()) return 0; goto L_1bf2;
L_1bf2: /* 1bf2 mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0x1bf5; if (pc86_tick()) return 0; goto L_1bf5;
L_1bf5: /* 1bf5 call 0x1c15 */
  pc86_push(0x1bf8); c.ip = 0x1c15; if (pc86_tick()) return 0; return 0;
L_1bf8: /* 1bf8 call 0x1c15 */
  pc86_push(0x1bfb); c.ip = 0x1c15; if (pc86_tick()) return 0; return 0;
L_1bfb: /* 1bfb add di,0x24 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x24, 1); c.r[7] = v; } c.ip = 0x1bfe; if (pc86_tick()) return 0; goto L_1bfe;
L_1bfe: /* 1bfe loop 0x1bf5 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1bf5; if (pc86_tick()) return 0; goto L_1bf5; } c.ip = 0x1c00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1c(void)
{
  switch (c.ip) {
  case 0x1c00: goto L_1c00;
  case 0x1c03: goto L_1c03;
  case 0x1c04: goto L_1c04;
  case 0x1c07: goto L_1c07;
  case 0x1c0a: goto L_1c0a;
  case 0x1c0b: goto L_1c0b;
  case 0x1c0e: goto L_1c0e;
  case 0x1c0f: goto L_1c0f;
  case 0x1c12: goto L_1c12;
  case 0x1c13: goto L_1c13;
  case 0x1c14: goto L_1c14;
  case 0x1c15: goto L_1c15;
  case 0x1c16: goto L_1c16;
  case 0x1c19: goto L_1c19;
  case 0x1c1a: goto L_1c1a;
  case 0x1c1c: goto L_1c1c;
  case 0x1c1e: goto L_1c1e;
  case 0x1c20: goto L_1c20;
  case 0x1c21: goto L_1c21;
  case 0x1c24: goto L_1c24;
  case 0x1c27: goto L_1c27;
  case 0x1c28: goto L_1c28;
  case 0x1c2b: goto L_1c2b;
  case 0x1c2d: goto L_1c2d;
  case 0x1c2e: goto L_1c2e;
  case 0x1c2f: goto L_1c2f;
  case 0x1c32: goto L_1c32;
  case 0x1c35: goto L_1c35;
  case 0x1c36: goto L_1c36;
  case 0x1c37: goto L_1c37;
  case 0x1c3a: goto L_1c3a;
  case 0x1c3d: goto L_1c3d;
  case 0x1c3e: goto L_1c3e;
  case 0x1c3f: goto L_1c3f;
  case 0x1c42: goto L_1c42;
  case 0x1c45: goto L_1c45;
  case 0x1c46: goto L_1c46;
  case 0x1c47: goto L_1c47;
  case 0x1c4a: goto L_1c4a;
  case 0x1c4b: goto L_1c4b;
  case 0x1c4e: goto L_1c4e;
  case 0x1c51: goto L_1c51;
  case 0x1c52: goto L_1c52;
  case 0x1c54: goto L_1c54;
  case 0x1c56: goto L_1c56;
  case 0x1c58: goto L_1c58;
  case 0x1c59: goto L_1c59;
  case 0x1c5c: goto L_1c5c;
  case 0x1c5f: goto L_1c5f;
  case 0x1c60: goto L_1c60;
  case 0x1c63: goto L_1c63;
  case 0x1c65: goto L_1c65;
  case 0x1c66: goto L_1c66;
  case 0x1c67: goto L_1c67;
  case 0x1c6a: goto L_1c6a;
  case 0x1c6d: goto L_1c6d;
  case 0x1c6e: goto L_1c6e;
  case 0x1c6f: goto L_1c6f;
  case 0x1c72: goto L_1c72;
  case 0x1c75: goto L_1c75;
  case 0x1c76: goto L_1c76;
  case 0x1c77: goto L_1c77;
  case 0x1c7a: goto L_1c7a;
  case 0x1c7d: goto L_1c7d;
  case 0x1c7e: goto L_1c7e;
  case 0x1c7f: goto L_1c7f;
  case 0x1c80: goto L_1c80;
  case 0x1c81: goto L_1c81;
  case 0x1c82: goto L_1c82;
  case 0x1c86: goto L_1c86;
  case 0x1c88: goto L_1c88;
  case 0x1c8c: goto L_1c8c;
  case 0x1c8e: goto L_1c8e;
  case 0x1c91: goto L_1c91;
  case 0x1c97: goto L_1c97;
  case 0x1c99: goto L_1c99;
  case 0x1c9b: goto L_1c9b;
  case 0x1c9e: goto L_1c9e;
  case 0x1ca1: goto L_1ca1;
  case 0x1ca4: goto L_1ca4;
  case 0x1ca7: goto L_1ca7;
  case 0x1cab: goto L_1cab;
  case 0x1cae: goto L_1cae;
  case 0x1cb2: goto L_1cb2;
  case 0x1cb3: goto L_1cb3;
  case 0x1cb7: goto L_1cb7;
  case 0x1cb9: goto L_1cb9;
  case 0x1cbb: goto L_1cbb;
  case 0x1cbd: goto L_1cbd;
  case 0x1cbe: goto L_1cbe;
  case 0x1cbf: goto L_1cbf;
  case 0x1cc0: goto L_1cc0;
  case 0x1cc3: goto L_1cc3;
  case 0x1cc6: goto L_1cc6;
  case 0x1cc9: goto L_1cc9;
  case 0x1ccc: goto L_1ccc;
  case 0x1ccf: goto L_1ccf;
  case 0x1cd2: goto L_1cd2;
  case 0x1cd5: goto L_1cd5;
  case 0x1cd8: goto L_1cd8;
  case 0x1cdc: goto L_1cdc;
  case 0x1ce2: goto L_1ce2;
  case 0x1ce3: goto L_1ce3;
  case 0x1ce6: goto L_1ce6;
  case 0x1ce7: goto L_1ce7;
  case 0x1cec: goto L_1cec;
  case 0x1cee: goto L_1cee;
  case 0x1cef: goto L_1cef;
  case 0x1cf0: goto L_1cf0;
  case 0x1cf1: goto L_1cf1;
  case 0x1cf3: goto L_1cf3;
  case 0x1cf7: goto L_1cf7;
  case 0x1cfb: goto L_1cfb;
  case 0x1cfd: goto L_1cfd;
  case 0x1cff: goto L_1cff;
  default: return 2;
  }
L_1c00: /* 1c00 mov ax,0xf02 */
  c.r[0] = 0xf02; c.ip = 0x1c03; if (pc86_tick()) return 0; goto L_1c03;
L_1c03: /* 1c03 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c04; if (pc86_tick()) return 0; goto L_1c04;
L_1c04: /* 1c04 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x1c07; if (pc86_tick()) return 0; goto L_1c07;
L_1c07: /* 1c07 mov ax,0x105 */
  c.r[0] = 0x105; c.ip = 0x1c0a; if (pc86_tick()) return 0; goto L_1c0a;
L_1c0a: /* 1c0a out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c0b; if (pc86_tick()) return 0; goto L_1c0b;
L_1c0b: /* 1c0b mov ax,0x1 */
  c.r[0] = 0x1; c.ip = 0x1c0e; if (pc86_tick()) return 0; goto L_1c0e;
L_1c0e: /* 1c0e out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c0f; if (pc86_tick()) return 0; goto L_1c0f;
L_1c0f: /* 1c0f mov ax,0xff08 */
  c.r[0] = 0xff08; c.ip = 0x1c12; if (pc86_tick()) return 0; goto L_1c12;
L_1c12: /* 1c12 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c13; if (pc86_tick()) return 0; goto L_1c13;
L_1c13: /* 1c13 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1c14; if (pc86_tick()) return 0; goto L_1c14;
L_1c14: /* 1c14 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c15: /* 1c15 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1c16; if (pc86_tick()) return 0; goto L_1c16;
L_1c16: /* 1c16 mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x1c19; if (pc86_tick()) return 0; goto L_1c19;
L_1c19: /* 1c19 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c1a; if (pc86_tick()) return 0; goto L_1c1a;
L_1c1a: /* 1c1a not al */
  R8(0) = (uint8_t)~R8(0); c.ip = 0x1c1c; if (pc86_tick()) return 0; goto L_1c1c;
L_1c1c: /* 1c1c mov ah,al */
  R8(4) = R8(0); c.ip = 0x1c1e; if (pc86_tick()) return 0; goto L_1c1e;
L_1c1e: /* 1c1e mov al,0x8 */
  R8(0) = 0x8; c.ip = 0x1c20; if (pc86_tick()) return 0; goto L_1c20;
L_1c20: /* 1c20 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c21; if (pc86_tick()) return 0; goto L_1c21;
L_1c21: /* 1c21 mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x1c24; if (pc86_tick()) return 0; goto L_1c24;
L_1c24: /* 1c24 mov ax,0xf02 */
  c.r[0] = 0xf02; c.ip = 0x1c27; if (pc86_tick()) return 0; goto L_1c27;
L_1c27: /* 1c27 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c28; if (pc86_tick()) return 0; goto L_1c28;
L_1c28: /* 1c28 mov ah,byte [es:di] */
  R8(4) = RB(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1c2b; if (pc86_tick()) return 0; goto L_1c2b;
L_1c2b: /* 1c2b mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x1c2d; if (pc86_tick()) return 0; goto L_1c2d;
L_1c2d: /* 1c2d out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c2e; if (pc86_tick()) return 0; goto L_1c2e;
L_1c2e: /* 1c2e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c2f; if (pc86_tick()) return 0; goto L_1c2f;
L_1c2f: /* 1c2f mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c32; if (pc86_tick()) return 0; goto L_1c32;
L_1c32: /* 1c32 mov ax,0x202 */
  c.r[0] = 0x202; c.ip = 0x1c35; if (pc86_tick()) return 0; goto L_1c35;
L_1c35: /* 1c35 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c36; if (pc86_tick()) return 0; goto L_1c36;
L_1c36: /* 1c36 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c37; if (pc86_tick()) return 0; goto L_1c37;
L_1c37: /* 1c37 mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c3a; if (pc86_tick()) return 0; goto L_1c3a;
L_1c3a: /* 1c3a mov ax,0x402 */
  c.r[0] = 0x402; c.ip = 0x1c3d; if (pc86_tick()) return 0; goto L_1c3d;
L_1c3d: /* 1c3d out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c3e; if (pc86_tick()) return 0; goto L_1c3e;
L_1c3e: /* 1c3e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c3f; if (pc86_tick()) return 0; goto L_1c3f;
L_1c3f: /* 1c3f mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c42; if (pc86_tick()) return 0; goto L_1c42;
L_1c42: /* 1c42 mov ax,0x802 */
  c.r[0] = 0x802; c.ip = 0x1c45; if (pc86_tick()) return 0; goto L_1c45;
L_1c45: /* 1c45 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c46; if (pc86_tick()) return 0; goto L_1c46;
L_1c46: /* 1c46 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c47; if (pc86_tick()) return 0; goto L_1c47;
L_1c47: /* 1c47 mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c4a; if (pc86_tick()) return 0; goto L_1c4a;
L_1c4a: /* 1c4a dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1c4b; if (pc86_tick()) return 0; goto L_1c4b;
L_1c4b: /* 1c4b sub si,0x9 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x9, 1); c.r[6] = v; } c.ip = 0x1c4e; if (pc86_tick()) return 0; goto L_1c4e;
L_1c4e: /* 1c4e mov dx,0x3ce */
  c.r[2] = 0x3ce; c.ip = 0x1c51; if (pc86_tick()) return 0; goto L_1c51;
L_1c51: /* 1c51 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c52; if (pc86_tick()) return 0; goto L_1c52;
L_1c52: /* 1c52 not al */
  R8(0) = (uint8_t)~R8(0); c.ip = 0x1c54; if (pc86_tick()) return 0; goto L_1c54;
L_1c54: /* 1c54 mov ah,al */
  R8(4) = R8(0); c.ip = 0x1c56; if (pc86_tick()) return 0; goto L_1c56;
L_1c56: /* 1c56 mov al,0x8 */
  R8(0) = 0x8; c.ip = 0x1c58; if (pc86_tick()) return 0; goto L_1c58;
L_1c58: /* 1c58 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c59; if (pc86_tick()) return 0; goto L_1c59;
L_1c59: /* 1c59 mov dx,0x3c4 */
  c.r[2] = 0x3c4; c.ip = 0x1c5c; if (pc86_tick()) return 0; goto L_1c5c;
L_1c5c: /* 1c5c mov ax,0xf02 */
  c.r[0] = 0xf02; c.ip = 0x1c5f; if (pc86_tick()) return 0; goto L_1c5f;
L_1c5f: /* 1c5f out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c60; if (pc86_tick()) return 0; goto L_1c60;
L_1c60: /* 1c60 mov ah,byte [es:di] */
  R8(4) = RB(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1c63; if (pc86_tick()) return 0; goto L_1c63;
L_1c63: /* 1c63 mov ah,0x1 */
  R8(4) = 0x1; c.ip = 0x1c65; if (pc86_tick()) return 0; goto L_1c65;
L_1c65: /* 1c65 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c66; if (pc86_tick()) return 0; goto L_1c66;
L_1c66: /* 1c66 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c67; if (pc86_tick()) return 0; goto L_1c67;
L_1c67: /* 1c67 mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c6a; if (pc86_tick()) return 0; goto L_1c6a;
L_1c6a: /* 1c6a mov ax,0x202 */
  c.r[0] = 0x202; c.ip = 0x1c6d; if (pc86_tick()) return 0; goto L_1c6d;
L_1c6d: /* 1c6d out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c6e; if (pc86_tick()) return 0; goto L_1c6e;
L_1c6e: /* 1c6e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c6f; if (pc86_tick()) return 0; goto L_1c6f;
L_1c6f: /* 1c6f mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c72; if (pc86_tick()) return 0; goto L_1c72;
L_1c72: /* 1c72 mov ax,0x402 */
  c.r[0] = 0x402; c.ip = 0x1c75; if (pc86_tick()) return 0; goto L_1c75;
L_1c75: /* 1c75 out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c76; if (pc86_tick()) return 0; goto L_1c76;
L_1c76: /* 1c76 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1c77; if (pc86_tick()) return 0; goto L_1c77;
L_1c77: /* 1c77 mov byte [es:di],al */
  WB(c.s[0], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1c7a; if (pc86_tick()) return 0; goto L_1c7a;
L_1c7a: /* 1c7a mov ax,0x802 */
  c.r[0] = 0x802; c.ip = 0x1c7d; if (pc86_tick()) return 0; goto L_1c7d;
L_1c7d: /* 1c7d out dx,ax */
  pc86_out16(c.r[2], c.r[0]); c.ip = 0x1c7e; if (pc86_tick()) return 0; goto L_1c7e;
L_1c7e: /* 1c7e lodsb ('strop', 172) */
  pc86_string(0xac, 0, -1); c.ip = 0x1c7f; if (pc86_tick()) return 0; goto L_1c7f;
L_1c7f: /* 1c7f stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1c80; if (pc86_tick()) return 0; goto L_1c80;
L_1c80: /* 1c80 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1c81; if (pc86_tick()) return 0; goto L_1c81;
L_1c81: /* 1c81 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c82: /* 1c82 mov bx,word [0x971e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x971e)); c.ip = 0x1c86; if (pc86_tick()) return 0; goto L_1c86;
L_1c86: /* 1c86 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1c88; if (pc86_tick()) return 0; goto L_1c88;
L_1c88: /* 1c88 add bx,0x974c */
  { uint32_t v = pc86_alu(0, c.r[3], 0x974c, 1); c.r[3] = v; } c.ip = 0x1c8c; if (pc86_tick()) return 0; goto L_1c8c;
L_1c8c: /* 1c8c mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1c8e; if (pc86_tick()) return 0; goto L_1c8e;
L_1c8e: /* 1c8e mov word [0x972a],ax */
  WW(c.s[3], (uint16_t)(0x972a), c.r[0]); c.ip = 0x1c91; if (pc86_tick()) return 0; goto L_1c91;
L_1c91: /* 1c91 mov word [0x9730],0x0 */
  WW(c.s[3], (uint16_t)(0x9730), 0x0); c.ip = 0x1c97; if (pc86_tick()) return 0; goto L_1c97;
L_1c97: /* 1c97 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1c99; if (pc86_tick()) return 0; goto L_1c99;
L_1c99: /* 1c99 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1c9b; if (pc86_tick()) return 0; goto L_1c9b;
L_1c9b: /* 1c9b mov word [0x9720],ax */
  WW(c.s[3], (uint16_t)(0x9720), c.r[0]); c.ip = 0x1c9e; if (pc86_tick()) return 0; goto L_1c9e;
L_1c9e: /* 1c9e mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1ca1; if (pc86_tick()) return 0; goto L_1ca1;
L_1ca1: /* 1ca1 mov word [0x9724],ax */
  WW(c.s[3], (uint16_t)(0x9724), c.r[0]); c.ip = 0x1ca4; if (pc86_tick()) return 0; goto L_1ca4;
L_1ca4: /* 1ca4 add bx,0x4 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x4, 1); c.r[3] = v; } c.ip = 0x1ca7; if (pc86_tick()) return 0; goto L_1ca7;
L_1ca7: /* 1ca7 mov word [0x972e],bx */
  WW(c.s[3], (uint16_t)(0x972e), c.r[3]); c.ip = 0x1cab; if (pc86_tick()) return 0; goto L_1cab;
L_1cab: /* 1cab call 0x1cb3 */
  pc86_push(0x1cae); c.ip = 0x1cb3; if (pc86_tick()) return 0; goto L_1cb3;
L_1cae: /* 1cae dec byte [0x9730] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x9730)), 1, 0); WB(c.s[3], (uint16_t)(0x9730), v); SETF(F_CF, cf); } c.ip = 0x1cb2; if (pc86_tick()) return 0; goto L_1cb2;
L_1cb2: /* 1cb2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1cb3: /* 1cb3 mov bx,word [0x972e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x972e)); c.ip = 0x1cb7; if (pc86_tick()) return 0; goto L_1cb7;
L_1cb7: /* 1cb7 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1cb9; if (pc86_tick()) return 0; goto L_1cb9;
L_1cb9: /* 1cb9 or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1cbb; if (pc86_tick()) return 0; goto L_1cbb;
L_1cbb: /* 1cbb jz 0x1ce3 */
  if (pc86_cond(4)) { c.ip = 0x1ce3; if (pc86_tick()) return 0; goto L_1ce3; } c.ip = 0x1cbd; if (pc86_tick()) return 0; goto L_1cbd;
L_1cbd: /* 1cbd nop */
  ; c.ip = 0x1cbe; if (pc86_tick()) return 0; goto L_1cbe;
L_1cbe: /* 1cbe nop */
  ; c.ip = 0x1cbf; if (pc86_tick()) return 0; goto L_1cbf;
L_1cbf: /* 1cbf nop */
  ; c.ip = 0x1cc0; if (pc86_tick()) return 0; goto L_1cc0;
L_1cc0: /* 1cc0 mov word [0x972c],ax */
  WW(c.s[3], (uint16_t)(0x972c), c.r[0]); c.ip = 0x1cc3; if (pc86_tick()) return 0; goto L_1cc3;
L_1cc3: /* 1cc3 mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1cc6; if (pc86_tick()) return 0; goto L_1cc6;
L_1cc6: /* 1cc6 mov word [0x9722],ax */
  WW(c.s[3], (uint16_t)(0x9722), c.r[0]); c.ip = 0x1cc9; if (pc86_tick()) return 0; goto L_1cc9;
L_1cc9: /* 1cc9 mov ax,word [bx+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x4)); c.ip = 0x1ccc; if (pc86_tick()) return 0; goto L_1ccc;
L_1ccc: /* 1ccc mov word [0x9726],ax */
  WW(c.s[3], (uint16_t)(0x9726), c.r[0]); c.ip = 0x1ccf; if (pc86_tick()) return 0; goto L_1ccf;
L_1ccf: /* 1ccf mov ax,word [bx+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x6)); c.ip = 0x1cd2; if (pc86_tick()) return 0; goto L_1cd2;
L_1cd2: /* 1cd2 mov word [0x9732],ax */
  WW(c.s[3], (uint16_t)(0x9732), c.r[0]); c.ip = 0x1cd5; if (pc86_tick()) return 0; goto L_1cd5;
L_1cd5: /* 1cd5 add bx,0x8 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8, 1); c.r[3] = v; } c.ip = 0x1cd8; if (pc86_tick()) return 0; goto L_1cd8;
L_1cd8: /* 1cd8 mov word [0x972e],bx */
  WW(c.s[3], (uint16_t)(0x972e), c.r[3]); c.ip = 0x1cdc; if (pc86_tick()) return 0; goto L_1cdc;
L_1cdc: /* 1cdc mov word [0x9734],0x0 */
  WW(c.s[3], (uint16_t)(0x9734), 0x0); c.ip = 0x1ce2; if (pc86_tick()) return 0; goto L_1ce2;
L_1ce2: /* 1ce2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ce3: /* 1ce3 mov word [0x9730],ax */
  WW(c.s[3], (uint16_t)(0x9730), c.r[0]); c.ip = 0x1ce6; if (pc86_tick()) return 0; goto L_1ce6;
L_1ce6: /* 1ce6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ce7: /* 1ce7 cmp word [0x9730],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x9730)), 0x0, 1); c.ip = 0x1cec; if (pc86_tick()) return 0; goto L_1cec;
L_1cec: /* 1cec jz 0x1d30 */
  if (pc86_cond(4)) { c.ip = 0x1d30; if (pc86_tick()) return 0; return 0; } c.ip = 0x1cee; if (pc86_tick()) return 0; goto L_1cee;
L_1cee: /* 1cee nop */
  ; c.ip = 0x1cef; if (pc86_tick()) return 0; goto L_1cef;
L_1cef: /* 1cef nop */
  ; c.ip = 0x1cf0; if (pc86_tick()) return 0; goto L_1cf0;
L_1cf0: /* 1cf0 nop */
  ; c.ip = 0x1cf1; if (pc86_tick()) return 0; goto L_1cf1;
L_1cf1: /* 1cf1 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1cf3; if (pc86_tick()) return 0; goto L_1cf3;
L_1cf3: /* 1cf3 mov bx,word [0x9734] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x9734)); c.ip = 0x1cf7; if (pc86_tick()) return 0; goto L_1cf7;
L_1cf7: /* 1cf7 mov si,word [0x9732] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x9732)); c.ip = 0x1cfb; if (pc86_tick()) return 0; goto L_1cfb;
L_1cfb: /* 1cfb mov al,byte [bx+si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3] + c.r[6])); c.ip = 0x1cfd; if (pc86_tick()) return 0; goto L_1cfd;
L_1cfd: /* 1cfd or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1cff; if (pc86_tick()) return 0; goto L_1cff;
L_1cff: /* 1cff jnz 0x1d09 */
  if (pc86_cond(5)) { c.ip = 0x1d09; if (pc86_tick()) return 0; return 0; } c.ip = 0x1d01; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1d(void)
{
  switch (c.ip) {
  case 0x1d01: goto L_1d01;
  case 0x1d02: goto L_1d02;
  case 0x1d03: goto L_1d03;
  case 0x1d04: goto L_1d04;
  case 0x1d07: goto L_1d07;
  case 0x1d09: goto L_1d09;
  case 0x1d0c: goto L_1d0c;
  case 0x1d10: goto L_1d10;
  case 0x1d13: goto L_1d13;
  case 0x1d17: goto L_1d17;
  case 0x1d1a: goto L_1d1a;
  case 0x1d1d: goto L_1d1d;
  case 0x1d21: goto L_1d21;
  case 0x1d24: goto L_1d24;
  case 0x1d28: goto L_1d28;
  case 0x1d2a: goto L_1d2a;
  case 0x1d2b: goto L_1d2b;
  case 0x1d2c: goto L_1d2c;
  case 0x1d2d: goto L_1d2d;
  case 0x1d30: goto L_1d30;
  case 0x1d34: goto L_1d34;
  case 0x1d35: goto L_1d35;
  case 0x1d38: goto L_1d38;
  case 0x1d3a: goto L_1d3a;
  case 0x1d3d: goto L_1d3d;
  case 0x1d40: goto L_1d40;
  case 0x1d44: goto L_1d44;
  case 0x1d46: goto L_1d46;
  case 0x1d47: goto L_1d47;
  case 0x1d48: goto L_1d48;
  case 0x1d4b: goto L_1d4b;
  case 0x1d4d: goto L_1d4d;
  case 0x1d50: goto L_1d50;
  case 0x1d52: goto L_1d52;
  case 0x1d54: goto L_1d54;
  case 0x1d55: goto L_1d55;
  case 0x1d59: goto L_1d59;
  case 0x1d5a: goto L_1d5a;
  case 0x1d5c: goto L_1d5c;
  case 0x1d5d: goto L_1d5d;
  case 0x1d5e: goto L_1d5e;
  case 0x1d61: goto L_1d61;
  case 0x1d63: goto L_1d63;
  case 0x1d66: goto L_1d66;
  case 0x1d67: goto L_1d67;
  case 0x1d68: goto L_1d68;
  case 0x1d69: goto L_1d69;
  case 0x1d6b: goto L_1d6b;
  case 0x1d6d: goto L_1d6d;
  case 0x1d6e: goto L_1d6e;
  case 0x1d6f: goto L_1d6f;
  case 0x1d70: goto L_1d70;
  case 0x1d73: goto L_1d73;
  case 0x1d76: goto L_1d76;
  case 0x1d79: goto L_1d79;
  case 0x1d7c: goto L_1d7c;
  case 0x1d7f: goto L_1d7f;
  case 0x1d82: goto L_1d82;
  case 0x1d85: goto L_1d85;
  case 0x1d86: goto L_1d86;
  case 0x1d87: goto L_1d87;
  case 0x1d8a: goto L_1d8a;
  case 0x1d8d: goto L_1d8d;
  case 0x1d90: goto L_1d90;
  case 0x1d93: goto L_1d93;
  case 0x1d96: goto L_1d96;
  case 0x1d99: goto L_1d99;
  case 0x1d9c: goto L_1d9c;
  case 0x1d9d: goto L_1d9d;
  case 0x1d9e: goto L_1d9e;
  case 0x1da1: goto L_1da1;
  case 0x1da2: goto L_1da2;
  case 0x1da3: goto L_1da3;
  case 0x1da4: goto L_1da4;
  case 0x1da5: goto L_1da5;
  case 0x1da6: goto L_1da6;
  case 0x1da7: goto L_1da7;
  case 0x1da9: goto L_1da9;
  case 0x1dab: goto L_1dab;
  case 0x1dac: goto L_1dac;
  case 0x1daf: goto L_1daf;
  case 0x1db0: goto L_1db0;
  case 0x1db1: goto L_1db1;
  case 0x1db2: goto L_1db2;
  case 0x1db4: goto L_1db4;
  case 0x1db6: goto L_1db6;
  case 0x1db7: goto L_1db7;
  case 0x1db8: goto L_1db8;
  case 0x1db9: goto L_1db9;
  case 0x1dbc: goto L_1dbc;
  case 0x1dbf: goto L_1dbf;
  case 0x1dc2: goto L_1dc2;
  case 0x1dc5: goto L_1dc5;
  case 0x1dc8: goto L_1dc8;
  case 0x1dcb: goto L_1dcb;
  case 0x1dce: goto L_1dce;
  case 0x1dcf: goto L_1dcf;
  case 0x1dd0: goto L_1dd0;
  case 0x1dd3: goto L_1dd3;
  case 0x1dd6: goto L_1dd6;
  case 0x1dd9: goto L_1dd9;
  case 0x1ddc: goto L_1ddc;
  case 0x1ddf: goto L_1ddf;
  case 0x1de2: goto L_1de2;
  case 0x1de5: goto L_1de5;
  case 0x1de6: goto L_1de6;
  case 0x1de7: goto L_1de7;
  case 0x1dea: goto L_1dea;
  case 0x1deb: goto L_1deb;
  case 0x1ded: goto L_1ded;
  case 0x1df1: goto L_1df1;
  case 0x1df5: goto L_1df5;
  case 0x1df9: goto L_1df9;
  case 0x1dfd: goto L_1dfd;
  default: return 2;
  }
L_1d01: /* 1d01 nop */
  ; c.ip = 0x1d02; if (pc86_tick()) return 0; goto L_1d02;
L_1d02: /* 1d02 nop */
  ; c.ip = 0x1d03; if (pc86_tick()) return 0; goto L_1d03;
L_1d03: /* 1d03 nop */
  ; c.ip = 0x1d04; if (pc86_tick()) return 0; goto L_1d04;
L_1d04: /* 1d04 mov word [0x9734],ax */
  WW(c.s[3], (uint16_t)(0x9734), c.r[0]); c.ip = 0x1d07; if (pc86_tick()) return 0; goto L_1d07;
L_1d07: /* 1d07 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1d09; if (pc86_tick()) return 0; goto L_1d09;
L_1d09: /* 1d09 mov word [0x9728],ax */
  WW(c.s[3], (uint16_t)(0x9728), c.r[0]); c.ip = 0x1d0c; if (pc86_tick()) return 0; goto L_1d0c;
L_1d0c: /* 1d0c inc word [0x9734] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x9734)), 1, 1); WW(c.s[3], (uint16_t)(0x9734), v); SETF(F_CF, cf); } c.ip = 0x1d10; if (pc86_tick()) return 0; goto L_1d10;
L_1d10: /* 1d10 mov ax,word [0x9720] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x9720)); c.ip = 0x1d13; if (pc86_tick()) return 0; goto L_1d13;
L_1d13: /* 1d13 add ax,word [0x9722] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x9722)), 1); c.r[0] = v; } c.ip = 0x1d17; if (pc86_tick()) return 0; goto L_1d17;
L_1d17: /* 1d17 mov word [0x9720],ax */
  WW(c.s[3], (uint16_t)(0x9720), c.r[0]); c.ip = 0x1d1a; if (pc86_tick()) return 0; goto L_1d1a;
L_1d1a: /* 1d1a mov ax,word [0x9724] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x9724)); c.ip = 0x1d1d; if (pc86_tick()) return 0; goto L_1d1d;
L_1d1d: /* 1d1d add ax,word [0x9726] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x9726)), 1); c.r[0] = v; } c.ip = 0x1d21; if (pc86_tick()) return 0; goto L_1d21;
L_1d21: /* 1d21 mov word [0x9724],ax */
  WW(c.s[3], (uint16_t)(0x9724), c.r[0]); c.ip = 0x1d24; if (pc86_tick()) return 0; goto L_1d24;
L_1d24: /* 1d24 dec word [0x972c] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RW(c.s[3], (uint16_t)(0x972c)), 1, 1); WW(c.s[3], (uint16_t)(0x972c), v); SETF(F_CF, cf); } c.ip = 0x1d28; if (pc86_tick()) return 0; goto L_1d28;
L_1d28: /* 1d28 jnz 0x1d30 */
  if (pc86_cond(5)) { c.ip = 0x1d30; if (pc86_tick()) return 0; goto L_1d30; } c.ip = 0x1d2a; if (pc86_tick()) return 0; goto L_1d2a;
L_1d2a: /* 1d2a nop */
  ; c.ip = 0x1d2b; if (pc86_tick()) return 0; goto L_1d2b;
L_1d2b: /* 1d2b nop */
  ; c.ip = 0x1d2c; if (pc86_tick()) return 0; goto L_1d2c;
L_1d2c: /* 1d2c nop */
  ; c.ip = 0x1d2d; if (pc86_tick()) return 0; goto L_1d2d;
L_1d2d: /* 1d2d call 0x1cb3 */
  pc86_push(0x1d30); c.ip = 0x1cb3; if (pc86_tick()) return 0; return 0;
L_1d30: /* 1d30 mov bx,word [0x971e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x971e)); c.ip = 0x1d34; if (pc86_tick()) return 0; goto L_1d34;
L_1d34: /* 1d34 push ds */
  pc86_push(c.s[3]); c.ip = 0x1d35; if (pc86_tick()) return 0; goto L_1d35;
L_1d35: /* 1d35 mov cx,0x11c1 */
  c.r[1] = 0x11c1; c.ip = 0x1d38; if (pc86_tick()) return 0; goto L_1d38;
L_1d38: /* 1d38 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x1d3a; if (pc86_tick()) return 0; goto L_1d3a;
L_1d3a: /* 1d3a mov di,0x3d0 */
  c.r[7] = 0x3d0; c.ip = 0x1d3d; if (pc86_tick()) return 0; goto L_1d3d;
L_1d3d: /* 1d3d mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1d40; if (pc86_tick()) return 0; goto L_1d40;
L_1d40: /* 1d40 add bx,0x4909 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x4909, 1); c.r[3] = v; } c.ip = 0x1d44; if (pc86_tick()) return 0; goto L_1d44;
L_1d44: /* 1d44 mov dl,byte [bx] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1d46; if (pc86_tick()) return 0; goto L_1d46;
L_1d46: /* 1d46 push cx */
  pc86_push(c.r[1]); c.ip = 0x1d47; if (pc86_tick()) return 0; goto L_1d47;
L_1d47: /* 1d47 push di */
  pc86_push(c.r[7]); c.ip = 0x1d48; if (pc86_tick()) return 0; goto L_1d48;
L_1d48: /* 1d48 mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1d4b; if (pc86_tick()) return 0; goto L_1d4b;
L_1d4b: /* 1d4b mov al,dl */
  R8(0) = R8(2); c.ip = 0x1d4d; if (pc86_tick()) return 0; goto L_1d4d;
L_1d4d: /* 1d4d call 0x1fb1 */
  pc86_push(0x1d50); c.ip = 0x1fb1; if (pc86_tick()) return 0; return 0;
L_1d50: /* 1d50 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x1d52; if (pc86_tick()) return 0; goto L_1d52;
L_1d52: /* 1d52 loop 0x1d4b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1d4b; if (pc86_tick()) return 0; goto L_1d4b; } c.ip = 0x1d54; if (pc86_tick()) return 0; goto L_1d54;
L_1d54: /* 1d54 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1d55; if (pc86_tick()) return 0; goto L_1d55;
L_1d55: /* 1d55 add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1d59; if (pc86_tick()) return 0; goto L_1d59;
L_1d59: /* 1d59 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1d5a; if (pc86_tick()) return 0; goto L_1d5a;
L_1d5a: /* 1d5a loop 0x1d46 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1d46; if (pc86_tick()) return 0; goto L_1d46; } c.ip = 0x1d5c; if (pc86_tick()) return 0; goto L_1d5c;
L_1d5c: /* 1d5c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d5d; if (pc86_tick()) return 0; goto L_1d5d;
L_1d5d: /* 1d5d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d5e: /* 1d5e mov al,byte [0x971c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x971c)); c.ip = 0x1d61; if (pc86_tick()) return 0; goto L_1d61;
L_1d61: /* 1d61 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1d63; if (pc86_tick()) return 0; goto L_1d63;
L_1d63: /* 1d63 mov byte [0x971c],al */
  WB(c.s[3], (uint16_t)(0x971c), R8(0)); c.ip = 0x1d66; if (pc86_tick()) return 0; goto L_1d66;
L_1d66: /* 1d66 push ds */
  pc86_push(c.s[3]); c.ip = 0x1d67; if (pc86_tick()) return 0; goto L_1d67;
L_1d67: /* 1d67 push es */
  pc86_push(c.s[0]); c.ip = 0x1d68; if (pc86_tick()) return 0; goto L_1d68;
L_1d68: /* 1d68 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d69; if (pc86_tick()) return 0; goto L_1d69;
L_1d69: /* 1d69 and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x1d6b; if (pc86_tick()) return 0; goto L_1d6b;
L_1d6b: /* 1d6b jz 0x1d87 */
  if (pc86_cond(4)) { c.ip = 0x1d87; if (pc86_tick()) return 0; goto L_1d87; } c.ip = 0x1d6d; if (pc86_tick()) return 0; goto L_1d6d;
L_1d6d: /* 1d6d nop */
  ; c.ip = 0x1d6e; if (pc86_tick()) return 0; goto L_1d6e;
L_1d6e: /* 1d6e nop */
  ; c.ip = 0x1d6f; if (pc86_tick()) return 0; goto L_1d6f;
L_1d6f: /* 1d6f nop */
  ; c.ip = 0x1d70; if (pc86_tick()) return 0; goto L_1d70;
L_1d70: /* 1d70 mov dx,0x22 */
  c.r[2] = 0x22; c.ip = 0x1d73; if (pc86_tick()) return 0; goto L_1d73;
L_1d73: /* 1d73 mov si,0x2828 */
  c.r[6] = 0x2828; c.ip = 0x1d76; if (pc86_tick()) return 0; goto L_1d76;
L_1d76: /* 1d76 mov di,0x290 */
  c.r[7] = 0x290; c.ip = 0x1d79; if (pc86_tick()) return 0; goto L_1d79;
L_1d79: /* 1d79 call 0x1d9e */
  pc86_push(0x1d7c); c.ip = 0x1d9e; if (pc86_tick()) return 0; goto L_1d9e;
L_1d7c: /* 1d7c mov si,0x2a00 */
  c.r[6] = 0x2a00; c.ip = 0x1d7f; if (pc86_tick()) return 0; goto L_1d7f;
L_1d7f: /* 1d7f mov di,0xb50 */
  c.r[7] = 0xb50; c.ip = 0x1d82; if (pc86_tick()) return 0; goto L_1d82;
L_1d82: /* 1d82 call 0x1d9e */
  pc86_push(0x1d85); c.ip = 0x1d9e; if (pc86_tick()) return 0; goto L_1d9e;
L_1d85: /* 1d85 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d86; if (pc86_tick()) return 0; goto L_1d86;
L_1d86: /* 1d86 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d87: /* 1d87 mov dx,0x22 */
  c.r[2] = 0x22; c.ip = 0x1d8a; if (pc86_tick()) return 0; goto L_1d8a;
L_1d8a: /* 1d8a mov si,0x2a00 */
  c.r[6] = 0x2a00; c.ip = 0x1d8d; if (pc86_tick()) return 0; goto L_1d8d;
L_1d8d: /* 1d8d mov di,0x290 */
  c.r[7] = 0x290; c.ip = 0x1d90; if (pc86_tick()) return 0; goto L_1d90;
L_1d90: /* 1d90 call 0x1d9e */
  pc86_push(0x1d93); c.ip = 0x1d9e; if (pc86_tick()) return 0; goto L_1d9e;
L_1d93: /* 1d93 mov si,0x2830 */
  c.r[6] = 0x2830; c.ip = 0x1d96; if (pc86_tick()) return 0; goto L_1d96;
L_1d96: /* 1d96 mov di,0xb50 */
  c.r[7] = 0xb50; c.ip = 0x1d99; if (pc86_tick()) return 0; goto L_1d99;
L_1d99: /* 1d99 call 0x1d9e */
  pc86_push(0x1d9c); c.ip = 0x1d9e; if (pc86_tick()) return 0; goto L_1d9e;
L_1d9c: /* 1d9c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d9d; if (pc86_tick()) return 0; goto L_1d9d;
L_1d9d: /* 1d9d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d9e: /* 1d9e mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1da1; if (pc86_tick()) return 0; goto L_1da1;
L_1da1: /* 1da1 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1da2; if (pc86_tick()) return 0; goto L_1da2;
L_1da2: /* 1da2 stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1da3; if (pc86_tick()) return 0; goto L_1da3;
L_1da3: /* 1da3 stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1da4; if (pc86_tick()) return 0; goto L_1da4;
L_1da4: /* 1da4 stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1da5; if (pc86_tick()) return 0; goto L_1da5;
L_1da5: /* 1da5 stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1da6; if (pc86_tick()) return 0; goto L_1da6;
L_1da6: /* 1da6 stosb ('strop', 170) */
  pc86_string(0xaa, 0, -1); c.ip = 0x1da7; if (pc86_tick()) return 0; goto L_1da7;
L_1da7: /* 1da7 add di,dx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[2], 1); c.r[7] = v; } c.ip = 0x1da9; if (pc86_tick()) return 0; goto L_1da9;
L_1da9: /* 1da9 loop 0x1da1 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1da1; if (pc86_tick()) return 0; goto L_1da1; } c.ip = 0x1dab; if (pc86_tick()) return 0; goto L_1dab;
L_1dab: /* 1dab ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1dac: /* 1dac mov al,byte [0x971c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x971c)); c.ip = 0x1daf; if (pc86_tick()) return 0; goto L_1daf;
L_1daf: /* 1daf push ds */
  pc86_push(c.s[3]); c.ip = 0x1db0; if (pc86_tick()) return 0; goto L_1db0;
L_1db0: /* 1db0 push es */
  pc86_push(c.s[0]); c.ip = 0x1db1; if (pc86_tick()) return 0; goto L_1db1;
L_1db1: /* 1db1 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1db2; if (pc86_tick()) return 0; goto L_1db2;
L_1db2: /* 1db2 and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x1db4; if (pc86_tick()) return 0; goto L_1db4;
L_1db4: /* 1db4 jz 0x1dd0 */
  if (pc86_cond(4)) { c.ip = 0x1dd0; if (pc86_tick()) return 0; goto L_1dd0; } c.ip = 0x1db6; if (pc86_tick()) return 0; goto L_1db6;
L_1db6: /* 1db6 nop */
  ; c.ip = 0x1db7; if (pc86_tick()) return 0; goto L_1db7;
L_1db7: /* 1db7 nop */
  ; c.ip = 0x1db8; if (pc86_tick()) return 0; goto L_1db8;
L_1db8: /* 1db8 nop */
  ; c.ip = 0x1db9; if (pc86_tick()) return 0; goto L_1db9;
L_1db9: /* 1db9 mov dx,0x28 */
  c.r[2] = 0x28; c.ip = 0x1dbc; if (pc86_tick()) return 0; goto L_1dbc;
L_1dbc: /* 1dbc mov si,0x2820 */
  c.r[6] = 0x2820; c.ip = 0x1dbf; if (pc86_tick()) return 0; goto L_1dbf;
L_1dbf: /* 1dbf mov di,0x28f */
  c.r[7] = 0x28f; c.ip = 0x1dc2; if (pc86_tick()) return 0; goto L_1dc2;
L_1dc2: /* 1dc2 call 0x1de7 */
  pc86_push(0x1dc5); c.ip = 0x1de7; if (pc86_tick()) return 0; goto L_1de7;
L_1dc5: /* 1dc5 mov si,0x2820 */
  c.r[6] = 0x2820; c.ip = 0x1dc8; if (pc86_tick()) return 0; goto L_1dc8;
L_1dc8: /* 1dc8 mov di,0x296 */
  c.r[7] = 0x296; c.ip = 0x1dcb; if (pc86_tick()) return 0; goto L_1dcb;
L_1dcb: /* 1dcb call 0x1de7 */
  pc86_push(0x1dce); c.ip = 0x1de7; if (pc86_tick()) return 0; goto L_1de7;
L_1dce: /* 1dce pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1dcf; if (pc86_tick()) return 0; goto L_1dcf;
L_1dcf: /* 1dcf ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1dd0: /* 1dd0 mov dx,0x28 */
  c.r[2] = 0x28; c.ip = 0x1dd3; if (pc86_tick()) return 0; goto L_1dd3;
L_1dd3: /* 1dd3 mov si,0x2958 */
  c.r[6] = 0x2958; c.ip = 0x1dd6; if (pc86_tick()) return 0; goto L_1dd6;
L_1dd6: /* 1dd6 mov di,0x28f */
  c.r[7] = 0x28f; c.ip = 0x1dd9; if (pc86_tick()) return 0; goto L_1dd9;
L_1dd9: /* 1dd9 call 0x1de7 */
  pc86_push(0x1ddc); c.ip = 0x1de7; if (pc86_tick()) return 0; goto L_1de7;
L_1ddc: /* 1ddc mov si,0x2958 */
  c.r[6] = 0x2958; c.ip = 0x1ddf; if (pc86_tick()) return 0; goto L_1ddf;
L_1ddf: /* 1ddf mov di,0x296 */
  c.r[7] = 0x296; c.ip = 0x1de2; if (pc86_tick()) return 0; goto L_1de2;
L_1de2: /* 1de2 call 0x1de7 */
  pc86_push(0x1de5); c.ip = 0x1de7; if (pc86_tick()) return 0; goto L_1de7;
L_1de5: /* 1de5 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1de6; if (pc86_tick()) return 0; goto L_1de6;
L_1de6: /* 1de6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1de7: /* 1de7 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1dea; if (pc86_tick()) return 0; goto L_1dea;
L_1dea: /* 1dea lodsb ('strop', 172) */
  pc86_string(0xac, 0, -1); c.ip = 0x1deb; if (pc86_tick()) return 0; goto L_1deb;
L_1deb: /* 1deb mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x1ded; if (pc86_tick()) return 0; goto L_1ded;
L_1ded: /* 1ded mov byte [di+0x140],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x140), R8(0)); c.ip = 0x1df1; if (pc86_tick()) return 0; goto L_1df1;
L_1df1: /* 1df1 mov byte [di+0x280],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x280), R8(0)); c.ip = 0x1df5; if (pc86_tick()) return 0; goto L_1df5;
L_1df5: /* 1df5 mov byte [di+0x3c0],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x3c0), R8(0)); c.ip = 0x1df9; if (pc86_tick()) return 0; goto L_1df9;
L_1df9: /* 1df9 mov byte [di+0x500],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x500), R8(0)); c.ip = 0x1dfd; if (pc86_tick()) return 0; goto L_1dfd;
L_1dfd: /* 1dfd mov byte [di+0x640],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x640), R8(0)); c.ip = 0x1e01; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1e(void)
{
  switch (c.ip) {
  case 0x1e01: goto L_1e01;
  case 0x1e05: goto L_1e05;
  case 0x1e09: goto L_1e09;
  case 0x1e0b: goto L_1e0b;
  case 0x1e0d: goto L_1e0d;
  case 0x1e0e: goto L_1e0e;
  case 0x1e0f: goto L_1e0f;
  case 0x1e11: goto L_1e11;
  case 0x1e14: goto L_1e14;
  case 0x1e17: goto L_1e17;
  case 0x1e1a: goto L_1e1a;
  case 0x1e1d: goto L_1e1d;
  case 0x1e1f: goto L_1e1f;
  case 0x1e21: goto L_1e21;
  case 0x1e24: goto L_1e24;
  case 0x1e27: goto L_1e27;
  case 0x1e29: goto L_1e29;
  case 0x1e2b: goto L_1e2b;
  case 0x1e2e: goto L_1e2e;
  case 0x1e30: goto L_1e30;
  case 0x1e33: goto L_1e33;
  case 0x1e36: goto L_1e36;
  case 0x1e39: goto L_1e39;
  case 0x1e3c: goto L_1e3c;
  case 0x1e3f: goto L_1e3f;
  case 0x1e42: goto L_1e42;
  case 0x1e45: goto L_1e45;
  case 0x1e48: goto L_1e48;
  case 0x1e4b: goto L_1e4b;
  case 0x1e4e: goto L_1e4e;
  case 0x1e51: goto L_1e51;
  case 0x1e54: goto L_1e54;
  case 0x1e57: goto L_1e57;
  case 0x1e59: goto L_1e59;
  case 0x1e5c: goto L_1e5c;
  case 0x1e5f: goto L_1e5f;
  case 0x1e62: goto L_1e62;
  case 0x1e65: goto L_1e65;
  case 0x1e6a: goto L_1e6a;
  case 0x1e6c: goto L_1e6c;
  case 0x1e6d: goto L_1e6d;
  case 0x1e6e: goto L_1e6e;
  case 0x1e6f: goto L_1e6f;
  case 0x1e72: goto L_1e72;
  case 0x1e74: goto L_1e74;
  case 0x1e75: goto L_1e75;
  case 0x1e76: goto L_1e76;
  case 0x1e7a: goto L_1e7a;
  case 0x1e7e: goto L_1e7e;
  case 0x1e80: goto L_1e80;
  case 0x1e82: goto L_1e82;
  case 0x1e83: goto L_1e83;
  case 0x1e84: goto L_1e84;
  case 0x1e85: goto L_1e85;
  case 0x1e88: goto L_1e88;
  case 0x1e8a: goto L_1e8a;
  case 0x1e8c: goto L_1e8c;
  case 0x1e8d: goto L_1e8d;
  case 0x1e8e: goto L_1e8e;
  case 0x1e8f: goto L_1e8f;
  case 0x1e91: goto L_1e91;
  case 0x1e94: goto L_1e94;
  case 0x1e96: goto L_1e96;
  case 0x1e97: goto L_1e97;
  case 0x1e98: goto L_1e98;
  case 0x1e99: goto L_1e99;
  case 0x1e9b: goto L_1e9b;
  case 0x1e9d: goto L_1e9d;
  case 0x1e9f: goto L_1e9f;
  case 0x1ea0: goto L_1ea0;
  case 0x1ea1: goto L_1ea1;
  case 0x1ea2: goto L_1ea2;
  case 0x1ea4: goto L_1ea4;
  case 0x1ea6: goto L_1ea6;
  case 0x1ea7: goto L_1ea7;
  case 0x1ea8: goto L_1ea8;
  case 0x1ea9: goto L_1ea9;
  case 0x1eab: goto L_1eab;
  case 0x1ead: goto L_1ead;
  case 0x1eaf: goto L_1eaf;
  case 0x1eb0: goto L_1eb0;
  case 0x1eb1: goto L_1eb1;
  case 0x1eb2: goto L_1eb2;
  case 0x1eb4: goto L_1eb4;
  case 0x1eb7: goto L_1eb7;
  case 0x1eb9: goto L_1eb9;
  case 0x1eba: goto L_1eba;
  case 0x1ebb: goto L_1ebb;
  case 0x1ebc: goto L_1ebc;
  case 0x1ebe: goto L_1ebe;
  case 0x1ec0: goto L_1ec0;
  case 0x1ec2: goto L_1ec2;
  case 0x1ec3: goto L_1ec3;
  case 0x1ec4: goto L_1ec4;
  case 0x1ec5: goto L_1ec5;
  case 0x1ec7: goto L_1ec7;
  case 0x1ec9: goto L_1ec9;
  case 0x1eca: goto L_1eca;
  case 0x1ecb: goto L_1ecb;
  case 0x1ecc: goto L_1ecc;
  case 0x1ece: goto L_1ece;
  case 0x1ed2: goto L_1ed2;
  case 0x1ed6: goto L_1ed6;
  case 0x1ed8: goto L_1ed8;
  case 0x1eda: goto L_1eda;
  case 0x1edc: goto L_1edc;
  case 0x1ede: goto L_1ede;
  case 0x1ee0: goto L_1ee0;
  case 0x1ee2: goto L_1ee2;
  case 0x1ee5: goto L_1ee5;
  case 0x1ee7: goto L_1ee7;
  case 0x1ee9: goto L_1ee9;
  case 0x1eec: goto L_1eec;
  case 0x1ef0: goto L_1ef0;
  case 0x1ef2: goto L_1ef2;
  case 0x1ef5: goto L_1ef5;
  case 0x1ef9: goto L_1ef9;
  case 0x1efb: goto L_1efb;
  case 0x1efd: goto L_1efd;
  default: return 2;
  }
L_1e01: /* 1e01 mov byte [di+0x780],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x780), R8(0)); c.ip = 0x1e05; if (pc86_tick()) return 0; goto L_1e05;
L_1e05: /* 1e05 mov byte [di+0x8c0],al */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x8c0), R8(0)); c.ip = 0x1e09; if (pc86_tick()) return 0; goto L_1e09;
L_1e09: /* 1e09 add di,dx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[2], 1); c.r[7] = v; } c.ip = 0x1e0b; if (pc86_tick()) return 0; goto L_1e0b;
L_1e0b: /* 1e0b loop 0x1dea */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1dea; if (pc86_tick()) return 0; return 0; } c.ip = 0x1e0d; if (pc86_tick()) return 0; goto L_1e0d;
L_1e0d: /* 1e0d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e0e: /* 1e0e push ds */
  pc86_push(c.s[3]); c.ip = 0x1e0f; if (pc86_tick()) return 0; goto L_1e0f;
L_1e0f: /* 1e0f mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x1e11; if (pc86_tick()) return 0; goto L_1e11;
L_1e11: /* 1e11 mov byte [0x48f4],al */
  WB(c.s[3], (uint16_t)(0x48f4), R8(0)); c.ip = 0x1e14; if (pc86_tick()) return 0; goto L_1e14;
L_1e14: /* 1e14 mov byte [0x48f5],al */
  WB(c.s[3], (uint16_t)(0x48f5), R8(0)); c.ip = 0x1e17; if (pc86_tick()) return 0; goto L_1e17;
L_1e17: /* 1e17 mov byte [0x48f6],al */
  WB(c.s[3], (uint16_t)(0x48f6), R8(0)); c.ip = 0x1e1a; if (pc86_tick()) return 0; goto L_1e1a;
L_1e1a: /* 1e1a mov dx,0x11c1 */
  c.r[2] = 0x11c1; c.ip = 0x1e1d; if (pc86_tick()) return 0; goto L_1e1d;
L_1e1d: /* 1e1d mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1e1f; if (pc86_tick()) return 0; goto L_1e1f;
L_1e1f: /* 1e1f mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1e21; if (pc86_tick()) return 0; goto L_1e21;
L_1e21: /* 1e21 mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x1e24; if (pc86_tick()) return 0; goto L_1e24;
L_1e24: /* 1e24 mov di,0x48fb */
  c.r[7] = 0x48fb; c.ip = 0x1e27; if (pc86_tick()) return 0; goto L_1e27;
L_1e27: /* 1e27 mov al,0x3b */
  R8(0) = 0x3b; c.ip = 0x1e29; if (pc86_tick()) return 0; goto L_1e29;
L_1e29: /* 1e29 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0x1e2b; if (pc86_tick()) return 0; goto L_1e2b;
L_1e2b: /* 1e2b mov dx,0xa000 */
  c.r[2] = 0xa000; c.ip = 0x1e2e; if (pc86_tick()) return 0; goto L_1e2e;
L_1e2e: /* 1e2e mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1e30; if (pc86_tick()) return 0; goto L_1e30;
L_1e30: /* 1e30 mov ax,0x2000 */
  c.r[0] = 0x2000; c.ip = 0x1e33; if (pc86_tick()) return 0; goto L_1e33;
L_1e33: /* 1e33 mov word [0x4907],ax */
  WW(c.s[3], (uint16_t)(0x4907), c.r[0]); c.ip = 0x1e36; if (pc86_tick()) return 0; goto L_1e36;
L_1e36: /* 1e36 call 0x797 */
  pc86_push(0x1e39); c.ip = 0x797; if (pc86_tick()) return 0; return 0;
L_1e39: /* 1e39 mov bx,0x457d */
  c.r[3] = 0x457d; c.ip = 0x1e3c; if (pc86_tick()) return 0; goto L_1e3c;
L_1e3c: /* 1e3c mov di,0x4 */
  c.r[7] = 0x4; c.ip = 0x1e3f; if (pc86_tick()) return 0; goto L_1e3f;
L_1e3f: /* 1e3f call 0x1f7b */
  pc86_push(0x1e42); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1e42: /* 1e42 mov di,0x649 */
  c.r[7] = 0x649; c.ip = 0x1e45; if (pc86_tick()) return 0; goto L_1e45;
L_1e45: /* 1e45 call 0x1f89 */
  pc86_push(0x1e48); c.ip = 0x1f89; if (pc86_tick()) return 0; return 0;
L_1e48: /* 1e48 mov di,0xa0e */
  c.r[7] = 0xa0e; c.ip = 0x1e4b; if (pc86_tick()) return 0; goto L_1e4b;
L_1e4b: /* 1e4b call 0x1f7b */
  pc86_push(0x1e4e); c.ip = 0x1f7b; if (pc86_tick()) return 0; return 0;
L_1e4e: /* 1e4e mov di,0x17cf */
  c.r[7] = 0x17cf; c.ip = 0x1e51; if (pc86_tick()) return 0; goto L_1e51;
L_1e51: /* 1e51 call 0x1f89 */
  pc86_push(0x1e54); c.ip = 0x1f89; if (pc86_tick()) return 0; return 0;
L_1e54: /* 1e54 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1e57; if (pc86_tick()) return 0; goto L_1e57;
L_1e57: /* 1e57 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1e59; if (pc86_tick()) return 0; goto L_1e59;
L_1e59: /* 1e59 call 0x7bb */
  pc86_push(0x1e5c); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1e5c: /* 1e5c call 0x7bb */
  pc86_push(0x1e5f); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1e5f: /* 1e5f call 0x7bb */
  pc86_push(0x1e62); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1e62: /* 1e62 call 0x7bb */
  pc86_push(0x1e65); c.ip = 0x7bb; if (pc86_tick()) return 0; return 0;
L_1e65: /* 1e65 cmp byte [0x48f6],0xa */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x48f6)), 0xa, 0); c.ip = 0x1e6a; if (pc86_tick()) return 0; goto L_1e6a;
L_1e6a: /* 1e6a jz 0x1e74 */
  if (pc86_cond(4)) { c.ip = 0x1e74; if (pc86_tick()) return 0; goto L_1e74; } c.ip = 0x1e6c; if (pc86_tick()) return 0; goto L_1e6c;
L_1e6c: /* 1e6c nop */
  ; c.ip = 0x1e6d; if (pc86_tick()) return 0; goto L_1e6d;
L_1e6d: /* 1e6d nop */
  ; c.ip = 0x1e6e; if (pc86_tick()) return 0; goto L_1e6e;
L_1e6e: /* 1e6e nop */
  ; c.ip = 0x1e6f; if (pc86_tick()) return 0; goto L_1e6f;
L_1e6f: /* 1e6f call 0x1e76 */
  pc86_push(0x1e72); c.ip = 0x1e76; if (pc86_tick()) return 0; goto L_1e76;
L_1e72: /* 1e72 jmp 0x1e59 */
  c.ip = 0x1e59; if (pc86_tick()) return 0; goto L_1e59;
L_1e74: /* 1e74 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1e75; if (pc86_tick()) return 0; goto L_1e75;
L_1e75: /* 1e75 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e76: /* 1e76 mov al,byte [es:0x7e44] */
  R8(0) = RB(c.s[0], (uint16_t)(0x7e44)); c.ip = 0x1e7a; if (pc86_tick()) return 0; goto L_1e7a;
L_1e7a: /* 1e7a mov bx,word [0x48f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x48f4)); c.ip = 0x1e7e; if (pc86_tick()) return 0; goto L_1e7e;
L_1e7e: /* 1e7e test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x1e80; if (pc86_tick()) return 0; goto L_1e80;
L_1e80: /* 1e80 jz 0x1e88 */
  if (pc86_cond(4)) { c.ip = 0x1e88; if (pc86_tick()) return 0; goto L_1e88; } c.ip = 0x1e82; if (pc86_tick()) return 0; goto L_1e82;
L_1e82: /* 1e82 nop */
  ; c.ip = 0x1e83; if (pc86_tick()) return 0; goto L_1e83;
L_1e83: /* 1e83 nop */
  ; c.ip = 0x1e84; if (pc86_tick()) return 0; goto L_1e84;
L_1e84: /* 1e84 nop */
  ; c.ip = 0x1e85; if (pc86_tick()) return 0; goto L_1e85;
L_1e85: /* 1e85 jmp 0x1f17 */
  c.ip = 0x1f17; if (pc86_tick()) return 0; return 0;
L_1e88: /* 1e88 test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x1e8a; if (pc86_tick()) return 0; goto L_1e8a;
L_1e8a: /* 1e8a jz 0x1e9b */
  if (pc86_cond(4)) { c.ip = 0x1e9b; if (pc86_tick()) return 0; goto L_1e9b; } c.ip = 0x1e8c; if (pc86_tick()) return 0; goto L_1e8c;
L_1e8c: /* 1e8c nop */
  ; c.ip = 0x1e8d; if (pc86_tick()) return 0; goto L_1e8d;
L_1e8d: /* 1e8d nop */
  ; c.ip = 0x1e8e; if (pc86_tick()) return 0; goto L_1e8e;
L_1e8e: /* 1e8e nop */
  ; c.ip = 0x1e8f; if (pc86_tick()) return 0; goto L_1e8f;
L_1e8f: /* 1e8f inc bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1e91; if (pc86_tick()) return 0; goto L_1e91;
L_1e91: /* 1e91 cmp bl,0x6 */
  pc86_alu(7, R8(3), 0x6, 0); c.ip = 0x1e94; if (pc86_tick()) return 0; goto L_1e94;
L_1e94: /* 1e94 jnz 0x1e9b */
  if (pc86_cond(5)) { c.ip = 0x1e9b; if (pc86_tick()) return 0; goto L_1e9b; } c.ip = 0x1e96; if (pc86_tick()) return 0; goto L_1e96;
L_1e96: /* 1e96 nop */
  ; c.ip = 0x1e97; if (pc86_tick()) return 0; goto L_1e97;
L_1e97: /* 1e97 nop */
  ; c.ip = 0x1e98; if (pc86_tick()) return 0; goto L_1e98;
L_1e98: /* 1e98 nop */
  ; c.ip = 0x1e99; if (pc86_tick()) return 0; goto L_1e99;
L_1e99: /* 1e99 mov bl,0x5 */
  R8(3) = 0x5; c.ip = 0x1e9b; if (pc86_tick()) return 0; goto L_1e9b;
L_1e9b: /* 1e9b test al,0x2 */
  pc86_alu(4, R8(0), 0x2, 0); c.ip = 0x1e9d; if (pc86_tick()) return 0; goto L_1e9d;
L_1e9d: /* 1e9d jz 0x1eab */
  if (pc86_cond(4)) { c.ip = 0x1eab; if (pc86_tick()) return 0; goto L_1eab; } c.ip = 0x1e9f; if (pc86_tick()) return 0; goto L_1e9f;
L_1e9f: /* 1e9f nop */
  ; c.ip = 0x1ea0; if (pc86_tick()) return 0; goto L_1ea0;
L_1ea0: /* 1ea0 nop */
  ; c.ip = 0x1ea1; if (pc86_tick()) return 0; goto L_1ea1;
L_1ea1: /* 1ea1 nop */
  ; c.ip = 0x1ea2; if (pc86_tick()) return 0; goto L_1ea2;
L_1ea2: /* 1ea2 dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1ea4; if (pc86_tick()) return 0; goto L_1ea4;
L_1ea4: /* 1ea4 jns 0x1eab */
  if (pc86_cond(9)) { c.ip = 0x1eab; if (pc86_tick()) return 0; goto L_1eab; } c.ip = 0x1ea6; if (pc86_tick()) return 0; goto L_1ea6;
L_1ea6: /* 1ea6 nop */
  ; c.ip = 0x1ea7; if (pc86_tick()) return 0; goto L_1ea7;
L_1ea7: /* 1ea7 nop */
  ; c.ip = 0x1ea8; if (pc86_tick()) return 0; goto L_1ea8;
L_1ea8: /* 1ea8 nop */
  ; c.ip = 0x1ea9; if (pc86_tick()) return 0; goto L_1ea9;
L_1ea9: /* 1ea9 mov bl,0x0 */
  R8(3) = 0x0; c.ip = 0x1eab; if (pc86_tick()) return 0; goto L_1eab;
L_1eab: /* 1eab test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x1ead; if (pc86_tick()) return 0; goto L_1ead;
L_1ead: /* 1ead jz 0x1ebe */
  if (pc86_cond(4)) { c.ip = 0x1ebe; if (pc86_tick()) return 0; goto L_1ebe; } c.ip = 0x1eaf; if (pc86_tick()) return 0; goto L_1eaf;
L_1eaf: /* 1eaf nop */
  ; c.ip = 0x1eb0; if (pc86_tick()) return 0; goto L_1eb0;
L_1eb0: /* 1eb0 nop */
  ; c.ip = 0x1eb1; if (pc86_tick()) return 0; goto L_1eb1;
L_1eb1: /* 1eb1 nop */
  ; c.ip = 0x1eb2; if (pc86_tick()) return 0; goto L_1eb2;
L_1eb2: /* 1eb2 inc bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1eb4; if (pc86_tick()) return 0; goto L_1eb4;
L_1eb4: /* 1eb4 cmp bh,0x5 */
  pc86_alu(7, R8(7), 0x5, 0); c.ip = 0x1eb7; if (pc86_tick()) return 0; goto L_1eb7;
L_1eb7: /* 1eb7 jnz 0x1ebe */
  if (pc86_cond(5)) { c.ip = 0x1ebe; if (pc86_tick()) return 0; goto L_1ebe; } c.ip = 0x1eb9; if (pc86_tick()) return 0; goto L_1eb9;
L_1eb9: /* 1eb9 nop */
  ; c.ip = 0x1eba; if (pc86_tick()) return 0; goto L_1eba;
L_1eba: /* 1eba nop */
  ; c.ip = 0x1ebb; if (pc86_tick()) return 0; goto L_1ebb;
L_1ebb: /* 1ebb nop */
  ; c.ip = 0x1ebc; if (pc86_tick()) return 0; goto L_1ebc;
L_1ebc: /* 1ebc mov bh,0x4 */
  R8(7) = 0x4; c.ip = 0x1ebe; if (pc86_tick()) return 0; goto L_1ebe;
L_1ebe: /* 1ebe test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x1ec0; if (pc86_tick()) return 0; goto L_1ec0;
L_1ec0: /* 1ec0 jz 0x1ece */
  if (pc86_cond(4)) { c.ip = 0x1ece; if (pc86_tick()) return 0; goto L_1ece; } c.ip = 0x1ec2; if (pc86_tick()) return 0; goto L_1ec2;
L_1ec2: /* 1ec2 nop */
  ; c.ip = 0x1ec3; if (pc86_tick()) return 0; goto L_1ec3;
L_1ec3: /* 1ec3 nop */
  ; c.ip = 0x1ec4; if (pc86_tick()) return 0; goto L_1ec4;
L_1ec4: /* 1ec4 nop */
  ; c.ip = 0x1ec5; if (pc86_tick()) return 0; goto L_1ec5;
L_1ec5: /* 1ec5 dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1ec7; if (pc86_tick()) return 0; goto L_1ec7;
L_1ec7: /* 1ec7 jns 0x1ece */
  if (pc86_cond(9)) { c.ip = 0x1ece; if (pc86_tick()) return 0; goto L_1ece; } c.ip = 0x1ec9; if (pc86_tick()) return 0; goto L_1ec9;
L_1ec9: /* 1ec9 nop */
  ; c.ip = 0x1eca; if (pc86_tick()) return 0; goto L_1eca;
L_1eca: /* 1eca nop */
  ; c.ip = 0x1ecb; if (pc86_tick()) return 0; goto L_1ecb;
L_1ecb: /* 1ecb nop */
  ; c.ip = 0x1ecc; if (pc86_tick()) return 0; goto L_1ecc;
L_1ecc: /* 1ecc mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1ece; if (pc86_tick()) return 0; goto L_1ece;
L_1ece: /* 1ece mov word [0x48f4],bx */
  WW(c.s[3], (uint16_t)(0x48f4), c.r[3]); c.ip = 0x1ed2; if (pc86_tick()) return 0; goto L_1ed2;
L_1ed2: /* 1ed2 mov bx,word [0x48f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x48f4)); c.ip = 0x1ed6; if (pc86_tick()) return 0; goto L_1ed6;
L_1ed6: /* 1ed6 add bh,bh */
  { uint32_t v = pc86_alu(0, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1ed8; if (pc86_tick()) return 0; goto L_1ed8;
L_1ed8: /* 1ed8 mov al,bh */
  R8(0) = R8(7); c.ip = 0x1eda; if (pc86_tick()) return 0; goto L_1eda;
L_1eda: /* 1eda add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1edc; if (pc86_tick()) return 0; goto L_1edc;
L_1edc: /* 1edc add al,bh */
  { uint32_t v = pc86_alu(0, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x1ede; if (pc86_tick()) return 0; goto L_1ede;
L_1ede: /* 1ede add al,bl */
  { uint32_t v = pc86_alu(0, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x1ee0; if (pc86_tick()) return 0; goto L_1ee0;
L_1ee0: /* 1ee0 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1ee2; if (pc86_tick()) return 0; goto L_1ee2;
L_1ee2: /* 1ee2 mov bx,0x48d6 */
  c.r[3] = 0x48d6; c.ip = 0x1ee5; if (pc86_tick()) return 0; goto L_1ee5;
L_1ee5: /* 1ee5 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1ee7; if (pc86_tick()) return 0; goto L_1ee7;
L_1ee7: /* 1ee7 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1ee9; if (pc86_tick()) return 0; goto L_1ee9;
L_1ee9: /* 1ee9 mov byte [0x48f7],al */
  WB(c.s[3], (uint16_t)(0x48f7), R8(0)); c.ip = 0x1eec; if (pc86_tick()) return 0; goto L_1eec;
L_1eec: /* 1eec mov di,word [0x48f8] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x48f8)); c.ip = 0x1ef0; if (pc86_tick()) return 0; goto L_1ef0;
L_1ef0: /* 1ef0 mov al,0x40 */
  R8(0) = 0x40; c.ip = 0x1ef2; if (pc86_tick()) return 0; goto L_1ef2;
L_1ef2: /* 1ef2 call 0x1fa0 */
  pc86_push(0x1ef5); c.ip = 0x1fa0; if (pc86_tick()) return 0; return 0;
L_1ef5: /* 1ef5 mov bx,word [0x48f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x48f4)); c.ip = 0x1ef9; if (pc86_tick()) return 0; goto L_1ef9;
L_1ef9: /* 1ef9 mov al,bh */
  R8(0) = R8(7); c.ip = 0x1efb; if (pc86_tick()) return 0; goto L_1efb;
L_1efb: /* 1efb mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1efd; if (pc86_tick()) return 0; goto L_1efd;
L_1efd: /* 1efd mov dx,0x280 */
  c.r[2] = 0x280; c.ip = 0x1f00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_1f(void)
{
  switch (c.ip) {
  case 0x1f00: goto L_1f00;
  case 0x1f02: goto L_1f02;
  case 0x1f04: goto L_1f04;
  case 0x1f06: goto L_1f06;
  case 0x1f09: goto L_1f09;
  case 0x1f0b: goto L_1f0b;
  case 0x1f0d: goto L_1f0d;
  case 0x1f11: goto L_1f11;
  case 0x1f13: goto L_1f13;
  case 0x1f16: goto L_1f16;
  case 0x1f17: goto L_1f17;
  case 0x1f18: goto L_1f18;
  case 0x1f1b: goto L_1f1b;
  case 0x1f1d: goto L_1f1d;
  case 0x1f20: goto L_1f20;
  case 0x1f22: goto L_1f22;
  case 0x1f24: goto L_1f24;
  case 0x1f25: goto L_1f25;
  case 0x1f26: goto L_1f26;
  case 0x1f27: goto L_1f27;
  case 0x1f2c: goto L_1f2c;
  case 0x1f2e: goto L_1f2e;
  case 0x1f2f: goto L_1f2f;
  case 0x1f31: goto L_1f31;
  case 0x1f33: goto L_1f33;
  case 0x1f34: goto L_1f34;
  case 0x1f35: goto L_1f35;
  case 0x1f36: goto L_1f36;
  case 0x1f3b: goto L_1f3b;
  case 0x1f3d: goto L_1f3d;
  case 0x1f3e: goto L_1f3e;
  case 0x1f3f: goto L_1f3f;
  case 0x1f40: goto L_1f40;
  case 0x1f44: goto L_1f44;
  case 0x1f48: goto L_1f48;
  case 0x1f4a: goto L_1f4a;
  case 0x1f4e: goto L_1f4e;
  case 0x1f50: goto L_1f50;
  case 0x1f51: goto L_1f51;
  case 0x1f55: goto L_1f55;
  case 0x1f57: goto L_1f57;
  case 0x1f58: goto L_1f58;
  case 0x1f5a: goto L_1f5a;
  case 0x1f5d: goto L_1f5d;
  case 0x1f5f: goto L_1f5f;
  case 0x1f62: goto L_1f62;
  case 0x1f63: goto L_1f63;
  case 0x1f65: goto L_1f65;
  case 0x1f67: goto L_1f67;
  case 0x1f6b: goto L_1f6b;
  case 0x1f6d: goto L_1f6d;
  case 0x1f71: goto L_1f71;
  case 0x1f72: goto L_1f72;
  case 0x1f78: goto L_1f78;
  case 0x1f7a: goto L_1f7a;
  case 0x1f7b: goto L_1f7b;
  case 0x1f7c: goto L_1f7c;
  case 0x1f7f: goto L_1f7f;
  case 0x1f80: goto L_1f80;
  case 0x1f84: goto L_1f84;
  case 0x1f86: goto L_1f86;
  case 0x1f88: goto L_1f88;
  case 0x1f89: goto L_1f89;
  case 0x1f8b: goto L_1f8b;
  case 0x1f8c: goto L_1f8c;
  case 0x1f8e: goto L_1f8e;
  case 0x1f90: goto L_1f90;
  case 0x1f91: goto L_1f91;
  case 0x1f92: goto L_1f92;
  case 0x1f93: goto L_1f93;
  case 0x1f95: goto L_1f95;
  case 0x1f97: goto L_1f97;
  case 0x1f98: goto L_1f98;
  case 0x1f99: goto L_1f99;
  case 0x1f9a: goto L_1f9a;
  case 0x1f9d: goto L_1f9d;
  case 0x1f9f: goto L_1f9f;
  case 0x1fa0: goto L_1fa0;
  case 0x1fa1: goto L_1fa1;
  case 0x1fa2: goto L_1fa2;
  case 0x1fa3: goto L_1fa3;
  case 0x1fa6: goto L_1fa6;
  case 0x1fa8: goto L_1fa8;
  case 0x1faa: goto L_1faa;
  case 0x1fab: goto L_1fab;
  case 0x1fae: goto L_1fae;
  case 0x1faf: goto L_1faf;
  case 0x1fb0: goto L_1fb0;
  case 0x1fb1: goto L_1fb1;
  case 0x1fb2: goto L_1fb2;
  case 0x1fb3: goto L_1fb3;
  case 0x1fb4: goto L_1fb4;
  case 0x1fb5: goto L_1fb5;
  case 0x1fb8: goto L_1fb8;
  case 0x1fba: goto L_1fba;
  case 0x1fbe: goto L_1fbe;
  case 0x1fbf: goto L_1fbf;
  case 0x1fc0: goto L_1fc0;
  case 0x1fc2: goto L_1fc2;
  case 0x1fc4: goto L_1fc4;
  case 0x1fc6: goto L_1fc6;
  case 0x1fc8: goto L_1fc8;
  case 0x1fca: goto L_1fca;
  case 0x1fcc: goto L_1fcc;
  case 0x1fcd: goto L_1fcd;
  case 0x1fd0: goto L_1fd0;
  case 0x1fd1: goto L_1fd1;
  case 0x1fd4: goto L_1fd4;
  case 0x1fd5: goto L_1fd5;
  case 0x1fd8: goto L_1fd8;
  case 0x1fd9: goto L_1fd9;
  case 0x1fdc: goto L_1fdc;
  case 0x1fdd: goto L_1fdd;
  case 0x1fe0: goto L_1fe0;
  case 0x1fe1: goto L_1fe1;
  case 0x1fe4: goto L_1fe4;
  case 0x1fe5: goto L_1fe5;
  case 0x1fe8: goto L_1fe8;
  case 0x1fe9: goto L_1fe9;
  case 0x1fea: goto L_1fea;
  case 0x1feb: goto L_1feb;
  case 0x1fec: goto L_1fec;
  case 0x1fed: goto L_1fed;
  case 0x1fee: goto L_1fee;
  case 0x1fef: goto L_1fef;
  case 0x1ff0: goto L_1ff0;
  case 0x1ff3: goto L_1ff3;
  case 0x1ff5: goto L_1ff5;
  case 0x1ff7: goto L_1ff7;
  case 0x1ffa: goto L_1ffa;
  case 0x1ffd: goto L_1ffd;
  case 0x1fff: goto L_1fff;
  default: return 2;
  }
L_1f00: /* 1f00 mul dx */
  c.ip = 0x1f02; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_1f02;
L_1f02: /* 1f02 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1f04; if (pc86_tick()) return 0; goto L_1f04;
L_1f04: /* 1f04 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1f06; if (pc86_tick()) return 0; goto L_1f06;
L_1f06: /* 1f06 mov di,0xb4e */
  c.r[7] = 0xb4e; c.ip = 0x1f09; if (pc86_tick()) return 0; goto L_1f09;
L_1f09: /* 1f09 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1f0b; if (pc86_tick()) return 0; goto L_1f0b;
L_1f0b: /* 1f0b add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1f0d; if (pc86_tick()) return 0; goto L_1f0d;
L_1f0d: /* 1f0d mov word [0x48f8],di */
  WW(c.s[3], (uint16_t)(0x48f8), c.r[7]); c.ip = 0x1f11; if (pc86_tick()) return 0; goto L_1f11;
L_1f11: /* 1f11 mov al,0x3e */
  R8(0) = 0x3e; c.ip = 0x1f13; if (pc86_tick()) return 0; goto L_1f13;
L_1f13: /* 1f13 call 0x1fa0 */
  pc86_push(0x1f16); c.ip = 0x1fa0; if (pc86_tick()) return 0; goto L_1fa0;
L_1f16: /* 1f16 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f17: /* 1f17 push es */
  pc86_push(c.s[0]); c.ip = 0x1f18; if (pc86_tick()) return 0; goto L_1f18;
L_1f18: /* 1f18 mov ax,0xa000 */
  c.r[0] = 0xa000; c.ip = 0x1f1b; if (pc86_tick()) return 0; goto L_1f1b;
L_1f1b: /* 1f1b mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1f1d; if (pc86_tick()) return 0; goto L_1f1d;
L_1f1d: /* 1f1d mov al,byte [0x48f7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x48f7)); c.ip = 0x1f20; if (pc86_tick()) return 0; goto L_1f20;
L_1f20: /* 1f20 cmp al,0x3d */
  pc86_alu(7, R8(0), 0x3d, 0); c.ip = 0x1f22; if (pc86_tick()) return 0; goto L_1f22;
L_1f22: /* 1f22 jnz 0x1f2f */
  if (pc86_cond(5)) { c.ip = 0x1f2f; if (pc86_tick()) return 0; goto L_1f2f; } c.ip = 0x1f24; if (pc86_tick()) return 0; goto L_1f24;
L_1f24: /* 1f24 nop */
  ; c.ip = 0x1f25; if (pc86_tick()) return 0; goto L_1f25;
L_1f25: /* 1f25 nop */
  ; c.ip = 0x1f26; if (pc86_tick()) return 0; goto L_1f26;
L_1f26: /* 1f26 nop */
  ; c.ip = 0x1f27; if (pc86_tick()) return 0; goto L_1f27;
L_1f27: /* 1f27 mov byte [0x48f6],0xa */
  WB(c.s[3], (uint16_t)(0x48f6), 0xa); c.ip = 0x1f2c; if (pc86_tick()) return 0; goto L_1f2c;
L_1f2c: /* 1f2c jmp 0x1f71 */
  c.ip = 0x1f71; if (pc86_tick()) return 0; goto L_1f71;
L_1f2e: /* 1f2e nop */
  ; c.ip = 0x1f2f; if (pc86_tick()) return 0; goto L_1f2f;
L_1f2f: /* 1f2f cmp al,0x3c */
  pc86_alu(7, R8(0), 0x3c, 0); c.ip = 0x1f31; if (pc86_tick()) return 0; goto L_1f31;
L_1f31: /* 1f31 jnz 0x1f51 */
  if (pc86_cond(5)) { c.ip = 0x1f51; if (pc86_tick()) return 0; goto L_1f51; } c.ip = 0x1f33; if (pc86_tick()) return 0; goto L_1f33;
L_1f33: /* 1f33 nop */
  ; c.ip = 0x1f34; if (pc86_tick()) return 0; goto L_1f34;
L_1f34: /* 1f34 nop */
  ; c.ip = 0x1f35; if (pc86_tick()) return 0; goto L_1f35;
L_1f35: /* 1f35 nop */
  ; c.ip = 0x1f36; if (pc86_tick()) return 0; goto L_1f36;
L_1f36: /* 1f36 cmp byte [0x48f6],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x48f6)), 0x0, 0); c.ip = 0x1f3b; if (pc86_tick()) return 0; goto L_1f3b;
L_1f3b: /* 1f3b jz 0x1f71 */
  if (pc86_cond(4)) { c.ip = 0x1f71; if (pc86_tick()) return 0; goto L_1f71; } c.ip = 0x1f3d; if (pc86_tick()) return 0; goto L_1f3d;
L_1f3d: /* 1f3d nop */
  ; c.ip = 0x1f3e; if (pc86_tick()) return 0; goto L_1f3e;
L_1f3e: /* 1f3e nop */
  ; c.ip = 0x1f3f; if (pc86_tick()) return 0; goto L_1f3f;
L_1f3f: /* 1f3f nop */
  ; c.ip = 0x1f40; if (pc86_tick()) return 0; goto L_1f40;
L_1f40: /* 1f40 dec byte [0x48f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x48f6)), 1, 0); WB(c.s[3], (uint16_t)(0x48f6), v); SETF(F_CF, cf); } c.ip = 0x1f44; if (pc86_tick()) return 0; goto L_1f44;
L_1f44: /* 1f44 mov bl,byte [0x48f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x48f6)); c.ip = 0x1f48; if (pc86_tick()) return 0; goto L_1f48;
L_1f48: /* 1f48 mov al,0x3b */
  R8(0) = 0x3b; c.ip = 0x1f4a; if (pc86_tick()) return 0; goto L_1f4a;
L_1f4a: /* 1f4a dec byte [0x48f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x48f6)), 1, 0); WB(c.s[3], (uint16_t)(0x48f6), v); SETF(F_CF, cf); } c.ip = 0x1f4e; if (pc86_tick()) return 0; goto L_1f4e;
L_1f4e: /* 1f4e jmp 0x1f55 */
  c.ip = 0x1f55; if (pc86_tick()) return 0; goto L_1f55;
L_1f50: /* 1f50 nop */
  ; c.ip = 0x1f51; if (pc86_tick()) return 0; goto L_1f51;
L_1f51: /* 1f51 mov bl,byte [0x48f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x48f6)); c.ip = 0x1f55; if (pc86_tick()) return 0; goto L_1f55;
L_1f55: /* 1f55 mov bh,al */
  R8(7) = R8(0); c.ip = 0x1f57; if (pc86_tick()) return 0; goto L_1f57;
L_1f57: /* 1f57 push bx */
  pc86_push(c.r[3]); c.ip = 0x1f58; if (pc86_tick()) return 0; goto L_1f58;
L_1f58: /* 1f58 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1f5a; if (pc86_tick()) return 0; goto L_1f5a;
L_1f5a: /* 1f5a mov di,0x17cf */
  c.r[7] = 0x17cf; c.ip = 0x1f5d; if (pc86_tick()) return 0; goto L_1f5d;
L_1f5d: /* 1f5d add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1f5f; if (pc86_tick()) return 0; goto L_1f5f;
L_1f5f: /* 1f5f call 0x1fb1 */
  pc86_push(0x1f62); c.ip = 0x1fb1; if (pc86_tick()) return 0; goto L_1fb1;
L_1f62: /* 1f62 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1f63; if (pc86_tick()) return 0; goto L_1f63;
L_1f63: /* 1f63 mov al,bh */
  R8(0) = R8(7); c.ip = 0x1f65; if (pc86_tick()) return 0; goto L_1f65;
L_1f65: /* 1f65 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1f67; if (pc86_tick()) return 0; goto L_1f67;
L_1f67: /* 1f67 add bx,0x48fb */
  { uint32_t v = pc86_alu(0, c.r[3], 0x48fb, 1); c.r[3] = v; } c.ip = 0x1f6b; if (pc86_tick()) return 0; goto L_1f6b;
L_1f6b: /* 1f6b mov byte [bx],al */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(0)); c.ip = 0x1f6d; if (pc86_tick()) return 0; goto L_1f6d;
L_1f6d: /* 1f6d inc byte [0x48f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RB(c.s[3], (uint16_t)(0x48f6)), 1, 0); WB(c.s[3], (uint16_t)(0x48f6), v); SETF(F_CF, cf); } c.ip = 0x1f71; if (pc86_tick()) return 0; goto L_1f71;
L_1f71: /* 1f71 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1f72; if (pc86_tick()) return 0; goto L_1f72;
L_1f72: /* 1f72 test byte [es:0x7e44],0x10 */
  pc86_alu(4, RB(c.s[0], (uint16_t)(0x7e44)), 0x10, 0); c.ip = 0x1f78; if (pc86_tick()) return 0; goto L_1f78;
L_1f78: /* 1f78 jnz 0x1f72 */
  if (pc86_cond(5)) { c.ip = 0x1f72; if (pc86_tick()) return 0; goto L_1f72; } c.ip = 0x1f7a; if (pc86_tick()) return 0; goto L_1f7a;
L_1f7a: /* 1f7a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f7b: /* 1f7b push di */
  pc86_push(c.r[7]); c.ip = 0x1f7c; if (pc86_tick()) return 0; goto L_1f7c;
L_1f7c: /* 1f7c call 0x1f89 */
  pc86_push(0x1f7f); c.ip = 0x1f89; if (pc86_tick()) return 0; goto L_1f89;
L_1f7f: /* 1f7f pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1f80; if (pc86_tick()) return 0; goto L_1f80;
L_1f80: /* 1f80 add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1f84; if (pc86_tick()) return 0; goto L_1f84;
L_1f84: /* 1f84 cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1f86; if (pc86_tick()) return 0; goto L_1f86;
L_1f86: /* 1f86 jnz 0x1f7b */
  if (pc86_cond(5)) { c.ip = 0x1f7b; if (pc86_tick()) return 0; goto L_1f7b; } c.ip = 0x1f88; if (pc86_tick()) return 0; goto L_1f88;
L_1f88: /* 1f88 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f89: /* 1f89 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1f8b; if (pc86_tick()) return 0; goto L_1f8b;
L_1f8b: /* 1f8b inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f8c; if (pc86_tick()) return 0; goto L_1f8c;
L_1f8c: /* 1f8c cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1f8e; if (pc86_tick()) return 0; goto L_1f8e;
L_1f8e: /* 1f8e jz 0x1f9f */
  if (pc86_cond(4)) { c.ip = 0x1f9f; if (pc86_tick()) return 0; goto L_1f9f; } c.ip = 0x1f90; if (pc86_tick()) return 0; goto L_1f90;
L_1f90: /* 1f90 nop */
  ; c.ip = 0x1f91; if (pc86_tick()) return 0; goto L_1f91;
L_1f91: /* 1f91 nop */
  ; c.ip = 0x1f92; if (pc86_tick()) return 0; goto L_1f92;
L_1f92: /* 1f92 nop */
  ; c.ip = 0x1f93; if (pc86_tick()) return 0; goto L_1f93;
L_1f93: /* 1f93 cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1f95; if (pc86_tick()) return 0; goto L_1f95;
L_1f95: /* 1f95 jz 0x1f9f */
  if (pc86_cond(4)) { c.ip = 0x1f9f; if (pc86_tick()) return 0; goto L_1f9f; } c.ip = 0x1f97; if (pc86_tick()) return 0; goto L_1f97;
L_1f97: /* 1f97 nop */
  ; c.ip = 0x1f98; if (pc86_tick()) return 0; goto L_1f98;
L_1f98: /* 1f98 nop */
  ; c.ip = 0x1f99; if (pc86_tick()) return 0; goto L_1f99;
L_1f99: /* 1f99 nop */
  ; c.ip = 0x1f9a; if (pc86_tick()) return 0; goto L_1f9a;
L_1f9a: /* 1f9a call 0x1fa0 */
  pc86_push(0x1f9d); c.ip = 0x1fa0; if (pc86_tick()) return 0; goto L_1fa0;
L_1f9d: /* 1f9d jmp 0x1f89 */
  c.ip = 0x1f89; if (pc86_tick()) return 0; goto L_1f89;
L_1f9f: /* 1f9f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fa0: /* 1fa0 push ds */
  pc86_push(c.s[3]); c.ip = 0x1fa1; if (pc86_tick()) return 0; goto L_1fa1;
L_1fa1: /* 1fa1 push es */
  pc86_push(c.s[0]); c.ip = 0x1fa2; if (pc86_tick()) return 0; goto L_1fa2;
L_1fa2: /* 1fa2 push dx */
  pc86_push(c.r[2]); c.ip = 0x1fa3; if (pc86_tick()) return 0; goto L_1fa3;
L_1fa3: /* 1fa3 mov dx,0xa000 */
  c.r[2] = 0xa000; c.ip = 0x1fa6; if (pc86_tick()) return 0; goto L_1fa6;
L_1fa6: /* 1fa6 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1fa8; if (pc86_tick()) return 0; goto L_1fa8;
L_1fa8: /* 1fa8 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1faa; if (pc86_tick()) return 0; goto L_1faa;
L_1faa: /* 1faa pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1fab; if (pc86_tick()) return 0; goto L_1fab;
L_1fab: /* 1fab call 0x1fb1 */
  pc86_push(0x1fae); c.ip = 0x1fb1; if (pc86_tick()) return 0; goto L_1fb1;
L_1fae: /* 1fae pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1faf; if (pc86_tick()) return 0; goto L_1faf;
L_1faf: /* 1faf pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1fb0; if (pc86_tick()) return 0; goto L_1fb0;
L_1fb0: /* 1fb0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fb1: /* 1fb1 push es */
  pc86_push(c.s[0]); c.ip = 0x1fb2; if (pc86_tick()) return 0; goto L_1fb2;
L_1fb2: /* 1fb2 push ds */
  pc86_push(c.s[3]); c.ip = 0x1fb3; if (pc86_tick()) return 0; goto L_1fb3;
L_1fb3: /* 1fb3 push di */
  pc86_push(c.r[7]); c.ip = 0x1fb4; if (pc86_tick()) return 0; goto L_1fb4;
L_1fb4: /* 1fb4 push cx */
  pc86_push(c.r[1]); c.ip = 0x1fb5; if (pc86_tick()) return 0; goto L_1fb5;
L_1fb5: /* 1fb5 mov cx,0x11c1 */
  c.r[1] = 0x11c1; c.ip = 0x1fb8; if (pc86_tick()) return 0; goto L_1fb8;
L_1fb8: /* 1fb8 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x1fba; if (pc86_tick()) return 0; goto L_1fba;
L_1fba: /* 1fba mov cx,word [0x4907] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x4907)); c.ip = 0x1fbe; if (pc86_tick()) return 0; goto L_1fbe;
L_1fbe: /* 1fbe push es */
  pc86_push(c.s[0]); c.ip = 0x1fbf; if (pc86_tick()) return 0; goto L_1fbf;
L_1fbf: /* 1fbf pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1fc0; if (pc86_tick()) return 0; goto L_1fc0;
L_1fc0: /* 1fc0 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1fc2; if (pc86_tick()) return 0; goto L_1fc2;
L_1fc2: /* 1fc2 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1fc4; if (pc86_tick()) return 0; goto L_1fc4;
L_1fc4: /* 1fc4 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1fc6; if (pc86_tick()) return 0; goto L_1fc6;
L_1fc6: /* 1fc6 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1fc8; if (pc86_tick()) return 0; goto L_1fc8;
L_1fc8: /* 1fc8 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1fca; if (pc86_tick()) return 0; goto L_1fca;
L_1fca: /* 1fca mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x1fcc; if (pc86_tick()) return 0; goto L_1fcc;
L_1fcc: /* 1fcc movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fcd; if (pc86_tick()) return 0; goto L_1fcd;
L_1fcd: /* 1fcd add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fd0; if (pc86_tick()) return 0; goto L_1fd0;
L_1fd0: /* 1fd0 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fd1; if (pc86_tick()) return 0; goto L_1fd1;
L_1fd1: /* 1fd1 add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fd4; if (pc86_tick()) return 0; goto L_1fd4;
L_1fd4: /* 1fd4 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fd5; if (pc86_tick()) return 0; goto L_1fd5;
L_1fd5: /* 1fd5 add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fd8; if (pc86_tick()) return 0; goto L_1fd8;
L_1fd8: /* 1fd8 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fd9; if (pc86_tick()) return 0; goto L_1fd9;
L_1fd9: /* 1fd9 add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fdc; if (pc86_tick()) return 0; goto L_1fdc;
L_1fdc: /* 1fdc movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fdd; if (pc86_tick()) return 0; goto L_1fdd;
L_1fdd: /* 1fdd add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fe0; if (pc86_tick()) return 0; goto L_1fe0;
L_1fe0: /* 1fe0 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fe1; if (pc86_tick()) return 0; goto L_1fe1;
L_1fe1: /* 1fe1 add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fe4; if (pc86_tick()) return 0; goto L_1fe4;
L_1fe4: /* 1fe4 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fe5; if (pc86_tick()) return 0; goto L_1fe5;
L_1fe5: /* 1fe5 add di,0x27 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x27, 1); c.r[7] = v; } c.ip = 0x1fe8; if (pc86_tick()) return 0; goto L_1fe8;
L_1fe8: /* 1fe8 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0x1fe9; if (pc86_tick()) return 0; goto L_1fe9;
L_1fe9: /* 1fe9 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1fea; if (pc86_tick()) return 0; goto L_1fea;
L_1fea: /* 1fea pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1feb; if (pc86_tick()) return 0; goto L_1feb;
L_1feb: /* 1feb inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1fec; if (pc86_tick()) return 0; goto L_1fec;
L_1fec: /* 1fec pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1fed; if (pc86_tick()) return 0; goto L_1fed;
L_1fed: /* 1fed pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1fee; if (pc86_tick()) return 0; goto L_1fee;
L_1fee: /* 1fee ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1fef: /* 1fef push ds */
  pc86_push(c.s[3]); c.ip = 0x1ff0; if (pc86_tick()) return 0; goto L_1ff0;
L_1ff0: /* 1ff0 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x1ff3; if (pc86_tick()) return 0; goto L_1ff3;
L_1ff3: /* 1ff3 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1ff5; if (pc86_tick()) return 0; goto L_1ff5;
L_1ff5: /* 1ff5 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1ff7; if (pc86_tick()) return 0; goto L_1ff7;
L_1ff7: /* 1ff7 mov di,0x4785 */
  c.r[7] = 0x4785; c.ip = 0x1ffa; if (pc86_tick()) return 0; goto L_1ffa;
L_1ffa: /* 1ffa mov si,0x4769 */
  c.r[6] = 0x4769; c.ip = 0x1ffd; if (pc86_tick()) return 0; goto L_1ffd;
L_1ffd: /* 1ffd cmp si,bx */
  pc86_alu(7, c.r[6], c.r[3], 1); c.ip = 0x1fff; if (pc86_tick()) return 0; goto L_1fff;
L_1fff: /* 1fff jz 0x2011 */
  if (pc86_cond(4)) { c.ip = 0x2011; if (pc86_tick()) return 0; return 0; } c.ip = 0x2001; if (pc86_tick()) return 0; return 0;
}

static int ega_page_20(void)
{
  switch (c.ip) {
  case 0x2001: goto L_2001;
  case 0x2002: goto L_2002;
  case 0x2003: goto L_2003;
  case 0x2004: goto L_2004;
  case 0x2007: goto L_2007;
  case 0x2009: goto L_2009;
  case 0x200c: goto L_200c;
  case 0x200f: goto L_200f;
  case 0x2011: goto L_2011;
  case 0x2014: goto L_2014;
  case 0x2016: goto L_2016;
  case 0x2019: goto L_2019;
  case 0x201b: goto L_201b;
  case 0x201c: goto L_201c;
  case 0x201d: goto L_201d;
  case 0x2020: goto L_2020;
  case 0x2022: goto L_2022;
  case 0x2023: goto L_2023;
  case 0x2024: goto L_2024;
  case 0x2027: goto L_2027;
  case 0x2029: goto L_2029;
  case 0x202c: goto L_202c;
  case 0x202e: goto L_202e;
  case 0x2031: goto L_2031;
  case 0x2034: goto L_2034;
  case 0x2036: goto L_2036;
  case 0x2037: goto L_2037;
  case 0x2038: goto L_2038;
  case 0x203b: goto L_203b;
  case 0x203d: goto L_203d;
  case 0x2040: goto L_2040;
  case 0x2043: goto L_2043;
  case 0x2046: goto L_2046;
  case 0x2048: goto L_2048;
  case 0x204a: goto L_204a;
  case 0x204c: goto L_204c;
  case 0x204d: goto L_204d;
  case 0x204e: goto L_204e;
  case 0x204f: goto L_204f;
  case 0x2051: goto L_2051;
  case 0x2052: goto L_2052;
  case 0x2053: goto L_2053;
  case 0x2054: goto L_2054;
  case 0x2055: goto L_2055;
  case 0x2058: goto L_2058;
  case 0x2059: goto L_2059;
  case 0x205a: goto L_205a;
  case 0x205c: goto L_205c;
  case 0x205e: goto L_205e;
  case 0x2060: goto L_2060;
  case 0x2061: goto L_2061;
  case 0x2062: goto L_2062;
  case 0x2063: goto L_2063;
  case 0x2065: goto L_2065;
  case 0x2066: goto L_2066;
  case 0x2067: goto L_2067;
  case 0x2068: goto L_2068;
  case 0x2069: goto L_2069;
  case 0x206b: goto L_206b;
  case 0x206d: goto L_206d;
  case 0x206e: goto L_206e;
  case 0x206f: goto L_206f;
  case 0x2072: goto L_2072;
  case 0x2074: goto L_2074;
  case 0x2077: goto L_2077;
  case 0x2079: goto L_2079;
  case 0x207a: goto L_207a;
  case 0x207b: goto L_207b;
  case 0x207c: goto L_207c;
  case 0x207f: goto L_207f;
  case 0x2080: goto L_2080;
  case 0x2083: goto L_2083;
  case 0x2086: goto L_2086;
  case 0x2088: goto L_2088;
  case 0x2089: goto L_2089;
  case 0x208c: goto L_208c;
  case 0x208e: goto L_208e;
  case 0x2090: goto L_2090;
  case 0x2094: goto L_2094;
  case 0x2096: goto L_2096;
  case 0x2098: goto L_2098;
  case 0x209a: goto L_209a;
  case 0x209b: goto L_209b;
  case 0x209c: goto L_209c;
  case 0x209d: goto L_209d;
  case 0x209e: goto L_209e;
  case 0x20a0: goto L_20a0;
  case 0x20a2: goto L_20a2;
  case 0x20a3: goto L_20a3;
  case 0x20a4: goto L_20a4;
  case 0x20a5: goto L_20a5;
  case 0x20a8: goto L_20a8;
  case 0x20aa: goto L_20aa;
  case 0x20ac: goto L_20ac;
  case 0x20ae: goto L_20ae;
  case 0x20b0: goto L_20b0;
  case 0x20b2: goto L_20b2;
  case 0x20b3: goto L_20b3;
  case 0x20b4: goto L_20b4;
  case 0x20b5: goto L_20b5;
  case 0x20b6: goto L_20b6;
  case 0x20b8: goto L_20b8;
  case 0x20ba: goto L_20ba;
  case 0x20bb: goto L_20bb;
  case 0x20bc: goto L_20bc;
  case 0x20bd: goto L_20bd;
  case 0x20be: goto L_20be;
  case 0x20bf: goto L_20bf;
  case 0x20c1: goto L_20c1;
  case 0x20c3: goto L_20c3;
  case 0x20c6: goto L_20c6;
  case 0x20c8: goto L_20c8;
  case 0x20ca: goto L_20ca;
  case 0x20cb: goto L_20cb;
  case 0x20cc: goto L_20cc;
  case 0x20cd: goto L_20cd;
  case 0x20d0: goto L_20d0;
  case 0x20d4: goto L_20d4;
  case 0x20d6: goto L_20d6;
  case 0x20d7: goto L_20d7;
  case 0x20d8: goto L_20d8;
  case 0x20d9: goto L_20d9;
  case 0x20de: goto L_20de;
  case 0x20e0: goto L_20e0;
  case 0x20e1: goto L_20e1;
  case 0x20e2: goto L_20e2;
  case 0x20e3: goto L_20e3;
  case 0x20e6: goto L_20e6;
  case 0x20e9: goto L_20e9;
  case 0x20ed: goto L_20ed;
  case 0x20ef: goto L_20ef;
  case 0x20f0: goto L_20f0;
  case 0x20f2: goto L_20f2;
  case 0x20f4: goto L_20f4;
  case 0x20f5: goto L_20f5;
  case 0x20f6: goto L_20f6;
  case 0x20f7: goto L_20f7;
  case 0x20fa: goto L_20fa;
  case 0x20fc: goto L_20fc;
  case 0x20fd: goto L_20fd;
  case 0x20fe: goto L_20fe;
  case 0x20ff: goto L_20ff;
  default: return 2;
  }
L_2001: /* 2001 nop */
  ; c.ip = 0x2002; if (pc86_tick()) return 0; goto L_2002;
L_2002: /* 2002 nop */
  ; c.ip = 0x2003; if (pc86_tick()) return 0; goto L_2003;
L_2003: /* 2003 nop */
  ; c.ip = 0x2004; if (pc86_tick()) return 0; goto L_2004;
L_2004: /* 2004 mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x2007; if (pc86_tick()) return 0; goto L_2007;
L_2007: /* 2007 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x2009; if (pc86_tick()) return 0; goto L_2009;
L_2009: /* 2009 sub di,0x36 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x36, 1); c.r[7] = v; } c.ip = 0x200c; if (pc86_tick()) return 0; goto L_200c;
L_200c: /* 200c sub si,0x36 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x36, 1); c.r[6] = v; } c.ip = 0x200f; if (pc86_tick()) return 0; goto L_200f;
L_200f: /* 200f jmp 0x1ffd */
  c.ip = 0x1ffd; if (pc86_tick()) return 0; return 0;
L_2011: /* 2011 mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x2014; if (pc86_tick()) return 0; goto L_2014;
L_2014: /* 2014 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x2016; if (pc86_tick()) return 0; goto L_2016;
L_2016: /* 2016 mov ax,word [0x490e] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x490e)); c.ip = 0x2019; if (pc86_tick()) return 0; goto L_2019;
L_2019: /* 2019 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x201b; if (pc86_tick()) return 0; goto L_201b;
L_201b: /* 201b inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x201c; if (pc86_tick()) return 0; goto L_201c;
L_201c: /* 201c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x201d; if (pc86_tick()) return 0; goto L_201d;
L_201d: /* 201d mov ax,word [0x4910] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x4910)); c.ip = 0x2020; if (pc86_tick()) return 0; goto L_2020;
L_2020: /* 2020 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x2022; if (pc86_tick()) return 0; goto L_2022;
L_2022: /* 2022 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2023; if (pc86_tick()) return 0; goto L_2023;
L_2023: /* 2023 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2024; if (pc86_tick()) return 0; goto L_2024;
L_2024: /* 2024 mov ax,word [0x4912] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x4912)); c.ip = 0x2027; if (pc86_tick()) return 0; goto L_2027;
L_2027: /* 2027 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x2029; if (pc86_tick()) return 0; goto L_2029;
L_2029: /* 2029 add bx,0xc */
  { uint32_t v = pc86_alu(0, c.r[3], 0xc, 1); c.r[3] = v; } c.ip = 0x202c; if (pc86_tick()) return 0; goto L_202c;
L_202c: /* 202c mov di,bx */
  c.r[7] = c.r[3]; c.ip = 0x202e; if (pc86_tick()) return 0; goto L_202e;
L_202e: /* 202e mov si,0x48fb */
  c.r[6] = 0x48fb; c.ip = 0x2031; if (pc86_tick()) return 0; goto L_2031;
L_2031: /* 2031 mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x2034; if (pc86_tick()) return 0; goto L_2034;
L_2034: /* 2034 rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x2036; if (pc86_tick()) return 0; goto L_2036;
L_2036: /* 2036 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2037; if (pc86_tick()) return 0; goto L_2037;
L_2037: /* 2037 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2038: /* 2038 mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x203b; if (pc86_tick()) return 0; goto L_203b;
L_203b: /* 203b mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x203d; if (pc86_tick()) return 0; goto L_203d;
L_203d: /* 203d mov si,0x46a5 */
  c.r[6] = 0x46a5; c.ip = 0x2040; if (pc86_tick()) return 0; goto L_2040;
L_2040: /* 2040 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x2043; if (pc86_tick()) return 0; goto L_2043;
L_2043: /* 2043 mov di,0x490e */
  c.r[7] = 0x490e; c.ip = 0x2046; if (pc86_tick()) return 0; goto L_2046;
L_2046: /* 2046 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2048; if (pc86_tick()) return 0; goto L_2048;
L_2048: /* 2048 cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x204a; if (pc86_tick()) return 0; goto L_204a;
L_204a: /* 204a jc 0x207b */
  if (pc86_cond(2)) { c.ip = 0x207b; if (pc86_tick()) return 0; goto L_207b; } c.ip = 0x204c; if (pc86_tick()) return 0; goto L_204c;
L_204c: /* 204c nop */
  ; c.ip = 0x204d; if (pc86_tick()) return 0; goto L_204d;
L_204d: /* 204d nop */
  ; c.ip = 0x204e; if (pc86_tick()) return 0; goto L_204e;
L_204e: /* 204e nop */
  ; c.ip = 0x204f; if (pc86_tick()) return 0; goto L_204f;
L_204f: /* 204f jnz 0x206f */
  if (pc86_cond(5)) { c.ip = 0x206f; if (pc86_tick()) return 0; goto L_206f; } c.ip = 0x2051; if (pc86_tick()) return 0; goto L_2051;
L_2051: /* 2051 nop */
  ; c.ip = 0x2052; if (pc86_tick()) return 0; goto L_2052;
L_2052: /* 2052 nop */
  ; c.ip = 0x2053; if (pc86_tick()) return 0; goto L_2053;
L_2053: /* 2053 nop */
  ; c.ip = 0x2054; if (pc86_tick()) return 0; goto L_2054;
L_2054: /* 2054 push si */
  pc86_push(c.r[6]); c.ip = 0x2055; if (pc86_tick()) return 0; goto L_2055;
L_2055: /* 2055 mov bx,0x5 */
  c.r[3] = 0x5; c.ip = 0x2058; if (pc86_tick()) return 0; goto L_2058;
L_2058: /* 2058 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x2059; if (pc86_tick()) return 0; goto L_2059;
L_2059: /* 2059 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x205a; if (pc86_tick()) return 0; goto L_205a;
L_205a: /* 205a mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x205c; if (pc86_tick()) return 0; goto L_205c;
L_205c: /* 205c cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x205e; if (pc86_tick()) return 0; goto L_205e;
L_205e: /* 205e jc 0x207a */
  if (pc86_cond(2)) { c.ip = 0x207a; if (pc86_tick()) return 0; goto L_207a; } c.ip = 0x2060; if (pc86_tick()) return 0; goto L_2060;
L_2060: /* 2060 nop */
  ; c.ip = 0x2061; if (pc86_tick()) return 0; goto L_2061;
L_2061: /* 2061 nop */
  ; c.ip = 0x2062; if (pc86_tick()) return 0; goto L_2062;
L_2062: /* 2062 nop */
  ; c.ip = 0x2063; if (pc86_tick()) return 0; goto L_2063;
L_2063: /* 2063 jnz 0x206e */
  if (pc86_cond(5)) { c.ip = 0x206e; if (pc86_tick()) return 0; goto L_206e; } c.ip = 0x2065; if (pc86_tick()) return 0; goto L_2065;
L_2065: /* 2065 nop */
  ; c.ip = 0x2066; if (pc86_tick()) return 0; goto L_2066;
L_2066: /* 2066 nop */
  ; c.ip = 0x2067; if (pc86_tick()) return 0; goto L_2067;
L_2067: /* 2067 nop */
  ; c.ip = 0x2068; if (pc86_tick()) return 0; goto L_2068;
L_2068: /* 2068 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2069; if (pc86_tick()) return 0; goto L_2069;
L_2069: /* 2069 jnz 0x2058 */
  if (pc86_cond(5)) { c.ip = 0x2058; if (pc86_tick()) return 0; goto L_2058; } c.ip = 0x206b; if (pc86_tick()) return 0; goto L_206b;
L_206b: /* 206b jmp 0x207a */
  c.ip = 0x207a; if (pc86_tick()) return 0; goto L_207a;
L_206d: /* 206d nop */
  ; c.ip = 0x206e; if (pc86_tick()) return 0; goto L_206e;
L_206e: /* 206e pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x206f; if (pc86_tick()) return 0; goto L_206f;
L_206f: /* 206f add si,0x1c */
  { uint32_t v = pc86_alu(0, c.r[6], 0x1c, 1); c.r[6] = v; } c.ip = 0x2072; if (pc86_tick()) return 0; goto L_2072;
L_2072: /* 2072 loop 0x2043 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2043; if (pc86_tick()) return 0; goto L_2043; } c.ip = 0x2074; if (pc86_tick()) return 0; goto L_2074;
L_2074: /* 2074 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x2077; if (pc86_tick()) return 0; goto L_2077;
L_2077: /* 2077 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2079; if (pc86_tick()) return 0; goto L_2079;
L_2079: /* 2079 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_207a: /* 207a pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x207b; if (pc86_tick()) return 0; goto L_207b;
L_207b: /* 207b push si */
  pc86_push(c.r[6]); c.ip = 0x207c; if (pc86_tick()) return 0; goto L_207c;
L_207c: /* 207c call 0x1e0e */
  pc86_push(0x207f); c.ip = 0x1e0e; if (pc86_tick()) return 0; return 0;
L_207f: /* 207f pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x2080; if (pc86_tick()) return 0; goto L_2080;
L_2080: /* 2080 call 0x1fef */
  pc86_push(0x2083); c.ip = 0x1fef; if (pc86_tick()) return 0; return 0;
L_2083: /* 2083 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x2086; if (pc86_tick()) return 0; goto L_2086;
L_2086: /* 2086 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2088; if (pc86_tick()) return 0; goto L_2088;
L_2088: /* 2088 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2089: /* 2089 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x208c; if (pc86_tick()) return 0; goto L_208c;
L_208c: /* 208c mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x208e; if (pc86_tick()) return 0; goto L_208e;
L_208e: /* 208e mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x2090; if (pc86_tick()) return 0; goto L_2090;
L_2090: /* 2090 mov di,word [0x7d64] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x7d64)); c.ip = 0x2094; if (pc86_tick()) return 0; goto L_2094;
L_2094: /* 2094 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2096; if (pc86_tick()) return 0; goto L_2096;
L_2096: /* 2096 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x2098; if (pc86_tick()) return 0; goto L_2098;
L_2098: /* 2098 jnz 0x209e */
  if (pc86_cond(5)) { c.ip = 0x209e; if (pc86_tick()) return 0; goto L_209e; } c.ip = 0x209a; if (pc86_tick()) return 0; goto L_209a;
L_209a: /* 209a nop */
  ; c.ip = 0x209b; if (pc86_tick()) return 0; goto L_209b;
L_209b: /* 209b nop */
  ; c.ip = 0x209c; if (pc86_tick()) return 0; goto L_209c;
L_209c: /* 209c nop */
  ; c.ip = 0x209d; if (pc86_tick()) return 0; goto L_209d;
L_209d: /* 209d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_209e: /* 209e cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x20a0; if (pc86_tick()) return 0; goto L_20a0;
L_20a0: /* 20a0 jnc 0x20aa */
  if (pc86_cond(3)) { c.ip = 0x20aa; if (pc86_tick()) return 0; goto L_20aa; } c.ip = 0x20a2; if (pc86_tick()) return 0; goto L_20a2;
L_20a2: /* 20a2 nop */
  ; c.ip = 0x20a3; if (pc86_tick()) return 0; goto L_20a3;
L_20a3: /* 20a3 nop */
  ; c.ip = 0x20a4; if (pc86_tick()) return 0; goto L_20a4;
L_20a4: /* 20a4 nop */
  ; c.ip = 0x20a5; if (pc86_tick()) return 0; goto L_20a5;
L_20a5: /* 20a5 add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x20a8; if (pc86_tick()) return 0; goto L_20a8;
L_20a8: /* 20a8 jmp 0x2094 */
  c.ip = 0x2094; if (pc86_tick()) return 0; goto L_2094;
L_20aa: /* 20aa add dh,dl */
  { uint32_t v = pc86_alu(0, R8(6), R8(2), 0); R8(6) = v; } c.ip = 0x20ac; if (pc86_tick()) return 0; goto L_20ac;
L_20ac: /* 20ac mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x20ae; if (pc86_tick()) return 0; goto L_20ae;
L_20ae: /* 20ae cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x20b0; if (pc86_tick()) return 0; goto L_20b0;
L_20b0: /* 20b0 jnz 0x20b6 */
  if (pc86_cond(5)) { c.ip = 0x20b6; if (pc86_tick()) return 0; goto L_20b6; } c.ip = 0x20b2; if (pc86_tick()) return 0; goto L_20b2;
L_20b2: /* 20b2 nop */
  ; c.ip = 0x20b3; if (pc86_tick()) return 0; goto L_20b3;
L_20b3: /* 20b3 nop */
  ; c.ip = 0x20b4; if (pc86_tick()) return 0; goto L_20b4;
L_20b4: /* 20b4 nop */
  ; c.ip = 0x20b5; if (pc86_tick()) return 0; goto L_20b5;
L_20b5: /* 20b5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20b6: /* 20b6 cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x20b8; if (pc86_tick()) return 0; goto L_20b8;
L_20b8: /* 20b8 jc 0x20be */
  if (pc86_cond(2)) { c.ip = 0x20be; if (pc86_tick()) return 0; goto L_20be; } c.ip = 0x20ba; if (pc86_tick()) return 0; goto L_20ba;
L_20ba: /* 20ba nop */
  ; c.ip = 0x20bb; if (pc86_tick()) return 0; goto L_20bb;
L_20bb: /* 20bb nop */
  ; c.ip = 0x20bc; if (pc86_tick()) return 0; goto L_20bc;
L_20bc: /* 20bc nop */
  ; c.ip = 0x20bd; if (pc86_tick()) return 0; goto L_20bd;
L_20bd: /* 20bd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20be: /* 20be push dx */
  pc86_push(c.r[2]); c.ip = 0x20bf; if (pc86_tick()) return 0; goto L_20bf;
L_20bf: /* 20bf and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x20c1; if (pc86_tick()) return 0; goto L_20c1;
L_20c1: /* 20c1 mov dl,al */
  R8(2) = R8(0); c.ip = 0x20c3; if (pc86_tick()) return 0; goto L_20c3;
L_20c3: /* 20c3 mov al,byte [di+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x20c6; if (pc86_tick()) return 0; goto L_20c6;
L_20c6: /* 20c6 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x20c8; if (pc86_tick()) return 0; goto L_20c8;
L_20c8: /* 20c8 jns 0x20d0 */
  if (pc86_cond(9)) { c.ip = 0x20d0; if (pc86_tick()) return 0; goto L_20d0; } c.ip = 0x20ca; if (pc86_tick()) return 0; goto L_20ca;
L_20ca: /* 20ca nop */
  ; c.ip = 0x20cb; if (pc86_tick()) return 0; goto L_20cb;
L_20cb: /* 20cb nop */
  ; c.ip = 0x20cc; if (pc86_tick()) return 0; goto L_20cc;
L_20cc: /* 20cc nop */
  ; c.ip = 0x20cd; if (pc86_tick()) return 0; goto L_20cd;
L_20cd: /* 20cd jmp 0x21de */
  c.ip = 0x21de; if (pc86_tick()) return 0; return 0;
L_20d0: /* 20d0 test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x20d4; if (pc86_tick()) return 0; goto L_20d4;
L_20d4: /* 20d4 jz 0x20f0 */
  if (pc86_cond(4)) { c.ip = 0x20f0; if (pc86_tick()) return 0; goto L_20f0; } c.ip = 0x20d6; if (pc86_tick()) return 0; goto L_20d6;
L_20d6: /* 20d6 nop */
  ; c.ip = 0x20d7; if (pc86_tick()) return 0; goto L_20d7;
L_20d7: /* 20d7 nop */
  ; c.ip = 0x20d8; if (pc86_tick()) return 0; goto L_20d8;
L_20d8: /* 20d8 nop */
  ; c.ip = 0x20d9; if (pc86_tick()) return 0; goto L_20d9;
L_20d9: /* 20d9 cmp byte [0x7e4e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7e4e)), 0x0, 0); c.ip = 0x20de; if (pc86_tick()) return 0; goto L_20de;
L_20de: /* 20de jz 0x20e6 */
  if (pc86_cond(4)) { c.ip = 0x20e6; if (pc86_tick()) return 0; goto L_20e6; } c.ip = 0x20e0; if (pc86_tick()) return 0; goto L_20e0;
L_20e0: /* 20e0 nop */
  ; c.ip = 0x20e1; if (pc86_tick()) return 0; goto L_20e1;
L_20e1: /* 20e1 nop */
  ; c.ip = 0x20e2; if (pc86_tick()) return 0; goto L_20e2;
L_20e2: /* 20e2 nop */
  ; c.ip = 0x20e3; if (pc86_tick()) return 0; goto L_20e3;
L_20e3: /* 20e3 jmp 0x21de */
  c.ip = 0x21de; if (pc86_tick()) return 0; return 0;
L_20e6: /* 20e6 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x20e9; if (pc86_tick()) return 0; goto L_20e9;
L_20e9: /* 20e9 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x20ed; if (pc86_tick()) return 0; goto L_20ed;
L_20ed: /* 20ed jmp 0x210d */
  c.ip = 0x210d; if (pc86_tick()) return 0; return 0;
L_20ef: /* 20ef nop */
  ; c.ip = 0x20f0; if (pc86_tick()) return 0; goto L_20f0;
L_20f0: /* 20f0 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x20f2; if (pc86_tick()) return 0; goto L_20f2;
L_20f2: /* 20f2 jnc 0x2102 */
  if (pc86_cond(3)) { c.ip = 0x2102; if (pc86_tick()) return 0; return 0; } c.ip = 0x20f4; if (pc86_tick()) return 0; goto L_20f4;
L_20f4: /* 20f4 nop */
  ; c.ip = 0x20f5; if (pc86_tick()) return 0; goto L_20f5;
L_20f5: /* 20f5 nop */
  ; c.ip = 0x20f6; if (pc86_tick()) return 0; goto L_20f6;
L_20f6: /* 20f6 nop */
  ; c.ip = 0x20f7; if (pc86_tick()) return 0; goto L_20f7;
L_20f7: /* 20f7 call 0x2205 */
  pc86_push(0x20fa); c.ip = 0x2205; if (pc86_tick()) return 0; return 0;
L_20fa: /* 20fa jz 0x210d */
  if (pc86_cond(4)) { c.ip = 0x210d; if (pc86_tick()) return 0; return 0; } c.ip = 0x20fc; if (pc86_tick()) return 0; goto L_20fc;
L_20fc: /* 20fc nop */
  ; c.ip = 0x20fd; if (pc86_tick()) return 0; goto L_20fd;
L_20fd: /* 20fd nop */
  ; c.ip = 0x20fe; if (pc86_tick()) return 0; goto L_20fe;
L_20fe: /* 20fe nop */
  ; c.ip = 0x20ff; if (pc86_tick()) return 0; goto L_20ff;
L_20ff: /* 20ff jmp 0x21de */
  c.ip = 0x21de; if (pc86_tick()) return 0; return 0;
}

static int ega_page_21(void)
{
  switch (c.ip) {
  case 0x2102: goto L_2102;
  case 0x2105: goto L_2105;
  case 0x2107: goto L_2107;
  case 0x2108: goto L_2108;
  case 0x2109: goto L_2109;
  case 0x210a: goto L_210a;
  case 0x210d: goto L_210d;
  case 0x210f: goto L_210f;
  case 0x2112: goto L_2112;
  case 0x2114: goto L_2114;
  case 0x2116: goto L_2116;
  case 0x2119: goto L_2119;
  case 0x211c: goto L_211c;
  case 0x211f: goto L_211f;
  case 0x2123: goto L_2123;
  case 0x2125: goto L_2125;
  case 0x2127: goto L_2127;
  case 0x2129: goto L_2129;
  case 0x212b: goto L_212b;
  case 0x212d: goto L_212d;
  case 0x2131: goto L_2131;
  case 0x2133: goto L_2133;
  case 0x2134: goto L_2134;
  case 0x2135: goto L_2135;
  case 0x2136: goto L_2136;
  case 0x2139: goto L_2139;
  case 0x213c: goto L_213c;
  case 0x213f: goto L_213f;
  case 0x2144: goto L_2144;
  case 0x2147: goto L_2147;
  case 0x2149: goto L_2149;
  case 0x214b: goto L_214b;
  case 0x214d: goto L_214d;
  case 0x214f: goto L_214f;
  case 0x2153: goto L_2153;
  case 0x2155: goto L_2155;
  case 0x2158: goto L_2158;
  case 0x2159: goto L_2159;
  case 0x215b: goto L_215b;
  case 0x215e: goto L_215e;
  case 0x215f: goto L_215f;
  case 0x2161: goto L_2161;
  case 0x2164: goto L_2164;
  case 0x2167: goto L_2167;
  case 0x2168: goto L_2168;
  case 0x2169: goto L_2169;
  case 0x216b: goto L_216b;
  case 0x216e: goto L_216e;
  case 0x2171: goto L_2171;
  case 0x2174: goto L_2174;
  case 0x2177: goto L_2177;
  case 0x2179: goto L_2179;
  case 0x217b: goto L_217b;
  case 0x217c: goto L_217c;
  case 0x217d: goto L_217d;
  case 0x217e: goto L_217e;
  case 0x2181: goto L_2181;
  case 0x2184: goto L_2184;
  case 0x2186: goto L_2186;
  case 0x2188: goto L_2188;
  case 0x218a: goto L_218a;
  case 0x218b: goto L_218b;
  case 0x218c: goto L_218c;
  case 0x218d: goto L_218d;
  case 0x2191: goto L_2191;
  case 0x2193: goto L_2193;
  case 0x2194: goto L_2194;
  case 0x2195: goto L_2195;
  case 0x2196: goto L_2196;
  case 0x2198: goto L_2198;
  case 0x219b: goto L_219b;
  case 0x219e: goto L_219e;
  case 0x21a0: goto L_21a0;
  case 0x21a2: goto L_21a2;
  case 0x21a5: goto L_21a5;
  case 0x21a8: goto L_21a8;
  case 0x21aa: goto L_21aa;
  case 0x21ac: goto L_21ac;
  case 0x21ae: goto L_21ae;
  case 0x21b0: goto L_21b0;
  case 0x21b2: goto L_21b2;
  case 0x21b4: goto L_21b4;
  case 0x21b7: goto L_21b7;
  case 0x21bb: goto L_21bb;
  case 0x21bd: goto L_21bd;
  case 0x21bf: goto L_21bf;
  case 0x21c1: goto L_21c1;
  case 0x21c3: goto L_21c3;
  case 0x21c5: goto L_21c5;
  case 0x21c7: goto L_21c7;
  case 0x21c9: goto L_21c9;
  case 0x21cb: goto L_21cb;
  case 0x21ce: goto L_21ce;
  case 0x21d1: goto L_21d1;
  case 0x21d5: goto L_21d5;
  case 0x21d9: goto L_21d9;
  case 0x21de: goto L_21de;
  case 0x21df: goto L_21df;
  case 0x21e2: goto L_21e2;
  case 0x21e5: goto L_21e5;
  case 0x21e6: goto L_21e6;
  case 0x21e9: goto L_21e9;
  case 0x21ec: goto L_21ec;
  case 0x21ee: goto L_21ee;
  case 0x21f0: goto L_21f0;
  case 0x21f2: goto L_21f2;
  case 0x21f3: goto L_21f3;
  case 0x21f4: goto L_21f4;
  case 0x21f5: goto L_21f5;
  case 0x21f6: goto L_21f6;
  case 0x21fa: goto L_21fa;
  case 0x21fb: goto L_21fb;
  case 0x21fe: goto L_21fe;
  default: return 2;
  }
L_2102: /* 2102 call 0x21e5 */
  pc86_push(0x2105); c.ip = 0x21e5; if (pc86_tick()) return 0; goto L_21e5;
L_2105: /* 2105 jz 0x210d */
  if (pc86_cond(4)) { c.ip = 0x210d; if (pc86_tick()) return 0; goto L_210d; } c.ip = 0x2107; if (pc86_tick()) return 0; goto L_2107;
L_2107: /* 2107 nop */
  ; c.ip = 0x2108; if (pc86_tick()) return 0; goto L_2108;
L_2108: /* 2108 nop */
  ; c.ip = 0x2109; if (pc86_tick()) return 0; goto L_2109;
L_2109: /* 2109 nop */
  ; c.ip = 0x210a; if (pc86_tick()) return 0; goto L_210a;
L_210a: /* 210a jmp 0x21de */
  c.ip = 0x21de; if (pc86_tick()) return 0; goto L_21de;
L_210d: /* 210d mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x210f; if (pc86_tick()) return 0; goto L_210f;
L_210f: /* 210f mov al,byte [di+0x3] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x3)); c.ip = 0x2112; if (pc86_tick()) return 0; goto L_2112;
L_2112: /* 2112 mov dh,al */
  R8(6) = R8(0); c.ip = 0x2114; if (pc86_tick()) return 0; goto L_2114;
L_2114: /* 2114 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2116; if (pc86_tick()) return 0; goto L_2116;
L_2116: /* 2116 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2119; if (pc86_tick()) return 0; goto L_2119;
L_2119: /* 2119 mov byte [si+0x1c],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x1c), R8(0)); c.ip = 0x211c; if (pc86_tick()) return 0; goto L_211c;
L_211c: /* 211c and dh,0x7 */
  { uint32_t v = pc86_alu(4, R8(6), 0x7, 0); R8(6) = v; } c.ip = 0x211f; if (pc86_tick()) return 0; goto L_211f;
L_211f: /* 211f sub dl,byte [0x7e38] */
  { uint32_t v = pc86_alu(5, R8(2), RB(c.s[3], (uint16_t)(0x7e38)), 0); R8(2) = v; } c.ip = 0x2123; if (pc86_tick()) return 0; goto L_2123;
L_2123: /* 2123 add dl,dh */
  { uint32_t v = pc86_alu(0, R8(2), R8(6), 0); R8(2) = v; } c.ip = 0x2125; if (pc86_tick()) return 0; goto L_2125;
L_2125: /* 2125 sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x2127; if (pc86_tick()) return 0; goto L_2127;
L_2127: /* 2127 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x2129; if (pc86_tick()) return 0; goto L_2129;
L_2129: /* 2129 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x212b; if (pc86_tick()) return 0; goto L_212b;
L_212b: /* 212b add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x212d; if (pc86_tick()) return 0; goto L_212d;
L_212d: /* 212d test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x2131; if (pc86_tick()) return 0; goto L_2131;
L_2131: /* 2131 jnz 0x2139 */
  if (pc86_cond(5)) { c.ip = 0x2139; if (pc86_tick()) return 0; goto L_2139; } c.ip = 0x2133; if (pc86_tick()) return 0; goto L_2133;
L_2133: /* 2133 nop */
  ; c.ip = 0x2134; if (pc86_tick()) return 0; goto L_2134;
L_2134: /* 2134 nop */
  ; c.ip = 0x2135; if (pc86_tick()) return 0; goto L_2135;
L_2135: /* 2135 nop */
  ; c.ip = 0x2136; if (pc86_tick()) return 0; goto L_2136;
L_2136: /* 2136 add dx,0x3 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x3, 1); c.r[2] = v; } c.ip = 0x2139; if (pc86_tick()) return 0; goto L_2139;
L_2139: /* 2139 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x213c; if (pc86_tick()) return 0; goto L_213c;
L_213c: /* 213c mov word [si+0x1e],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), c.r[2]); c.ip = 0x213f; if (pc86_tick()) return 0; goto L_213f;
L_213f: /* 213f mov word [si+0xc],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0xc), 0x0); c.ip = 0x2144; if (pc86_tick()) return 0; goto L_2144;
L_2144: /* 2144 mov bl,byte [di+0x1] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x2147; if (pc86_tick()) return 0; goto L_2147;
L_2147: /* 2147 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x2149; if (pc86_tick()) return 0; goto L_2149;
L_2149: /* 2149 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x214b; if (pc86_tick()) return 0; goto L_214b;
L_214b: /* 214b add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x214d; if (pc86_tick()) return 0; goto L_214d;
L_214d: /* 214d add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x214f; if (pc86_tick()) return 0; goto L_214f;
L_214f: /* 214f add bx,0x9326 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x9326, 1); c.r[3] = v; } c.ip = 0x2153; if (pc86_tick()) return 0; goto L_2153;
L_2153: /* 2153 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2155; if (pc86_tick()) return 0; goto L_2155;
L_2155: /* 2155 mov byte [si+0xe],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xe), R8(0)); c.ip = 0x2158; if (pc86_tick()) return 0; goto L_2158;
L_2158: /* 2158 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2159; if (pc86_tick()) return 0; goto L_2159;
L_2159: /* 2159 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x215b; if (pc86_tick()) return 0; goto L_215b;
L_215b: /* 215b mov byte [si+0x10],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x10), R8(0)); c.ip = 0x215e; if (pc86_tick()) return 0; goto L_215e;
L_215e: /* 215e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x215f; if (pc86_tick()) return 0; goto L_215f;
L_215f: /* 215f mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2161; if (pc86_tick()) return 0; goto L_2161;
L_2161: /* 2161 mov word [si+0x20],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x20), c.r[0]); c.ip = 0x2164; if (pc86_tick()) return 0; goto L_2164;
L_2164: /* 2164 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2167; if (pc86_tick()) return 0; goto L_2167;
L_2167: /* 2167 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2168; if (pc86_tick()) return 0; goto L_2168;
L_2168: /* 2168 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2169; if (pc86_tick()) return 0; goto L_2169;
L_2169: /* 2169 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x216b; if (pc86_tick()) return 0; goto L_216b;
L_216b: /* 216b mov word [si+0x22],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x22), c.r[0]); c.ip = 0x216e; if (pc86_tick()) return 0; goto L_216e;
L_216e: /* 216e mov word [si+0x12],di */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x12), c.r[7]); c.ip = 0x2171; if (pc86_tick()) return 0; goto L_2171;
L_2171: /* 2171 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x2174; if (pc86_tick()) return 0; goto L_2174;
L_2174: /* 2174 mov byte [si+0x14],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x14), R8(0)); c.ip = 0x2177; if (pc86_tick()) return 0; goto L_2177;
L_2177: /* 2177 test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x2179; if (pc86_tick()) return 0; goto L_2179;
L_2179: /* 2179 jz 0x2181 */
  if (pc86_cond(4)) { c.ip = 0x2181; if (pc86_tick()) return 0; goto L_2181; } c.ip = 0x217b; if (pc86_tick()) return 0; goto L_217b;
L_217b: /* 217b nop */
  ; c.ip = 0x217c; if (pc86_tick()) return 0; goto L_217c;
L_217c: /* 217c nop */
  ; c.ip = 0x217d; if (pc86_tick()) return 0; goto L_217d;
L_217d: /* 217d nop */
  ; c.ip = 0x217e; if (pc86_tick()) return 0; goto L_217e;
L_217e: /* 217e or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x2181; if (pc86_tick()) return 0; goto L_2181;
L_2181: /* 2181 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x2184; if (pc86_tick()) return 0; goto L_2184;
L_2184: /* 2184 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2186; if (pc86_tick()) return 0; goto L_2186;
L_2186: /* 2186 cmp al,0xf0 */
  pc86_alu(7, R8(0), 0xf0, 0); c.ip = 0x2188; if (pc86_tick()) return 0; goto L_2188;
L_2188: /* 2188 jnz 0x219b */
  if (pc86_cond(5)) { c.ip = 0x219b; if (pc86_tick()) return 0; goto L_219b; } c.ip = 0x218a; if (pc86_tick()) return 0; goto L_218a;
L_218a: /* 218a nop */
  ; c.ip = 0x218b; if (pc86_tick()) return 0; goto L_218b;
L_218b: /* 218b nop */
  ; c.ip = 0x218c; if (pc86_tick()) return 0; goto L_218c;
L_218c: /* 218c nop */
  ; c.ip = 0x218d; if (pc86_tick()) return 0; goto L_218d;
L_218d: /* 218d cmp si,0x7ffe */
  pc86_alu(7, c.r[6], 0x7ffe, 1); c.ip = 0x2191; if (pc86_tick()) return 0; goto L_2191;
L_2191: /* 2191 jc 0x219b */
  if (pc86_cond(2)) { c.ip = 0x219b; if (pc86_tick()) return 0; goto L_219b; } c.ip = 0x2193; if (pc86_tick()) return 0; goto L_2193;
L_2193: /* 2193 nop */
  ; c.ip = 0x2194; if (pc86_tick()) return 0; goto L_2194;
L_2194: /* 2194 nop */
  ; c.ip = 0x2195; if (pc86_tick()) return 0; goto L_2195;
L_2195: /* 2195 nop */
  ; c.ip = 0x2196; if (pc86_tick()) return 0; goto L_2196;
L_2196: /* 2196 mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2198; if (pc86_tick()) return 0; goto L_2198;
L_2198: /* 2198 mov byte [si+0x20],cl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x20), R8(1)); c.ip = 0x219b; if (pc86_tick()) return 0; goto L_219b;
L_219b: /* 219b mov al,byte [di+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x219e; if (pc86_tick()) return 0; goto L_219e;
L_219e: /* 219e mov dl,al */
  R8(2) = R8(0); c.ip = 0x21a0; if (pc86_tick()) return 0; goto L_21a0;
L_21a0: /* 21a0 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x21a2; if (pc86_tick()) return 0; goto L_21a2;
L_21a2: /* 21a2 mov byte [si+0x16],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x16), R8(0)); c.ip = 0x21a5; if (pc86_tick()) return 0; goto L_21a5;
L_21a5: /* 21a5 and dl,0x7 */
  { uint32_t v = pc86_alu(4, R8(2), 0x7, 0); R8(2) = v; } c.ip = 0x21a8; if (pc86_tick()) return 0; goto L_21a8;
L_21a8: /* 21a8 mov al,dl */
  R8(0) = R8(2); c.ip = 0x21aa; if (pc86_tick()) return 0; goto L_21aa;
L_21aa: /* 21aa add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x21ac; if (pc86_tick()) return 0; goto L_21ac;
L_21ac: /* 21ac add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x21ae; if (pc86_tick()) return 0; goto L_21ae;
L_21ae: /* 21ae add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x21b0; if (pc86_tick()) return 0; goto L_21b0;
L_21b0: /* 21b0 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x21b2; if (pc86_tick()) return 0; goto L_21b2;
L_21b2: /* 21b2 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x21b4; if (pc86_tick()) return 0; goto L_21b4;
L_21b4: /* 21b4 mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x21b7; if (pc86_tick()) return 0; goto L_21b7;
L_21b7: /* 21b7 mov bl,byte [0x7e38] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e38)); c.ip = 0x21bb; if (pc86_tick()) return 0; goto L_21bb;
L_21bb: /* 21bb mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x21bd; if (pc86_tick()) return 0; goto L_21bd;
L_21bd: /* 21bd and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x21bf; if (pc86_tick()) return 0; goto L_21bf;
L_21bf: /* 21bf sub al,bl */
  { uint32_t v = pc86_alu(5, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x21c1; if (pc86_tick()) return 0; goto L_21c1;
L_21c1: /* 21c1 add al,dl */
  { uint32_t v = pc86_alu(0, R8(0), R8(2), 0); R8(0) = v; } c.ip = 0x21c3; if (pc86_tick()) return 0; goto L_21c3;
L_21c3: /* 21c3 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x21c5; if (pc86_tick()) return 0; goto L_21c5;
L_21c5: /* 21c5 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x21c7; if (pc86_tick()) return 0; goto L_21c7;
L_21c7: /* 21c7 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x21c9; if (pc86_tick()) return 0; goto L_21c9;
L_21c9: /* 21c9 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x21cb; if (pc86_tick()) return 0; goto L_21cb;
L_21cb: /* 21cb add ax,0x3 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x3, 1); c.r[0] = v; } c.ip = 0x21ce; if (pc86_tick()) return 0; goto L_21ce;
L_21ce: /* 21ce mov word [si+0x18],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x18), c.r[0]); c.ip = 0x21d1; if (pc86_tick()) return 0; goto L_21d1;
L_21d1: /* 21d1 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x21d5; if (pc86_tick()) return 0; goto L_21d5;
L_21d5: /* 21d5 mov byte [si+0x2a],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), 0x0); c.ip = 0x21d9; if (pc86_tick()) return 0; goto L_21d9;
L_21d9: /* 21d9 mov word [si+0x2c],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x0); c.ip = 0x21de; if (pc86_tick()) return 0; goto L_21de;
L_21de: /* 21de pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x21df; if (pc86_tick()) return 0; goto L_21df;
L_21df: /* 21df add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x21e2; if (pc86_tick()) return 0; goto L_21e2;
L_21e2: /* 21e2 jmp 0x20ac */
  c.ip = 0x20ac; if (pc86_tick()) return 0; return 0;
L_21e5: /* 21e5 push ax */
  pc86_push(c.r[0]); c.ip = 0x21e6; if (pc86_tick()) return 0; goto L_21e6;
L_21e6: /* 21e6 mov si,0x7f0e */
  c.r[6] = 0x7f0e; c.ip = 0x21e9; if (pc86_tick()) return 0; goto L_21e9;
L_21e9: /* 21e9 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x21ec; if (pc86_tick()) return 0; goto L_21ec;
L_21ec: /* 21ec sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x21ee; if (pc86_tick()) return 0; goto L_21ee;
L_21ee: /* 21ee cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x21f0; if (pc86_tick()) return 0; goto L_21f0;
L_21f0: /* 21f0 jnz 0x21fb */
  if (pc86_cond(5)) { c.ip = 0x21fb; if (pc86_tick()) return 0; goto L_21fb; } c.ip = 0x21f2; if (pc86_tick()) return 0; goto L_21f2;
L_21f2: /* 21f2 nop */
  ; c.ip = 0x21f3; if (pc86_tick()) return 0; goto L_21f3;
L_21f3: /* 21f3 nop */
  ; c.ip = 0x21f4; if (pc86_tick()) return 0; goto L_21f4;
L_21f4: /* 21f4 nop */
  ; c.ip = 0x21f5; if (pc86_tick()) return 0; goto L_21f5;
L_21f5: /* 21f5 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x21f6; if (pc86_tick()) return 0; goto L_21f6;
L_21f6: /* 21f6 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x21fa; if (pc86_tick()) return 0; goto L_21fa;
L_21fa: /* 21fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_21fb: /* 21fb add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x21fe; if (pc86_tick()) return 0; goto L_21fe;
L_21fe: /* 21fe loop 0x21ee */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x21ee; if (pc86_tick()) return 0; goto L_21ee; } c.ip = 0x2200; if (pc86_tick()) return 0; return 0;
}

static int ega_page_22(void)
{
  switch (c.ip) {
  case 0x2200: goto L_2200;
  case 0x2202: goto L_2202;
  case 0x2203: goto L_2203;
  case 0x2204: goto L_2204;
  case 0x2205: goto L_2205;
  case 0x2206: goto L_2206;
  case 0x2209: goto L_2209;
  case 0x220c: goto L_220c;
  case 0x220e: goto L_220e;
  case 0x2210: goto L_2210;
  case 0x2212: goto L_2212;
  case 0x2213: goto L_2213;
  case 0x2214: goto L_2214;
  case 0x2215: goto L_2215;
  case 0x2218: goto L_2218;
  case 0x221a: goto L_221a;
  case 0x221b: goto L_221b;
  case 0x221c: goto L_221c;
  case 0x221d: goto L_221d;
  case 0x2220: goto L_2220;
  case 0x2222: goto L_2222;
  case 0x2225: goto L_2225;
  case 0x2228: goto L_2228;
  case 0x222a: goto L_222a;
  case 0x222c: goto L_222c;
  case 0x222e: goto L_222e;
  case 0x222f: goto L_222f;
  case 0x2230: goto L_2230;
  case 0x2231: goto L_2231;
  case 0x2232: goto L_2232;
  case 0x2236: goto L_2236;
  case 0x2237: goto L_2237;
  case 0x223a: goto L_223a;
  case 0x223c: goto L_223c;
  case 0x223e: goto L_223e;
  case 0x223f: goto L_223f;
  case 0x2240: goto L_2240;
  case 0x2241: goto L_2241;
  case 0x2244: goto L_2244;
  case 0x2246: goto L_2246;
  case 0x2249: goto L_2249;
  case 0x224b: goto L_224b;
  case 0x224d: goto L_224d;
  case 0x224f: goto L_224f;
  case 0x2250: goto L_2250;
  case 0x2251: goto L_2251;
  case 0x2252: goto L_2252;
  case 0x2255: goto L_2255;
  case 0x2257: goto L_2257;
  case 0x2258: goto L_2258;
  case 0x2259: goto L_2259;
  case 0x225a: goto L_225a;
  case 0x225d: goto L_225d;
  case 0x2260: goto L_2260;
  case 0x2262: goto L_2262;
  case 0x2263: goto L_2263;
  case 0x2266: goto L_2266;
  case 0x2268: goto L_2268;
  case 0x226a: goto L_226a;
  case 0x226c: goto L_226c;
  case 0x226e: goto L_226e;
  case 0x2270: goto L_2270;
  case 0x2271: goto L_2271;
  case 0x2272: goto L_2272;
  case 0x2273: goto L_2273;
  case 0x2276: goto L_2276;
  case 0x2278: goto L_2278;
  case 0x227a: goto L_227a;
  case 0x227b: goto L_227b;
  case 0x227c: goto L_227c;
  case 0x227d: goto L_227d;
  case 0x2280: goto L_2280;
  case 0x2281: goto L_2281;
  case 0x2283: goto L_2283;
  case 0x2285: goto L_2285;
  case 0x2288: goto L_2288;
  case 0x228a: goto L_228a;
  case 0x228c: goto L_228c;
  case 0x2290: goto L_2290;
  case 0x2295: goto L_2295;
  case 0x2297: goto L_2297;
  case 0x2298: goto L_2298;
  case 0x2299: goto L_2299;
  case 0x229a: goto L_229a;
  case 0x229b: goto L_229b;
  case 0x229f: goto L_229f;
  case 0x22a2: goto L_22a2;
  case 0x22a6: goto L_22a6;
  case 0x22a9: goto L_22a9;
  case 0x22ac: goto L_22ac;
  case 0x22ae: goto L_22ae;
  case 0x22af: goto L_22af;
  case 0x22b0: goto L_22b0;
  case 0x22b1: goto L_22b1;
  case 0x22b2: goto L_22b2;
  case 0x22b7: goto L_22b7;
  case 0x22b8: goto L_22b8;
  case 0x22bb: goto L_22bb;
  case 0x22be: goto L_22be;
  case 0x22bf: goto L_22bf;
  case 0x22c2: goto L_22c2;
  case 0x22c5: goto L_22c5;
  case 0x22c8: goto L_22c8;
  case 0x22cb: goto L_22cb;
  case 0x22cf: goto L_22cf;
  case 0x22d3: goto L_22d3;
  case 0x22d6: goto L_22d6;
  case 0x22da: goto L_22da;
  case 0x22dd: goto L_22dd;
  case 0x22e0: goto L_22e0;
  case 0x22e2: goto L_22e2;
  case 0x22e3: goto L_22e3;
  case 0x22e4: goto L_22e4;
  case 0x22e5: goto L_22e5;
  case 0x22e6: goto L_22e6;
  case 0x22e9: goto L_22e9;
  case 0x22ee: goto L_22ee;
  case 0x22f3: goto L_22f3;
  case 0x22f6: goto L_22f6;
  case 0x22f9: goto L_22f9;
  case 0x22fa: goto L_22fa;
  case 0x22fd: goto L_22fd;
  case 0x22ff: goto L_22ff;
  default: return 2;
  }
L_2200: /* 2200 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2202; if (pc86_tick()) return 0; goto L_2202;
L_2202: /* 2202 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x2203; if (pc86_tick()) return 0; goto L_2203;
L_2203: /* 2203 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2204; if (pc86_tick()) return 0; goto L_2204;
L_2204: /* 2204 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2205: /* 2205 push ax */
  pc86_push(c.r[0]); c.ip = 0x2206; if (pc86_tick()) return 0; goto L_2206;
L_2206: /* 2206 mov si,0x7ffe */
  c.r[6] = 0x7ffe; c.ip = 0x2209; if (pc86_tick()) return 0; goto L_2209;
L_2209: /* 2209 mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x220c; if (pc86_tick()) return 0; goto L_220c;
L_220c: /* 220c sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x220e; if (pc86_tick()) return 0; goto L_220e;
L_220e: /* 220e cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0x2210; if (pc86_tick()) return 0; goto L_2210;
L_2210: /* 2210 jz 0x221d */
  if (pc86_cond(4)) { c.ip = 0x221d; if (pc86_tick()) return 0; goto L_221d; } c.ip = 0x2212; if (pc86_tick()) return 0; goto L_2212;
L_2212: /* 2212 nop */
  ; c.ip = 0x2213; if (pc86_tick()) return 0; goto L_2213;
L_2213: /* 2213 nop */
  ; c.ip = 0x2214; if (pc86_tick()) return 0; goto L_2214;
L_2214: /* 2214 nop */
  ; c.ip = 0x2215; if (pc86_tick()) return 0; goto L_2215;
L_2215: /* 2215 cmp di,word [si+0x12] */
  pc86_alu(7, c.r[7], RW(c.s[3], (uint16_t)(c.r[6] + 0x12)), 1); c.ip = 0x2218; if (pc86_tick()) return 0; goto L_2218;
L_2218: /* 2218 jz 0x223c */
  if (pc86_cond(4)) { c.ip = 0x223c; if (pc86_tick()) return 0; goto L_223c; } c.ip = 0x221a; if (pc86_tick()) return 0; goto L_221a;
L_221a: /* 221a nop */
  ; c.ip = 0x221b; if (pc86_tick()) return 0; goto L_221b;
L_221b: /* 221b nop */
  ; c.ip = 0x221c; if (pc86_tick()) return 0; goto L_221c;
L_221c: /* 221c nop */
  ; c.ip = 0x221d; if (pc86_tick()) return 0; goto L_221d;
L_221d: /* 221d add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2220; if (pc86_tick()) return 0; goto L_2220;
L_2220: /* 2220 loop 0x220e */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x220e; if (pc86_tick()) return 0; goto L_220e; } c.ip = 0x2222; if (pc86_tick()) return 0; goto L_2222;
L_2222: /* 2222 mov si,0x7ffe */
  c.r[6] = 0x7ffe; c.ip = 0x2225; if (pc86_tick()) return 0; goto L_2225;
L_2225: /* 2225 mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x2228; if (pc86_tick()) return 0; goto L_2228;
L_2228: /* 2228 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x222a; if (pc86_tick()) return 0; goto L_222a;
L_222a: /* 222a cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x222c; if (pc86_tick()) return 0; goto L_222c;
L_222c: /* 222c jnz 0x2237 */
  if (pc86_cond(5)) { c.ip = 0x2237; if (pc86_tick()) return 0; goto L_2237; } c.ip = 0x222e; if (pc86_tick()) return 0; goto L_222e;
L_222e: /* 222e nop */
  ; c.ip = 0x222f; if (pc86_tick()) return 0; goto L_222f;
L_222f: /* 222f nop */
  ; c.ip = 0x2230; if (pc86_tick()) return 0; goto L_2230;
L_2230: /* 2230 nop */
  ; c.ip = 0x2231; if (pc86_tick()) return 0; goto L_2231;
L_2231: /* 2231 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2232; if (pc86_tick()) return 0; goto L_2232;
L_2232: /* 2232 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x2236; if (pc86_tick()) return 0; goto L_2236;
L_2236: /* 2236 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2237: /* 2237 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x223a; if (pc86_tick()) return 0; goto L_223a;
L_223a: /* 223a loop 0x222a */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x222a; if (pc86_tick()) return 0; goto L_222a; } c.ip = 0x223c; if (pc86_tick()) return 0; goto L_223c;
L_223c: /* 223c sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x223e; if (pc86_tick()) return 0; goto L_223e;
L_223e: /* 223e inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x223f; if (pc86_tick()) return 0; goto L_223f;
L_223f: /* 223f pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2240; if (pc86_tick()) return 0; goto L_2240;
L_2240: /* 2240 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2241: /* 2241 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x2244; if (pc86_tick()) return 0; goto L_2244;
L_2244: /* 2244 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x2246; if (pc86_tick()) return 0; goto L_2246;
L_2246: /* 2246 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x2249; if (pc86_tick()) return 0; goto L_2249;
L_2249: /* 2249 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x224b; if (pc86_tick()) return 0; goto L_224b;
L_224b: /* 224b and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x224d; if (pc86_tick()) return 0; goto L_224d;
L_224d: /* 224d jz 0x225d */
  if (pc86_cond(4)) { c.ip = 0x225d; if (pc86_tick()) return 0; goto L_225d; } c.ip = 0x224f; if (pc86_tick()) return 0; goto L_224f;
L_224f: /* 224f nop */
  ; c.ip = 0x2250; if (pc86_tick()) return 0; goto L_2250;
L_2250: /* 2250 nop */
  ; c.ip = 0x2251; if (pc86_tick()) return 0; goto L_2251;
L_2251: /* 2251 nop */
  ; c.ip = 0x2252; if (pc86_tick()) return 0; goto L_2252;
L_2252: /* 2252 cmp ax,0xff */
  pc86_alu(7, c.r[0], 0xff, 1); c.ip = 0x2255; if (pc86_tick()) return 0; goto L_2255;
L_2255: /* 2255 jz 0x2262 */
  if (pc86_cond(4)) { c.ip = 0x2262; if (pc86_tick()) return 0; goto L_2262; } c.ip = 0x2257; if (pc86_tick()) return 0; goto L_2257;
L_2257: /* 2257 nop */
  ; c.ip = 0x2258; if (pc86_tick()) return 0; goto L_2258;
L_2258: /* 2258 nop */
  ; c.ip = 0x2259; if (pc86_tick()) return 0; goto L_2259;
L_2259: /* 2259 nop */
  ; c.ip = 0x225a; if (pc86_tick()) return 0; goto L_225a;
L_225a: /* 225a call 0x2263 */
  pc86_push(0x225d); c.ip = 0x2263; if (pc86_tick()) return 0; goto L_2263;
L_225d: /* 225d add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2260; if (pc86_tick()) return 0; goto L_2260;
L_2260: /* 2260 jmp 0x2249 */
  c.ip = 0x2249; if (pc86_tick()) return 0; goto L_2249;
L_2262: /* 2262 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2263: /* 2263 mov bx,0x240 */
  c.r[3] = 0x240; c.ip = 0x2266; if (pc86_tick()) return 0; goto L_2266;
L_2266: /* 2266 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2268; if (pc86_tick()) return 0; goto L_2268;
L_2268: /* 2268 mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x226a; if (pc86_tick()) return 0; goto L_226a;
L_226a: /* 226a and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x226c; if (pc86_tick()) return 0; goto L_226c;
L_226c: /* 226c cmp al,0x47 */
  pc86_alu(7, R8(0), 0x47, 0); c.ip = 0x226e; if (pc86_tick()) return 0; goto L_226e;
L_226e: /* 226e jnz 0x2276 */
  if (pc86_cond(5)) { c.ip = 0x2276; if (pc86_tick()) return 0; goto L_2276; } c.ip = 0x2270; if (pc86_tick()) return 0; goto L_2270;
L_2270: /* 2270 nop */
  ; c.ip = 0x2271; if (pc86_tick()) return 0; goto L_2271;
L_2271: /* 2271 nop */
  ; c.ip = 0x2272; if (pc86_tick()) return 0; goto L_2272;
L_2272: /* 2272 nop */
  ; c.ip = 0x2273; if (pc86_tick()) return 0; goto L_2273;
L_2273: /* 2273 jmp 0x2501 */
  c.ip = 0x2501; if (pc86_tick()) return 0; return 0;
L_2276: /* 2276 cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x2278; if (pc86_tick()) return 0; goto L_2278;
L_2278: /* 2278 jc 0x2281 */
  if (pc86_cond(2)) { c.ip = 0x2281; if (pc86_tick()) return 0; goto L_2281; } c.ip = 0x227a; if (pc86_tick()) return 0; goto L_227a;
L_227a: /* 227a nop */
  ; c.ip = 0x227b; if (pc86_tick()) return 0; goto L_227b;
L_227b: /* 227b nop */
  ; c.ip = 0x227c; if (pc86_tick()) return 0; goto L_227c;
L_227c: /* 227c nop */
  ; c.ip = 0x227d; if (pc86_tick()) return 0; goto L_227d;
L_227d: /* 227d jmp 0x268f */
  c.ip = 0x268f; if (pc86_tick()) return 0; return 0;
L_2280: /* 2280 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2281: /* 2281 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2283; if (pc86_tick()) return 0; goto L_2283;
L_2283: /* 2283 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2285; if (pc86_tick()) return 0; goto L_2285;
L_2285: /* 2285 add ax,0x80bf */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80bf, 1); c.r[0] = v; } c.ip = 0x2288; if (pc86_tick()) return 0; goto L_2288;
L_2288: /* 2288 mov di,ax */
  c.r[7] = c.r[0]; c.ip = 0x228a; if (pc86_tick()) return 0; goto L_228a;
L_228a: /* 228a jmpi word [di] */
  c.ip = RW(c.s[3], (uint16_t)(c.r[7])); if (pc86_tick()) return 0; return 0;
L_228c: /* 228c mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x2290; if (pc86_tick()) return 0; goto L_2290;
L_2290: /* 2290 cmp byte [0x7d8f],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d8f)), 0x0, 0); c.ip = 0x2295; if (pc86_tick()) return 0; goto L_2295;
L_2295: /* 2295 jnz 0x229b */
  if (pc86_cond(5)) { c.ip = 0x229b; if (pc86_tick()) return 0; goto L_229b; } c.ip = 0x2297; if (pc86_tick()) return 0; goto L_2297;
L_2297: /* 2297 nop */
  ; c.ip = 0x2298; if (pc86_tick()) return 0; goto L_2298;
L_2298: /* 2298 nop */
  ; c.ip = 0x2299; if (pc86_tick()) return 0; goto L_2299;
L_2299: /* 2299 nop */
  ; c.ip = 0x229a; if (pc86_tick()) return 0; goto L_229a;
L_229a: /* 229a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_229b: /* 229b mov bl,byte [0x7e80] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0x229f; if (pc86_tick()) return 0; goto L_229f;
L_229f: /* 229f add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x22a2; if (pc86_tick()) return 0; goto L_22a2;
L_22a2: /* 22a2 mov dx,word [0x7e82] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x22a6; if (pc86_tick()) return 0; goto L_22a6;
L_22a6: /* 22a6 add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x22a9; if (pc86_tick()) return 0; goto L_22a9;
L_22a9: /* 22a9 call 0x13ed */
  pc86_push(0x22ac); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_22ac: /* 22ac jz 0x22b2 */
  if (pc86_cond(4)) { c.ip = 0x22b2; if (pc86_tick()) return 0; goto L_22b2; } c.ip = 0x22ae; if (pc86_tick()) return 0; goto L_22ae;
L_22ae: /* 22ae nop */
  ; c.ip = 0x22af; if (pc86_tick()) return 0; goto L_22af;
L_22af: /* 22af nop */
  ; c.ip = 0x22b0; if (pc86_tick()) return 0; goto L_22b0;
L_22b0: /* 22b0 nop */
  ; c.ip = 0x22b1; if (pc86_tick()) return 0; goto L_22b1;
L_22b1: /* 22b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22b2: /* 22b2 mov byte [0x7d8f],0x0 */
  WB(c.s[3], (uint16_t)(0x7d8f), 0x0); c.ip = 0x22b7; if (pc86_tick()) return 0; goto L_22b7;
L_22b7: /* 22b7 push si */
  pc86_push(c.r[6]); c.ip = 0x22b8; if (pc86_tick()) return 0; goto L_22b8;
L_22b8: /* 22b8 mov si,0x491c */
  c.r[6] = 0x491c; c.ip = 0x22bb; if (pc86_tick()) return 0; goto L_22bb;
L_22bb: /* 22bb call 0x292 */
  pc86_push(0x22be); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_22be: /* 22be pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x22bf; if (pc86_tick()) return 0; goto L_22bf;
L_22bf: /* 22bf mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x22c2; if (pc86_tick()) return 0; goto L_22c2;
L_22c2: /* 22c2 mov ax,0x7df2 */
  c.r[0] = 0x7df2; c.ip = 0x22c5; if (pc86_tick()) return 0; goto L_22c5;
L_22c5: /* 22c5 mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x22c8; if (pc86_tick()) return 0; goto L_22c8;
L_22c8: /* 22c8 jmp 0x2592 */
  c.ip = 0x2592; if (pc86_tick()) return 0; return 0;
L_22cb: /* 22cb mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x22cf; if (pc86_tick()) return 0; goto L_22cf;
L_22cf: /* 22cf mov bl,byte [0x7e80] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0x22d3; if (pc86_tick()) return 0; goto L_22d3;
L_22d3: /* 22d3 add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x22d6; if (pc86_tick()) return 0; goto L_22d6;
L_22d6: /* 22d6 mov dx,word [0x7e82] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x22da; if (pc86_tick()) return 0; goto L_22da;
L_22da: /* 22da add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x22dd; if (pc86_tick()) return 0; goto L_22dd;
L_22dd: /* 22dd call 0x13ed */
  pc86_push(0x22e0); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_22e0: /* 22e0 jz 0x22e6 */
  if (pc86_cond(4)) { c.ip = 0x22e6; if (pc86_tick()) return 0; goto L_22e6; } c.ip = 0x22e2; if (pc86_tick()) return 0; goto L_22e2;
L_22e2: /* 22e2 nop */
  ; c.ip = 0x22e3; if (pc86_tick()) return 0; goto L_22e3;
L_22e3: /* 22e3 nop */
  ; c.ip = 0x22e4; if (pc86_tick()) return 0; goto L_22e4;
L_22e4: /* 22e4 nop */
  ; c.ip = 0x22e5; if (pc86_tick()) return 0; goto L_22e5;
L_22e5: /* 22e5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22e6: /* 22e6 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x22e9; if (pc86_tick()) return 0; goto L_22e9;
L_22e9: /* 22e9 mov byte [0x7d8f],0xff */
  WB(c.s[3], (uint16_t)(0x7d8f), 0xff); c.ip = 0x22ee; if (pc86_tick()) return 0; goto L_22ee;
L_22ee: /* 22ee mov byte [0x7d95],0x1e */
  WB(c.s[3], (uint16_t)(0x7d95), 0x1e); c.ip = 0x22f3; if (pc86_tick()) return 0; goto L_22f3;
L_22f3: /* 22f3 mov ax,0x7df2 */
  c.r[0] = 0x7df2; c.ip = 0x22f6; if (pc86_tick()) return 0; goto L_22f6;
L_22f6: /* 22f6 mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x22f9; if (pc86_tick()) return 0; goto L_22f9;
L_22f9: /* 22f9 push ds */
  pc86_push(c.s[3]); c.ip = 0x22fa; if (pc86_tick()) return 0; goto L_22fa;
L_22fa: /* 22fa mov ax,0x11c1 */
  c.r[0] = 0x11c1; c.ip = 0x22fd; if (pc86_tick()) return 0; goto L_22fd;
L_22fd: /* 22fd mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x22ff; if (pc86_tick()) return 0; goto L_22ff;
L_22ff: /* 22ff mov word [0x491c],0x200 */
  WW(c.s[3], (uint16_t)(0x491c), 0x200); c.ip = 0x2305; if (pc86_tick()) return 0; return 0;
}

static int ega_page_23(void)
{
  switch (c.ip) {
  case 0x2305: goto L_2305;
  case 0x230b: goto L_230b;
  case 0x2311: goto L_2311;
  case 0x2312: goto L_2312;
  case 0x2313: goto L_2313;
  case 0x2318: goto L_2318;
  case 0x231b: goto L_231b;
  case 0x231e: goto L_231e;
  case 0x2320: goto L_2320;
  case 0x2323: goto L_2323;
  case 0x2328: goto L_2328;
  case 0x232a: goto L_232a;
  case 0x232b: goto L_232b;
  case 0x232c: goto L_232c;
  case 0x232d: goto L_232d;
  case 0x2331: goto L_2331;
  case 0x2336: goto L_2336;
  case 0x2338: goto L_2338;
  case 0x2339: goto L_2339;
  case 0x233a: goto L_233a;
  case 0x233b: goto L_233b;
  case 0x233e: goto L_233e;
  case 0x2342: goto L_2342;
  case 0x2345: goto L_2345;
  case 0x2347: goto L_2347;
  case 0x2348: goto L_2348;
  case 0x2349: goto L_2349;
  case 0x234a: goto L_234a;
  case 0x234f: goto L_234f;
  case 0x2352: goto L_2352;
  case 0x2357: goto L_2357;
  case 0x2359: goto L_2359;
  case 0x235a: goto L_235a;
  case 0x235b: goto L_235b;
  case 0x235c: goto L_235c;
  case 0x235f: goto L_235f;
  case 0x2361: goto L_2361;
  case 0x2364: goto L_2364;
  case 0x2369: goto L_2369;
  case 0x236b: goto L_236b;
  case 0x236c: goto L_236c;
  case 0x236d: goto L_236d;
  case 0x236e: goto L_236e;
  case 0x2372: goto L_2372;
  case 0x2376: goto L_2376;
  case 0x2379: goto L_2379;
  case 0x237b: goto L_237b;
  case 0x237c: goto L_237c;
  case 0x237d: goto L_237d;
  case 0x237e: goto L_237e;
  case 0x2382: goto L_2382;
  case 0x2385: goto L_2385;
  case 0x2387: goto L_2387;
  case 0x238a: goto L_238a;
  case 0x238b: goto L_238b;
  case 0x238e: goto L_238e;
  case 0x2391: goto L_2391;
  case 0x2394: goto L_2394;
  case 0x2397: goto L_2397;
  case 0x2399: goto L_2399;
  case 0x239c: goto L_239c;
  case 0x239e: goto L_239e;
  case 0x239f: goto L_239f;
  case 0x23a0: goto L_23a0;
  case 0x23a1: goto L_23a1;
  case 0x23a3: goto L_23a3;
  case 0x23a5: goto L_23a5;
  case 0x23a7: goto L_23a7;
  case 0x23a9: goto L_23a9;
  case 0x23ab: goto L_23ab;
  case 0x23ad: goto L_23ad;
  case 0x23b1: goto L_23b1;
  case 0x23b3: goto L_23b3;
  case 0x23b4: goto L_23b4;
  case 0x23b5: goto L_23b5;
  case 0x23b6: goto L_23b6;
  case 0x23b9: goto L_23b9;
  case 0x23bc: goto L_23bc;
  case 0x23bf: goto L_23bf;
  case 0x23c2: goto L_23c2;
  case 0x23c5: goto L_23c5;
  case 0x23c7: goto L_23c7;
  case 0x23c9: goto L_23c9;
  case 0x23ca: goto L_23ca;
  case 0x23cb: goto L_23cb;
  case 0x23cc: goto L_23cc;
  case 0x23cf: goto L_23cf;
  case 0x23d1: goto L_23d1;
  case 0x23d3: goto L_23d3;
  case 0x23d6: goto L_23d6;
  case 0x23d9: goto L_23d9;
  case 0x23dc: goto L_23dc;
  case 0x23df: goto L_23df;
  case 0x23e2: goto L_23e2;
  case 0x23e5: goto L_23e5;
  case 0x23e7: goto L_23e7;
  case 0x23e8: goto L_23e8;
  case 0x23e9: goto L_23e9;
  case 0x23ea: goto L_23ea;
  case 0x23ed: goto L_23ed;
  case 0x23f0: goto L_23f0;
  case 0x23f1: goto L_23f1;
  case 0x23f4: goto L_23f4;
  case 0x23f7: goto L_23f7;
  case 0x23f9: goto L_23f9;
  case 0x23fb: goto L_23fb;
  case 0x23fd: goto L_23fd;
  case 0x23ff: goto L_23ff;
  default: return 2;
  }
L_2305: /* 2305 mov word [0x491e],0x0 */
  WW(c.s[3], (uint16_t)(0x491e), 0x0); c.ip = 0x230b; if (pc86_tick()) return 0; goto L_230b;
L_230b: /* 230b mov word [0x491f],0x0 */
  WW(c.s[3], (uint16_t)(0x491f), 0x0); c.ip = 0x2311; if (pc86_tick()) return 0; goto L_2311;
L_2311: /* 2311 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2312; if (pc86_tick()) return 0; goto L_2312;
L_2312: /* 2312 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2313: /* 2313 mov byte [0x7d8e],0xff */
  WB(c.s[3], (uint16_t)(0x7d8e), 0xff); c.ip = 0x2318; if (pc86_tick()) return 0; goto L_2318;
L_2318: /* 2318 call 0x238b */
  pc86_push(0x231b); c.ip = 0x238b; if (pc86_tick()) return 0; goto L_238b;
L_231b: /* 231b call 0x13ac */
  pc86_push(0x231e); c.ip = 0x13ac; if (pc86_tick()) return 0; return 0;
L_231e: /* 231e jnz 0x2323 */
  if (pc86_cond(5)) { c.ip = 0x2323; if (pc86_tick()) return 0; goto L_2323; } c.ip = 0x2320; if (pc86_tick()) return 0; goto L_2320;
L_2320: /* 2320 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2323: /* 2323 cmp byte [0x7eae],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7eae)), 0x0, 0); c.ip = 0x2328; if (pc86_tick()) return 0; goto L_2328;
L_2328: /* 2328 jz 0x2352 */
  if (pc86_cond(4)) { c.ip = 0x2352; if (pc86_tick()) return 0; goto L_2352; } c.ip = 0x232a; if (pc86_tick()) return 0; goto L_232a;
L_232a: /* 232a nop */
  ; c.ip = 0x232b; if (pc86_tick()) return 0; goto L_232b;
L_232b: /* 232b nop */
  ; c.ip = 0x232c; if (pc86_tick()) return 0; goto L_232c;
L_232c: /* 232c nop */
  ; c.ip = 0x232d; if (pc86_tick()) return 0; goto L_232d;
L_232d: /* 232d mov bl,byte [0x7eb0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7eb0)); c.ip = 0x2331; if (pc86_tick()) return 0; goto L_2331;
L_2331: /* 2331 test byte [0x7d87],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7d87)), 0x80, 0); c.ip = 0x2336; if (pc86_tick()) return 0; goto L_2336;
L_2336: /* 2336 jnz 0x233e */
  if (pc86_cond(5)) { c.ip = 0x233e; if (pc86_tick()) return 0; goto L_233e; } c.ip = 0x2338; if (pc86_tick()) return 0; goto L_2338;
L_2338: /* 2338 nop */
  ; c.ip = 0x2339; if (pc86_tick()) return 0; goto L_2339;
L_2339: /* 2339 nop */
  ; c.ip = 0x233a; if (pc86_tick()) return 0; goto L_233a;
L_233a: /* 233a nop */
  ; c.ip = 0x233b; if (pc86_tick()) return 0; goto L_233b;
L_233b: /* 233b add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x233e; if (pc86_tick()) return 0; goto L_233e;
L_233e: /* 233e mov dx,word [0x7eb2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7eb2)); c.ip = 0x2342; if (pc86_tick()) return 0; goto L_2342;
L_2342: /* 2342 call 0x1317 */
  pc86_push(0x2345); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_2345: /* 2345 jnz 0x2352 */
  if (pc86_cond(5)) { c.ip = 0x2352; if (pc86_tick()) return 0; goto L_2352; } c.ip = 0x2347; if (pc86_tick()) return 0; goto L_2347;
L_2347: /* 2347 nop */
  ; c.ip = 0x2348; if (pc86_tick()) return 0; goto L_2348;
L_2348: /* 2348 nop */
  ; c.ip = 0x2349; if (pc86_tick()) return 0; goto L_2349;
L_2349: /* 2349 nop */
  ; c.ip = 0x234a; if (pc86_tick()) return 0; goto L_234a;
L_234a: /* 234a mov byte [0x7eae],0x0 */
  WB(c.s[3], (uint16_t)(0x7eae), 0x0); c.ip = 0x234f; if (pc86_tick()) return 0; goto L_234f;
L_234f: /* 234f jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2352: /* 2352 cmp byte [0x7d85],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d85)), 0x0, 0); c.ip = 0x2357; if (pc86_tick()) return 0; goto L_2357;
L_2357: /* 2357 jz 0x2364 */
  if (pc86_cond(4)) { c.ip = 0x2364; if (pc86_tick()) return 0; goto L_2364; } c.ip = 0x2359; if (pc86_tick()) return 0; goto L_2359;
L_2359: /* 2359 nop */
  ; c.ip = 0x235a; if (pc86_tick()) return 0; goto L_235a;
L_235a: /* 235a nop */
  ; c.ip = 0x235b; if (pc86_tick()) return 0; goto L_235b;
L_235b: /* 235b nop */
  ; c.ip = 0x235c; if (pc86_tick()) return 0; goto L_235c;
L_235c: /* 235c call 0x134b */
  pc86_push(0x235f); c.ip = 0x134b; if (pc86_tick()) return 0; return 0;
L_235f: /* 235f jnz 0x2364 */
  if (pc86_cond(5)) { c.ip = 0x2364; if (pc86_tick()) return 0; goto L_2364; } c.ip = 0x2361; if (pc86_tick()) return 0; goto L_2361;
L_2361: /* 2361 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2364: /* 2364 cmp byte [0x7d6a],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d6a)), 0x0, 0); c.ip = 0x2369; if (pc86_tick()) return 0; goto L_2369;
L_2369: /* 2369 jz 0x2382 */
  if (pc86_cond(4)) { c.ip = 0x2382; if (pc86_tick()) return 0; goto L_2382; } c.ip = 0x236b; if (pc86_tick()) return 0; goto L_236b;
L_236b: /* 236b nop */
  ; c.ip = 0x236c; if (pc86_tick()) return 0; goto L_236c;
L_236c: /* 236c nop */
  ; c.ip = 0x236d; if (pc86_tick()) return 0; goto L_236d;
L_236d: /* 236d nop */
  ; c.ip = 0x236e; if (pc86_tick()) return 0; goto L_236e;
L_236e: /* 236e mov bl,byte [0x7d7b] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7b)); c.ip = 0x2372; if (pc86_tick()) return 0; goto L_2372;
L_2372: /* 2372 mov dx,word [0x7d7c] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7c)); c.ip = 0x2376; if (pc86_tick()) return 0; goto L_2376;
L_2376: /* 2376 call 0x1317 */
  pc86_push(0x2379); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_2379: /* 2379 jnz 0x2382 */
  if (pc86_cond(5)) { c.ip = 0x2382; if (pc86_tick()) return 0; goto L_2382; } c.ip = 0x237b; if (pc86_tick()) return 0; goto L_237b;
L_237b: /* 237b nop */
  ; c.ip = 0x237c; if (pc86_tick()) return 0; goto L_237c;
L_237c: /* 237c nop */
  ; c.ip = 0x237d; if (pc86_tick()) return 0; goto L_237d;
L_237d: /* 237d nop */
  ; c.ip = 0x237e; if (pc86_tick()) return 0; goto L_237e;
L_237e: /* 237e mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x2382; if (pc86_tick()) return 0; goto L_2382;
L_2382: /* 2382 call 0x12ae */
  pc86_push(0x2385); c.ip = 0x12ae; if (pc86_tick()) return 0; return 0;
L_2385: /* 2385 jnz 0x238a */
  if (pc86_cond(5)) { c.ip = 0x238a; if (pc86_tick()) return 0; goto L_238a; } c.ip = 0x2387; if (pc86_tick()) return 0; goto L_2387;
L_2387: /* 2387 jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x238a; if (pc86_tick()) return 0; goto L_238a; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_238a: /* 238a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_238b: /* 238b mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x238e; if (pc86_tick()) return 0; goto L_238e;
L_238e: /* 238e mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2391; if (pc86_tick()) return 0; goto L_2391;
L_2391: /* 2391 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x2394; if (pc86_tick()) return 0; goto L_2394;
L_2394: /* 2394 mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2397; if (pc86_tick()) return 0; goto L_2397;
L_2397: /* 2397 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2399; if (pc86_tick()) return 0; goto L_2399;
L_2399: /* 2399 test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x239c; if (pc86_tick()) return 0; goto L_239c;
L_239c: /* 239c jz 0x23a3 */
  if (pc86_cond(4)) { c.ip = 0x23a3; if (pc86_tick()) return 0; goto L_23a3; } c.ip = 0x239e; if (pc86_tick()) return 0; goto L_239e;
L_239e: /* 239e nop */
  ; c.ip = 0x239f; if (pc86_tick()) return 0; goto L_239f;
L_239f: /* 239f nop */
  ; c.ip = 0x23a0; if (pc86_tick()) return 0; goto L_23a0;
L_23a0: /* 23a0 nop */
  ; c.ip = 0x23a1; if (pc86_tick()) return 0; goto L_23a1;
L_23a1: /* 23a1 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x23a3; if (pc86_tick()) return 0; goto L_23a3;
L_23a3: /* 23a3 add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x23a5; if (pc86_tick()) return 0; goto L_23a5;
L_23a5: /* 23a5 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x23a7; if (pc86_tick()) return 0; goto L_23a7;
L_23a7: /* 23a7 mov ah,dl */
  R8(4) = R8(2); c.ip = 0x23a9; if (pc86_tick()) return 0; goto L_23a9;
L_23a9: /* 23a9 mov dl,dh */
  R8(2) = R8(6); c.ip = 0x23ab; if (pc86_tick()) return 0; goto L_23ab;
L_23ab: /* 23ab mov dh,al */
  R8(6) = R8(0); c.ip = 0x23ad; if (pc86_tick()) return 0; goto L_23ad;
L_23ad: /* 23ad cmp dx,0x140 */
  pc86_alu(7, c.r[2], 0x140, 1); c.ip = 0x23b1; if (pc86_tick()) return 0; goto L_23b1;
L_23b1: /* 23b1 jc 0x23bc */
  if (pc86_cond(2)) { c.ip = 0x23bc; if (pc86_tick()) return 0; goto L_23bc; } c.ip = 0x23b3; if (pc86_tick()) return 0; goto L_23b3;
L_23b3: /* 23b3 nop */
  ; c.ip = 0x23b4; if (pc86_tick()) return 0; goto L_23b4;
L_23b4: /* 23b4 nop */
  ; c.ip = 0x23b5; if (pc86_tick()) return 0; goto L_23b5;
L_23b5: /* 23b5 nop */
  ; c.ip = 0x23b6; if (pc86_tick()) return 0; goto L_23b6;
L_23b6: /* 23b6 call 0x265a */
  pc86_push(0x23b9); c.ip = 0x265a; if (pc86_tick()) return 0; return 0;
L_23b9: /* 23b9 jmp 0x24fd */
  c.ip = 0x24fd; if (pc86_tick()) return 0; return 0;
L_23bc: /* 23bc mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x23bf; if (pc86_tick()) return 0; goto L_23bf;
L_23bf: /* 23bf call 0x11bc */
  pc86_push(0x23c2); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_23c2: /* 23c2 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x23c5; if (pc86_tick()) return 0; goto L_23c5;
L_23c5: /* 23c5 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x23c7; if (pc86_tick()) return 0; goto L_23c7;
L_23c7: /* 23c7 jnz 0x23f1 */
  if (pc86_cond(5)) { c.ip = 0x23f1; if (pc86_tick()) return 0; goto L_23f1; } c.ip = 0x23c9; if (pc86_tick()) return 0; goto L_23c9;
L_23c9: /* 23c9 nop */
  ; c.ip = 0x23ca; if (pc86_tick()) return 0; goto L_23ca;
L_23ca: /* 23ca nop */
  ; c.ip = 0x23cb; if (pc86_tick()) return 0; goto L_23cb;
L_23cb: /* 23cb nop */
  ; c.ip = 0x23cc; if (pc86_tick()) return 0; goto L_23cc;
L_23cc: /* 23cc mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x23cf; if (pc86_tick()) return 0; goto L_23cf;
L_23cf: /* 23cf and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x23d1; if (pc86_tick()) return 0; goto L_23d1;
L_23d1: /* 23d1 jz 0x23d6 */
  if (pc86_cond(4)) { c.ip = 0x23d6; if (pc86_tick()) return 0; goto L_23d6; } c.ip = 0x23d3; if (pc86_tick()) return 0; goto L_23d3;
L_23d3: /* 23d3 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_23d6: /* 23d6 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x23d9; if (pc86_tick()) return 0; goto L_23d9;
L_23d9: /* 23d9 mov byte [si+0x2a],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(4)); c.ip = 0x23dc; if (pc86_tick()) return 0; goto L_23dc;
L_23dc: /* 23dc mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x23df; if (pc86_tick()) return 0; goto L_23df;
L_23df: /* 23df add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x23e2; if (pc86_tick()) return 0; goto L_23e2;
L_23e2: /* 23e2 cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x23e5; if (pc86_tick()) return 0; goto L_23e5;
L_23e5: /* 23e5 jc 0x23ed */
  if (pc86_cond(2)) { c.ip = 0x23ed; if (pc86_tick()) return 0; goto L_23ed; } c.ip = 0x23e7; if (pc86_tick()) return 0; goto L_23e7;
L_23e7: /* 23e7 nop */
  ; c.ip = 0x23e8; if (pc86_tick()) return 0; goto L_23e8;
L_23e8: /* 23e8 nop */
  ; c.ip = 0x23e9; if (pc86_tick()) return 0; goto L_23e9;
L_23e9: /* 23e9 nop */
  ; c.ip = 0x23ea; if (pc86_tick()) return 0; goto L_23ea;
L_23ea: /* 23ea mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x23ed; if (pc86_tick()) return 0; goto L_23ed;
L_23ed: /* 23ed mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x23f0; if (pc86_tick()) return 0; goto L_23f0;
L_23f0: /* 23f0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23f1: /* 23f1 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x23f4; if (pc86_tick()) return 0; goto L_23f4;
L_23f4: /* 23f4 and bl,0x1c */
  { uint32_t v = pc86_alu(4, R8(3), 0x1c, 0); R8(3) = v; } c.ip = 0x23f7; if (pc86_tick()) return 0; goto L_23f7;
L_23f7: /* 23f7 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x23f9; if (pc86_tick()) return 0; goto L_23f9;
L_23f9: /* 23f9 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x23fb; if (pc86_tick()) return 0; goto L_23fb;
L_23fb: /* 23fb shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x23fd; if (pc86_tick()) return 0; goto L_23fd;
L_23fd: /* 23fd sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x23ff; if (pc86_tick()) return 0; goto L_23ff;
L_23ff: /* 23ff add bx,0x8143 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8143, 1); c.r[3] = v; } c.ip = 0x2403; if (pc86_tick()) return 0; return 0;
}

static int ega_page_24(void)
{
  switch (c.ip) {
  case 0x2403: goto L_2403;
  case 0x2405: goto L_2405;
  case 0x2409: goto L_2409;
  case 0x240b: goto L_240b;
  case 0x240c: goto L_240c;
  case 0x240d: goto L_240d;
  case 0x240e: goto L_240e;
  case 0x2410: goto L_2410;
  case 0x2413: goto L_2413;
  case 0x2416: goto L_2416;
  case 0x241b: goto L_241b;
  case 0x241e: goto L_241e;
  case 0x2420: goto L_2420;
  case 0x2422: goto L_2422;
  case 0x2425: goto L_2425;
  case 0x2428: goto L_2428;
  case 0x242a: goto L_242a;
  case 0x242c: goto L_242c;
  case 0x242d: goto L_242d;
  case 0x242e: goto L_242e;
  case 0x242f: goto L_242f;
  case 0x2431: goto L_2431;
  case 0x2434: goto L_2434;
  case 0x2435: goto L_2435;
  case 0x2438: goto L_2438;
  case 0x243a: goto L_243a;
  case 0x243c: goto L_243c;
  case 0x243d: goto L_243d;
  case 0x243e: goto L_243e;
  case 0x243f: goto L_243f;
  case 0x2440: goto L_2440;
  case 0x2442: goto L_2442;
  case 0x2445: goto L_2445;
  case 0x2447: goto L_2447;
  case 0x2449: goto L_2449;
  case 0x244a: goto L_244a;
  case 0x244b: goto L_244b;
  case 0x244c: goto L_244c;
  case 0x244f: goto L_244f;
  case 0x2451: goto L_2451;
  case 0x2452: goto L_2452;
  case 0x2453: goto L_2453;
  case 0x2454: goto L_2454;
  case 0x2456: goto L_2456;
  case 0x2457: goto L_2457;
  case 0x245a: goto L_245a;
  case 0x245c: goto L_245c;
  case 0x245e: goto L_245e;
  case 0x245f: goto L_245f;
  case 0x2460: goto L_2460;
  case 0x2461: goto L_2461;
  case 0x2463: goto L_2463;
  case 0x2466: goto L_2466;
  case 0x2469: goto L_2469;
  case 0x246c: goto L_246c;
  case 0x246e: goto L_246e;
  case 0x2470: goto L_2470;
  case 0x2471: goto L_2471;
  case 0x2472: goto L_2472;
  case 0x2473: goto L_2473;
  case 0x2476: goto L_2476;
  case 0x2478: goto L_2478;
  case 0x247a: goto L_247a;
  case 0x247b: goto L_247b;
  case 0x247c: goto L_247c;
  case 0x247d: goto L_247d;
  case 0x2480: goto L_2480;
  case 0x2483: goto L_2483;
  case 0x2485: goto L_2485;
  case 0x2487: goto L_2487;
  case 0x2488: goto L_2488;
  case 0x2489: goto L_2489;
  case 0x248a: goto L_248a;
  case 0x248d: goto L_248d;
  case 0x248f: goto L_248f;
  case 0x2491: goto L_2491;
  case 0x2493: goto L_2493;
  case 0x2495: goto L_2495;
  case 0x2496: goto L_2496;
  case 0x2497: goto L_2497;
  case 0x2498: goto L_2498;
  case 0x2499: goto L_2499;
  case 0x249c: goto L_249c;
  case 0x249e: goto L_249e;
  case 0x24a2: goto L_24a2;
  case 0x24a4: goto L_24a4;
  case 0x24a8: goto L_24a8;
  case 0x24a9: goto L_24a9;
  case 0x24ac: goto L_24ac;
  case 0x24ae: goto L_24ae;
  case 0x24b0: goto L_24b0;
  case 0x24b3: goto L_24b3;
  case 0x24b5: goto L_24b5;
  case 0x24b8: goto L_24b8;
  case 0x24ba: goto L_24ba;
  case 0x24bc: goto L_24bc;
  case 0x24c0: goto L_24c0;
  case 0x24c3: goto L_24c3;
  case 0x24c4: goto L_24c4;
  case 0x24c7: goto L_24c7;
  case 0x24cc: goto L_24cc;
  case 0x24cf: goto L_24cf;
  case 0x24d2: goto L_24d2;
  case 0x24d3: goto L_24d3;
  case 0x24d6: goto L_24d6;
  case 0x24d9: goto L_24d9;
  case 0x24da: goto L_24da;
  case 0x24de: goto L_24de;
  case 0x24e0: goto L_24e0;
  case 0x24e1: goto L_24e1;
  case 0x24e2: goto L_24e2;
  case 0x24e3: goto L_24e3;
  case 0x24e6: goto L_24e6;
  case 0x24e7: goto L_24e7;
  case 0x24ea: goto L_24ea;
  case 0x24ee: goto L_24ee;
  case 0x24f2: goto L_24f2;
  case 0x24f4: goto L_24f4;
  case 0x24f5: goto L_24f5;
  case 0x24f6: goto L_24f6;
  case 0x24f7: goto L_24f7;
  case 0x24f8: goto L_24f8;
  case 0x24fc: goto L_24fc;
  case 0x24fd: goto L_24fd;
  default: return 2;
  }
L_2403: /* 2403 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2405; if (pc86_tick()) return 0; goto L_2405;
L_2405: /* 2405 test byte [si+0x26],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0x80, 0); c.ip = 0x2409; if (pc86_tick()) return 0; goto L_2409;
L_2409: /* 2409 jz 0x2410 */
  if (pc86_cond(4)) { c.ip = 0x2410; if (pc86_tick()) return 0; goto L_2410; } c.ip = 0x240b; if (pc86_tick()) return 0; goto L_240b;
L_240b: /* 240b nop */
  ; c.ip = 0x240c; if (pc86_tick()) return 0; goto L_240c;
L_240c: /* 240c nop */
  ; c.ip = 0x240d; if (pc86_tick()) return 0; goto L_240d;
L_240d: /* 240d nop */
  ; c.ip = 0x240e; if (pc86_tick()) return 0; goto L_240e;
L_240e: /* 240e add al,0x3 */
  { uint32_t v = pc86_alu(0, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2410; if (pc86_tick()) return 0; goto L_2410;
L_2410: /* 2410 add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x2413; if (pc86_tick()) return 0; goto L_2413;
L_2413: /* 2413 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2416; if (pc86_tick()) return 0; goto L_2416;
L_2416: /* 2416 mov word [si+0x2c],0x80 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x80); c.ip = 0x241b; if (pc86_tick()) return 0; goto L_241b;
L_241b: /* 241b mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x241e; if (pc86_tick()) return 0; goto L_241e;
L_241e: /* 241e and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2420; if (pc86_tick()) return 0; goto L_2420;
L_2420: /* 2420 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2422; if (pc86_tick()) return 0; goto L_2422;
L_2422: /* 2422 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x2425; if (pc86_tick()) return 0; goto L_2425;
L_2425: /* 2425 mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x2428; if (pc86_tick()) return 0; goto L_2428;
L_2428: /* 2428 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x242a; if (pc86_tick()) return 0; goto L_242a;
L_242a: /* 242a jz 0x2435 */
  if (pc86_cond(4)) { c.ip = 0x2435; if (pc86_tick()) return 0; goto L_2435; } c.ip = 0x242c; if (pc86_tick()) return 0; goto L_242c;
L_242c: /* 242c nop */
  ; c.ip = 0x242d; if (pc86_tick()) return 0; goto L_242d;
L_242d: /* 242d nop */
  ; c.ip = 0x242e; if (pc86_tick()) return 0; goto L_242e;
L_242e: /* 242e nop */
  ; c.ip = 0x242f; if (pc86_tick()) return 0; goto L_242f;
L_242f: /* 242f dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2431; if (pc86_tick()) return 0; goto L_2431;
L_2431: /* 2431 mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x2434; if (pc86_tick()) return 0; goto L_2434;
L_2434: /* 2434 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2435: /* 2435 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2438; if (pc86_tick()) return 0; goto L_2438;
L_2438: /* 2438 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x243a; if (pc86_tick()) return 0; goto L_243a;
L_243a: /* 243a jnz 0x2447 */
  if (pc86_cond(5)) { c.ip = 0x2447; if (pc86_tick()) return 0; goto L_2447; } c.ip = 0x243c; if (pc86_tick()) return 0; goto L_243c;
L_243c: /* 243c nop */
  ; c.ip = 0x243d; if (pc86_tick()) return 0; goto L_243d;
L_243d: /* 243d nop */
  ; c.ip = 0x243e; if (pc86_tick()) return 0; goto L_243e;
L_243e: /* 243e nop */
  ; c.ip = 0x243f; if (pc86_tick()) return 0; goto L_243f;
L_243f: /* 243f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2440: /* 2440 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2442; if (pc86_tick()) return 0; goto L_2442;
L_2442: /* 2442 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x2445; if (pc86_tick()) return 0; goto L_2445;
L_2445: /* 2445 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2447; if (pc86_tick()) return 0; goto L_2447;
L_2447: /* 2447 jns 0x2457 */
  if (pc86_cond(9)) { c.ip = 0x2457; if (pc86_tick()) return 0; goto L_2457; } c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
L_2449: /* 2449 nop */
  ; c.ip = 0x244a; if (pc86_tick()) return 0; goto L_244a;
L_244a: /* 244a nop */
  ; c.ip = 0x244b; if (pc86_tick()) return 0; goto L_244b;
L_244b: /* 244b nop */
  ; c.ip = 0x244c; if (pc86_tick()) return 0; goto L_244c;
L_244c: /* 244c add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x244f; if (pc86_tick()) return 0; goto L_244f;
L_244f: /* 244f jc 0x2461 */
  if (pc86_cond(2)) { c.ip = 0x2461; if (pc86_tick()) return 0; goto L_2461; } c.ip = 0x2451; if (pc86_tick()) return 0; goto L_2451;
L_2451: /* 2451 nop */
  ; c.ip = 0x2452; if (pc86_tick()) return 0; goto L_2452;
L_2452: /* 2452 nop */
  ; c.ip = 0x2453; if (pc86_tick()) return 0; goto L_2453;
L_2453: /* 2453 nop */
  ; c.ip = 0x2454; if (pc86_tick()) return 0; goto L_2454;
L_2454: /* 2454 jmp 0x24bc */
  c.ip = 0x24bc; if (pc86_tick()) return 0; goto L_24bc;
L_2456: /* 2456 nop */
  ; c.ip = 0x2457; if (pc86_tick()) return 0; goto L_2457;
L_2457: /* 2457 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x245a; if (pc86_tick()) return 0; goto L_245a;
L_245a: /* 245a cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x245c; if (pc86_tick()) return 0; goto L_245c;
L_245c: /* 245c jnc 0x24bc */
  if (pc86_cond(3)) { c.ip = 0x24bc; if (pc86_tick()) return 0; goto L_24bc; } c.ip = 0x245e; if (pc86_tick()) return 0; goto L_245e;
L_245e: /* 245e nop */
  ; c.ip = 0x245f; if (pc86_tick()) return 0; goto L_245f;
L_245f: /* 245f nop */
  ; c.ip = 0x2460; if (pc86_tick()) return 0; goto L_2460;
L_2460: /* 2460 nop */
  ; c.ip = 0x2461; if (pc86_tick()) return 0; goto L_2461;
L_2461: /* 2461 mov bl,al */
  R8(3) = R8(0); c.ip = 0x2463; if (pc86_tick()) return 0; goto L_2463;
L_2463: /* 2463 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2466; if (pc86_tick()) return 0; goto L_2466;
L_2466: /* 2466 call 0x11bc */
  pc86_push(0x2469); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_2469: /* 2469 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x246c; if (pc86_tick()) return 0; goto L_246c;
L_246c: /* 246c and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x246e; if (pc86_tick()) return 0; goto L_246e;
L_246e: /* 246e jnz 0x24bc */
  if (pc86_cond(5)) { c.ip = 0x24bc; if (pc86_tick()) return 0; goto L_24bc; } c.ip = 0x2470; if (pc86_tick()) return 0; goto L_2470;
L_2470: /* 2470 nop */
  ; c.ip = 0x2471; if (pc86_tick()) return 0; goto L_2471;
L_2471: /* 2471 nop */
  ; c.ip = 0x2472; if (pc86_tick()) return 0; goto L_2472;
L_2472: /* 2472 nop */
  ; c.ip = 0x2473; if (pc86_tick()) return 0; goto L_2473;
L_2473: /* 2473 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2476; if (pc86_tick()) return 0; goto L_2476;
L_2476: /* 2476 test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x2478; if (pc86_tick()) return 0; goto L_2478;
L_2478: /* 2478 jnz 0x24c4 */
  if (pc86_cond(5)) { c.ip = 0x24c4; if (pc86_tick()) return 0; goto L_24c4; } c.ip = 0x247a; if (pc86_tick()) return 0; goto L_247a;
L_247a: /* 247a nop */
  ; c.ip = 0x247b; if (pc86_tick()) return 0; goto L_247b;
L_247b: /* 247b nop */
  ; c.ip = 0x247c; if (pc86_tick()) return 0; goto L_247c;
L_247c: /* 247c nop */
  ; c.ip = 0x247d; if (pc86_tick()) return 0; goto L_247d;
L_247d: /* 247d mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2480; if (pc86_tick()) return 0; goto L_2480;
L_2480: /* 2480 mov al,byte [0x7d8e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d8e)); c.ip = 0x2483; if (pc86_tick()) return 0; goto L_2483;
L_2483: /* 2483 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2485; if (pc86_tick()) return 0; goto L_2485;
L_2485: /* 2485 jz 0x24a9 */
  if (pc86_cond(4)) { c.ip = 0x24a9; if (pc86_tick()) return 0; goto L_24a9; } c.ip = 0x2487; if (pc86_tick()) return 0; goto L_2487;
L_2487: /* 2487 nop */
  ; c.ip = 0x2488; if (pc86_tick()) return 0; goto L_2488;
L_2488: /* 2488 nop */
  ; c.ip = 0x2489; if (pc86_tick()) return 0; goto L_2489;
L_2489: /* 2489 nop */
  ; c.ip = 0x248a; if (pc86_tick()) return 0; goto L_248a;
L_248a: /* 248a mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x248d; if (pc86_tick()) return 0; goto L_248d;
L_248d: /* 248d mov cl,al */
  R8(1) = R8(0); c.ip = 0x248f; if (pc86_tick()) return 0; goto L_248f;
L_248f: /* 248f and al,0x1e */
  { uint32_t v = pc86_alu(4, R8(0), 0x1e, 0); R8(0) = v; } c.ip = 0x2491; if (pc86_tick()) return 0; goto L_2491;
L_2491: /* 2491 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x2493; if (pc86_tick()) return 0; goto L_2493;
L_2493: /* 2493 jz 0x2499 */
  if (pc86_cond(4)) { c.ip = 0x2499; if (pc86_tick()) return 0; goto L_2499; } c.ip = 0x2495; if (pc86_tick()) return 0; goto L_2495;
L_2495: /* 2495 nop */
  ; c.ip = 0x2496; if (pc86_tick()) return 0; goto L_2496;
L_2496: /* 2496 nop */
  ; c.ip = 0x2497; if (pc86_tick()) return 0; goto L_2497;
L_2497: /* 2497 nop */
  ; c.ip = 0x2498; if (pc86_tick()) return 0; goto L_2498;
L_2498: /* 2498 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2499: /* 2499 mov al,byte [0x7e80] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0x249c; if (pc86_tick()) return 0; goto L_249c;
L_249c: /* 249c cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x249e; if (pc86_tick()) return 0; goto L_249e;
L_249e: /* 249e mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x24a2; if (pc86_tick()) return 0; goto L_24a2;
L_24a2: /* 24a2 jc 0x2498 */
  if (pc86_cond(2)) { c.ip = 0x2498; if (pc86_tick()) return 0; goto L_2498; } c.ip = 0x24a4; if (pc86_tick()) return 0; goto L_24a4;
L_24a4: /* 24a4 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x24a8; if (pc86_tick()) return 0; goto L_24a8;
L_24a8: /* 24a8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24a9: /* 24a9 mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x24ac; if (pc86_tick()) return 0; goto L_24ac;
L_24ac: /* 24ac shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x24ae; if (pc86_tick()) return 0; goto L_24ae;
L_24ae: /* 24ae mov cl,al */
  R8(1) = R8(0); c.ip = 0x24b0; if (pc86_tick()) return 0; goto L_24b0;
L_24b0: /* 24b0 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x24b3; if (pc86_tick()) return 0; goto L_24b3;
L_24b3: /* 24b3 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x24b5; if (pc86_tick()) return 0; goto L_24b5;
L_24b5: /* 24b5 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x24b8; if (pc86_tick()) return 0; goto L_24b8;
L_24b8: /* 24b8 cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x24ba; if (pc86_tick()) return 0; goto L_24ba;
L_24ba: /* 24ba jc 0x2498 */
  if (pc86_cond(2)) { c.ip = 0x2498; if (pc86_tick()) return 0; goto L_2498; } c.ip = 0x24bc; if (pc86_tick()) return 0; goto L_24bc;
L_24bc: /* 24bc mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x24c0; if (pc86_tick()) return 0; goto L_24c0;
L_24c0: /* 24c0 neg byte [si+0x26] */
  { uint32_t s = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); uint32_t v = pc86_alu(5, 0, s, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, s != 0); } c.ip = 0x24c3; if (pc86_tick()) return 0; goto L_24c3;
L_24c3: /* 24c3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24c4: /* 24c4 mov byte [si],0x47 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x47); c.ip = 0x24c7; if (pc86_tick()) return 0; goto L_24c7;
L_24c7: /* 24c7 mov word [si+0x2c],0xfc00 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0xfc00); c.ip = 0x24cc; if (pc86_tick()) return 0; goto L_24cc;
L_24cc: /* 24cc mov ax,0x7da9 */
  c.r[0] = 0x7da9; c.ip = 0x24cf; if (pc86_tick()) return 0; goto L_24cf;
L_24cf: /* 24cf mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x24d2; if (pc86_tick()) return 0; goto L_24d2;
L_24d2: /* 24d2 push si */
  pc86_push(c.r[6]); c.ip = 0x24d3; if (pc86_tick()) return 0; goto L_24d3;
L_24d3: /* 24d3 mov si,0x4928 */
  c.r[6] = 0x4928; c.ip = 0x24d6; if (pc86_tick()) return 0; goto L_24d6;
L_24d6: /* 24d6 call 0x292 */
  pc86_push(0x24d9); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_24d9: /* 24d9 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x24da; if (pc86_tick()) return 0; goto L_24da;
L_24da: /* 24da test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x24de; if (pc86_tick()) return 0; goto L_24de;
L_24de: /* 24de jz 0x24ea */
  if (pc86_cond(4)) { c.ip = 0x24ea; if (pc86_tick()) return 0; goto L_24ea; } c.ip = 0x24e0; if (pc86_tick()) return 0; goto L_24e0;
L_24e0: /* 24e0 nop */
  ; c.ip = 0x24e1; if (pc86_tick()) return 0; goto L_24e1;
L_24e1: /* 24e1 nop */
  ; c.ip = 0x24e2; if (pc86_tick()) return 0; goto L_24e2;
L_24e2: /* 24e2 nop */
  ; c.ip = 0x24e3; if (pc86_tick()) return 0; goto L_24e3;
L_24e3: /* 24e3 mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x24e6; if (pc86_tick()) return 0; goto L_24e6;
L_24e6: /* 24e6 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x24e7; if (pc86_tick()) return 0; goto L_24e7;
L_24e7: /* 24e7 or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x24ea; if (pc86_tick()) return 0; goto L_24ea;
L_24ea: /* 24ea mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x24ee; if (pc86_tick()) return 0; goto L_24ee;
L_24ee: /* 24ee cmp byte [si+0x2],0x80 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x80, 0); c.ip = 0x24f2; if (pc86_tick()) return 0; goto L_24f2;
L_24f2: /* 24f2 jnc 0x24f8 */
  if (pc86_cond(3)) { c.ip = 0x24f8; if (pc86_tick()) return 0; goto L_24f8; } c.ip = 0x24f4; if (pc86_tick()) return 0; goto L_24f4;
L_24f4: /* 24f4 nop */
  ; c.ip = 0x24f5; if (pc86_tick()) return 0; goto L_24f5;
L_24f5: /* 24f5 nop */
  ; c.ip = 0x24f6; if (pc86_tick()) return 0; goto L_24f6;
L_24f6: /* 24f6 nop */
  ; c.ip = 0x24f7; if (pc86_tick()) return 0; goto L_24f7;
L_24f7: /* 24f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24f8: /* 24f8 mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x24fc; if (pc86_tick()) return 0; goto L_24fc;
L_24fc: /* 24fc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24fd: /* 24fd mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2500; if (pc86_tick()) return 0; return 0;
}

static int ega_page_25(void)
{
  switch (c.ip) {
  case 0x2500: goto L_2500;
  case 0x2501: goto L_2501;
  case 0x2504: goto L_2504;
  case 0x2507: goto L_2507;
  case 0x250b: goto L_250b;
  case 0x250d: goto L_250d;
  case 0x250e: goto L_250e;
  case 0x250f: goto L_250f;
  case 0x2510: goto L_2510;
  case 0x2512: goto L_2512;
  case 0x2515: goto L_2515;
  case 0x2518: goto L_2518;
  case 0x251b: goto L_251b;
  case 0x251e: goto L_251e;
  case 0x2521: goto L_2521;
  case 0x2523: goto L_2523;
  case 0x2525: goto L_2525;
  case 0x2527: goto L_2527;
  case 0x2528: goto L_2528;
  case 0x2529: goto L_2529;
  case 0x252a: goto L_252a;
  case 0x252c: goto L_252c;
  case 0x252e: goto L_252e;
  case 0x2530: goto L_2530;
  case 0x2532: goto L_2532;
  case 0x2534: goto L_2534;
  case 0x2535: goto L_2535;
  case 0x2536: goto L_2536;
  case 0x2537: goto L_2537;
  case 0x253a: goto L_253a;
  case 0x253b: goto L_253b;
  case 0x253e: goto L_253e;
  case 0x2541: goto L_2541;
  case 0x2544: goto L_2544;
  case 0x2547: goto L_2547;
  case 0x254a: goto L_254a;
  case 0x254d: goto L_254d;
  case 0x2550: goto L_2550;
  case 0x2552: goto L_2552;
  case 0x2554: goto L_2554;
  case 0x2555: goto L_2555;
  case 0x2556: goto L_2556;
  case 0x2557: goto L_2557;
  case 0x255a: goto L_255a;
  case 0x255d: goto L_255d;
  case 0x255f: goto L_255f;
  case 0x2560: goto L_2560;
  case 0x2561: goto L_2561;
  case 0x2562: goto L_2562;
  case 0x2563: goto L_2563;
  case 0x2567: goto L_2567;
  case 0x2568: goto L_2568;
  case 0x256b: goto L_256b;
  case 0x256e: goto L_256e;
  case 0x2570: goto L_2570;
  case 0x2574: goto L_2574;
  case 0x2575: goto L_2575;
  case 0x2578: goto L_2578;
  case 0x257a: goto L_257a;
  case 0x257b: goto L_257b;
  case 0x257c: goto L_257c;
  case 0x257d: goto L_257d;
  case 0x257e: goto L_257e;
  case 0x2581: goto L_2581;
  case 0x2582: goto L_2582;
  case 0x2585: goto L_2585;
  case 0x2588: goto L_2588;
  case 0x2589: goto L_2589;
  case 0x258c: goto L_258c;
  case 0x258f: goto L_258f;
  case 0x2591: goto L_2591;
  case 0x2592: goto L_2592;
  case 0x2595: goto L_2595;
  case 0x2596: goto L_2596;
  case 0x2599: goto L_2599;
  case 0x259a: goto L_259a;
  case 0x259b: goto L_259b;
  case 0x25a0: goto L_25a0;
  case 0x25a3: goto L_25a3;
  case 0x25a6: goto L_25a6;
  case 0x25a8: goto L_25a8;
  case 0x25a9: goto L_25a9;
  case 0x25aa: goto L_25aa;
  case 0x25ab: goto L_25ab;
  case 0x25ae: goto L_25ae;
  case 0x25b0: goto L_25b0;
  case 0x25b2: goto L_25b2;
  case 0x25b6: goto L_25b6;
  case 0x25b8: goto L_25b8;
  case 0x25bb: goto L_25bb;
  case 0x25be: goto L_25be;
  case 0x25c0: goto L_25c0;
  case 0x25c1: goto L_25c1;
  case 0x25c2: goto L_25c2;
  case 0x25c3: goto L_25c3;
  case 0x25c6: goto L_25c6;
  case 0x25c9: goto L_25c9;
  case 0x25ca: goto L_25ca;
  case 0x25cb: goto L_25cb;
  case 0x25cc: goto L_25cc;
  case 0x25cf: goto L_25cf;
  case 0x25d0: goto L_25d0;
  case 0x25d1: goto L_25d1;
  case 0x25d3: goto L_25d3;
  case 0x25d4: goto L_25d4;
  case 0x25d5: goto L_25d5;
  case 0x25d6: goto L_25d6;
  case 0x25d9: goto L_25d9;
  case 0x25db: goto L_25db;
  case 0x25dd: goto L_25dd;
  case 0x25de: goto L_25de;
  case 0x25df: goto L_25df;
  case 0x25e0: goto L_25e0;
  case 0x25e4: goto L_25e4;
  case 0x25e8: goto L_25e8;
  case 0x25eb: goto L_25eb;
  case 0x25ed: goto L_25ed;
  case 0x25ee: goto L_25ee;
  case 0x25ef: goto L_25ef;
  case 0x25f0: goto L_25f0;
  case 0x25f4: goto L_25f4;
  case 0x25f7: goto L_25f7;
  case 0x25f8: goto L_25f8;
  case 0x25fb: goto L_25fb;
  case 0x25fd: goto L_25fd;
  case 0x25ff: goto L_25ff;
  default: return 2;
  }
L_2500: /* 2500 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2501: /* 2501 mov ah,byte [si+0x20] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x2504; if (pc86_tick()) return 0; goto L_2504;
L_2504: /* 2504 add ah,0x6 */
  { uint32_t v = pc86_alu(0, R8(4), 0x6, 0); R8(4) = v; } c.ip = 0x2507; if (pc86_tick()) return 0; goto L_2507;
L_2507: /* 2507 test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x250b; if (pc86_tick()) return 0; goto L_250b;
L_250b: /* 250b jz 0x2512 */
  if (pc86_cond(4)) { c.ip = 0x2512; if (pc86_tick()) return 0; goto L_2512; } c.ip = 0x250d; if (pc86_tick()) return 0; goto L_250d;
L_250d: /* 250d nop */
  ; c.ip = 0x250e; if (pc86_tick()) return 0; goto L_250e;
L_250e: /* 250e nop */
  ; c.ip = 0x250f; if (pc86_tick()) return 0; goto L_250f;
L_250f: /* 250f nop */
  ; c.ip = 0x2510; if (pc86_tick()) return 0; goto L_2510;
L_2510: /* 2510 inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x2512; if (pc86_tick()) return 0; goto L_2512;
L_2512: /* 2512 mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x2515; if (pc86_tick()) return 0; goto L_2515;
L_2515: /* 2515 mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x2518; if (pc86_tick()) return 0; goto L_2518;
L_2518: /* 2518 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x251b; if (pc86_tick()) return 0; goto L_251b;
L_251b: /* 251b mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x251e; if (pc86_tick()) return 0; goto L_251e;
L_251e: /* 251e mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2521; if (pc86_tick()) return 0; goto L_2521;
L_2521: /* 2521 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2523; if (pc86_tick()) return 0; goto L_2523;
L_2523: /* 2523 and ch,ch */
  { uint32_t v = pc86_alu(4, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2525; if (pc86_tick()) return 0; goto L_2525;
L_2525: /* 2525 jns 0x252c */
  if (pc86_cond(9)) { c.ip = 0x252c; if (pc86_tick()) return 0; goto L_252c; } c.ip = 0x2527; if (pc86_tick()) return 0; goto L_2527;
L_2527: /* 2527 nop */
  ; c.ip = 0x2528; if (pc86_tick()) return 0; goto L_2528;
L_2528: /* 2528 nop */
  ; c.ip = 0x2529; if (pc86_tick()) return 0; goto L_2529;
L_2529: /* 2529 nop */
  ; c.ip = 0x252a; if (pc86_tick()) return 0; goto L_252a;
L_252a: /* 252a dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x252c; if (pc86_tick()) return 0; goto L_252c;
L_252c: /* 252c add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x252e; if (pc86_tick()) return 0; goto L_252e;
L_252e: /* 252e adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x2530; if (pc86_tick()) return 0; goto L_2530;
L_2530: /* 2530 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2532; if (pc86_tick()) return 0; goto L_2532;
L_2532: /* 2532 jz 0x253b */
  if (pc86_cond(4)) { c.ip = 0x253b; if (pc86_tick()) return 0; goto L_253b; } c.ip = 0x2534; if (pc86_tick()) return 0; goto L_2534;
L_2534: /* 2534 nop */
  ; c.ip = 0x2535; if (pc86_tick()) return 0; goto L_2535;
L_2535: /* 2535 nop */
  ; c.ip = 0x2536; if (pc86_tick()) return 0; goto L_2536;
L_2536: /* 2536 nop */
  ; c.ip = 0x2537; if (pc86_tick()) return 0; goto L_2537;
L_2537: /* 2537 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x253a; if (pc86_tick()) return 0; goto L_253a;
L_253a: /* 253a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_253b: /* 253b mov byte [si+0x2a],dl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(2)); c.ip = 0x253e; if (pc86_tick()) return 0; goto L_253e;
L_253e: /* 253e mov byte [si+0x4],dh */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(6)); c.ip = 0x2541; if (pc86_tick()) return 0; goto L_2541;
L_2541: /* 2541 mov byte [si+0x5],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(0)); c.ip = 0x2544; if (pc86_tick()) return 0; goto L_2544;
L_2544: /* 2544 mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2547; if (pc86_tick()) return 0; goto L_2547;
L_2547: /* 2547 add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x254a; if (pc86_tick()) return 0; goto L_254a;
L_254a: /* 254a mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x254d; if (pc86_tick()) return 0; goto L_254d;
L_254d: /* 254d mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2550; if (pc86_tick()) return 0; goto L_2550;
L_2550: /* 2550 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2552; if (pc86_tick()) return 0; goto L_2552;
L_2552: /* 2552 jns 0x2568 */
  if (pc86_cond(9)) { c.ip = 0x2568; if (pc86_tick()) return 0; goto L_2568; } c.ip = 0x2554; if (pc86_tick()) return 0; goto L_2554;
L_2554: /* 2554 nop */
  ; c.ip = 0x2555; if (pc86_tick()) return 0; goto L_2555;
L_2555: /* 2555 nop */
  ; c.ip = 0x2556; if (pc86_tick()) return 0; goto L_2556;
L_2556: /* 2556 nop */
  ; c.ip = 0x2557; if (pc86_tick()) return 0; goto L_2557;
L_2557: /* 2557 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x255a; if (pc86_tick()) return 0; goto L_255a;
L_255a: /* 255a mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x255d; if (pc86_tick()) return 0; goto L_255d;
L_255d: /* 255d jnc 0x2563 */
  if (pc86_cond(3)) { c.ip = 0x2563; if (pc86_tick()) return 0; goto L_2563; } c.ip = 0x255f; if (pc86_tick()) return 0; goto L_255f;
L_255f: /* 255f nop */
  ; c.ip = 0x2560; if (pc86_tick()) return 0; goto L_2560;
L_2560: /* 2560 nop */
  ; c.ip = 0x2561; if (pc86_tick()) return 0; goto L_2561;
L_2561: /* 2561 nop */
  ; c.ip = 0x2562; if (pc86_tick()) return 0; goto L_2562;
L_2562: /* 2562 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2563: /* 2563 mov byte [si+0x2],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x0); c.ip = 0x2567; if (pc86_tick()) return 0; goto L_2567;
L_2567: /* 2567 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2568: /* 2568 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x256b; if (pc86_tick()) return 0; goto L_256b;
L_256b: /* 256b mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x256e; if (pc86_tick()) return 0; goto L_256e;
L_256e: /* 256e jnc 0x2562 */
  if (pc86_cond(3)) { c.ip = 0x2562; if (pc86_tick()) return 0; goto L_2562; } c.ip = 0x2570; if (pc86_tick()) return 0; goto L_2570;
L_2570: /* 2570 mov byte [si+0x2],0xe8 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe8); c.ip = 0x2574; if (pc86_tick()) return 0; goto L_2574;
L_2574: /* 2574 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2575: /* 2575 call 0x12ae */
  pc86_push(0x2578); c.ip = 0x12ae; if (pc86_tick()) return 0; return 0;
L_2578: /* 2578 jz 0x257e */
  if (pc86_cond(4)) { c.ip = 0x257e; if (pc86_tick()) return 0; goto L_257e; } c.ip = 0x257a; if (pc86_tick()) return 0; goto L_257a;
L_257a: /* 257a nop */
  ; c.ip = 0x257b; if (pc86_tick()) return 0; goto L_257b;
L_257b: /* 257b nop */
  ; c.ip = 0x257c; if (pc86_tick()) return 0; goto L_257c;
L_257c: /* 257c nop */
  ; c.ip = 0x257d; if (pc86_tick()) return 0; goto L_257d;
L_257d: /* 257d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_257e: /* 257e mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2581; if (pc86_tick()) return 0; goto L_2581;
L_2581: /* 2581 push si */
  pc86_push(c.r[6]); c.ip = 0x2582; if (pc86_tick()) return 0; goto L_2582;
L_2582: /* 2582 mov si,0x492e */
  c.r[6] = 0x492e; c.ip = 0x2585; if (pc86_tick()) return 0; goto L_2585;
L_2585: /* 2585 call 0x292 */
  pc86_push(0x2588); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_2588: /* 2588 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2589; if (pc86_tick()) return 0; goto L_2589;
L_2589: /* 2589 mov ax,0x7df2 */
  c.r[0] = 0x7df2; c.ip = 0x258c; if (pc86_tick()) return 0; goto L_258c;
L_258c: /* 258c mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x258f; if (pc86_tick()) return 0; goto L_258f;
L_258f: /* 258f jmp 0x2592 */
  c.ip = 0x2592; if (pc86_tick()) return 0; goto L_2592;
L_2591: /* 2591 nop */
  ; c.ip = 0x2592; if (pc86_tick()) return 0; goto L_2592;
L_2592: /* 2592 mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x2595; if (pc86_tick()) return 0; goto L_2595;
L_2595: /* 2595 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2596; if (pc86_tick()) return 0; goto L_2596;
L_2596: /* 2596 or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x2599; if (pc86_tick()) return 0; goto L_2599;
L_2599: /* 2599 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_259a: /* 259a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_259b: /* 259b mov byte [0x7d8e],0x0 */
  WB(c.s[3], (uint16_t)(0x7d8e), 0x0); c.ip = 0x25a0; if (pc86_tick()) return 0; goto L_25a0;
L_25a0: /* 25a0 jmp 0x2318 */
  c.ip = 0x2318; if (pc86_tick()) return 0; return 0;
L_25a3: /* 25a3 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x25a6; if (pc86_tick()) return 0; goto L_25a6;
L_25a6: /* 25a6 jz 0x25ca */
  if (pc86_cond(4)) { c.ip = 0x25ca; if (pc86_tick()) return 0; goto L_25ca; } c.ip = 0x25a8; if (pc86_tick()) return 0; goto L_25a8;
L_25a8: /* 25a8 nop */
  ; c.ip = 0x25a9; if (pc86_tick()) return 0; goto L_25a9;
L_25a9: /* 25a9 nop */
  ; c.ip = 0x25aa; if (pc86_tick()) return 0; goto L_25aa;
L_25aa: /* 25aa nop */
  ; c.ip = 0x25ab; if (pc86_tick()) return 0; goto L_25ab;
L_25ab: /* 25ab mov bl,byte [si+0x26] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x25ae; if (pc86_tick()) return 0; goto L_25ae;
L_25ae: /* 25ae shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x25b0; if (pc86_tick()) return 0; goto L_25b0;
L_25b0: /* 25b0 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x25b2; if (pc86_tick()) return 0; goto L_25b2;
L_25b2: /* 25b2 add bx,0x8138 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8138, 1); c.r[3] = v; } c.ip = 0x25b6; if (pc86_tick()) return 0; goto L_25b6;
L_25b6: /* 25b6 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x25b8; if (pc86_tick()) return 0; goto L_25b8;
L_25b8: /* 25b8 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x25bb; if (pc86_tick()) return 0; goto L_25bb;
L_25bb: /* 25bb dec byte [si+0x26] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, cf); } c.ip = 0x25be; if (pc86_tick()) return 0; goto L_25be;
L_25be: /* 25be jnz 0x25c9 */
  if (pc86_cond(5)) { c.ip = 0x25c9; if (pc86_tick()) return 0; goto L_25c9; } c.ip = 0x25c0; if (pc86_tick()) return 0; goto L_25c0;
L_25c0: /* 25c0 nop */
  ; c.ip = 0x25c1; if (pc86_tick()) return 0; goto L_25c1;
L_25c1: /* 25c1 nop */
  ; c.ip = 0x25c2; if (pc86_tick()) return 0; goto L_25c2;
L_25c2: /* 25c2 nop */
  ; c.ip = 0x25c3; if (pc86_tick()) return 0; goto L_25c3;
L_25c3: /* 25c3 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x25c6; if (pc86_tick()) return 0; goto L_25c6;
L_25c6: /* 25c6 call 0x2592 */
  pc86_push(0x25c9); c.ip = 0x2592; if (pc86_tick()) return 0; goto L_2592;
L_25c9: /* 25c9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_25ca: /* 25ca push si */
  pc86_push(c.r[6]); c.ip = 0x25cb; if (pc86_tick()) return 0; goto L_25cb;
L_25cb: /* 25cb push di */
  pc86_push(c.r[7]); c.ip = 0x25cc; if (pc86_tick()) return 0; goto L_25cc;
L_25cc: /* 25cc call 0x12ae */
  pc86_push(0x25cf); c.ip = 0x12ae; if (pc86_tick()) return 0; return 0;
L_25cf: /* 25cf pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x25d0; if (pc86_tick()) return 0; goto L_25d0;
L_25d0: /* 25d0 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x25d1; if (pc86_tick()) return 0; goto L_25d1;
L_25d1: /* 25d1 jz 0x2629 */
  if (pc86_cond(4)) { c.ip = 0x2629; if (pc86_tick()) return 0; return 0; } c.ip = 0x25d3; if (pc86_tick()) return 0; goto L_25d3;
L_25d3: /* 25d3 nop */
  ; c.ip = 0x25d4; if (pc86_tick()) return 0; goto L_25d4;
L_25d4: /* 25d4 nop */
  ; c.ip = 0x25d5; if (pc86_tick()) return 0; goto L_25d5;
L_25d5: /* 25d5 nop */
  ; c.ip = 0x25d6; if (pc86_tick()) return 0; goto L_25d6;
L_25d6: /* 25d6 mov al,byte [0x7d6a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6a)); c.ip = 0x25d9; if (pc86_tick()) return 0; goto L_25d9;
L_25d9: /* 25d9 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x25db; if (pc86_tick()) return 0; goto L_25db;
L_25db: /* 25db jz 0x25f8 */
  if (pc86_cond(4)) { c.ip = 0x25f8; if (pc86_tick()) return 0; goto L_25f8; } c.ip = 0x25dd; if (pc86_tick()) return 0; goto L_25dd;
L_25dd: /* 25dd nop */
  ; c.ip = 0x25de; if (pc86_tick()) return 0; goto L_25de;
L_25de: /* 25de nop */
  ; c.ip = 0x25df; if (pc86_tick()) return 0; goto L_25df;
L_25df: /* 25df nop */
  ; c.ip = 0x25e0; if (pc86_tick()) return 0; goto L_25e0;
L_25e0: /* 25e0 mov bl,byte [0x7d7b] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7b)); c.ip = 0x25e4; if (pc86_tick()) return 0; goto L_25e4;
L_25e4: /* 25e4 mov dx,word [0x7d7c] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7c)); c.ip = 0x25e8; if (pc86_tick()) return 0; goto L_25e8;
L_25e8: /* 25e8 call 0x1317 */
  pc86_push(0x25eb); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_25eb: /* 25eb jnz 0x25f8 */
  if (pc86_cond(5)) { c.ip = 0x25f8; if (pc86_tick()) return 0; goto L_25f8; } c.ip = 0x25ed; if (pc86_tick()) return 0; goto L_25ed;
L_25ed: /* 25ed nop */
  ; c.ip = 0x25ee; if (pc86_tick()) return 0; goto L_25ee;
L_25ee: /* 25ee nop */
  ; c.ip = 0x25ef; if (pc86_tick()) return 0; goto L_25ef;
L_25ef: /* 25ef nop */
  ; c.ip = 0x25f0; if (pc86_tick()) return 0; goto L_25f0;
L_25f0: /* 25f0 mov byte [si+0x26],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xa); c.ip = 0x25f4; if (pc86_tick()) return 0; goto L_25f4;
L_25f4: /* 25f4 or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x25f7; if (pc86_tick()) return 0; goto L_25f7;
L_25f7: /* 25f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_25f8: /* 25f8 mov al,byte [0x7eae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7eae)); c.ip = 0x25fb; if (pc86_tick()) return 0; goto L_25fb;
L_25fb: /* 25fb and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x25fd; if (pc86_tick()) return 0; goto L_25fd;
L_25fd: /* 25fd jz 0x2619 */
  if (pc86_cond(4)) { c.ip = 0x2619; if (pc86_tick()) return 0; return 0; } c.ip = 0x25ff; if (pc86_tick()) return 0; goto L_25ff;
L_25ff: /* 25ff nop */
  ; c.ip = 0x2600; if (pc86_tick()) return 0; return 0;
}

static int ega_page_26(void)
{
  switch (c.ip) {
  case 0x2600: goto L_2600;
  case 0x2601: goto L_2601;
  case 0x2602: goto L_2602;
  case 0x2606: goto L_2606;
  case 0x260a: goto L_260a;
  case 0x260d: goto L_260d;
  case 0x260f: goto L_260f;
  case 0x2610: goto L_2610;
  case 0x2611: goto L_2611;
  case 0x2612: goto L_2612;
  case 0x2617: goto L_2617;
  case 0x2619: goto L_2619;
  case 0x261c: goto L_261c;
  case 0x261e: goto L_261e;
  case 0x2620: goto L_2620;
  case 0x2621: goto L_2621;
  case 0x2622: goto L_2622;
  case 0x2623: goto L_2623;
  case 0x2626: goto L_2626;
  case 0x2628: goto L_2628;
  case 0x2629: goto L_2629;
  case 0x262c: goto L_262c;
  case 0x262f: goto L_262f;
  case 0x2631: goto L_2631;
  case 0x2633: goto L_2633;
  case 0x2636: goto L_2636;
  case 0x2638: goto L_2638;
  case 0x2639: goto L_2639;
  case 0x263a: goto L_263a;
  case 0x263b: goto L_263b;
  case 0x2640: goto L_2640;
  case 0x2643: goto L_2643;
  case 0x2648: goto L_2648;
  case 0x264b: goto L_264b;
  case 0x264c: goto L_264c;
  case 0x264d: goto L_264d;
  case 0x2650: goto L_2650;
  case 0x2652: goto L_2652;
  case 0x2655: goto L_2655;
  case 0x2657: goto L_2657;
  case 0x2658: goto L_2658;
  case 0x2659: goto L_2659;
  case 0x265a: goto L_265a;
  case 0x265b: goto L_265b;
  case 0x265c: goto L_265c;
  case 0x265f: goto L_265f;
  case 0x2661: goto L_2661;
  case 0x2664: goto L_2664;
  case 0x2666: goto L_2666;
  case 0x2667: goto L_2667;
  case 0x2668: goto L_2668;
  case 0x2669: goto L_2669;
  case 0x266e: goto L_266e;
  case 0x2673: goto L_2673;
  case 0x2676: goto L_2676;
  case 0x2678: goto L_2678;
  case 0x267a: goto L_267a;
  case 0x267c: goto L_267c;
  case 0x267d: goto L_267d;
  case 0x267e: goto L_267e;
  case 0x267f: goto L_267f;
  case 0x2680: goto L_2680;
  case 0x2682: goto L_2682;
  case 0x2684: goto L_2684;
  case 0x2685: goto L_2685;
  case 0x2686: goto L_2686;
  case 0x2687: goto L_2687;
  case 0x268a: goto L_268a;
  case 0x268d: goto L_268d;
  case 0x268f: goto L_268f;
  case 0x2692: goto L_2692;
  case 0x2695: goto L_2695;
  case 0x2697: goto L_2697;
  case 0x2698: goto L_2698;
  case 0x2699: goto L_2699;
  case 0x269a: goto L_269a;
  case 0x269d: goto L_269d;
  case 0x269f: goto L_269f;
  case 0x26a2: goto L_26a2;
  case 0x26a3: goto L_26a3;
  case 0x26a6: goto L_26a6;
  case 0x26a8: goto L_26a8;
  case 0x26ab: goto L_26ab;
  case 0x26ad: goto L_26ad;
  case 0x26af: goto L_26af;
  case 0x26b1: goto L_26b1;
  case 0x26b3: goto L_26b3;
  case 0x26b5: goto L_26b5;
  case 0x26b6: goto L_26b6;
  case 0x26b7: goto L_26b7;
  case 0x26b8: goto L_26b8;
  case 0x26ba: goto L_26ba;
  case 0x26bc: goto L_26bc;
  case 0x26bf: goto L_26bf;
  case 0x26c2: goto L_26c2;
  case 0x26c4: goto L_26c4;
  case 0x26c6: goto L_26c6;
  case 0x26c9: goto L_26c9;
  case 0x26cb: goto L_26cb;
  case 0x26cd: goto L_26cd;
  case 0x26cf: goto L_26cf;
  case 0x26d2: goto L_26d2;
  case 0x26d4: goto L_26d4;
  case 0x26d5: goto L_26d5;
  case 0x26d6: goto L_26d6;
  case 0x26d7: goto L_26d7;
  case 0x26db: goto L_26db;
  case 0x26dd: goto L_26dd;
  case 0x26de: goto L_26de;
  case 0x26e0: goto L_26e0;
  case 0x26e3: goto L_26e3;
  case 0x26e5: goto L_26e5;
  case 0x26e7: goto L_26e7;
  case 0x26e9: goto L_26e9;
  case 0x26ec: goto L_26ec;
  case 0x26ee: goto L_26ee;
  case 0x26ef: goto L_26ef;
  case 0x26f0: goto L_26f0;
  case 0x26f1: goto L_26f1;
  case 0x26f5: goto L_26f5;
  case 0x26f8: goto L_26f8;
  case 0x26fb: goto L_26fb;
  case 0x26fd: goto L_26fd;
  case 0x26ff: goto L_26ff;
  default: return 2;
  }
L_2600: /* 2600 nop */
  ; c.ip = 0x2601; if (pc86_tick()) return 0; goto L_2601;
L_2601: /* 2601 nop */
  ; c.ip = 0x2602; if (pc86_tick()) return 0; goto L_2602;
L_2602: /* 2602 mov bl,byte [0x7d7e] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7e)); c.ip = 0x2606; if (pc86_tick()) return 0; goto L_2606;
L_2606: /* 2606 mov dx,word [0x7d7f] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7f)); c.ip = 0x260a; if (pc86_tick()) return 0; goto L_260a;
L_260a: /* 260a call 0x1317 */
  pc86_push(0x260d); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_260d: /* 260d jnz 0x2619 */
  if (pc86_cond(5)) { c.ip = 0x2619; if (pc86_tick()) return 0; goto L_2619; } c.ip = 0x260f; if (pc86_tick()) return 0; goto L_260f;
L_260f: /* 260f nop */
  ; c.ip = 0x2610; if (pc86_tick()) return 0; goto L_2610;
L_2610: /* 2610 nop */
  ; c.ip = 0x2611; if (pc86_tick()) return 0; goto L_2611;
L_2611: /* 2611 nop */
  ; c.ip = 0x2612; if (pc86_tick()) return 0; goto L_2612;
L_2612: /* 2612 mov byte [0x7eae],0x0 */
  WB(c.s[3], (uint16_t)(0x7eae), 0x0); c.ip = 0x2617; if (pc86_tick()) return 0; goto L_2617;
L_2617: /* 2617 jmp 0x25f0 */
  c.ip = 0x25f0; if (pc86_tick()) return 0; return 0;
L_2619: /* 2619 mov al,byte [0x7d85] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d85)); c.ip = 0x261c; if (pc86_tick()) return 0; goto L_261c;
L_261c: /* 261c and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x261e; if (pc86_tick()) return 0; goto L_261e;
L_261e: /* 261e jz 0x2628 */
  if (pc86_cond(4)) { c.ip = 0x2628; if (pc86_tick()) return 0; goto L_2628; } c.ip = 0x2620; if (pc86_tick()) return 0; goto L_2620;
L_2620: /* 2620 nop */
  ; c.ip = 0x2621; if (pc86_tick()) return 0; goto L_2621;
L_2621: /* 2621 nop */
  ; c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622;
L_2622: /* 2622 nop */
  ; c.ip = 0x2623; if (pc86_tick()) return 0; goto L_2623;
L_2623: /* 2623 call 0x134b */
  pc86_push(0x2626); c.ip = 0x134b; if (pc86_tick()) return 0; return 0;
L_2626: /* 2626 jz 0x25f0 */
  if (pc86_cond(4)) { c.ip = 0x25f0; if (pc86_tick()) return 0; return 0; } c.ip = 0x2628; if (pc86_tick()) return 0; goto L_2628;
L_2628: /* 2628 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2629: /* 2629 mov ax,0x7df2 */
  c.r[0] = 0x7df2; c.ip = 0x262c; if (pc86_tick()) return 0; goto L_262c;
L_262c: /* 262c mov word [0x7d9a],ax */
  WW(c.s[3], (uint16_t)(0x7d9a), c.r[0]); c.ip = 0x262f; if (pc86_tick()) return 0; goto L_262f;
L_262f: /* 262f mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2631; if (pc86_tick()) return 0; goto L_2631;
L_2631: /* 2631 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x2633; if (pc86_tick()) return 0; goto L_2633;
L_2633: /* 2633 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2636; if (pc86_tick()) return 0; goto L_2636;
L_2636: /* 2636 jnz 0x2643 */
  if (pc86_cond(5)) { c.ip = 0x2643; if (pc86_tick()) return 0; goto L_2643; } c.ip = 0x2638; if (pc86_tick()) return 0; goto L_2638;
L_2638: /* 2638 nop */
  ; c.ip = 0x2639; if (pc86_tick()) return 0; goto L_2639;
L_2639: /* 2639 nop */
  ; c.ip = 0x263a; if (pc86_tick()) return 0; goto L_263a;
L_263a: /* 263a nop */
  ; c.ip = 0x263b; if (pc86_tick()) return 0; goto L_263b;
L_263b: /* 263b mov byte [0x7e47],0x6 */
  WB(c.s[3], (uint16_t)(0x7e47), 0x6); c.ip = 0x2640; if (pc86_tick()) return 0; goto L_2640;
L_2640: /* 2640 jmp 0x2592 */
  c.ip = 0x2592; if (pc86_tick()) return 0; return 0;
L_2643: /* 2643 mov byte [0x7e45],0x6 */
  WB(c.s[3], (uint16_t)(0x7e45), 0x6); c.ip = 0x2648; if (pc86_tick()) return 0; goto L_2648;
L_2648: /* 2648 jmp 0x2592 */
  c.ip = 0x2592; if (pc86_tick()) return 0; return 0;
L_264b: /* 264b push ds */
  pc86_push(c.s[3]); c.ip = 0x264c; if (pc86_tick()) return 0; goto L_264c;
L_264c: /* 264c push bx */
  pc86_push(c.r[3]); c.ip = 0x264d; if (pc86_tick()) return 0; goto L_264d;
L_264d: /* 264d mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2650; if (pc86_tick()) return 0; goto L_2650;
L_2650: /* 2650 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2652; if (pc86_tick()) return 0; goto L_2652;
L_2652: /* 2652 mov bx,0x44 */
  c.r[3] = 0x44; c.ip = 0x2655; if (pc86_tick()) return 0; goto L_2655;
L_2655: /* 2655 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x2657; if (pc86_tick()) return 0; goto L_2657;
L_2657: /* 2657 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x2658; if (pc86_tick()) return 0; goto L_2658;
L_2658: /* 2658 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2659; if (pc86_tick()) return 0; goto L_2659;
L_2659: /* 2659 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_265a: /* 265a push ds */
  pc86_push(c.s[3]); c.ip = 0x265b; if (pc86_tick()) return 0; goto L_265b;
L_265b: /* 265b push bx */
  pc86_push(c.r[3]); c.ip = 0x265c; if (pc86_tick()) return 0; goto L_265c;
L_265c: /* 265c mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x265f; if (pc86_tick()) return 0; goto L_265f;
L_265f: /* 265f mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2661; if (pc86_tick()) return 0; goto L_2661;
L_2661: /* 2661 mov bx,0x4e */
  c.r[3] = 0x4e; c.ip = 0x2664; if (pc86_tick()) return 0; goto L_2664;
L_2664: /* 2664 inc word [bx] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[3])), 1, 1); WW(c.s[3], (uint16_t)(c.r[3]), v); SETF(F_CF, cf); } c.ip = 0x2666; if (pc86_tick()) return 0; goto L_2666;
L_2666: /* 2666 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x2667; if (pc86_tick()) return 0; goto L_2667;
L_2667: /* 2667 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2668; if (pc86_tick()) return 0; goto L_2668;
L_2668: /* 2668 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2669: /* 2669 mov byte [0x7d85],0x0 */
  WB(c.s[3], (uint16_t)(0x7d85), 0x0); c.ip = 0x266e; if (pc86_tick()) return 0; goto L_266e;
L_266e: /* 266e mov byte [0x7d6a],0x0 */
  WB(c.s[3], (uint16_t)(0x7d6a), 0x0); c.ip = 0x2673; if (pc86_tick()) return 0; goto L_2673;
L_2673: /* 2673 mov si,0x7e4e */
  c.r[6] = 0x7e4e; c.ip = 0x2676; if (pc86_tick()) return 0; goto L_2676;
L_2676: /* 2676 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2678; if (pc86_tick()) return 0; goto L_2678;
L_2678: /* 2678 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x267a; if (pc86_tick()) return 0; goto L_267a;
L_267a: /* 267a jnz 0x2680 */
  if (pc86_cond(5)) { c.ip = 0x2680; if (pc86_tick()) return 0; goto L_2680; } c.ip = 0x267c; if (pc86_tick()) return 0; goto L_267c;
L_267c: /* 267c nop */
  ; c.ip = 0x267d; if (pc86_tick()) return 0; goto L_267d;
L_267d: /* 267d nop */
  ; c.ip = 0x267e; if (pc86_tick()) return 0; goto L_267e;
L_267e: /* 267e nop */
  ; c.ip = 0x267f; if (pc86_tick()) return 0; goto L_267f;
L_267f: /* 267f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2680: /* 2680 cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x2682; if (pc86_tick()) return 0; goto L_2682;
L_2682: /* 2682 jz 0x268a */
  if (pc86_cond(4)) { c.ip = 0x268a; if (pc86_tick()) return 0; goto L_268a; } c.ip = 0x2684; if (pc86_tick()) return 0; goto L_2684;
L_2684: /* 2684 nop */
  ; c.ip = 0x2685; if (pc86_tick()) return 0; goto L_2685;
L_2685: /* 2685 nop */
  ; c.ip = 0x2686; if (pc86_tick()) return 0; goto L_2686;
L_2686: /* 2686 nop */
  ; c.ip = 0x2687; if (pc86_tick()) return 0; goto L_2687;
L_2687: /* 2687 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x268a; if (pc86_tick()) return 0; goto L_268a;
L_268a: /* 268a add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x268d; if (pc86_tick()) return 0; goto L_268d;
L_268d: /* 268d jmp 0x2676 */
  c.ip = 0x2676; if (pc86_tick()) return 0; goto L_2676;
L_268f: /* 268f call 0x26a3 */
  pc86_push(0x2692); c.ip = 0x26a3; if (pc86_tick()) return 0; goto L_26a3;
L_2692: /* 2692 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x2695; if (pc86_tick()) return 0; goto L_2695;
L_2695: /* 2695 jz 0x26a2 */
  if (pc86_cond(4)) { c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2; } c.ip = 0x2697; if (pc86_tick()) return 0; goto L_2697;
L_2697: /* 2697 nop */
  ; c.ip = 0x2698; if (pc86_tick()) return 0; goto L_2698;
L_2698: /* 2698 nop */
  ; c.ip = 0x2699; if (pc86_tick()) return 0; goto L_2699;
L_2699: /* 2699 nop */
  ; c.ip = 0x269a; if (pc86_tick()) return 0; goto L_269a;
L_269a: /* 269a call 0x12ae */
  pc86_push(0x269d); c.ip = 0x12ae; if (pc86_tick()) return 0; return 0;
L_269d: /* 269d jnz 0x26a2 */
  if (pc86_cond(5)) { c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2; } c.ip = 0x269f; if (pc86_tick()) return 0; goto L_269f;
L_269f: /* 269f jmp 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2; }
  c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_26a2: /* 26a2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_26a3: /* 26a3 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x26a6; if (pc86_tick()) return 0; goto L_26a6;
L_26a6: /* 26a6 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x26a8; if (pc86_tick()) return 0; goto L_26a8;
L_26a8: /* 26a8 mov bx,word [si+0x20] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x26ab; if (pc86_tick()) return 0; goto L_26ab;
L_26ab: /* 26ab mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x26ad; if (pc86_tick()) return 0; goto L_26ad;
L_26ad: /* 26ad add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x26af; if (pc86_tick()) return 0; goto L_26af;
L_26af: /* 26af mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x26b1; if (pc86_tick()) return 0; goto L_26b1;
L_26b1: /* 26b1 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x26b3; if (pc86_tick()) return 0; goto L_26b3;
L_26b3: /* 26b3 jnz 0x26bc */
  if (pc86_cond(5)) { c.ip = 0x26bc; if (pc86_tick()) return 0; goto L_26bc; } c.ip = 0x26b5; if (pc86_tick()) return 0; goto L_26b5;
L_26b5: /* 26b5 nop */
  ; c.ip = 0x26b6; if (pc86_tick()) return 0; goto L_26b6;
L_26b6: /* 26b6 nop */
  ; c.ip = 0x26b7; if (pc86_tick()) return 0; goto L_26b7;
L_26b7: /* 26b7 nop */
  ; c.ip = 0x26b8; if (pc86_tick()) return 0; goto L_26b8;
L_26b8: /* 26b8 mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x26ba; if (pc86_tick()) return 0; goto L_26ba;
L_26ba: /* 26ba mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x26bc; if (pc86_tick()) return 0; goto L_26bc;
L_26bc: /* 26bc mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x26bf; if (pc86_tick()) return 0; goto L_26bf;
L_26bf: /* 26bf mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x26c2; if (pc86_tick()) return 0; goto L_26c2;
L_26c2: /* 26c2 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x26c4; if (pc86_tick()) return 0; goto L_26c4;
L_26c4: /* 26c4 jnz 0x26c9 */
  if (pc86_cond(5)) { c.ip = 0x26c9; if (pc86_tick()) return 0; goto L_26c9; } c.ip = 0x26c6; if (pc86_tick()) return 0; goto L_26c6;
L_26c6: /* 26c6 jmp 0x27a7 */
  c.ip = 0x27a7; if (pc86_tick()) return 0; return 0;
L_26c9: /* 26c9 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x26cb; if (pc86_tick()) return 0; goto L_26cb;
L_26cb: /* 26cb mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x26cd; if (pc86_tick()) return 0; goto L_26cd;
L_26cd: /* 26cd add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x26cf; if (pc86_tick()) return 0; goto L_26cf;
L_26cf: /* 26cf cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x26d2; if (pc86_tick()) return 0; goto L_26d2;
L_26d2: /* 26d2 jnz 0x26de */
  if (pc86_cond(5)) { c.ip = 0x26de; if (pc86_tick()) return 0; goto L_26de; } c.ip = 0x26d4; if (pc86_tick()) return 0; goto L_26d4;
L_26d4: /* 26d4 nop */
  ; c.ip = 0x26d5; if (pc86_tick()) return 0; goto L_26d5;
L_26d5: /* 26d5 nop */
  ; c.ip = 0x26d6; if (pc86_tick()) return 0; goto L_26d6;
L_26d6: /* 26d6 nop */
  ; c.ip = 0x26d7; if (pc86_tick()) return 0; goto L_26d7;
L_26d7: /* 26d7 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x26db; if (pc86_tick()) return 0; goto L_26db;
L_26db: /* 26db jmp 0x26f5 */
  c.ip = 0x26f5; if (pc86_tick()) return 0; goto L_26f5;
L_26dd: /* 26dd nop */
  ; c.ip = 0x26de; if (pc86_tick()) return 0; goto L_26de;
L_26de: /* 26de inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x26e0; if (pc86_tick()) return 0; goto L_26e0;
L_26e0: /* 26e0 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x26e3; if (pc86_tick()) return 0; goto L_26e3;
L_26e3: /* 26e3 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x26e5; if (pc86_tick()) return 0; goto L_26e5;
L_26e5: /* 26e5 mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x26e7; if (pc86_tick()) return 0; goto L_26e7;
L_26e7: /* 26e7 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x26e9; if (pc86_tick()) return 0; goto L_26e9;
L_26e9: /* 26e9 cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x26ec; if (pc86_tick()) return 0; goto L_26ec;
L_26ec: /* 26ec jnz 0x26f5 */
  if (pc86_cond(5)) { c.ip = 0x26f5; if (pc86_tick()) return 0; goto L_26f5; } c.ip = 0x26ee; if (pc86_tick()) return 0; goto L_26ee;
L_26ee: /* 26ee nop */
  ; c.ip = 0x26ef; if (pc86_tick()) return 0; goto L_26ef;
L_26ef: /* 26ef nop */
  ; c.ip = 0x26f0; if (pc86_tick()) return 0; goto L_26f0;
L_26f0: /* 26f0 nop */
  ; c.ip = 0x26f1; if (pc86_tick()) return 0; goto L_26f1;
L_26f1: /* 26f1 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x26f5; if (pc86_tick()) return 0; goto L_26f5;
L_26f5: /* 26f5 mov bx,word [si+0x24] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x24)); c.ip = 0x26f8; if (pc86_tick()) return 0; goto L_26f8;
L_26f8: /* 26f8 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x26fb; if (pc86_tick()) return 0; goto L_26fb;
L_26fb: /* 26fb cmp al,byte [bx] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[3])), 0); c.ip = 0x26fd; if (pc86_tick()) return 0; goto L_26fd;
L_26fd: /* 26fd jc 0x2757 */
  if (pc86_cond(2)) { c.ip = 0x2757; if (pc86_tick()) return 0; return 0; } c.ip = 0x26ff; if (pc86_tick()) return 0; goto L_26ff;
L_26ff: /* 26ff nop */
  ; c.ip = 0x2700; if (pc86_tick()) return 0; return 0;
}

static int ega_page_27(void)
{
  switch (c.ip) {
  case 0x2700: goto L_2700;
  case 0x2701: goto L_2701;
  case 0x2702: goto L_2702;
  case 0x2703: goto L_2703;
  case 0x2704: goto L_2704;
  case 0x2705: goto L_2705;
  case 0x2708: goto L_2708;
  case 0x270a: goto L_270a;
  case 0x270b: goto L_270b;
  case 0x270c: goto L_270c;
  case 0x270d: goto L_270d;
  case 0x2710: goto L_2710;
  case 0x2712: goto L_2712;
  case 0x2714: goto L_2714;
  case 0x2715: goto L_2715;
  case 0x2716: goto L_2716;
  case 0x2717: goto L_2717;
  case 0x271b: goto L_271b;
  case 0x271d: goto L_271d;
  case 0x271e: goto L_271e;
  case 0x271f: goto L_271f;
  case 0x2720: goto L_2720;
  case 0x2723: goto L_2723;
  case 0x2724: goto L_2724;
  case 0x2726: goto L_2726;
  case 0x2728: goto L_2728;
  case 0x272c: goto L_272c;
  case 0x272e: goto L_272e;
  case 0x272f: goto L_272f;
  case 0x2730: goto L_2730;
  case 0x2731: goto L_2731;
  case 0x2733: goto L_2733;
  case 0x2735: goto L_2735;
  case 0x2739: goto L_2739;
  case 0x273c: goto L_273c;
  case 0x273f: goto L_273f;
  case 0x2742: goto L_2742;
  case 0x2745: goto L_2745;
  case 0x2747: goto L_2747;
  case 0x274a: goto L_274a;
  case 0x274d: goto L_274d;
  case 0x2750: goto L_2750;
  case 0x2752: goto L_2752;
  case 0x2755: goto L_2755;
  case 0x2757: goto L_2757;
  case 0x2759: goto L_2759;
  case 0x275c: goto L_275c;
  case 0x275d: goto L_275d;
  case 0x275f: goto L_275f;
  case 0x2761: goto L_2761;
  case 0x2763: goto L_2763;
  case 0x2764: goto L_2764;
  case 0x2765: goto L_2765;
  case 0x2766: goto L_2766;
  case 0x2769: goto L_2769;
  case 0x276b: goto L_276b;
  case 0x276d: goto L_276d;
  case 0x276e: goto L_276e;
  case 0x2771: goto L_2771;
  case 0x2773: goto L_2773;
  case 0x2775: goto L_2775;
  case 0x2777: goto L_2777;
  case 0x277a: goto L_277a;
  case 0x277b: goto L_277b;
  case 0x277d: goto L_277d;
  case 0x277f: goto L_277f;
  case 0x2782: goto L_2782;
  case 0x2784: goto L_2784;
  case 0x2786: goto L_2786;
  case 0x2787: goto L_2787;
  case 0x2788: goto L_2788;
  case 0x2789: goto L_2789;
  case 0x278b: goto L_278b;
  case 0x278d: goto L_278d;
  case 0x278f: goto L_278f;
  case 0x2791: goto L_2791;
  case 0x2792: goto L_2792;
  case 0x2793: goto L_2793;
  case 0x2794: goto L_2794;
  case 0x2797: goto L_2797;
  case 0x2799: goto L_2799;
  case 0x279c: goto L_279c;
  case 0x279e: goto L_279e;
  case 0x27a0: goto L_27a0;
  case 0x27a3: goto L_27a3;
  case 0x27a6: goto L_27a6;
  case 0x27a7: goto L_27a7;
  case 0x27aa: goto L_27aa;
  case 0x27ac: goto L_27ac;
  case 0x27ae: goto L_27ae;
  case 0x27af: goto L_27af;
  case 0x27b0: goto L_27b0;
  case 0x27b1: goto L_27b1;
  case 0x27b5: goto L_27b5;
  case 0x27b8: goto L_27b8;
  case 0x27bc: goto L_27bc;
  case 0x27bf: goto L_27bf;
  case 0x27c2: goto L_27c2;
  case 0x27c4: goto L_27c4;
  case 0x27c5: goto L_27c5;
  case 0x27c6: goto L_27c6;
  case 0x27c7: goto L_27c7;
  case 0x27ca: goto L_27ca;
  case 0x27cc: goto L_27cc;
  case 0x27ce: goto L_27ce;
  case 0x27cf: goto L_27cf;
  case 0x27d0: goto L_27d0;
  case 0x27d1: goto L_27d1;
  case 0x27d4: goto L_27d4;
  case 0x27d6: goto L_27d6;
  case 0x27d8: goto L_27d8;
  case 0x27d9: goto L_27d9;
  case 0x27da: goto L_27da;
  case 0x27db: goto L_27db;
  case 0x27df: goto L_27df;
  case 0x27e3: goto L_27e3;
  case 0x27e6: goto L_27e6;
  case 0x27e8: goto L_27e8;
  case 0x27e9: goto L_27e9;
  case 0x27ea: goto L_27ea;
  case 0x27eb: goto L_27eb;
  case 0x27ee: goto L_27ee;
  case 0x27f0: goto L_27f0;
  case 0x27f2: goto L_27f2;
  case 0x27f3: goto L_27f3;
  case 0x27f4: goto L_27f4;
  case 0x27f5: goto L_27f5;
  case 0x27f8: goto L_27f8;
  case 0x27fa: goto L_27fa;
  case 0x27fc: goto L_27fc;
  case 0x27fd: goto L_27fd;
  case 0x27fe: goto L_27fe;
  case 0x27ff: goto L_27ff;
  default: return 2;
  }
L_2700: /* 2700 nop */
  ; c.ip = 0x2701; if (pc86_tick()) return 0; goto L_2701;
L_2701: /* 2701 nop */
  ; c.ip = 0x2702; if (pc86_tick()) return 0; goto L_2702;
L_2702: /* 2702 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2703; if (pc86_tick()) return 0; goto L_2703;
L_2703: /* 2703 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2704; if (pc86_tick()) return 0; goto L_2704;
L_2704: /* 2704 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2705; if (pc86_tick()) return 0; goto L_2705;
L_2705: /* 2705 cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x2708; if (pc86_tick()) return 0; goto L_2708;
L_2708: /* 2708 jnz 0x274d */
  if (pc86_cond(5)) { c.ip = 0x274d; if (pc86_tick()) return 0; goto L_274d; } c.ip = 0x270a; if (pc86_tick()) return 0; goto L_270a;
L_270a: /* 270a nop */
  ; c.ip = 0x270b; if (pc86_tick()) return 0; goto L_270b;
L_270b: /* 270b nop */
  ; c.ip = 0x270c; if (pc86_tick()) return 0; goto L_270c;
L_270c: /* 270c nop */
  ; c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d;
L_270d: /* 270d mov al,byte [0x7d75] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d75)); c.ip = 0x2710; if (pc86_tick()) return 0; goto L_2710;
L_2710: /* 2710 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2712; if (pc86_tick()) return 0; goto L_2712;
L_2712: /* 2712 jnz 0x2724 */
  if (pc86_cond(5)) { c.ip = 0x2724; if (pc86_tick()) return 0; goto L_2724; } c.ip = 0x2714; if (pc86_tick()) return 0; goto L_2714;
L_2714: /* 2714 nop */
  ; c.ip = 0x2715; if (pc86_tick()) return 0; goto L_2715;
L_2715: /* 2715 nop */
  ; c.ip = 0x2716; if (pc86_tick()) return 0; goto L_2716;
L_2716: /* 2716 nop */
  ; c.ip = 0x2717; if (pc86_tick()) return 0; goto L_2717;
L_2717: /* 2717 test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x271b; if (pc86_tick()) return 0; goto L_271b;
L_271b: /* 271b jz 0x2724 */
  if (pc86_cond(4)) { c.ip = 0x2724; if (pc86_tick()) return 0; goto L_2724; } c.ip = 0x271d; if (pc86_tick()) return 0; goto L_271d;
L_271d: /* 271d nop */
  ; c.ip = 0x271e; if (pc86_tick()) return 0; goto L_271e;
L_271e: /* 271e nop */
  ; c.ip = 0x271f; if (pc86_tick()) return 0; goto L_271f;
L_271f: /* 271f nop */
  ; c.ip = 0x2720; if (pc86_tick()) return 0; goto L_2720;
L_2720: /* 2720 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2723; if (pc86_tick()) return 0; goto L_2723;
L_2723: /* 2723 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2724: /* 2724 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2726; if (pc86_tick()) return 0; goto L_2726;
L_2726: /* 2726 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x2728; if (pc86_tick()) return 0; goto L_2728;
L_2728: /* 2728 test byte [si+0x14],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x4, 0); c.ip = 0x272c; if (pc86_tick()) return 0; goto L_272c;
L_272c: /* 272c jz 0x2733 */
  if (pc86_cond(4)) { c.ip = 0x2733; if (pc86_tick()) return 0; goto L_2733; } c.ip = 0x272e; if (pc86_tick()) return 0; goto L_272e;
L_272e: /* 272e nop */
  ; c.ip = 0x272f; if (pc86_tick()) return 0; goto L_272f;
L_272f: /* 272f nop */
  ; c.ip = 0x2730; if (pc86_tick()) return 0; goto L_2730;
L_2730: /* 2730 nop */
  ; c.ip = 0x2731; if (pc86_tick()) return 0; goto L_2731;
L_2731: /* 2731 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2733; if (pc86_tick()) return 0; goto L_2733;
L_2733: /* 2733 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x2735; if (pc86_tick()) return 0; goto L_2735;
L_2735: /* 2735 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x2739; if (pc86_tick()) return 0; goto L_2739;
L_2739: /* 2739 mov al,byte [si+0x1c] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1c)); c.ip = 0x273c; if (pc86_tick()) return 0; goto L_273c;
L_273c: /* 273c mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x273f; if (pc86_tick()) return 0; goto L_273f;
L_273f: /* 273f mov ax,word [si+0x1e] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)); c.ip = 0x2742; if (pc86_tick()) return 0; goto L_2742;
L_2742: /* 2742 cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0x2745; if (pc86_tick()) return 0; goto L_2745;
L_2745: /* 2745 jnc 0x2720 */
  if (pc86_cond(3)) { c.ip = 0x2720; if (pc86_tick()) return 0; goto L_2720; } c.ip = 0x2747; if (pc86_tick()) return 0; goto L_2747;
L_2747: /* 2747 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x274a; if (pc86_tick()) return 0; goto L_274a;
L_274a: /* 274a jmp 0x26a3 */
  c.ip = 0x26a3; if (pc86_tick()) return 0; return 0;
L_274d: /* 274d mov word [si+0x24],bx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[3]); c.ip = 0x2750; if (pc86_tick()) return 0; goto L_2750;
L_2750: /* 2750 mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x2752; if (pc86_tick()) return 0; goto L_2752;
L_2752: /* 2752 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x2755; if (pc86_tick()) return 0; goto L_2755;
L_2755: /* 2755 jmp 0x26fb */
  c.ip = 0x26fb; if (pc86_tick()) return 0; return 0;
L_2757: /* 2757 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2759; if (pc86_tick()) return 0; goto L_2759;
L_2759: /* 2759 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x275c; if (pc86_tick()) return 0; goto L_275c;
L_275c: /* 275c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x275d; if (pc86_tick()) return 0; goto L_275d;
L_275d: /* 275d mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x275f; if (pc86_tick()) return 0; goto L_275f;
L_275f: /* 275f and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2761; if (pc86_tick()) return 0; goto L_2761;
L_2761: /* 2761 jns 0x276e */
  if (pc86_cond(9)) { c.ip = 0x276e; if (pc86_tick()) return 0; goto L_276e; } c.ip = 0x2763; if (pc86_tick()) return 0; goto L_2763;
L_2763: /* 2763 nop */
  ; c.ip = 0x2764; if (pc86_tick()) return 0; goto L_2764;
L_2764: /* 2764 nop */
  ; c.ip = 0x2765; if (pc86_tick()) return 0; goto L_2765;
L_2765: /* 2765 nop */
  ; c.ip = 0x2766; if (pc86_tick()) return 0; goto L_2766;
L_2766: /* 2766 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2769; if (pc86_tick()) return 0; goto L_2769;
L_2769: /* 2769 jnc 0x270d */
  if (pc86_cond(3)) { c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d; } c.ip = 0x276b; if (pc86_tick()) return 0; goto L_276b;
L_276b: /* 276b jmp 0x2777 */
  c.ip = 0x2777; if (pc86_tick()) return 0; goto L_2777;
L_276d: /* 276d nop */
  ; c.ip = 0x276e; if (pc86_tick()) return 0; goto L_276e;
L_276e: /* 276e add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2771; if (pc86_tick()) return 0; goto L_2771;
L_2771: /* 2771 jc 0x270d */
  if (pc86_cond(2)) { c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d; } c.ip = 0x2773; if (pc86_tick()) return 0; goto L_2773;
L_2773: /* 2773 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x2775; if (pc86_tick()) return 0; goto L_2775;
L_2775: /* 2775 jnc 0x270d */
  if (pc86_cond(3)) { c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d; } c.ip = 0x2777; if (pc86_tick()) return 0; goto L_2777;
L_2777: /* 2777 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x277a; if (pc86_tick()) return 0; goto L_277a;
L_277a: /* 277a inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x277b; if (pc86_tick()) return 0; goto L_277b;
L_277b: /* 277b mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x277d; if (pc86_tick()) return 0; goto L_277d;
L_277d: /* 277d sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x277f; if (pc86_tick()) return 0; goto L_277f;
L_277f: /* 277f mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2782; if (pc86_tick()) return 0; goto L_2782;
L_2782: /* 2782 and cl,cl */
  { uint32_t v = pc86_alu(4, R8(1), R8(1), 0); R8(1) = v; } c.ip = 0x2784; if (pc86_tick()) return 0; goto L_2784;
L_2784: /* 2784 jns 0x278b */
  if (pc86_cond(9)) { c.ip = 0x278b; if (pc86_tick()) return 0; goto L_278b; } c.ip = 0x2786; if (pc86_tick()) return 0; goto L_2786;
L_2786: /* 2786 nop */
  ; c.ip = 0x2787; if (pc86_tick()) return 0; goto L_2787;
L_2787: /* 2787 nop */
  ; c.ip = 0x2788; if (pc86_tick()) return 0; goto L_2788;
L_2788: /* 2788 nop */
  ; c.ip = 0x2789; if (pc86_tick()) return 0; goto L_2789;
L_2789: /* 2789 dec ch */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(5), 1, 0); R8(5) = v; SETF(F_CF, cf); } c.ip = 0x278b; if (pc86_tick()) return 0; goto L_278b;
L_278b: /* 278b add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x278d; if (pc86_tick()) return 0; goto L_278d;
L_278d: /* 278d and ah,ah */
  { uint32_t v = pc86_alu(4, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x278f; if (pc86_tick()) return 0; goto L_278f;
L_278f: /* 278f jz 0x27a3 */
  if (pc86_cond(4)) { c.ip = 0x27a3; if (pc86_tick()) return 0; goto L_27a3; } c.ip = 0x2791; if (pc86_tick()) return 0; goto L_2791;
L_2791: /* 2791 nop */
  ; c.ip = 0x2792; if (pc86_tick()) return 0; goto L_2792;
L_2792: /* 2792 nop */
  ; c.ip = 0x2793; if (pc86_tick()) return 0; goto L_2793;
L_2793: /* 2793 nop */
  ; c.ip = 0x2794; if (pc86_tick()) return 0; goto L_2794;
L_2794: /* 2794 cmp ah,0x1 */
  pc86_alu(7, R8(4), 0x1, 0); c.ip = 0x2797; if (pc86_tick()) return 0; goto L_2797;
L_2797: /* 2797 jz 0x279c */
  if (pc86_cond(4)) { c.ip = 0x279c; if (pc86_tick()) return 0; goto L_279c; } c.ip = 0x2799; if (pc86_tick()) return 0; goto L_2799;
L_2799: /* 2799 jmp 0x270d */
  c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d;
L_279c: /* 279c cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x279e; if (pc86_tick()) return 0; goto L_279e;
L_279e: /* 279e jc 0x27a3 */
  if (pc86_cond(2)) { c.ip = 0x27a3; if (pc86_tick()) return 0; goto L_27a3; } c.ip = 0x27a0; if (pc86_tick()) return 0; goto L_27a0;
L_27a0: /* 27a0 jmp 0x270d */
  c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d;
L_27a3: /* 27a3 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x27a6; if (pc86_tick()) return 0; goto L_27a6;
L_27a6: /* 27a6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_27a7: /* 27a7 mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x27aa; if (pc86_tick()) return 0; goto L_27aa;
L_27aa: /* 27aa test al,0x80 */
  pc86_alu(4, R8(0), 0x80, 0); c.ip = 0x27ac; if (pc86_tick()) return 0; goto L_27ac;
L_27ac: /* 27ac jz 0x27ca */
  if (pc86_cond(4)) { c.ip = 0x27ca; if (pc86_tick()) return 0; goto L_27ca; } c.ip = 0x27ae; if (pc86_tick()) return 0; goto L_27ae;
L_27ae: /* 27ae nop */
  ; c.ip = 0x27af; if (pc86_tick()) return 0; goto L_27af;
L_27af: /* 27af nop */
  ; c.ip = 0x27b0; if (pc86_tick()) return 0; goto L_27b0;
L_27b0: /* 27b0 nop */
  ; c.ip = 0x27b1; if (pc86_tick()) return 0; goto L_27b1;
L_27b1: /* 27b1 mov bl,byte [0x7e80] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7e80)); c.ip = 0x27b5; if (pc86_tick()) return 0; goto L_27b5;
L_27b5: /* 27b5 add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x27b8; if (pc86_tick()) return 0; goto L_27b8;
L_27b8: /* 27b8 mov dx,word [0x7e82] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x27bc; if (pc86_tick()) return 0; goto L_27bc;
L_27bc: /* 27bc add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x27bf; if (pc86_tick()) return 0; goto L_27bf;
L_27bf: /* 27bf call 0x13ed */
  pc86_push(0x27c2); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_27c2: /* 27c2 jz 0x2836 */
  if (pc86_cond(4)) { c.ip = 0x2836; if (pc86_tick()) return 0; return 0; } c.ip = 0x27c4; if (pc86_tick()) return 0; goto L_27c4;
L_27c4: /* 27c4 nop */
  ; c.ip = 0x27c5; if (pc86_tick()) return 0; goto L_27c5;
L_27c5: /* 27c5 nop */
  ; c.ip = 0x27c6; if (pc86_tick()) return 0; goto L_27c6;
L_27c6: /* 27c6 nop */
  ; c.ip = 0x27c7; if (pc86_tick()) return 0; goto L_27c7;
L_27c7: /* 27c7 mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x27ca; if (pc86_tick()) return 0; goto L_27ca;
L_27ca: /* 27ca test al,0x40 */
  pc86_alu(4, R8(0), 0x40, 0); c.ip = 0x27cc; if (pc86_tick()) return 0; goto L_27cc;
L_27cc: /* 27cc jz 0x27ee */
  if (pc86_cond(4)) { c.ip = 0x27ee; if (pc86_tick()) return 0; goto L_27ee; } c.ip = 0x27ce; if (pc86_tick()) return 0; goto L_27ce;
L_27ce: /* 27ce nop */
  ; c.ip = 0x27cf; if (pc86_tick()) return 0; goto L_27cf;
L_27cf: /* 27cf nop */
  ; c.ip = 0x27d0; if (pc86_tick()) return 0; goto L_27d0;
L_27d0: /* 27d0 nop */
  ; c.ip = 0x27d1; if (pc86_tick()) return 0; goto L_27d1;
L_27d1: /* 27d1 mov al,byte [0x7d6a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6a)); c.ip = 0x27d4; if (pc86_tick()) return 0; goto L_27d4;
L_27d4: /* 27d4 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x27d6; if (pc86_tick()) return 0; goto L_27d6;
L_27d6: /* 27d6 jz 0x27eb */
  if (pc86_cond(4)) { c.ip = 0x27eb; if (pc86_tick()) return 0; goto L_27eb; } c.ip = 0x27d8; if (pc86_tick()) return 0; goto L_27d8;
L_27d8: /* 27d8 nop */
  ; c.ip = 0x27d9; if (pc86_tick()) return 0; goto L_27d9;
L_27d9: /* 27d9 nop */
  ; c.ip = 0x27da; if (pc86_tick()) return 0; goto L_27da;
L_27da: /* 27da nop */
  ; c.ip = 0x27db; if (pc86_tick()) return 0; goto L_27db;
L_27db: /* 27db mov bl,byte [0x7d7b] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7b)); c.ip = 0x27df; if (pc86_tick()) return 0; goto L_27df;
L_27df: /* 27df mov dx,word [0x7d7c] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7c)); c.ip = 0x27e3; if (pc86_tick()) return 0; goto L_27e3;
L_27e3: /* 27e3 call 0x13ed */
  pc86_push(0x27e6); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_27e6: /* 27e6 jz 0x2836 */
  if (pc86_cond(4)) { c.ip = 0x2836; if (pc86_tick()) return 0; return 0; } c.ip = 0x27e8; if (pc86_tick()) return 0; goto L_27e8;
L_27e8: /* 27e8 nop */
  ; c.ip = 0x27e9; if (pc86_tick()) return 0; goto L_27e9;
L_27e9: /* 27e9 nop */
  ; c.ip = 0x27ea; if (pc86_tick()) return 0; goto L_27ea;
L_27ea: /* 27ea nop */
  ; c.ip = 0x27eb; if (pc86_tick()) return 0; goto L_27eb;
L_27eb: /* 27eb mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x27ee; if (pc86_tick()) return 0; goto L_27ee;
L_27ee: /* 27ee test al,0x20 */
  pc86_alu(4, R8(0), 0x20, 0); c.ip = 0x27f0; if (pc86_tick()) return 0; goto L_27f0;
L_27f0: /* 27f0 jz 0x281a */
  if (pc86_cond(4)) { c.ip = 0x281a; if (pc86_tick()) return 0; return 0; } c.ip = 0x27f2; if (pc86_tick()) return 0; goto L_27f2;
L_27f2: /* 27f2 nop */
  ; c.ip = 0x27f3; if (pc86_tick()) return 0; goto L_27f3;
L_27f3: /* 27f3 nop */
  ; c.ip = 0x27f4; if (pc86_tick()) return 0; goto L_27f4;
L_27f4: /* 27f4 nop */
  ; c.ip = 0x27f5; if (pc86_tick()) return 0; goto L_27f5;
L_27f5: /* 27f5 mov al,byte [0x7eae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7eae)); c.ip = 0x27f8; if (pc86_tick()) return 0; goto L_27f8;
L_27f8: /* 27f8 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x27fa; if (pc86_tick()) return 0; goto L_27fa;
L_27fa: /* 27fa jz 0x2817 */
  if (pc86_cond(4)) { c.ip = 0x2817; if (pc86_tick()) return 0; return 0; } c.ip = 0x27fc; if (pc86_tick()) return 0; goto L_27fc;
L_27fc: /* 27fc nop */
  ; c.ip = 0x27fd; if (pc86_tick()) return 0; goto L_27fd;
L_27fd: /* 27fd nop */
  ; c.ip = 0x27fe; if (pc86_tick()) return 0; goto L_27fe;
L_27fe: /* 27fe nop */
  ; c.ip = 0x27ff; if (pc86_tick()) return 0; goto L_27ff;
L_27ff: /* 27ff mov bl,byte [0x7d7e] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7e)); c.ip = 0x2803; if (pc86_tick()) return 0; return 0;
}

static int ega_page_28(void)
{
  switch (c.ip) {
  case 0x2803: goto L_2803;
  case 0x2807: goto L_2807;
  case 0x280a: goto L_280a;
  case 0x280c: goto L_280c;
  case 0x280d: goto L_280d;
  case 0x280e: goto L_280e;
  case 0x280f: goto L_280f;
  case 0x2814: goto L_2814;
  case 0x2816: goto L_2816;
  case 0x2817: goto L_2817;
  case 0x281a: goto L_281a;
  case 0x281c: goto L_281c;
  case 0x281e: goto L_281e;
  case 0x281f: goto L_281f;
  case 0x2820: goto L_2820;
  case 0x2821: goto L_2821;
  case 0x2822: goto L_2822;
  case 0x2825: goto L_2825;
  case 0x2827: goto L_2827;
  case 0x2829: goto L_2829;
  case 0x282d: goto L_282d;
  case 0x2831: goto L_2831;
  case 0x2834: goto L_2834;
  case 0x2836: goto L_2836;
  case 0x283b: goto L_283b;
  case 0x283d: goto L_283d;
  case 0x283e: goto L_283e;
  case 0x283f: goto L_283f;
  case 0x2840: goto L_2840;
  case 0x2841: goto L_2841;
  case 0x2843: goto L_2843;
  case 0x2845: goto L_2845;
  case 0x2849: goto L_2849;
  case 0x284b: goto L_284b;
  case 0x284c: goto L_284c;
  case 0x284d: goto L_284d;
  case 0x284e: goto L_284e;
  case 0x2850: goto L_2850;
  case 0x2852: goto L_2852;
  case 0x2856: goto L_2856;
  case 0x285a: goto L_285a;
  case 0x285d: goto L_285d;
  case 0x2860: goto L_2860;
  case 0x2861: goto L_2861;
  case 0x2864: goto L_2864;
  case 0x2867: goto L_2867;
  case 0x2869: goto L_2869;
  case 0x286a: goto L_286a;
  case 0x286b: goto L_286b;
  case 0x286c: goto L_286c;
  case 0x286f: goto L_286f;
  case 0x2872: goto L_2872;
  case 0x2874: goto L_2874;
  case 0x2877: goto L_2877;
  case 0x287a: goto L_287a;
  case 0x287c: goto L_287c;
  case 0x287e: goto L_287e;
  case 0x287f: goto L_287f;
  case 0x2880: goto L_2880;
  case 0x2881: goto L_2881;
  case 0x2883: goto L_2883;
  case 0x2884: goto L_2884;
  case 0x2888: goto L_2888;
  case 0x288c: goto L_288c;
  case 0x288f: goto L_288f;
  case 0x2894: goto L_2894;
  case 0x2896: goto L_2896;
  case 0x2897: goto L_2897;
  case 0x2898: goto L_2898;
  case 0x2899: goto L_2899;
  case 0x289c: goto L_289c;
  case 0x289f: goto L_289f;
  case 0x28a1: goto L_28a1;
  case 0x28a2: goto L_28a2;
  case 0x28a3: goto L_28a3;
  case 0x28a4: goto L_28a4;
  case 0x28a9: goto L_28a9;
  case 0x28ac: goto L_28ac;
  case 0x28af: goto L_28af;
  case 0x28b1: goto L_28b1;
  case 0x28b3: goto L_28b3;
  case 0x28b4: goto L_28b4;
  case 0x28b5: goto L_28b5;
  case 0x28b6: goto L_28b6;
  case 0x28b9: goto L_28b9;
  case 0x28bb: goto L_28bb;
  case 0x28be: goto L_28be;
  case 0x28c1: goto L_28c1;
  case 0x28c3: goto L_28c3;
  case 0x28c5: goto L_28c5;
  case 0x28c6: goto L_28c6;
  case 0x28c7: goto L_28c7;
  case 0x28c8: goto L_28c8;
  case 0x28c9: goto L_28c9;
  case 0x28cd: goto L_28cd;
  case 0x28d1: goto L_28d1;
  case 0x28d4: goto L_28d4;
  case 0x28d6: goto L_28d6;
  case 0x28da: goto L_28da;
  case 0x28db: goto L_28db;
  case 0x28de: goto L_28de;
  case 0x28e0: goto L_28e0;
  case 0x28e2: goto L_28e2;
  case 0x28e3: goto L_28e3;
  case 0x28e4: goto L_28e4;
  case 0x28e5: goto L_28e5;
  case 0x28e8: goto L_28e8;
  case 0x28ec: goto L_28ec;
  case 0x28ee: goto L_28ee;
  case 0x28f1: goto L_28f1;
  case 0x28f5: goto L_28f5;
  case 0x28f7: goto L_28f7;
  case 0x28f8: goto L_28f8;
  case 0x28f9: goto L_28f9;
  case 0x28fa: goto L_28fa;
  case 0x28fb: goto L_28fb;
  case 0x28fe: goto L_28fe;
  default: return 2;
  }
L_2803: /* 2803 mov dx,word [0x7d7f] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7f)); c.ip = 0x2807; if (pc86_tick()) return 0; goto L_2807;
L_2807: /* 2807 call 0x13ed */
  pc86_push(0x280a); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_280a: /* 280a jnz 0x2817 */
  if (pc86_cond(5)) { c.ip = 0x2817; if (pc86_tick()) return 0; goto L_2817; } c.ip = 0x280c; if (pc86_tick()) return 0; goto L_280c;
L_280c: /* 280c nop */
  ; c.ip = 0x280d; if (pc86_tick()) return 0; goto L_280d;
L_280d: /* 280d nop */
  ; c.ip = 0x280e; if (pc86_tick()) return 0; goto L_280e;
L_280e: /* 280e nop */
  ; c.ip = 0x280f; if (pc86_tick()) return 0; goto L_280f;
L_280f: /* 280f mov byte [0x7eae],0x0 */
  WB(c.s[3], (uint16_t)(0x7eae), 0x0); c.ip = 0x2814; if (pc86_tick()) return 0; goto L_2814;
L_2814: /* 2814 jmp 0x2836 */
  c.ip = 0x2836; if (pc86_tick()) return 0; goto L_2836;
L_2816: /* 2816 nop */
  ; c.ip = 0x2817; if (pc86_tick()) return 0; goto L_2817;
L_2817: /* 2817 mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x281a; if (pc86_tick()) return 0; goto L_281a;
L_281a: /* 281a test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x281c; if (pc86_tick()) return 0; goto L_281c;
L_281c: /* 281c jnz 0x2822 */
  if (pc86_cond(5)) { c.ip = 0x2822; if (pc86_tick()) return 0; goto L_2822; } c.ip = 0x281e; if (pc86_tick()) return 0; goto L_281e;
L_281e: /* 281e nop */
  ; c.ip = 0x281f; if (pc86_tick()) return 0; goto L_281f;
L_281f: /* 281f nop */
  ; c.ip = 0x2820; if (pc86_tick()) return 0; goto L_2820;
L_2820: /* 2820 nop */
  ; c.ip = 0x2821; if (pc86_tick()) return 0; goto L_2821;
L_2821: /* 2821 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2822: /* 2822 mov al,byte [0x7d85] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d85)); c.ip = 0x2825; if (pc86_tick()) return 0; goto L_2825;
L_2825: /* 2825 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2827; if (pc86_tick()) return 0; goto L_2827;
L_2827: /* 2827 jz 0x2821 */
  if (pc86_cond(4)) { c.ip = 0x2821; if (pc86_tick()) return 0; goto L_2821; } c.ip = 0x2829; if (pc86_tick()) return 0; goto L_2829;
L_2829: /* 2829 mov bl,byte [0x7d82] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d82)); c.ip = 0x282d; if (pc86_tick()) return 0; goto L_282d;
L_282d: /* 282d mov dx,word [0x7d83] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d83)); c.ip = 0x2831; if (pc86_tick()) return 0; goto L_2831;
L_2831: /* 2831 call 0x13ed */
  pc86_push(0x2834); c.ip = 0x13ed; if (pc86_tick()) return 0; return 0;
L_2834: /* 2834 jnz 0x2821 */
  if (pc86_cond(5)) { c.ip = 0x2821; if (pc86_tick()) return 0; goto L_2821; } c.ip = 0x2836; if (pc86_tick()) return 0; goto L_2836;
L_2836: /* 2836 cmp byte [0x7d75],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x7d75)), 0x0, 0); c.ip = 0x283b; if (pc86_tick()) return 0; goto L_283b;
L_283b: /* 283b jz 0x2841 */
  if (pc86_cond(4)) { c.ip = 0x2841; if (pc86_tick()) return 0; goto L_2841; } c.ip = 0x283d; if (pc86_tick()) return 0; goto L_283d;
L_283d: /* 283d nop */
  ; c.ip = 0x283e; if (pc86_tick()) return 0; goto L_283e;
L_283e: /* 283e nop */
  ; c.ip = 0x283f; if (pc86_tick()) return 0; goto L_283f;
L_283f: /* 283f nop */
  ; c.ip = 0x2840; if (pc86_tick()) return 0; goto L_2840;
L_2840: /* 2840 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2841: /* 2841 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2843; if (pc86_tick()) return 0; goto L_2843;
L_2843: /* 2843 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x2845; if (pc86_tick()) return 0; goto L_2845;
L_2845: /* 2845 test byte [si+0x14],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x8, 0); c.ip = 0x2849; if (pc86_tick()) return 0; goto L_2849;
L_2849: /* 2849 jz 0x2850 */
  if (pc86_cond(4)) { c.ip = 0x2850; if (pc86_tick()) return 0; goto L_2850; } c.ip = 0x284b; if (pc86_tick()) return 0; goto L_284b;
L_284b: /* 284b nop */
  ; c.ip = 0x284c; if (pc86_tick()) return 0; goto L_284c;
L_284c: /* 284c nop */
  ; c.ip = 0x284d; if (pc86_tick()) return 0; goto L_284d;
L_284d: /* 284d nop */
  ; c.ip = 0x284e; if (pc86_tick()) return 0; goto L_284e;
L_284e: /* 284e or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2850; if (pc86_tick()) return 0; goto L_2850;
L_2850: /* 2850 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x2852; if (pc86_tick()) return 0; goto L_2852;
L_2852: /* 2852 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x2856; if (pc86_tick()) return 0; goto L_2856;
L_2856: /* 2856 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x285a; if (pc86_tick()) return 0; goto L_285a;
L_285a: /* 285a mov ax,word [si+0x22] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x22)); c.ip = 0x285d; if (pc86_tick()) return 0; goto L_285d;
L_285d: /* 285d mov word [si+0x24],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[0]); c.ip = 0x2860; if (pc86_tick()) return 0; goto L_2860;
L_2860: /* 2860 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2861: /* 2861 call 0x28db */
  pc86_push(0x2864); c.ip = 0x28db; if (pc86_tick()) return 0; goto L_28db;
L_2864: /* 2864 call 0x12ae */
  pc86_push(0x2867); c.ip = 0x12ae; if (pc86_tick()) return 0; return 0;
L_2867: /* 2867 jnz 0x286f */
  if (pc86_cond(5)) { c.ip = 0x286f; if (pc86_tick()) return 0; goto L_286f; } c.ip = 0x2869; if (pc86_tick()) return 0; goto L_2869;
L_2869: /* 2869 nop */
  ; c.ip = 0x286a; if (pc86_tick()) return 0; goto L_286a;
L_286a: /* 286a nop */
  ; c.ip = 0x286b; if (pc86_tick()) return 0; goto L_286b;
L_286b: /* 286b nop */
  ; c.ip = 0x286c; if (pc86_tick()) return 0; goto L_286c;
L_286c: /* 286c call 0x19cf */
  if (pc_hook_invulnerable()) { c.ip = 0x286f; if (pc86_tick()) return 0; goto L_286f; }
  pc86_push(0x286f); c.ip = 0x19cf; if (pc86_tick()) return 0; return 0;
L_286f: /* 286f call 0x13ac */
  pc86_push(0x2872); c.ip = 0x13ac; if (pc86_tick()) return 0; return 0;
L_2872: /* 2872 jnz 0x2877 */
  if (pc86_cond(5)) { c.ip = 0x2877; if (pc86_tick()) return 0; goto L_2877; } c.ip = 0x2874; if (pc86_tick()) return 0; goto L_2874;
L_2874: /* 2874 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2877: /* 2877 mov al,byte [0x7eae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7eae)); c.ip = 0x287a; if (pc86_tick()) return 0; goto L_287a;
L_287a: /* 287a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x287c; if (pc86_tick()) return 0; goto L_287c;
L_287c: /* 287c jnz 0x2884 */
  if (pc86_cond(5)) { c.ip = 0x2884; if (pc86_tick()) return 0; goto L_2884; } c.ip = 0x287e; if (pc86_tick()) return 0; goto L_287e;
L_287e: /* 287e nop */
  ; c.ip = 0x287f; if (pc86_tick()) return 0; goto L_287f;
L_287f: /* 287f nop */
  ; c.ip = 0x2880; if (pc86_tick()) return 0; goto L_2880;
L_2880: /* 2880 nop */
  ; c.ip = 0x2881; if (pc86_tick()) return 0; goto L_2881;
L_2881: /* 2881 jmp 0x28ac */
  c.ip = 0x28ac; if (pc86_tick()) return 0; goto L_28ac;
L_2883: /* 2883 nop */
  ; c.ip = 0x2884; if (pc86_tick()) return 0; goto L_2884;
L_2884: /* 2884 mov bl,byte [0x7eb0] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7eb0)); c.ip = 0x2888; if (pc86_tick()) return 0; goto L_2888;
L_2888: /* 2888 mov dx,word [0x7eb2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7eb2)); c.ip = 0x288c; if (pc86_tick()) return 0; goto L_288c;
L_288c: /* 288c add dx,0x6 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x6, 1); c.r[2] = v; } c.ip = 0x288f; if (pc86_tick()) return 0; goto L_288f;
L_288f: /* 288f test byte [0x7d87],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x7d87)), 0x80, 0); c.ip = 0x2894; if (pc86_tick()) return 0; goto L_2894;
L_2894: /* 2894 jnz 0x289c */
  if (pc86_cond(5)) { c.ip = 0x289c; if (pc86_tick()) return 0; goto L_289c; } c.ip = 0x2896; if (pc86_tick()) return 0; goto L_2896;
L_2896: /* 2896 nop */
  ; c.ip = 0x2897; if (pc86_tick()) return 0; goto L_2897;
L_2897: /* 2897 nop */
  ; c.ip = 0x2898; if (pc86_tick()) return 0; goto L_2898;
L_2898: /* 2898 nop */
  ; c.ip = 0x2899; if (pc86_tick()) return 0; goto L_2899;
L_2899: /* 2899 add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x289c; if (pc86_tick()) return 0; goto L_289c;
L_289c: /* 289c call 0x1317 */
  pc86_push(0x289f); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_289f: /* 289f jnz 0x28ac */
  if (pc86_cond(5)) { c.ip = 0x28ac; if (pc86_tick()) return 0; goto L_28ac; } c.ip = 0x28a1; if (pc86_tick()) return 0; goto L_28a1;
L_28a1: /* 28a1 nop */
  ; c.ip = 0x28a2; if (pc86_tick()) return 0; goto L_28a2;
L_28a2: /* 28a2 nop */
  ; c.ip = 0x28a3; if (pc86_tick()) return 0; goto L_28a3;
L_28a3: /* 28a3 nop */
  ; c.ip = 0x28a4; if (pc86_tick()) return 0; goto L_28a4;
L_28a4: /* 28a4 mov byte [0x7eae],0x0 */
  WB(c.s[3], (uint16_t)(0x7eae), 0x0); c.ip = 0x28a9; if (pc86_tick()) return 0; goto L_28a9;
L_28a9: /* 28a9 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_28ac: /* 28ac mov al,byte [0x7d85] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d85)); c.ip = 0x28af; if (pc86_tick()) return 0; goto L_28af;
L_28af: /* 28af and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x28b1; if (pc86_tick()) return 0; goto L_28b1;
L_28b1: /* 28b1 jz 0x28be */
  if (pc86_cond(4)) { c.ip = 0x28be; if (pc86_tick()) return 0; goto L_28be; } c.ip = 0x28b3; if (pc86_tick()) return 0; goto L_28b3;
L_28b3: /* 28b3 nop */
  ; c.ip = 0x28b4; if (pc86_tick()) return 0; goto L_28b4;
L_28b4: /* 28b4 nop */
  ; c.ip = 0x28b5; if (pc86_tick()) return 0; goto L_28b5;
L_28b5: /* 28b5 nop */
  ; c.ip = 0x28b6; if (pc86_tick()) return 0; goto L_28b6;
L_28b6: /* 28b6 call 0x134b */
  pc86_push(0x28b9); c.ip = 0x134b; if (pc86_tick()) return 0; return 0;
L_28b9: /* 28b9 jnz 0x28be */
  if (pc86_cond(5)) { c.ip = 0x28be; if (pc86_tick()) return 0; goto L_28be; } c.ip = 0x28bb; if (pc86_tick()) return 0; goto L_28bb;
L_28bb: /* 28bb jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_28be: /* 28be mov al,byte [0x7d6a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d6a)); c.ip = 0x28c1; if (pc86_tick()) return 0; goto L_28c1;
L_28c1: /* 28c1 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x28c3; if (pc86_tick()) return 0; goto L_28c3;
L_28c3: /* 28c3 jnz 0x28c9 */
  if (pc86_cond(5)) { c.ip = 0x28c9; if (pc86_tick()) return 0; goto L_28c9; } c.ip = 0x28c5; if (pc86_tick()) return 0; goto L_28c5;
L_28c5: /* 28c5 nop */
  ; c.ip = 0x28c6; if (pc86_tick()) return 0; goto L_28c6;
L_28c6: /* 28c6 nop */
  ; c.ip = 0x28c7; if (pc86_tick()) return 0; goto L_28c7;
L_28c7: /* 28c7 nop */
  ; c.ip = 0x28c8; if (pc86_tick()) return 0; goto L_28c8;
L_28c8: /* 28c8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28c9: /* 28c9 mov bl,byte [0x7d7b] */
  R8(3) = RB(c.s[3], (uint16_t)(0x7d7b)); c.ip = 0x28cd; if (pc86_tick()) return 0; goto L_28cd;
L_28cd: /* 28cd mov dx,word [0x7d7c] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7d7c)); c.ip = 0x28d1; if (pc86_tick()) return 0; goto L_28d1;
L_28d1: /* 28d1 call 0x1317 */
  pc86_push(0x28d4); c.ip = 0x1317; if (pc86_tick()) return 0; return 0;
L_28d4: /* 28d4 jnz 0x28c8 */
  if (pc86_cond(5)) { c.ip = 0x28c8; if (pc86_tick()) return 0; goto L_28c8; } c.ip = 0x28d6; if (pc86_tick()) return 0; goto L_28d6;
L_28d6: /* 28d6 mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x28da; if (pc86_tick()) return 0; goto L_28da;
L_28da: /* 28da ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28db: /* 28db mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x28de; if (pc86_tick()) return 0; goto L_28de;
L_28de: /* 28de and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x28e0; if (pc86_tick()) return 0; goto L_28e0;
L_28e0: /* 28e0 jz 0x28e8 */
  if (pc86_cond(4)) { c.ip = 0x28e8; if (pc86_tick()) return 0; goto L_28e8; } c.ip = 0x28e2; if (pc86_tick()) return 0; goto L_28e2;
L_28e2: /* 28e2 nop */
  ; c.ip = 0x28e3; if (pc86_tick()) return 0; goto L_28e3;
L_28e3: /* 28e3 nop */
  ; c.ip = 0x28e4; if (pc86_tick()) return 0; goto L_28e4;
L_28e4: /* 28e4 nop */
  ; c.ip = 0x28e5; if (pc86_tick()) return 0; goto L_28e5;
L_28e5: /* 28e5 dec byte [si+0x2e] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), v); SETF(F_CF, cf); } c.ip = 0x28e8; if (pc86_tick()) return 0; goto L_28e8;
L_28e8: /* 28e8 cmp byte [si+0x26],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0xff, 0); c.ip = 0x28ec; if (pc86_tick()) return 0; goto L_28ec;
L_28ec: /* 28ec jz 0x28f1 */
  if (pc86_cond(4)) { c.ip = 0x28f1; if (pc86_tick()) return 0; goto L_28f1; } c.ip = 0x28ee; if (pc86_tick()) return 0; goto L_28ee;
L_28ee: /* 28ee jmp 0x29ca */
  c.ip = 0x29ca; if (pc86_tick()) return 0; return 0;
L_28f1: /* 28f1 cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x28f5; if (pc86_tick()) return 0; goto L_28f5;
L_28f5: /* 28f5 jz 0x28fb */
  if (pc86_cond(4)) { c.ip = 0x28fb; if (pc86_tick()) return 0; goto L_28fb; } c.ip = 0x28f7; if (pc86_tick()) return 0; goto L_28f7;
L_28f7: /* 28f7 nop */
  ; c.ip = 0x28f8; if (pc86_tick()) return 0; goto L_28f8;
L_28f8: /* 28f8 nop */
  ; c.ip = 0x28f9; if (pc86_tick()) return 0; goto L_28f9;
L_28f9: /* 28f9 nop */
  ; c.ip = 0x28fa; if (pc86_tick()) return 0; goto L_28fa;
L_28fa: /* 28fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28fb: /* 28fb mov al,byte [si+0x20] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x28fe; if (pc86_tick()) return 0; goto L_28fe;
L_28fe: /* 28fe add al,0x8 */
  { uint32_t v = pc86_alu(0, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x2900; if (pc86_tick()) return 0; return 0;
}

static int ega_page_29(void)
{
  switch (c.ip) {
  case 0x2900: goto L_2900;
  case 0x2903: goto L_2903;
  case 0x2906: goto L_2906;
  case 0x2909: goto L_2909;
  case 0x290b: goto L_290b;
  case 0x290c: goto L_290c;
  case 0x290d: goto L_290d;
  case 0x290e: goto L_290e;
  case 0x2910: goto L_2910;
  case 0x2913: goto L_2913;
  case 0x2916: goto L_2916;
  case 0x2918: goto L_2918;
  case 0x291b: goto L_291b;
  case 0x291e: goto L_291e;
  case 0x2920: goto L_2920;
  case 0x2922: goto L_2922;
  case 0x2923: goto L_2923;
  case 0x2924: goto L_2924;
  case 0x2925: goto L_2925;
  case 0x2928: goto L_2928;
  case 0x292c: goto L_292c;
  case 0x292e: goto L_292e;
  case 0x2930: goto L_2930;
  case 0x2931: goto L_2931;
  case 0x2932: goto L_2932;
  case 0x2933: goto L_2933;
  case 0x2935: goto L_2935;
  case 0x2938: goto L_2938;
  case 0x293a: goto L_293a;
  case 0x293c: goto L_293c;
  case 0x293f: goto L_293f;
  case 0x2942: goto L_2942;
  case 0x2945: goto L_2945;
  case 0x2947: goto L_2947;
  case 0x2949: goto L_2949;
  case 0x294a: goto L_294a;
  case 0x294b: goto L_294b;
  case 0x294c: goto L_294c;
  case 0x294d: goto L_294d;
  case 0x2950: goto L_2950;
  case 0x2952: goto L_2952;
  case 0x2954: goto L_2954;
  case 0x2957: goto L_2957;
  case 0x295a: goto L_295a;
  case 0x295d: goto L_295d;
  case 0x295f: goto L_295f;
  case 0x2961: goto L_2961;
  case 0x2962: goto L_2962;
  case 0x2963: goto L_2963;
  case 0x2964: goto L_2964;
  case 0x2965: goto L_2965;
  case 0x2967: goto L_2967;
  case 0x2968: goto L_2968;
  case 0x296b: goto L_296b;
  case 0x296d: goto L_296d;
  case 0x296e: goto L_296e;
  case 0x296f: goto L_296f;
  case 0x2970: goto L_2970;
  case 0x2973: goto L_2973;
  case 0x2975: goto L_2975;
  case 0x2976: goto L_2976;
  case 0x2979: goto L_2979;
  case 0x297b: goto L_297b;
  case 0x297c: goto L_297c;
  case 0x297d: goto L_297d;
  case 0x297e: goto L_297e;
  case 0x2981: goto L_2981;
  case 0x2983: goto L_2983;
  case 0x2984: goto L_2984;
  case 0x2985: goto L_2985;
  case 0x2986: goto L_2986;
  case 0x2989: goto L_2989;
  case 0x298a: goto L_298a;
  case 0x298b: goto L_298b;
  case 0x298e: goto L_298e;
  case 0x2990: goto L_2990;
  case 0x2992: goto L_2992;
  case 0x2995: goto L_2995;
  case 0x2998: goto L_2998;
  case 0x299b: goto L_299b;
  case 0x299d: goto L_299d;
  case 0x299e: goto L_299e;
  case 0x29a0: goto L_29a0;
  case 0x29a1: goto L_29a1;
  case 0x29a2: goto L_29a2;
  case 0x29a3: goto L_29a3;
  case 0x29a6: goto L_29a6;
  case 0x29a8: goto L_29a8;
  case 0x29a9: goto L_29a9;
  case 0x29aa: goto L_29aa;
  case 0x29ab: goto L_29ab;
  case 0x29af: goto L_29af;
  case 0x29b1: goto L_29b1;
  case 0x29b2: goto L_29b2;
  case 0x29b5: goto L_29b5;
  case 0x29b8: goto L_29b8;
  case 0x29bb: goto L_29bb;
  case 0x29be: goto L_29be;
  case 0x29c0: goto L_29c0;
  case 0x29c2: goto L_29c2;
  case 0x29c3: goto L_29c3;
  case 0x29c4: goto L_29c4;
  case 0x29c5: goto L_29c5;
  case 0x29c6: goto L_29c6;
  case 0x29ca: goto L_29ca;
  case 0x29cd: goto L_29cd;
  case 0x29d0: goto L_29d0;
  case 0x29d3: goto L_29d3;
  case 0x29d6: goto L_29d6;
  case 0x29d8: goto L_29d8;
  case 0x29db: goto L_29db;
  case 0x29dd: goto L_29dd;
  case 0x29de: goto L_29de;
  case 0x29df: goto L_29df;
  case 0x29e0: goto L_29e0;
  case 0x29e2: goto L_29e2;
  case 0x29e4: goto L_29e4;
  case 0x29e6: goto L_29e6;
  case 0x29e8: goto L_29e8;
  case 0x29ea: goto L_29ea;
  case 0x29ec: goto L_29ec;
  case 0x29ef: goto L_29ef;
  case 0x29f2: goto L_29f2;
  case 0x29f5: goto L_29f5;
  case 0x29f7: goto L_29f7;
  case 0x29f9: goto L_29f9;
  case 0x29fa: goto L_29fa;
  case 0x29fb: goto L_29fb;
  case 0x29fc: goto L_29fc;
  case 0x29ff: goto L_29ff;
  default: return 2;
  }
L_2900: /* 2900 mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2903; if (pc86_tick()) return 0; goto L_2903;
L_2903: /* 2903 xor ah,byte [si+0x2] */
  { uint32_t v = pc86_alu(6, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(4) = v; } c.ip = 0x2906; if (pc86_tick()) return 0; goto L_2906;
L_2906: /* 2906 and ah,0x4 */
  { uint32_t v = pc86_alu(4, R8(4), 0x4, 0); R8(4) = v; } c.ip = 0x2909; if (pc86_tick()) return 0; goto L_2909;
L_2909: /* 2909 jz 0x2910 */
  if (pc86_cond(4)) { c.ip = 0x2910; if (pc86_tick()) return 0; goto L_2910; } c.ip = 0x290b; if (pc86_tick()) return 0; goto L_290b;
L_290b: /* 290b nop */
  ; c.ip = 0x290c; if (pc86_tick()) return 0; goto L_290c;
L_290c: /* 290c nop */
  ; c.ip = 0x290d; if (pc86_tick()) return 0; goto L_290d;
L_290d: /* 290d nop */
  ; c.ip = 0x290e; if (pc86_tick()) return 0; goto L_290e;
L_290e: /* 290e inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2910; if (pc86_tick()) return 0; goto L_2910;
L_2910: /* 2910 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2913; if (pc86_tick()) return 0; goto L_2913;
L_2913: /* 2913 mov ax,word [0x7e82] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x2916; if (pc86_tick()) return 0; goto L_2916;
L_2916: /* 2916 and al,0xfe */
  { uint32_t v = pc86_alu(4, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x2918; if (pc86_tick()) return 0; goto L_2918;
L_2918: /* 2918 mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x291b; if (pc86_tick()) return 0; goto L_291b;
L_291b: /* 291b and bl,0xfe */
  { uint32_t v = pc86_alu(4, R8(3), 0xfe, 0); R8(3) = v; } c.ip = 0x291e; if (pc86_tick()) return 0; goto L_291e;
L_291e: /* 291e cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x2920; if (pc86_tick()) return 0; goto L_2920;
L_2920: /* 2920 jnz 0x2968 */
  if (pc86_cond(5)) { c.ip = 0x2968; if (pc86_tick()) return 0; goto L_2968; } c.ip = 0x2922; if (pc86_tick()) return 0; goto L_2922;
L_2922: /* 2922 nop */
  ; c.ip = 0x2923; if (pc86_tick()) return 0; goto L_2923;
L_2923: /* 2923 nop */
  ; c.ip = 0x2924; if (pc86_tick()) return 0; goto L_2924;
L_2924: /* 2924 nop */
  ; c.ip = 0x2925; if (pc86_tick()) return 0; goto L_2925;
L_2925: /* 2925 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2928; if (pc86_tick()) return 0; goto L_2928;
L_2928: /* 2928 cmp al,byte [0x7e80] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x7e80)), 0); c.ip = 0x292c; if (pc86_tick()) return 0; goto L_292c;
L_292c: /* 292c mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x292e; if (pc86_tick()) return 0; goto L_292e;
L_292e: /* 292e jc 0x2935 */
  if (pc86_cond(2)) { c.ip = 0x2935; if (pc86_tick()) return 0; goto L_2935; } c.ip = 0x2930; if (pc86_tick()) return 0; goto L_2930;
L_2930: /* 2930 nop */
  ; c.ip = 0x2931; if (pc86_tick()) return 0; goto L_2931;
L_2931: /* 2931 nop */
  ; c.ip = 0x2932; if (pc86_tick()) return 0; goto L_2932;
L_2932: /* 2932 nop */
  ; c.ip = 0x2933; if (pc86_tick()) return 0; goto L_2933;
L_2933: /* 2933 mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x2935; if (pc86_tick()) return 0; goto L_2935;
L_2935: /* 2935 mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x2938; if (pc86_tick()) return 0; goto L_2938;
L_2938: /* 2938 add al,ah */
  { uint32_t v = pc86_alu(0, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x293a; if (pc86_tick()) return 0; goto L_293a;
L_293a: /* 293a mov bl,al */
  R8(3) = R8(0); c.ip = 0x293c; if (pc86_tick()) return 0; goto L_293c;
L_293c: /* 293c mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x293f; if (pc86_tick()) return 0; goto L_293f;
L_293f: /* 293f call 0x11bc */
  pc86_push(0x2942); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_2942: /* 2942 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2945; if (pc86_tick()) return 0; goto L_2945;
L_2945: /* 2945 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x2947; if (pc86_tick()) return 0; goto L_2947;
L_2947: /* 2947 jz 0x294d */
  if (pc86_cond(4)) { c.ip = 0x294d; if (pc86_tick()) return 0; goto L_294d; } c.ip = 0x2949; if (pc86_tick()) return 0; goto L_2949;
L_2949: /* 2949 nop */
  ; c.ip = 0x294a; if (pc86_tick()) return 0; goto L_294a;
L_294a: /* 294a nop */
  ; c.ip = 0x294b; if (pc86_tick()) return 0; goto L_294b;
L_294b: /* 294b nop */
  ; c.ip = 0x294c; if (pc86_tick()) return 0; goto L_294c;
L_294c: /* 294c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_294d: /* 294d mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2950; if (pc86_tick()) return 0; goto L_2950;
L_2950: /* 2950 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2952; if (pc86_tick()) return 0; goto L_2952;
L_2952: /* 2952 jz 0x2957 */
  if (pc86_cond(4)) { c.ip = 0x2957; if (pc86_tick()) return 0; goto L_2957; } c.ip = 0x2954; if (pc86_tick()) return 0; goto L_2954;
L_2954: /* 2954 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2957: /* 2957 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x295a; if (pc86_tick()) return 0; goto L_295a;
L_295a: /* 295a mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x295d; if (pc86_tick()) return 0; goto L_295d;
L_295d: /* 295d and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x295f; if (pc86_tick()) return 0; goto L_295f;
L_295f: /* 295f jz 0x2965 */
  if (pc86_cond(4)) { c.ip = 0x2965; if (pc86_tick()) return 0; goto L_2965; } c.ip = 0x2961; if (pc86_tick()) return 0; goto L_2961;
L_2961: /* 2961 nop */
  ; c.ip = 0x2962; if (pc86_tick()) return 0; goto L_2962;
L_2962: /* 2962 nop */
  ; c.ip = 0x2963; if (pc86_tick()) return 0; goto L_2963;
L_2963: /* 2963 nop */
  ; c.ip = 0x2964; if (pc86_tick()) return 0; goto L_2964;
L_2964: /* 2964 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2965: /* 2965 jmp 0x29c6 */
  c.ip = 0x29c6; if (pc86_tick()) return 0; goto L_29c6;
L_2967: /* 2967 nop */
  ; c.ip = 0x2968; if (pc86_tick()) return 0; goto L_2968;
L_2968: /* 2968 mov ax,0xfffe */
  c.r[0] = 0xfffe; c.ip = 0x296b; if (pc86_tick()) return 0; goto L_296b;
L_296b: /* 296b jc 0x2973 */
  if (pc86_cond(2)) { c.ip = 0x2973; if (pc86_tick()) return 0; goto L_2973; } c.ip = 0x296d; if (pc86_tick()) return 0; goto L_296d;
L_296d: /* 296d nop */
  ; c.ip = 0x296e; if (pc86_tick()) return 0; goto L_296e;
L_296e: /* 296e nop */
  ; c.ip = 0x296f; if (pc86_tick()) return 0; goto L_296f;
L_296f: /* 296f nop */
  ; c.ip = 0x2970; if (pc86_tick()) return 0; goto L_2970;
L_2970: /* 2970 mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x2973; if (pc86_tick()) return 0; goto L_2973;
L_2973: /* 2973 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2975; if (pc86_tick()) return 0; goto L_2975;
L_2975: /* 2975 push ax */
  pc86_push(c.r[0]); c.ip = 0x2976; if (pc86_tick()) return 0; goto L_2976;
L_2976: /* 2976 cmp bh,0x0 */
  pc86_alu(7, R8(7), 0x0, 0); c.ip = 0x2979; if (pc86_tick()) return 0; goto L_2979;
L_2979: /* 2979 jz 0x2990 */
  if (pc86_cond(4)) { c.ip = 0x2990; if (pc86_tick()) return 0; goto L_2990; } c.ip = 0x297b; if (pc86_tick()) return 0; goto L_297b;
L_297b: /* 297b nop */
  ; c.ip = 0x297c; if (pc86_tick()) return 0; goto L_297c;
L_297c: /* 297c nop */
  ; c.ip = 0x297d; if (pc86_tick()) return 0; goto L_297d;
L_297d: /* 297d nop */
  ; c.ip = 0x297e; if (pc86_tick()) return 0; goto L_297e;
L_297e: /* 297e cmp bh,0x1 */
  pc86_alu(7, R8(7), 0x1, 0); c.ip = 0x2981; if (pc86_tick()) return 0; goto L_2981;
L_2981: /* 2981 jz 0x298b */
  if (pc86_cond(4)) { c.ip = 0x298b; if (pc86_tick()) return 0; goto L_298b; } c.ip = 0x2983; if (pc86_tick()) return 0; goto L_2983;
L_2983: /* 2983 nop */
  ; c.ip = 0x2984; if (pc86_tick()) return 0; goto L_2984;
L_2984: /* 2984 nop */
  ; c.ip = 0x2985; if (pc86_tick()) return 0; goto L_2985;
L_2985: /* 2985 nop */
  ; c.ip = 0x2986; if (pc86_tick()) return 0; goto L_2986;
L_2986: /* 2986 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2989; if (pc86_tick()) return 0; goto L_2989;
L_2989: /* 2989 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x298a; if (pc86_tick()) return 0; goto L_298a;
L_298a: /* 298a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_298b: /* 298b cmp bl,0x40 */
  pc86_alu(7, R8(3), 0x40, 0); c.ip = 0x298e; if (pc86_tick()) return 0; goto L_298e;
L_298e: /* 298e jnc 0x2986 */
  if (pc86_cond(3)) { c.ip = 0x2986; if (pc86_tick()) return 0; goto L_2986; } c.ip = 0x2990; if (pc86_tick()) return 0; goto L_2990;
L_2990: /* 2990 mov dx,bx */
  c.r[2] = c.r[3]; c.ip = 0x2992; if (pc86_tick()) return 0; goto L_2992;
L_2992: /* 2992 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2995; if (pc86_tick()) return 0; goto L_2995;
L_2995: /* 2995 call 0x11bc */
  pc86_push(0x2998); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_2998: /* 2998 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x299b; if (pc86_tick()) return 0; goto L_299b;
L_299b: /* 299b and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x299d; if (pc86_tick()) return 0; goto L_299d;
L_299d: /* 299d pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x299e; if (pc86_tick()) return 0; goto L_299e;
L_299e: /* 299e jz 0x29b8 */
  if (pc86_cond(4)) { c.ip = 0x29b8; if (pc86_tick()) return 0; goto L_29b8; } c.ip = 0x29a0; if (pc86_tick()) return 0; goto L_29a0;
L_29a0: /* 29a0 nop */
  ; c.ip = 0x29a1; if (pc86_tick()) return 0; goto L_29a1;
L_29a1: /* 29a1 nop */
  ; c.ip = 0x29a2; if (pc86_tick()) return 0; goto L_29a2;
L_29a2: /* 29a2 nop */
  ; c.ip = 0x29a3; if (pc86_tick()) return 0; goto L_29a3;
L_29a3: /* 29a3 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x29a6; if (pc86_tick()) return 0; goto L_29a6;
L_29a6: /* 29a6 jnz 0x29b2 */
  if (pc86_cond(5)) { c.ip = 0x29b2; if (pc86_tick()) return 0; goto L_29b2; } c.ip = 0x29a8; if (pc86_tick()) return 0; goto L_29a8;
L_29a8: /* 29a8 nop */
  ; c.ip = 0x29a9; if (pc86_tick()) return 0; goto L_29a9;
L_29a9: /* 29a9 nop */
  ; c.ip = 0x29aa; if (pc86_tick()) return 0; goto L_29aa;
L_29aa: /* 29aa nop */
  ; c.ip = 0x29ab; if (pc86_tick()) return 0; goto L_29ab;
L_29ab: /* 29ab mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x29af; if (pc86_tick()) return 0; goto L_29af;
L_29af: /* 29af jmp 0x29ca */
  c.ip = 0x29ca; if (pc86_tick()) return 0; goto L_29ca;
L_29b1: /* 29b1 nop */
  ; c.ip = 0x29b2; if (pc86_tick()) return 0; goto L_29b2;
L_29b2: /* 29b2 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x29b5; if (pc86_tick()) return 0; goto L_29b5;
L_29b5: /* 29b5 jmp 0x2925 */
  c.ip = 0x2925; if (pc86_tick()) return 0; goto L_2925;
L_29b8: /* 29b8 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x29bb; if (pc86_tick()) return 0; goto L_29bb;
L_29bb: /* 29bb mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x29be; if (pc86_tick()) return 0; goto L_29be;
L_29be: /* 29be and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x29c0; if (pc86_tick()) return 0; goto L_29c0;
L_29c0: /* 29c0 jz 0x29c6 */
  if (pc86_cond(4)) { c.ip = 0x29c6; if (pc86_tick()) return 0; goto L_29c6; } c.ip = 0x29c2; if (pc86_tick()) return 0; goto L_29c2;
L_29c2: /* 29c2 nop */
  ; c.ip = 0x29c3; if (pc86_tick()) return 0; goto L_29c3;
L_29c3: /* 29c3 nop */
  ; c.ip = 0x29c4; if (pc86_tick()) return 0; goto L_29c4;
L_29c4: /* 29c4 nop */
  ; c.ip = 0x29c5; if (pc86_tick()) return 0; goto L_29c5;
L_29c5: /* 29c5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_29c6: /* 29c6 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x29ca; if (pc86_tick()) return 0; goto L_29ca;
L_29ca: /* 29ca mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x29cd; if (pc86_tick()) return 0; goto L_29cd;
L_29cd: /* 29cd mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x29d0; if (pc86_tick()) return 0; goto L_29d0;
L_29d0: /* 29d0 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x29d3; if (pc86_tick()) return 0; goto L_29d3;
L_29d3: /* 29d3 mov bx,word [si+0x2c] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x29d6; if (pc86_tick()) return 0; goto L_29d6;
L_29d6: /* 29d6 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x29d8; if (pc86_tick()) return 0; goto L_29d8;
L_29d8: /* 29d8 test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x29db; if (pc86_tick()) return 0; goto L_29db;
L_29db: /* 29db jz 0x29e2 */
  if (pc86_cond(4)) { c.ip = 0x29e2; if (pc86_tick()) return 0; goto L_29e2; } c.ip = 0x29dd; if (pc86_tick()) return 0; goto L_29dd;
L_29dd: /* 29dd nop */
  ; c.ip = 0x29de; if (pc86_tick()) return 0; goto L_29de;
L_29de: /* 29de nop */
  ; c.ip = 0x29df; if (pc86_tick()) return 0; goto L_29df;
L_29df: /* 29df nop */
  ; c.ip = 0x29e0; if (pc86_tick()) return 0; goto L_29e0;
L_29e0: /* 29e0 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x29e2; if (pc86_tick()) return 0; goto L_29e2;
L_29e2: /* 29e2 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x29e4; if (pc86_tick()) return 0; goto L_29e4;
L_29e4: /* 29e4 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x29e6; if (pc86_tick()) return 0; goto L_29e6;
L_29e6: /* 29e6 mov ah,dl */
  R8(4) = R8(2); c.ip = 0x29e8; if (pc86_tick()) return 0; goto L_29e8;
L_29e8: /* 29e8 mov dl,dh */
  R8(2) = R8(6); c.ip = 0x29ea; if (pc86_tick()) return 0; goto L_29ea;
L_29ea: /* 29ea mov dh,al */
  R8(6) = R8(0); c.ip = 0x29ec; if (pc86_tick()) return 0; goto L_29ec;
L_29ec: /* 29ec mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x29ef; if (pc86_tick()) return 0; goto L_29ef;
L_29ef: /* 29ef call 0x11bc */
  pc86_push(0x29f2); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_29f2: /* 29f2 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x29f5; if (pc86_tick()) return 0; goto L_29f5;
L_29f5: /* 29f5 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x29f7; if (pc86_tick()) return 0; goto L_29f7;
L_29f7: /* 29f7 jnz 0x2a5b */
  if (pc86_cond(5)) { c.ip = 0x2a5b; if (pc86_tick()) return 0; return 0; } c.ip = 0x29f9; if (pc86_tick()) return 0; goto L_29f9;
L_29f9: /* 29f9 nop */
  ; c.ip = 0x29fa; if (pc86_tick()) return 0; goto L_29fa;
L_29fa: /* 29fa nop */
  ; c.ip = 0x29fb; if (pc86_tick()) return 0; goto L_29fb;
L_29fb: /* 29fb nop */
  ; c.ip = 0x29fc; if (pc86_tick()) return 0; goto L_29fc;
L_29fc: /* 29fc mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x29ff; if (pc86_tick()) return 0; goto L_29ff;
L_29ff: /* 29ff and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2a01; if (pc86_tick()) return 0; return 0;
}

static int ega_page_2a(void)
{
  switch (c.ip) {
  case 0x2a01: goto L_2a01;
  case 0x2a03: goto L_2a03;
  case 0x2a06: goto L_2a06;
  case 0x2a09: goto L_2a09;
  case 0x2a0b: goto L_2a0b;
  case 0x2a0c: goto L_2a0c;
  case 0x2a0d: goto L_2a0d;
  case 0x2a0e: goto L_2a0e;
  case 0x2a11: goto L_2a11;
  case 0x2a13: goto L_2a13;
  case 0x2a14: goto L_2a14;
  case 0x2a15: goto L_2a15;
  case 0x2a16: goto L_2a16;
  case 0x2a19: goto L_2a19;
  case 0x2a1a: goto L_2a1a;
  case 0x2a1d: goto L_2a1d;
  case 0x2a1f: goto L_2a1f;
  case 0x2a21: goto L_2a21;
  case 0x2a22: goto L_2a22;
  case 0x2a23: goto L_2a23;
  case 0x2a24: goto L_2a24;
  case 0x2a27: goto L_2a27;
  case 0x2a29: goto L_2a29;
  case 0x2a2b: goto L_2a2b;
  case 0x2a2d: goto L_2a2d;
  case 0x2a2e: goto L_2a2e;
  case 0x2a2f: goto L_2a2f;
  case 0x2a30: goto L_2a30;
  case 0x2a34: goto L_2a34;
  case 0x2a36: goto L_2a36;
  case 0x2a38: goto L_2a38;
  case 0x2a39: goto L_2a39;
  case 0x2a3a: goto L_2a3a;
  case 0x2a3b: goto L_2a3b;
  case 0x2a3f: goto L_2a3f;
  case 0x2a40: goto L_2a40;
  case 0x2a43: goto L_2a43;
  case 0x2a46: goto L_2a46;
  case 0x2a49: goto L_2a49;
  case 0x2a4c: goto L_2a4c;
  case 0x2a4f: goto L_2a4f;
  case 0x2a51: goto L_2a51;
  case 0x2a52: goto L_2a52;
  case 0x2a53: goto L_2a53;
  case 0x2a54: goto L_2a54;
  case 0x2a57: goto L_2a57;
  case 0x2a5a: goto L_2a5a;
  case 0x2a5b: goto L_2a5b;
  case 0x2a5e: goto L_2a5e;
  case 0x2a60: goto L_2a60;
  case 0x2a62: goto L_2a62;
  case 0x2a65: goto L_2a65;
  case 0x2a6a: goto L_2a6a;
  case 0x2a6e: goto L_2a6e;
  case 0x2a70: goto L_2a70;
  case 0x2a71: goto L_2a71;
  case 0x2a72: goto L_2a72;
  case 0x2a73: goto L_2a73;
  case 0x2a74: goto L_2a74;
  case 0x2a77: goto L_2a77;
  case 0x2a79: goto L_2a79;
  case 0x2a7b: goto L_2a7b;
  case 0x2a7c: goto L_2a7c;
  case 0x2a7d: goto L_2a7d;
  case 0x2a7e: goto L_2a7e;
  case 0x2a81: goto L_2a81;
  case 0x2a83: goto L_2a83;
  case 0x2a85: goto L_2a85;
  case 0x2a87: goto L_2a87;
  case 0x2a88: goto L_2a88;
  case 0x2a89: goto L_2a89;
  case 0x2a8a: goto L_2a8a;
  case 0x2a8e: goto L_2a8e;
  case 0x2a91: goto L_2a91;
  case 0x2a93: goto L_2a93;
  case 0x2a95: goto L_2a95;
  case 0x2a96: goto L_2a96;
  case 0x2a97: goto L_2a97;
  case 0x2a98: goto L_2a98;
  case 0x2a9c: goto L_2a9c;
  case 0x2a9d: goto L_2a9d;
  case 0x2aa0: goto L_2aa0;
  case 0x2aa4: goto L_2aa4;
  case 0x2aa6: goto L_2aa6;
  case 0x2aa7: goto L_2aa7;
  case 0x2aa8: goto L_2aa8;
  case 0x2aa9: goto L_2aa9;
  case 0x2aac: goto L_2aac;
  case 0x2aaf: goto L_2aaf;
  case 0x2ab1: goto L_2ab1;
  case 0x2ab3: goto L_2ab3;
  case 0x2ab5: goto L_2ab5;
  case 0x2ab7: goto L_2ab7;
  case 0x2ab9: goto L_2ab9;
  case 0x2abb: goto L_2abb;
  case 0x2abd: goto L_2abd;
  case 0x2ac0: goto L_2ac0;
  case 0x2ac3: goto L_2ac3;
  case 0x2ac6: goto L_2ac6;
  case 0x2ac8: goto L_2ac8;
  case 0x2aca: goto L_2aca;
  case 0x2acb: goto L_2acb;
  case 0x2acc: goto L_2acc;
  case 0x2acd: goto L_2acd;
  case 0x2ad1: goto L_2ad1;
  case 0x2ad3: goto L_2ad3;
  case 0x2ad5: goto L_2ad5;
  case 0x2ad7: goto L_2ad7;
  case 0x2ad8: goto L_2ad8;
  case 0x2ad9: goto L_2ad9;
  case 0x2ada: goto L_2ada;
  case 0x2add: goto L_2add;
  case 0x2adf: goto L_2adf;
  case 0x2ae0: goto L_2ae0;
  case 0x2ae1: goto L_2ae1;
  case 0x2ae2: goto L_2ae2;
  case 0x2ae4: goto L_2ae4;
  case 0x2ae5: goto L_2ae5;
  case 0x2ae8: goto L_2ae8;
  case 0x2aea: goto L_2aea;
  case 0x2aec: goto L_2aec;
  case 0x2aed: goto L_2aed;
  case 0x2aee: goto L_2aee;
  case 0x2aef: goto L_2aef;
  case 0x2af1: goto L_2af1;
  case 0x2af4: goto L_2af4;
  case 0x2af7: goto L_2af7;
  case 0x2afa: goto L_2afa;
  case 0x2afc: goto L_2afc;
  case 0x2afe: goto L_2afe;
  case 0x2aff: goto L_2aff;
  default: return 2;
  }
L_2a01: /* 2a01 jz 0x2a06 */
  if (pc86_cond(4)) { c.ip = 0x2a06; if (pc86_tick()) return 0; goto L_2a06; } c.ip = 0x2a03; if (pc86_tick()) return 0; goto L_2a03;
L_2a03: /* 2a03 jmp 0x24c4 */
  c.ip = 0x24c4; if (pc86_tick()) return 0; return 0;
L_2a06: /* 2a06 cmp dh,0x0 */
  pc86_alu(7, R8(6), 0x0, 0); c.ip = 0x2a09; if (pc86_tick()) return 0; goto L_2a09;
L_2a09: /* 2a09 jz 0x2a1a */
  if (pc86_cond(4)) { c.ip = 0x2a1a; if (pc86_tick()) return 0; goto L_2a1a; } c.ip = 0x2a0b; if (pc86_tick()) return 0; goto L_2a0b;
L_2a0b: /* 2a0b nop */
  ; c.ip = 0x2a0c; if (pc86_tick()) return 0; goto L_2a0c;
L_2a0c: /* 2a0c nop */
  ; c.ip = 0x2a0d; if (pc86_tick()) return 0; goto L_2a0d;
L_2a0d: /* 2a0d nop */
  ; c.ip = 0x2a0e; if (pc86_tick()) return 0; goto L_2a0e;
L_2a0e: /* 2a0e cmp dl,0x40 */
  pc86_alu(7, R8(2), 0x40, 0); c.ip = 0x2a11; if (pc86_tick()) return 0; goto L_2a11;
L_2a11: /* 2a11 jc 0x2a1a */
  if (pc86_cond(2)) { c.ip = 0x2a1a; if (pc86_tick()) return 0; goto L_2a1a; } c.ip = 0x2a13; if (pc86_tick()) return 0; goto L_2a13;
L_2a13: /* 2a13 nop */
  ; c.ip = 0x2a14; if (pc86_tick()) return 0; goto L_2a14;
L_2a14: /* 2a14 nop */
  ; c.ip = 0x2a15; if (pc86_tick()) return 0; goto L_2a15;
L_2a15: /* 2a15 nop */
  ; c.ip = 0x2a16; if (pc86_tick()) return 0; goto L_2a16;
L_2a16: /* 2a16 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2a19; if (pc86_tick()) return 0; goto L_2a19;
L_2a19: /* 2a19 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a1a: /* 2a1a mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2a1d; if (pc86_tick()) return 0; goto L_2a1d;
L_2a1d: /* 2a1d and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2a1f; if (pc86_tick()) return 0; goto L_2a1f;
L_2a1f: /* 2a1f jz 0x2a40 */
  if (pc86_cond(4)) { c.ip = 0x2a40; if (pc86_tick()) return 0; goto L_2a40; } c.ip = 0x2a21; if (pc86_tick()) return 0; goto L_2a21;
L_2a21: /* 2a21 nop */
  ; c.ip = 0x2a22; if (pc86_tick()) return 0; goto L_2a22;
L_2a22: /* 2a22 nop */
  ; c.ip = 0x2a23; if (pc86_tick()) return 0; goto L_2a23;
L_2a23: /* 2a23 nop */
  ; c.ip = 0x2a24; if (pc86_tick()) return 0; goto L_2a24;
L_2a24: /* 2a24 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2a27; if (pc86_tick()) return 0; goto L_2a27;
L_2a27: /* 2a27 and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x2a29; if (pc86_tick()) return 0; goto L_2a29;
L_2a29: /* 2a29 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x2a2b; if (pc86_tick()) return 0; goto L_2a2b;
L_2a2b: /* 2a2b jnz 0x2a5b */
  if (pc86_cond(5)) { c.ip = 0x2a5b; if (pc86_tick()) return 0; goto L_2a5b; } c.ip = 0x2a2d; if (pc86_tick()) return 0; goto L_2a2d;
L_2a2d: /* 2a2d nop */
  ; c.ip = 0x2a2e; if (pc86_tick()) return 0; goto L_2a2e;
L_2a2e: /* 2a2e nop */
  ; c.ip = 0x2a2f; if (pc86_tick()) return 0; goto L_2a2f;
L_2a2f: /* 2a2f nop */
  ; c.ip = 0x2a30; if (pc86_tick()) return 0; goto L_2a30;
L_2a30: /* 2a30 mov cx,word [0x7e82] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x2a34; if (pc86_tick()) return 0; goto L_2a34;
L_2a34: /* 2a34 cmp dx,cx */
  pc86_alu(7, c.r[2], c.r[1], 1); c.ip = 0x2a36; if (pc86_tick()) return 0; goto L_2a36;
L_2a36: /* 2a36 jnc 0x2a5b */
  if (pc86_cond(3)) { c.ip = 0x2a5b; if (pc86_tick()) return 0; goto L_2a5b; } c.ip = 0x2a38; if (pc86_tick()) return 0; goto L_2a38;
L_2a38: /* 2a38 nop */
  ; c.ip = 0x2a39; if (pc86_tick()) return 0; goto L_2a39;
L_2a39: /* 2a39 nop */
  ; c.ip = 0x2a3a; if (pc86_tick()) return 0; goto L_2a3a;
L_2a3a: /* 2a3a nop */
  ; c.ip = 0x2a3b; if (pc86_tick()) return 0; goto L_2a3b;
L_2a3b: /* 2a3b mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x2a3f; if (pc86_tick()) return 0; goto L_2a3f;
L_2a3f: /* 2a3f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a40: /* 2a40 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x2a43; if (pc86_tick()) return 0; goto L_2a43;
L_2a43: /* 2a43 mov byte [si+0x2a],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(3)); c.ip = 0x2a46; if (pc86_tick()) return 0; goto L_2a46;
L_2a46: /* 2a46 mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2a49; if (pc86_tick()) return 0; goto L_2a49;
L_2a49: /* 2a49 add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2a4c; if (pc86_tick()) return 0; goto L_2a4c;
L_2a4c: /* 2a4c cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x2a4f; if (pc86_tick()) return 0; goto L_2a4f;
L_2a4f: /* 2a4f jc 0x2a57 */
  if (pc86_cond(2)) { c.ip = 0x2a57; if (pc86_tick()) return 0; goto L_2a57; } c.ip = 0x2a51; if (pc86_tick()) return 0; goto L_2a51;
L_2a51: /* 2a51 nop */
  ; c.ip = 0x2a52; if (pc86_tick()) return 0; goto L_2a52;
L_2a52: /* 2a52 nop */
  ; c.ip = 0x2a53; if (pc86_tick()) return 0; goto L_2a53;
L_2a53: /* 2a53 nop */
  ; c.ip = 0x2a54; if (pc86_tick()) return 0; goto L_2a54;
L_2a54: /* 2a54 mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x2a57; if (pc86_tick()) return 0; goto L_2a57;
L_2a57: /* 2a57 mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x2a5a; if (pc86_tick()) return 0; goto L_2a5a;
L_2a5a: /* 2a5a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a5b: /* 2a5b mov al,byte [si+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2a5e; if (pc86_tick()) return 0; goto L_2a5e;
L_2a5e: /* 2a5e and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2a60; if (pc86_tick()) return 0; goto L_2a60;
L_2a60: /* 2a60 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2a62; if (pc86_tick()) return 0; goto L_2a62;
L_2a62: /* 2a62 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x2a65; if (pc86_tick()) return 0; goto L_2a65;
L_2a65: /* 2a65 mov word [si+0x2c],0x100 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x100); c.ip = 0x2a6a; if (pc86_tick()) return 0; goto L_2a6a;
L_2a6a: /* 2a6a cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x2a6e; if (pc86_tick()) return 0; goto L_2a6e;
L_2a6e: /* 2a6e jz 0x2a74 */
  if (pc86_cond(4)) { c.ip = 0x2a74; if (pc86_tick()) return 0; goto L_2a74; } c.ip = 0x2a70; if (pc86_tick()) return 0; goto L_2a70;
L_2a70: /* 2a70 nop */
  ; c.ip = 0x2a71; if (pc86_tick()) return 0; goto L_2a71;
L_2a71: /* 2a71 nop */
  ; c.ip = 0x2a72; if (pc86_tick()) return 0; goto L_2a72;
L_2a72: /* 2a72 nop */
  ; c.ip = 0x2a73; if (pc86_tick()) return 0; goto L_2a73;
L_2a73: /* 2a73 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a74: /* 2a74 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2a77; if (pc86_tick()) return 0; goto L_2a77;
L_2a77: /* 2a77 and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x2a79; if (pc86_tick()) return 0; goto L_2a79;
L_2a79: /* 2a79 jz 0x2a9d */
  if (pc86_cond(4)) { c.ip = 0x2a9d; if (pc86_tick()) return 0; goto L_2a9d; } c.ip = 0x2a7b; if (pc86_tick()) return 0; goto L_2a7b;
L_2a7b: /* 2a7b nop */
  ; c.ip = 0x2a7c; if (pc86_tick()) return 0; goto L_2a7c;
L_2a7c: /* 2a7c nop */
  ; c.ip = 0x2a7d; if (pc86_tick()) return 0; goto L_2a7d;
L_2a7d: /* 2a7d nop */
  ; c.ip = 0x2a7e; if (pc86_tick()) return 0; goto L_2a7e;
L_2a7e: /* 2a7e mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2a81; if (pc86_tick()) return 0; goto L_2a81;
L_2a81: /* 2a81 and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x2a83; if (pc86_tick()) return 0; goto L_2a83;
L_2a83: /* 2a83 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x2a85; if (pc86_tick()) return 0; goto L_2a85;
L_2a85: /* 2a85 jnz 0x2a9d */
  if (pc86_cond(5)) { c.ip = 0x2a9d; if (pc86_tick()) return 0; goto L_2a9d; } c.ip = 0x2a87; if (pc86_tick()) return 0; goto L_2a87;
L_2a87: /* 2a87 nop */
  ; c.ip = 0x2a88; if (pc86_tick()) return 0; goto L_2a88;
L_2a88: /* 2a88 nop */
  ; c.ip = 0x2a89; if (pc86_tick()) return 0; goto L_2a89;
L_2a89: /* 2a89 nop */
  ; c.ip = 0x2a8a; if (pc86_tick()) return 0; goto L_2a8a;
L_2a8a: /* 2a8a mov dx,word [0x7e82] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x7e82)); c.ip = 0x2a8e; if (pc86_tick()) return 0; goto L_2a8e;
L_2a8e: /* 2a8e mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2a91; if (pc86_tick()) return 0; goto L_2a91;
L_2a91: /* 2a91 cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x2a93; if (pc86_tick()) return 0; goto L_2a93;
L_2a93: /* 2a93 jnc 0x2a9d */
  if (pc86_cond(3)) { c.ip = 0x2a9d; if (pc86_tick()) return 0; goto L_2a9d; } c.ip = 0x2a95; if (pc86_tick()) return 0; goto L_2a95;
L_2a95: /* 2a95 nop */
  ; c.ip = 0x2a96; if (pc86_tick()) return 0; goto L_2a96;
L_2a96: /* 2a96 nop */
  ; c.ip = 0x2a97; if (pc86_tick()) return 0; goto L_2a97;
L_2a97: /* 2a97 nop */
  ; c.ip = 0x2a98; if (pc86_tick()) return 0; goto L_2a98;
L_2a98: /* 2a98 mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x2a9c; if (pc86_tick()) return 0; goto L_2a9c;
L_2a9c: /* 2a9c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a9d: /* 2a9d mov bx,0x8143 */
  c.r[3] = 0x8143; c.ip = 0x2aa0; if (pc86_tick()) return 0; goto L_2aa0;
L_2aa0: /* 2aa0 test byte [si+0x28],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x28)), 0x80, 0); c.ip = 0x2aa4; if (pc86_tick()) return 0; goto L_2aa4;
L_2aa4: /* 2aa4 jz 0x2aac */
  if (pc86_cond(4)) { c.ip = 0x2aac; if (pc86_tick()) return 0; goto L_2aac; } c.ip = 0x2aa6; if (pc86_tick()) return 0; goto L_2aa6;
L_2aa6: /* 2aa6 nop */
  ; c.ip = 0x2aa7; if (pc86_tick()) return 0; goto L_2aa7;
L_2aa7: /* 2aa7 nop */
  ; c.ip = 0x2aa8; if (pc86_tick()) return 0; goto L_2aa8;
L_2aa8: /* 2aa8 nop */
  ; c.ip = 0x2aa9; if (pc86_tick()) return 0; goto L_2aa9;
L_2aa9: /* 2aa9 mov bx,0x8147 */
  c.r[3] = 0x8147; c.ip = 0x2aac; if (pc86_tick()) return 0; goto L_2aac;
L_2aac: /* 2aac mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2aaf; if (pc86_tick()) return 0; goto L_2aaf;
L_2aaf: /* 2aaf and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x2ab1; if (pc86_tick()) return 0; goto L_2ab1;
L_2ab1: /* 2ab1 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2ab3; if (pc86_tick()) return 0; goto L_2ab3;
L_2ab3: /* 2ab3 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ab5; if (pc86_tick()) return 0; goto L_2ab5;
L_2ab5: /* 2ab5 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ab7; if (pc86_tick()) return 0; goto L_2ab7;
L_2ab7: /* 2ab7 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2ab9; if (pc86_tick()) return 0; goto L_2ab9;
L_2ab9: /* 2ab9 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2abb; if (pc86_tick()) return 0; goto L_2abb;
L_2abb: /* 2abb mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2abd; if (pc86_tick()) return 0; goto L_2abd;
L_2abd: /* 2abd add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x2ac0; if (pc86_tick()) return 0; goto L_2ac0;
L_2ac0: /* 2ac0 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2ac3; if (pc86_tick()) return 0; goto L_2ac3;
L_2ac3: /* 2ac3 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x2ac6; if (pc86_tick()) return 0; goto L_2ac6;
L_2ac6: /* 2ac6 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2ac8; if (pc86_tick()) return 0; goto L_2ac8;
L_2ac8: /* 2ac8 jnz 0x2ad5 */
  if (pc86_cond(5)) { c.ip = 0x2ad5; if (pc86_tick()) return 0; goto L_2ad5; } c.ip = 0x2aca; if (pc86_tick()) return 0; goto L_2aca;
L_2aca: /* 2aca nop */
  ; c.ip = 0x2acb; if (pc86_tick()) return 0; goto L_2acb;
L_2acb: /* 2acb nop */
  ; c.ip = 0x2acc; if (pc86_tick()) return 0; goto L_2acc;
L_2acc: /* 2acc nop */
  ; c.ip = 0x2acd; if (pc86_tick()) return 0; goto L_2acd;
L_2acd: /* 2acd mov byte [si+0x28],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x2); c.ip = 0x2ad1; if (pc86_tick()) return 0; goto L_2ad1;
L_2ad1: /* 2ad1 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2ad3; if (pc86_tick()) return 0; goto L_2ad3;
L_2ad3: /* 2ad3 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2ad5; if (pc86_tick()) return 0; goto L_2ad5;
L_2ad5: /* 2ad5 jns 0x2ae5 */
  if (pc86_cond(9)) { c.ip = 0x2ae5; if (pc86_tick()) return 0; goto L_2ae5; } c.ip = 0x2ad7; if (pc86_tick()) return 0; goto L_2ad7;
L_2ad7: /* 2ad7 nop */
  ; c.ip = 0x2ad8; if (pc86_tick()) return 0; goto L_2ad8;
L_2ad8: /* 2ad8 nop */
  ; c.ip = 0x2ad9; if (pc86_tick()) return 0; goto L_2ad9;
L_2ad9: /* 2ad9 nop */
  ; c.ip = 0x2ada; if (pc86_tick()) return 0; goto L_2ada;
L_2ada: /* 2ada add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2add; if (pc86_tick()) return 0; goto L_2add;
L_2add: /* 2add jc 0x2aef */
  if (pc86_cond(2)) { c.ip = 0x2aef; if (pc86_tick()) return 0; goto L_2aef; } c.ip = 0x2adf; if (pc86_tick()) return 0; goto L_2adf;
L_2adf: /* 2adf nop */
  ; c.ip = 0x2ae0; if (pc86_tick()) return 0; goto L_2ae0;
L_2ae0: /* 2ae0 nop */
  ; c.ip = 0x2ae1; if (pc86_tick()) return 0; goto L_2ae1;
L_2ae1: /* 2ae1 nop */
  ; c.ip = 0x2ae2; if (pc86_tick()) return 0; goto L_2ae2;
L_2ae2: /* 2ae2 jmp 0x2b22 */
  c.ip = 0x2b22; if (pc86_tick()) return 0; return 0;
L_2ae4: /* 2ae4 nop */
  ; c.ip = 0x2ae5; if (pc86_tick()) return 0; goto L_2ae5;
L_2ae5: /* 2ae5 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2ae8; if (pc86_tick()) return 0; goto L_2ae8;
L_2ae8: /* 2ae8 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x2aea; if (pc86_tick()) return 0; goto L_2aea;
L_2aea: /* 2aea jnc 0x2b22 */
  if (pc86_cond(3)) { c.ip = 0x2b22; if (pc86_tick()) return 0; return 0; } c.ip = 0x2aec; if (pc86_tick()) return 0; goto L_2aec;
L_2aec: /* 2aec nop */
  ; c.ip = 0x2aed; if (pc86_tick()) return 0; goto L_2aed;
L_2aed: /* 2aed nop */
  ; c.ip = 0x2aee; if (pc86_tick()) return 0; goto L_2aee;
L_2aee: /* 2aee nop */
  ; c.ip = 0x2aef; if (pc86_tick()) return 0; goto L_2aef;
L_2aef: /* 2aef mov bl,al */
  R8(3) = R8(0); c.ip = 0x2af1; if (pc86_tick()) return 0; goto L_2af1;
L_2af1: /* 2af1 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2af4; if (pc86_tick()) return 0; goto L_2af4;
L_2af4: /* 2af4 call 0x11bc */
  pc86_push(0x2af7); c.ip = 0x11bc; if (pc86_tick()) return 0; return 0;
L_2af7: /* 2af7 mov al,byte [0x7d67] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7d67)); c.ip = 0x2afa; if (pc86_tick()) return 0; goto L_2afa;
L_2afa: /* 2afa and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2afc; if (pc86_tick()) return 0; goto L_2afc;
L_2afc: /* 2afc jnz 0x2b22 */
  if (pc86_cond(5)) { c.ip = 0x2b22; if (pc86_tick()) return 0; return 0; } c.ip = 0x2afe; if (pc86_tick()) return 0; goto L_2afe;
L_2afe: /* 2afe nop */
  ; c.ip = 0x2aff; if (pc86_tick()) return 0; goto L_2aff;
L_2aff: /* 2aff nop */
  ; c.ip = 0x2b00; if (pc86_tick()) return 0; return 0;
}

static int ega_page_2b(void)
{
  switch (c.ip) {
  case 0x2b00: goto L_2b00;
  case 0x2b01: goto L_2b01;
  case 0x2b04: goto L_2b04;
  case 0x2b07: goto L_2b07;
  case 0x2b0a: goto L_2b0a;
  case 0x2b0c: goto L_2b0c;
  case 0x2b0d: goto L_2b0d;
  case 0x2b0e: goto L_2b0e;
  case 0x2b0f: goto L_2b0f;
  case 0x2b10: goto L_2b10;
  case 0x2b13: goto L_2b13;
  case 0x2b15: goto L_2b15;
  case 0x2b17: goto L_2b17;
  case 0x2b19: goto L_2b19;
  case 0x2b1a: goto L_2b1a;
  case 0x2b1b: goto L_2b1b;
  case 0x2b1c: goto L_2b1c;
  case 0x2b1e: goto L_2b1e;
  case 0x2b21: goto L_2b21;
  case 0x2b22: goto L_2b22;
  case 0x2b25: goto L_2b25;
  case 0x2b27: goto L_2b27;
  case 0x2b29: goto L_2b29;
  case 0x2b2a: goto L_2b2a;
  case 0x2b2b: goto L_2b2b;
  case 0x2b2c: goto L_2b2c;
  case 0x2b2e: goto L_2b2e;
  case 0x2b31: goto L_2b31;
  case 0x2b32: goto L_2b32;
  case 0x2b36: goto L_2b36;
  case 0x2b38: goto L_2b38;
  case 0x2b3a: goto L_2b3a;
  case 0x2b3c: goto L_2b3c;
  case 0x2b3d: goto L_2b3d;
  case 0x2b3e: goto L_2b3e;
  case 0x2b3f: goto L_2b3f;
  case 0x2b41: goto L_2b41;
  case 0x2b42: goto L_2b42;
  case 0x2b47: goto L_2b47;
  case 0x2b49: goto L_2b49;
  case 0x2b4c: goto L_2b4c;
  case 0x2b4d: goto L_2b4d;
  case 0x2b4f: goto L_2b4f;
  case 0x2b51: goto L_2b51;
  case 0x2b53: goto L_2b53;
  case 0x2b54: goto L_2b54;
  case 0x2b57: goto L_2b57;
  case 0x2b59: goto L_2b59;
  case 0x2b5a: goto L_2b5a;
  case 0x2b5b: goto L_2b5b;
  case 0x2b5d: goto L_2b5d;
  case 0x2b5e: goto L_2b5e;
  case 0x2b60: goto L_2b60;
  case 0x2b61: goto L_2b61;
  case 0x2b63: goto L_2b63;
  case 0x2b65: goto L_2b65;
  case 0x2b67: goto L_2b67;
  case 0x2b68: goto L_2b68;
  case 0x2b6b: goto L_2b6b;
  case 0x2b6d: goto L_2b6d;
  case 0x2b6f: goto L_2b6f;
  case 0x2b71: goto L_2b71;
  case 0x2b74: goto L_2b74;
  case 0x2b76: goto L_2b76;
  case 0x2b78: goto L_2b78;
  case 0x2b7a: goto L_2b7a;
  case 0x2b7d: goto L_2b7d;
  case 0x2b7f: goto L_2b7f;
  case 0x2b80: goto L_2b80;
  case 0x2b82: goto L_2b82;
  case 0x2b83: goto L_2b83;
  case 0x2b84: goto L_2b84;
  case 0x2b85: goto L_2b85;
  case 0x2b87: goto L_2b87;
  case 0x2b8a: goto L_2b8a;
  case 0x2b8b: goto L_2b8b;
  case 0x2b8d: goto L_2b8d;
  case 0x2b8f: goto L_2b8f;
  case 0x2b90: goto L_2b90;
  case 0x2b93: goto L_2b93;
  case 0x2b95: goto L_2b95;
  case 0x2b96: goto L_2b96;
  case 0x2b97: goto L_2b97;
  case 0x2b98: goto L_2b98;
  case 0x2b99: goto L_2b99;
  case 0x2b9a: goto L_2b9a;
  case 0x2b9d: goto L_2b9d;
  case 0x2b9f: goto L_2b9f;
  case 0x2ba0: goto L_2ba0;
  case 0x2ba2: goto L_2ba2;
  case 0x2ba4: goto L_2ba4;
  case 0x2ba6: goto L_2ba6;
  case 0x2ba9: goto L_2ba9;
  case 0x2bab: goto L_2bab;
  case 0x2bad: goto L_2bad;
  case 0x2baf: goto L_2baf;
  case 0x2bb0: goto L_2bb0;
  case 0x2bb1: goto L_2bb1;
  case 0x2bb3: goto L_2bb3;
  case 0x2bb6: goto L_2bb6;
  case 0x2bb8: goto L_2bb8;
  case 0x2bba: goto L_2bba;
  case 0x2bbc: goto L_2bbc;
  case 0x2bbd: goto L_2bbd;
  case 0x2bbe: goto L_2bbe;
  case 0x2bc1: goto L_2bc1;
  case 0x2bc4: goto L_2bc4;
  case 0x2bc7: goto L_2bc7;
  case 0x2bca: goto L_2bca;
  case 0x2bcc: goto L_2bcc;
  case 0x2bcf: goto L_2bcf;
  case 0x2bd1: goto L_2bd1;
  case 0x2bd2: goto L_2bd2;
  case 0x2bd3: goto L_2bd3;
  case 0x2bd4: goto L_2bd4;
  case 0x2bd5: goto L_2bd5;
  default: return 2;
  }
L_2b00: /* 2b00 nop */
  ; c.ip = 0x2b01; if (pc86_tick()) return 0; goto L_2b01;
L_2b01: /* 2b01 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2b04; if (pc86_tick()) return 0; goto L_2b04;
L_2b04: /* 2b04 and bl,0x1e */
  { uint32_t v = pc86_alu(4, R8(3), 0x1e, 0); R8(3) = v; } c.ip = 0x2b07; if (pc86_tick()) return 0; goto L_2b07;
L_2b07: /* 2b07 cmp bl,0x8 */
  pc86_alu(7, R8(3), 0x8, 0); c.ip = 0x2b0a; if (pc86_tick()) return 0; goto L_2b0a;
L_2b0a: /* 2b0a jz 0x2b10 */
  if (pc86_cond(4)) { c.ip = 0x2b10; if (pc86_tick()) return 0; goto L_2b10; } c.ip = 0x2b0c; if (pc86_tick()) return 0; goto L_2b0c;
L_2b0c: /* 2b0c nop */
  ; c.ip = 0x2b0d; if (pc86_tick()) return 0; goto L_2b0d;
L_2b0d: /* 2b0d nop */
  ; c.ip = 0x2b0e; if (pc86_tick()) return 0; goto L_2b0e;
L_2b0e: /* 2b0e nop */
  ; c.ip = 0x2b0f; if (pc86_tick()) return 0; goto L_2b0f;
L_2b0f: /* 2b0f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b10: /* 2b10 call 0x24a */
  pc86_push(0x2b13); c.ip = 0x24a; if (pc86_tick()) return 0; return 0;
L_2b13: /* 2b13 and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x2b15; if (pc86_tick()) return 0; goto L_2b15;
L_2b15: /* 2b15 mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x2b17; if (pc86_tick()) return 0; goto L_2b17;
L_2b17: /* 2b17 jz 0x2b1e */
  if (pc86_cond(4)) { c.ip = 0x2b1e; if (pc86_tick()) return 0; goto L_2b1e; } c.ip = 0x2b19; if (pc86_tick()) return 0; goto L_2b19;
L_2b19: /* 2b19 nop */
  ; c.ip = 0x2b1a; if (pc86_tick()) return 0; goto L_2b1a;
L_2b1a: /* 2b1a nop */
  ; c.ip = 0x2b1b; if (pc86_tick()) return 0; goto L_2b1b;
L_2b1b: /* 2b1b nop */
  ; c.ip = 0x2b1c; if (pc86_tick()) return 0; goto L_2b1c;
L_2b1c: /* 2b1c mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x2b1e; if (pc86_tick()) return 0; goto L_2b1e;
L_2b1e: /* 2b1e mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x2b21; if (pc86_tick()) return 0; goto L_2b21;
L_2b21: /* 2b21 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b22: /* 2b22 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x2b25; if (pc86_tick()) return 0; goto L_2b25;
L_2b25: /* 2b25 neg al */
  { uint32_t s = R8(0); uint32_t v = pc86_alu(5, 0, s, 0); R8(0) = v; SETF(F_CF, s != 0); } c.ip = 0x2b27; if (pc86_tick()) return 0; goto L_2b27;
L_2b27: /* 2b27 jnz 0x2b2e */
  if (pc86_cond(5)) { c.ip = 0x2b2e; if (pc86_tick()) return 0; goto L_2b2e; } c.ip = 0x2b29; if (pc86_tick()) return 0; goto L_2b29;
L_2b29: /* 2b29 nop */
  ; c.ip = 0x2b2a; if (pc86_tick()) return 0; goto L_2b2a;
L_2b2a: /* 2b2a nop */
  ; c.ip = 0x2b2b; if (pc86_tick()) return 0; goto L_2b2b;
L_2b2b: /* 2b2b nop */
  ; c.ip = 0x2b2c; if (pc86_tick()) return 0; goto L_2b2c;
L_2b2c: /* 2b2c mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2b2e; if (pc86_tick()) return 0; goto L_2b2e;
L_2b2e: /* 2b2e mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x2b31; if (pc86_tick()) return 0; goto L_2b31;
L_2b31: /* 2b31 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b32: /* 2b32 mov si,word [0x7d9a] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x7d9a)); c.ip = 0x2b36; if (pc86_tick()) return 0; goto L_2b36;
L_2b36: /* 2b36 mov ch,byte [si] */
  R8(5) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2b38; if (pc86_tick()) return 0; goto L_2b38;
L_2b38: /* 2b38 and ch,ch */
  { uint32_t v = pc86_alu(4, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2b3a; if (pc86_tick()) return 0; goto L_2b3a;
L_2b3a: /* 2b3a jnz 0x2b42 */
  if (pc86_cond(5)) { c.ip = 0x2b42; if (pc86_tick()) return 0; goto L_2b42; } c.ip = 0x2b3c; if (pc86_tick()) return 0; goto L_2b3c;
L_2b3c: /* 2b3c nop */
  ; c.ip = 0x2b3d; if (pc86_tick()) return 0; goto L_2b3d;
L_2b3d: /* 2b3d nop */
  ; c.ip = 0x2b3e; if (pc86_tick()) return 0; goto L_2b3e;
L_2b3e: /* 2b3e nop */
  ; c.ip = 0x2b3f; if (pc86_tick()) return 0; goto L_2b3f;
L_2b3f: /* 2b3f jmp 0x2b4d */
  c.ip = 0x2b4d; if (pc86_tick()) return 0; goto L_2b4d;
L_2b41: /* 2b41 nop */
  ; c.ip = 0x2b42; if (pc86_tick()) return 0; goto L_2b42;
L_2b42: /* 2b42 add word [0x7d9a],0x1 */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x7d9a)), 0x1, 1); WW(c.s[3], (uint16_t)(0x7d9a), v); } c.ip = 0x2b47; if (pc86_tick()) return 0; goto L_2b47;
L_2b47: /* 2b47 mov cl,0x0 */
  R8(1) = 0x0; c.ip = 0x2b49; if (pc86_tick()) return 0; goto L_2b49;
L_2b49: /* 2b49 call 0x2b54 */
  pc86_push(0x2b4c); c.ip = 0x2b54; if (pc86_tick()) return 0; goto L_2b54;
L_2b4c: /* 2b4c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b4d: /* 2b4d in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2b4f; if (pc86_tick()) return 0; goto L_2b4f;
L_2b4f: /* 2b4f and al,0xfd */
  { uint32_t v = pc86_alu(4, R8(0), 0xfd, 0); R8(0) = v; } c.ip = 0x2b51; if (pc86_tick()) return 0; goto L_2b51;
L_2b51: /* 2b51 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2b53; if (pc86_tick()) return 0; goto L_2b53;
L_2b53: /* 2b53 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b54: /* 2b54 mov dx,0x43 */
  c.r[2] = 0x43; c.ip = 0x2b57; if (pc86_tick()) return 0; goto L_2b57;
L_2b57: /* 2b57 mov al,0xb6 */
  R8(0) = 0xb6; c.ip = 0x2b59; if (pc86_tick()) return 0; goto L_2b59;
L_2b59: /* 2b59 out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2b5a; if (pc86_tick()) return 0; goto L_2b5a;
L_2b5a: /* 2b5a dec dx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[2], 1, 1); c.r[2] = v; SETF(F_CF, cf); } c.ip = 0x2b5b; if (pc86_tick()) return 0; goto L_2b5b;
L_2b5b: /* 2b5b mov al,cl */
  R8(0) = R8(1); c.ip = 0x2b5d; if (pc86_tick()) return 0; goto L_2b5d;
L_2b5d: /* 2b5d out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2b5e; if (pc86_tick()) return 0; goto L_2b5e;
L_2b5e: /* 2b5e mov al,ch */
  R8(0) = R8(5); c.ip = 0x2b60; if (pc86_tick()) return 0; goto L_2b60;
L_2b60: /* 2b60 out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2b61; if (pc86_tick()) return 0; goto L_2b61;
L_2b61: /* 2b61 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2b63; if (pc86_tick()) return 0; goto L_2b63;
L_2b63: /* 2b63 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2b65; if (pc86_tick()) return 0; goto L_2b65;
L_2b65: /* 2b65 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2b67; if (pc86_tick()) return 0; goto L_2b67;
L_2b67: /* 2b67 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b68: /* 2b68 mov bx,0x3 */
  c.r[3] = 0x3; c.ip = 0x2b6b; if (pc86_tick()) return 0; goto L_2b6b;
L_2b6b: /* 2b6b in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2b6d; if (pc86_tick()) return 0; goto L_2b6d;
L_2b6d: /* 2b6d and al,0xfc */
  { uint32_t v = pc86_alu(4, R8(0), 0xfc, 0); R8(0) = v; } c.ip = 0x2b6f; if (pc86_tick()) return 0; goto L_2b6f;
L_2b6f: /* 2b6f out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2b71; if (pc86_tick()) return 0; goto L_2b71;
L_2b71: /* 2b71 mov cx,0x320 */
  c.r[1] = 0x320; c.ip = 0x2b74; if (pc86_tick()) return 0; goto L_2b74;
L_2b74: /* 2b74 loop 0x2b74 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2b74; if (pc86_tick()) return 0; goto L_2b74; } c.ip = 0x2b76; if (pc86_tick()) return 0; goto L_2b76;
L_2b76: /* 2b76 or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x2b78; if (pc86_tick()) return 0; goto L_2b78;
L_2b78: /* 2b78 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2b7a; if (pc86_tick()) return 0; goto L_2b7a;
L_2b7a: /* 2b7a mov cx,0x2bc */
  c.r[1] = 0x2bc; c.ip = 0x2b7d; if (pc86_tick()) return 0; goto L_2b7d;
L_2b7d: /* 2b7d loop 0x2b7d */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2b7d; if (pc86_tick()) return 0; goto L_2b7d; } c.ip = 0x2b7f; if (pc86_tick()) return 0; goto L_2b7f;
L_2b7f: /* 2b7f dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2b80; if (pc86_tick()) return 0; goto L_2b80;
L_2b80: /* 2b80 jnz 0x2b6b */
  if (pc86_cond(5)) { c.ip = 0x2b6b; if (pc86_tick()) return 0; goto L_2b6b; } c.ip = 0x2b82; if (pc86_tick()) return 0; goto L_2b82;
L_2b82: /* 2b82 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2b83: /* 2b83 push ax */
  pc86_push(c.r[0]); c.ip = 0x2b84; if (pc86_tick()) return 0; goto L_2b84;
L_2b84: /* 2b84 push dx */
  pc86_push(c.r[2]); c.ip = 0x2b85; if (pc86_tick()) return 0; goto L_2b85;
L_2b85: /* 2b85 mov al,ah */
  R8(0) = R8(4); c.ip = 0x2b87; if (pc86_tick()) return 0; goto L_2b87;
L_2b87: /* 2b87 call 0x2b90 */
  pc86_push(0x2b8a); c.ip = 0x2b90; if (pc86_tick()) return 0; goto L_2b90;
L_2b8a: /* 2b8a pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2b8b; if (pc86_tick()) return 0; goto L_2b8b;
L_2b8b: /* 2b8b inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2b8d; if (pc86_tick()) return 0; goto L_2b8d;
L_2b8d: /* 2b8d inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2b8f; if (pc86_tick()) return 0; goto L_2b8f;
L_2b8f: /* 2b8f pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2b90; if (pc86_tick()) return 0; goto L_2b90;
L_2b90: /* 2b90 mov cx,0x240 */
  c.r[1] = 0x240; c.ip = 0x2b93; if (pc86_tick()) return 0; goto L_2b93;
L_2b93: /* 2b93 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x2b95; if (pc86_tick()) return 0; goto L_2b95;
L_2b95: /* 2b95 push di */
  pc86_push(c.r[7]); c.ip = 0x2b96; if (pc86_tick()) return 0; goto L_2b96;
L_2b96: /* 2b96 push si */
  pc86_push(c.r[6]); c.ip = 0x2b97; if (pc86_tick()) return 0; goto L_2b97;
L_2b97: /* 2b97 push cx */
  pc86_push(c.r[1]); c.ip = 0x2b98; if (pc86_tick()) return 0; goto L_2b98;
L_2b98: /* 2b98 push es */
  pc86_push(c.s[0]); c.ip = 0x2b99; if (pc86_tick()) return 0; goto L_2b99;
L_2b99: /* 2b99 push dx */
  pc86_push(c.r[2]); c.ip = 0x2b9a; if (pc86_tick()) return 0; goto L_2b9a;
L_2b9a: /* 2b9a mov di,0x8132 */
  c.r[7] = 0x8132; c.ip = 0x2b9d; if (pc86_tick()) return 0; goto L_2b9d;
L_2b9d: /* 2b9d sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2b9f; if (pc86_tick()) return 0; goto L_2b9f;
L_2b9f: /* 2b9f push ax */
  pc86_push(c.r[0]); c.ip = 0x2ba0; if (pc86_tick()) return 0; goto L_2ba0;
L_2ba0: /* 2ba0 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2ba2; if (pc86_tick()) return 0; goto L_2ba2;
L_2ba2: /* 2ba2 mov cl,0x4 */
  R8(1) = 0x4; c.ip = 0x2ba4; if (pc86_tick()) return 0; goto L_2ba4;
L_2ba4: /* 2ba4 shr al,cl */
  { uint32_t v = pc86_shift(5, R8(0), R8(1), 0); R8(0) = v; } c.ip = 0x2ba6; if (pc86_tick()) return 0; goto L_2ba6;
L_2ba6: /* 2ba6 mov si,0x8122 */
  c.r[6] = 0x8122; c.ip = 0x2ba9; if (pc86_tick()) return 0; goto L_2ba9;
L_2ba9: /* 2ba9 add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2bab; if (pc86_tick()) return 0; goto L_2bab;
L_2bab: /* 2bab mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2bad; if (pc86_tick()) return 0; goto L_2bad;
L_2bad: /* 2bad mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2baf; if (pc86_tick()) return 0; goto L_2baf;
L_2baf: /* 2baf inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2bb0; if (pc86_tick()) return 0; goto L_2bb0;
L_2bb0: /* 2bb0 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2bb1; if (pc86_tick()) return 0; goto L_2bb1;
L_2bb1: /* 2bb1 and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x2bb3; if (pc86_tick()) return 0; goto L_2bb3;
L_2bb3: /* 2bb3 mov si,0x8122 */
  c.r[6] = 0x8122; c.ip = 0x2bb6; if (pc86_tick()) return 0; goto L_2bb6;
L_2bb6: /* 2bb6 add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2bb8; if (pc86_tick()) return 0; goto L_2bb8;
L_2bb8: /* 2bb8 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2bba; if (pc86_tick()) return 0; goto L_2bba;
L_2bba: /* 2bba mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2bbc; if (pc86_tick()) return 0; goto L_2bbc;
L_2bbc: /* 2bbc dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2bbd; if (pc86_tick()) return 0; goto L_2bbd;
L_2bbd: /* 2bbd pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2bbe; if (pc86_tick()) return 0; goto L_2bbe;
L_2bbe: /* 2bbe mov ax,0x1301 */
  c.r[0] = 0x1301; c.ip = 0x2bc1; if (pc86_tick()) return 0; goto L_2bc1;
L_2bc1: /* 2bc1 mov bx,0x7 */
  c.r[3] = 0x7; c.ip = 0x2bc4; if (pc86_tick()) return 0; goto L_2bc4;
L_2bc4: /* 2bc4 mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x2bc7; if (pc86_tick()) return 0; goto L_2bc7;
L_2bc7: /* 2bc7 mov bp,0x240 */
  c.r[5] = 0x240; c.ip = 0x2bca; if (pc86_tick()) return 0; goto L_2bca;
L_2bca: /* 2bca mov es,bp */
  c.s[0] = c.r[5]; c.ip = 0x2bcc; if (pc86_tick()) return 0; goto L_2bcc;
L_2bcc: /* 2bcc mov bp,0x8132 */
  c.r[5] = 0x8132; c.ip = 0x2bcf; if (pc86_tick()) return 0; goto L_2bcf;
L_2bcf: /* 2bcf int 0x10 */
  c.ip = 0x2bd1; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_2bd1: /* 2bd1 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x2bd2; if (pc86_tick()) return 0; goto L_2bd2;
L_2bd2: /* 2bd2 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x2bd3; if (pc86_tick()) return 0; goto L_2bd3;
L_2bd3: /* 2bd3 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2bd4; if (pc86_tick()) return 0; goto L_2bd4;
L_2bd4: /* 2bd4 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x2bd5; if (pc86_tick()) return 0; goto L_2bd5;
L_2bd5: /* 2bd5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
}

static int (*const ega_pages[256])(void) = {
  ega_page_00, ega_page_01, ega_page_02, ega_page_03, ega_page_04, ega_page_05, ega_page_06, ega_page_07,
  ega_page_08, ega_page_09, ega_page_0a, ega_page_0b, ega_page_0c, ega_page_0d, ega_page_0e, ega_page_0f,
  ega_page_10, ega_page_11, ega_page_12, ega_page_13, ega_page_14, ega_page_15, ega_page_16, ega_page_17,
  ega_page_18, ega_page_19, ega_page_1a, ega_page_1b, ega_page_1c, ega_page_1d, ega_page_1e, ega_page_1f,
  ega_page_20, ega_page_21, ega_page_22, ega_page_23, ega_page_24, ega_page_25, ega_page_26, ega_page_27,
  ega_page_28, ega_page_29, ega_page_2a, ega_page_2b, NULL, NULL, NULL, NULL,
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

int pc_program_run_ega(void)
{
  for (;;) {
    int (*page)(void);
    if (pc86_stop) return 0;
    if (c.s[1] != 0x261b) return 1;   /* outside the program: the host */
    page = ega_pages[c.ip >> 8];
    if (!page || page()) return 2;   /* no instruction here */
  }
}
