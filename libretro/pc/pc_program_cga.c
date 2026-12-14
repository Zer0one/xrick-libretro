/*
 * xrick-libretro: the MS-DOS release's CGA program (RICK.CGA, r890807, unpacked),
 * translated into C by tools/make_pc_engine.py (ROADMAP, "MS-DOS version";
 * plan approved by Andrea on 2026-12-14). Generated: do not edit; change the
 * tool and regenerate.
 *
 * One label per 8086 instruction of the code segment (CS = 0x1d2a), on the
 * state and memory of cpu86.h.
 */

#include <stddef.h>
#include "cpu86.h"
#include "pc_program.h"

#define c pc86

static int cga_page_00(void)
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
L_0000: /* 0000 call 0x5d5 */
  pc86_push(0x3); c.ip = 0x5d5; if (pc86_tick()) return 0; return 0;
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
L_0010: /* 0010 call 0x1c14 */
  pc86_push(0x13); c.ip = 0x1c14; if (pc86_tick()) return 0; return 0;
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
L_001f: /* 001f mov bx,0x7936 */
  c.r[3] = 0x7936; c.ip = 0x22; if (pc86_tick()) return 0; goto L_0022;
L_0022: /* 0022 mov cx,0x20b */
  c.r[1] = 0x20b; c.ip = 0x25; if (pc86_tick()) return 0; goto L_0025;
L_0025: /* 0025 and byte [bx],0x7f */
  { uint32_t v = pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[3])), 0x7f, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x28; if (pc86_tick()) return 0; goto L_0028;
L_0028: /* 0028 add bx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x5, 1); c.r[3] = v; } c.ip = 0x2b; if (pc86_tick()) return 0; goto L_002b;
L_002b: /* 002b loop 0x25 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x25; if (pc86_tick()) return 0; goto L_0025; } c.ip = 0x2d; if (pc86_tick()) return 0; goto L_002d;
L_002d: /* 002d mov byte [0x6dd6],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd6), 0x0); c.ip = 0x32; if (pc86_tick()) return 0; goto L_0032;
L_0032: /* 0032 mov byte [0x6dd7],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd7), 0x0); c.ip = 0x37; if (pc86_tick()) return 0; goto L_0037;
L_0037: /* 0037 mov byte [0x6e8c],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8c), 0x6); c.ip = 0x3c; if (pc86_tick()) return 0; goto L_003c;
L_003c: /* 003c mov byte [0x6e8b],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8b), 0x6); c.ip = 0x41; if (pc86_tick()) return 0; goto L_0041;
L_0041: /* 0041 mov byte [0x6e8d],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8d), 0x6); c.ip = 0x46; if (pc86_tick()) return 0; goto L_0046;
L_0046: /* 0046 push ds */
  pc86_push(c.s[3]); c.ip = 0x47; if (pc86_tick()) return 0; goto L_0047;
L_0047: /* 0047 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x4a; if (pc86_tick()) return 0; goto L_004a;
L_004a: /* 004a mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x4c; if (pc86_tick()) return 0; goto L_004c;
L_004c: /* 004c mov word [0x290c],0x3030 */
  WW(c.s[3], (uint16_t)(0x290c), 0x3030); c.ip = 0x52; if (pc86_tick()) return 0; goto L_0052;
L_0052: /* 0052 mov word [0x290e],0x3030 */
  WW(c.s[3], (uint16_t)(0x290e), 0x3030); c.ip = 0x58; if (pc86_tick()) return 0; goto L_0058;
L_0058: /* 0058 mov word [0x2910],0x3030 */
  WW(c.s[3], (uint16_t)(0x2910), 0x3030); c.ip = 0x5e; if (pc86_tick()) return 0; goto L_005e;
L_005e: /* 005e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x5f; if (pc86_tick()) return 0; goto L_005f;
L_005f: /* 005f call 0x1948 */
  pc86_push(0x62); c.ip = 0x1948; if (pc86_tick()) return 0; return 0;
L_0062: /* 0062 call 0x77c */
  pc86_push(0x65); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_0065: /* 0065 mov al,byte [0x7135] */
  R8(0) = RB(c.s[3], (uint16_t)(0x7135)); c.ip = 0x68; if (pc86_tick()) return 0; goto L_0068;
L_0068: /* 0068 mov byte [0x6ec6],al */
  WB(c.s[3], (uint16_t)(0x6ec6), R8(0)); c.ip = 0x6b; if (pc86_tick()) return 0; goto L_006b;
L_006b: /* 006b mov ax,word [0x7137] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x7137)); c.ip = 0x6e; if (pc86_tick()) return 0; goto L_006e;
L_006e: /* 006e mov word [0x6ec8],ax */
  WW(c.s[3], (uint16_t)(0x6ec8), c.r[0]); c.ip = 0x71; if (pc86_tick()) return 0; goto L_0071;
L_0071: /* 0071 mov byte [0x6ed2],0x18 */
  WB(c.s[3], (uint16_t)(0x6ed2), 0x18); c.ip = 0x76; if (pc86_tick()) return 0; goto L_0076;
L_0076: /* 0076 mov byte [0x6ed4],0x15 */
  WB(c.s[3], (uint16_t)(0x6ed4), 0x15); c.ip = 0x7b; if (pc86_tick()) return 0; goto L_007b;
L_007b: /* 007b mov di,word [0x7139] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x7139)); c.ip = 0x7f; if (pc86_tick()) return 0; goto L_007f;
L_007f: /* 007f mov bx,word [0x713b] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x713b)); c.ip = 0x83; if (pc86_tick()) return 0; goto L_0083;
L_0083: /* 0083 call 0xcc3 */
  pc86_push(0x86); c.ip = 0xcc3; if (pc86_tick()) return 0; return 0;
L_0086: /* 0086 mov al,byte [0x6e8c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8c)); c.ip = 0x89; if (pc86_tick()) return 0; goto L_0089;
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
L_0090: /* 0090 call 0x7a4 */
  pc86_push(0x93); c.ip = 0x7a4; if (pc86_tick()) return 0; return 0;
L_0093: /* 0093 call 0x2a04 */
  pc_hook_menu(1);
  pc86_push(0x96); c.ip = 0x2a04; if (pc86_tick()) return 0; return 0;
L_0096: /* 0096 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x99; if (pc86_tick()) return 0; goto L_0099;
L_0099: /* 0099 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x9b; if (pc86_tick()) return 0; goto L_009b;
L_009b: /* 009b mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x9e; if (pc86_tick()) return 0; goto L_009e;
L_009e: /* 009e mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa0; if (pc86_tick()) return 0; goto L_00a0;
L_00a0: /* 00a0 mov bx,0x2864 */
  c.r[3] = 0x2864; c.ip = 0xa3; if (pc86_tick()) return 0; goto L_00a3;
L_00a3: /* 00a3 mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0xa9; if (pc86_tick()) return 0; goto L_00a9;
L_00a9: /* 00a9 mov di,0xc9e */
  c.r[7] = 0xc9e; c.ip = 0xac; if (pc86_tick()) return 0; goto L_00ac;
L_00ac: /* 00ac call 0x1e33 */
  pc86_push(0xaf); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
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
L_00be: /* 00be call 0x2511 */
  pc86_push(0xc1); c.ip = 0x2511; if (pc86_tick()) return 0; return 0;
L_00c1: /* 00c1 call 0x1eef */
  pc86_push(0xc4); c.ip = 0x1eef; if (pc86_tick()) return 0; return 0;
L_00c4: /* 00c4 jmp 0xb */
  c.ip = 0xb; if (pc86_tick()) return 0; goto L_000b;
L_00c7: /* 00c7 mov byte [0x6dd8],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd8), 0x0); c.ip = 0xcc; if (pc86_tick()) return 0; goto L_00cc;
L_00cc: /* 00cc mov byte [0x6dbb],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbb), 0x0); c.ip = 0xd1; if (pc86_tick()) return 0; goto L_00d1;
L_00d1: /* 00d1 mov byte [0x6ec4],0x1 */
  WB(c.s[3], (uint16_t)(0x6ec4), 0x1); c.ip = 0xd6; if (pc86_tick()) return 0; goto L_00d6;
L_00d6: /* 00d6 mov byte [0x6e8b],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8b), 0x6); c.ip = 0xdb; if (pc86_tick()) return 0; goto L_00db;
L_00db: /* 00db mov byte [0x6e8d],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8d), 0x6); c.ip = 0xe0; if (pc86_tick()) return 0; goto L_00e0;
L_00e0: /* 00e0 call 0xbdc */
  pc86_push(0xe3); c.ip = 0xbdc; if (pc86_tick()) return 0; return 0;
L_00e3: /* 00e3 call 0x309 */
  pc86_push(0xe6); c.ip = 0x309; if (pc86_tick()) return 0; return 0;
L_00e6: /* 00e6 call 0x44d */
  pc86_push(0xe9); c.ip = 0x44d; if (pc86_tick()) return 0; return 0;
L_00e9: /* 00e9 jz 0x90 */
  if (pc86_cond(4)) { c.ip = 0x90; if (pc86_tick()) return 0; goto L_0090; } c.ip = 0xeb; if (pc86_tick()) return 0; goto L_00eb;
L_00eb: /* 00eb cmp byte [0x6e89],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6e89)), 0x1, 0); c.ip = 0xf0; if (pc86_tick()) return 0; goto L_00f0;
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

static int cga_page_01(void)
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
L_0107: /* 0107 call 0x20f8 */
  pc86_push(0x10a); c.ip = 0x20f8; if (pc86_tick()) return 0; return 0;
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
L_0118: /* 0118 call 0x2a04 */
  pc86_push(0x11b); c.ip = 0x2a04; if (pc86_tick()) return 0; return 0;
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
L_012a: /* 012a mov al,byte [0x6dd8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd8)); c.ip = 0x12d; if (pc86_tick()) return 0; goto L_012d;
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
L_0134: /* 0134 mov al,byte [0x6e8c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8c)); c.ip = 0x137; if (pc86_tick()) return 0; goto L_0137;
L_0137: /* 0137 dec al */
  if (pc_hook_trainer()) { c.ip = 0x141; if (pc86_tick()) return 0; goto L_0141; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x139; if (pc86_tick()) return 0; goto L_0139;
L_0139: /* 0139 mov byte [0x6e8c],al */
  WB(c.s[3], (uint16_t)(0x6e8c), R8(0)); c.ip = 0x13c; if (pc86_tick()) return 0; goto L_013c;
L_013c: /* 013c jnz 0x141 */
  if (pc86_cond(5)) { c.ip = 0x141; if (pc86_tick()) return 0; goto L_0141; } c.ip = 0x13e; if (pc86_tick()) return 0; goto L_013e;
L_013e: /* 013e jmp 0x90 */
  c.ip = 0x90; if (pc86_tick()) return 0; return 0;
L_0141: /* 0141 jmp 0xc7 */
  c.ip = 0xc7; if (pc86_tick()) return 0; return 0;
L_0143: /* 0143 mov al,byte [0x6dbc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbc)); c.ip = 0x146; if (pc86_tick()) return 0; goto L_0146;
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
L_014d: /* 014d call 0xc08 */
  pc86_push(0x150); c.ip = 0xc08; if (pc86_tick()) return 0; return 0;
L_0150: /* 0150 mov al,byte [0x6dd7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd7)); c.ip = 0x153; if (pc86_tick()) return 0; goto L_0153;
L_0153: /* 0153 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x155; if (pc86_tick()) return 0; goto L_0155;
L_0155: /* 0155 jz 0x15a */
  if (pc86_cond(4)) { c.ip = 0x15a; if (pc86_tick()) return 0; goto L_015a; } c.ip = 0x157; if (pc86_tick()) return 0; goto L_0157;
L_0157: /* 0157 jmp 0x93 */
  c.ip = 0x93; if (pc86_tick()) return 0; return 0;
L_015a: /* 015a jmp 0xe6 */
  c.ip = 0xe6; if (pc86_tick()) return 0; return 0;
L_015c: /* 015c call 0x7a4 */
  pc86_push(0x15f); c.ip = 0x7a4; if (pc86_tick()) return 0; return 0;
L_015f: /* 015f call 0x200 */
  pc86_push(0x162); c.ip = 0x200; if (pc86_tick()) return 0; return 0;
L_0162: /* 0162 call 0x29e9 */
  pc86_push(0x165); c.ip = 0x29e9; if (pc86_tick()) return 0; return 0;
L_0165: /* 0165 call 0x786 */
  pc86_push(0x168); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_0168: /* 0168 call 0x29e9 */
  pc86_push(0x16b); c.ip = 0x29e9; if (pc86_tick()) return 0; return 0;
L_016b: /* 016b call 0x786 */
  pc86_push(0x16e); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_016e: /* 016e call 0xa54 */
  pc86_push(0x171); c.ip = 0xa54; if (pc86_tick()) return 0; return 0;
L_0171: /* 0171 mov al,byte [0x6dbb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbb)); c.ip = 0x174; if (pc86_tick()) return 0; goto L_0174;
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
L_017b: /* 017b mov al,byte [0x6ec8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x17e; if (pc86_tick()) return 0; goto L_017e;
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
L_0185: /* 0185 call 0xe03 */
  pc86_push(0x188); c.ip = 0xe03; if (pc86_tick()) return 0; return 0;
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
L_0192: /* 0192 call 0xe71 */
  pc86_push(0x195); c.ip = 0xe71; if (pc86_tick()) return 0; return 0;
L_0195: /* 0195 jmp 0xe6 */
  c.ip = 0xe6; if (pc86_tick()) return 0; return 0;
L_0198: /* 0198 call 0x639 */
  pc86_push(0x19b); c.ip = 0x639; if (pc86_tick()) return 0; return 0;
L_019b: /* 019b call 0x337 */
  pc86_push(0x19e); c.ip = 0x337; if (pc86_tick()) return 0; return 0;
L_019e: /* 019e call 0x2a04 */
  pc86_push(0x1a1); c.ip = 0x2a04; if (pc86_tick()) return 0; return 0;
L_01a1: /* 01a1 mov ax,0x4c00 */
  c.r[0] = 0x4c00; c.ip = 0x1a4; if (pc86_tick()) return 0; goto L_01a4;
L_01a4: /* 01a4 int 0x21 */
  c.ip = 0x1a6; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_01a6: /* 01a6 cmp byte [0x6dd5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dd5)), 0x0, 0); c.ip = 0x1ab; if (pc86_tick()) return 0; goto L_01ab;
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
L_01b1: /* 01b1 dec byte [0x6ddb] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x6ddb)), 1, 0); WB(c.s[3], (uint16_t)(0x6ddb), v); SETF(F_CF, cf); } c.ip = 0x1b5; if (pc86_tick()) return 0; goto L_01b5;
L_01b5: /* 01b5 cmp byte [0x6ddb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6ddb)), 0x0, 0); c.ip = 0x1ba; if (pc86_tick()) return 0; goto L_01ba;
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
L_01c0: /* 01c0 mov byte [0x6ddb],0x1e */
  WB(c.s[3], (uint16_t)(0x6ddb), 0x1e); c.ip = 0x1c5; if (pc86_tick()) return 0; goto L_01c5;
L_01c5: /* 01c5 push ds */
  pc86_push(c.s[3]); c.ip = 0x1c6; if (pc86_tick()) return 0; goto L_01c6;
L_01c6: /* 01c6 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x1c9; if (pc86_tick()) return 0; goto L_01c9;
L_01c9: /* 01c9 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1cb; if (pc86_tick()) return 0; goto L_01cb;
L_01cb: /* 01cb cmp word [0x291a],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x291a)), 0x0, 1); c.ip = 0x1d0; if (pc86_tick()) return 0; goto L_01d0;
L_01d0: /* 01d0 jnz 0x1eb */
  if (pc86_cond(5)) { c.ip = 0x1eb; if (pc86_tick()) return 0; goto L_01eb; } c.ip = 0x1d2; if (pc86_tick()) return 0; goto L_01d2;
L_01d2: /* 01d2 nop */
  ; c.ip = 0x1d3; if (pc86_tick()) return 0; goto L_01d3;
L_01d3: /* 01d3 nop */
  ; c.ip = 0x1d4; if (pc86_tick()) return 0; goto L_01d4;
L_01d4: /* 01d4 nop */
  ; c.ip = 0x1d5; if (pc86_tick()) return 0; goto L_01d5;
L_01d5: /* 01d5 cmp word [0x291c],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x291c)), 0x0, 1); c.ip = 0x1da; if (pc86_tick()) return 0; goto L_01da;
L_01da: /* 01da jnz 0x1eb */
  if (pc86_cond(5)) { c.ip = 0x1eb; if (pc86_tick()) return 0; goto L_01eb; } c.ip = 0x1dc; if (pc86_tick()) return 0; goto L_01dc;
L_01dc: /* 01dc nop */
  ; c.ip = 0x1dd; if (pc86_tick()) return 0; goto L_01dd;
L_01dd: /* 01dd nop */
  ; c.ip = 0x1de; if (pc86_tick()) return 0; goto L_01de;
L_01de: /* 01de nop */
  ; c.ip = 0x1df; if (pc86_tick()) return 0; goto L_01df;
L_01df: /* 01df cmp byte [0x291e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x291e)), 0x0, 0); c.ip = 0x1e4; if (pc86_tick()) return 0; goto L_01e4;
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
L_01eb: /* 01eb mov bx,0x291d */
  c.r[3] = 0x291d; c.ip = 0x1ee; if (pc86_tick()) return 0; goto L_01ee;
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

static int cga_page_02(void)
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
L_0200: /* 0200 mov al,byte [0x6e8b] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8b)); c.ip = 0x203; if (pc86_tick()) return 0; goto L_0203;
L_0203: /* 0203 cmp al,byte [0x6dd9] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x6dd9)), 0); c.ip = 0x207; if (pc86_tick()) return 0; goto L_0207;
L_0207: /* 0207 jz 0x224 */
  if (pc86_cond(4)) { c.ip = 0x224; if (pc86_tick()) return 0; goto L_0224; } c.ip = 0x209; if (pc86_tick()) return 0; goto L_0209;
L_0209: /* 0209 nop */
  ; c.ip = 0x20a; if (pc86_tick()) return 0; goto L_020a;
L_020a: /* 020a nop */
  ; c.ip = 0x20b; if (pc86_tick()) return 0; goto L_020b;
L_020b: /* 020b nop */
  ; c.ip = 0x20c; if (pc86_tick()) return 0; goto L_020c;
L_020c: /* 020c mov byte [0x6dd9],al */
  WB(c.s[3], (uint16_t)(0x6dd9), R8(0)); c.ip = 0x20f; if (pc86_tick()) return 0; goto L_020f;
L_020f: /* 020f mov word [0x637d],0x101 */
  WW(c.s[3], (uint16_t)(0x637d), 0x101); c.ip = 0x215; if (pc86_tick()) return 0; goto L_0215;
L_0215: /* 0215 mov word [0x637f],0x101 */
  WW(c.s[3], (uint16_t)(0x637f), 0x101); c.ip = 0x21b; if (pc86_tick()) return 0; goto L_021b;
L_021b: /* 021b mov word [0x6381],0x101 */
  WW(c.s[3], (uint16_t)(0x6381), 0x101); c.ip = 0x221; if (pc86_tick()) return 0; goto L_0221;
L_0221: /* 0221 call 0x2c0 */
  pc86_push(0x224); c.ip = 0x2c0; if (pc86_tick()) return 0; goto L_02c0;
L_0224: /* 0224 mov al,byte [0x6e8d] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8d)); c.ip = 0x227; if (pc86_tick()) return 0; goto L_0227;
L_0227: /* 0227 cmp al,byte [0x6dda] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x6dda)), 0); c.ip = 0x22b; if (pc86_tick()) return 0; goto L_022b;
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
L_0231: /* 0231 mov byte [0x6dda],al */
  WB(c.s[3], (uint16_t)(0x6dda), R8(0)); c.ip = 0x234; if (pc86_tick()) return 0; goto L_0234;
L_0234: /* 0234 mov word [0x6385],0x101 */
  WW(c.s[3], (uint16_t)(0x6385), 0x101); c.ip = 0x23a; if (pc86_tick()) return 0; goto L_023a;
L_023a: /* 023a mov word [0x6387],0x101 */
  WW(c.s[3], (uint16_t)(0x6387), 0x101); c.ip = 0x240; if (pc86_tick()) return 0; goto L_0240;
L_0240: /* 0240 mov word [0x6389],0x101 */
  WW(c.s[3], (uint16_t)(0x6389), 0x101); c.ip = 0x246; if (pc86_tick()) return 0; goto L_0246;
L_0246: /* 0246 call 0x2cf */
  pc86_push(0x249); c.ip = 0x2cf; if (pc86_tick()) return 0; goto L_02cf;
L_0249: /* 0249 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_024a: /* 024a push bx */
  pc86_push(c.r[3]); c.ip = 0x24b; if (pc86_tick()) return 0; goto L_024b;
L_024b: /* 024b push cx */
  pc86_push(c.r[1]); c.ip = 0x24c; if (pc86_tick()) return 0; goto L_024c;
L_024c: /* 024c mov bx,word [0x6e8e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6e8e)); c.ip = 0x250; if (pc86_tick()) return 0; goto L_0250;
L_0250: /* 0250 add bx,word [0x6e90] */
  { uint32_t v = pc86_alu(0, c.r[3], RW(c.s[3], (uint16_t)(0x6e90)), 1); c.r[3] = v; } c.ip = 0x254; if (pc86_tick()) return 0; goto L_0254;
L_0254: /* 0254 add bx,0xd */
  { uint32_t v = pc86_alu(0, c.r[3], 0xd, 1); c.r[3] = v; } c.ip = 0x257; if (pc86_tick()) return 0; goto L_0257;
L_0257: /* 0257 mov cx,word [0x6e92] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x6e92)); c.ip = 0x25b; if (pc86_tick()) return 0; goto L_025b;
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
L_0269: /* 0269 mov word [0x6e8e],bx */
  WW(c.s[3], (uint16_t)(0x6e8e), c.r[3]); c.ip = 0x26d; if (pc86_tick()) return 0; goto L_026d;
L_026d: /* 026d pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x26e; if (pc86_tick()) return 0; goto L_026e;
L_026e: /* 026e pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x26f; if (pc86_tick()) return 0; goto L_026f;
L_026f: /* 026f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0270: /* 0270 add word [0x6e90],0x1 */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x6e90)), 0x1, 1); WW(c.s[3], (uint16_t)(0x6e90), v); } c.ip = 0x275; if (pc86_tick()) return 0; goto L_0275;
L_0275: /* 0275 adc word [0x6e92],0x0 */
  { uint32_t v = pc86_alu(2, RW(c.s[3], (uint16_t)(0x6e92)), 0x0, 1); WW(c.s[3], (uint16_t)(0x6e92), v); } c.ip = 0x27a; if (pc86_tick()) return 0; goto L_027a;
L_027a: /* 027a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_027b: /* 027b push ds */
  pc86_push(c.s[3]); c.ip = 0x27c; if (pc86_tick()) return 0; goto L_027c;
L_027c: /* 027c mov di,0x14a */
  c.r[7] = 0x14a; c.ip = 0x27f; if (pc86_tick()) return 0; goto L_027f;
L_027f: /* 027f nop */
  ; c.ip = 0x280; if (pc86_tick()) return 0; goto L_0280;
L_0280: /* 0280 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x283; if (pc86_tick()) return 0; goto L_0283;
L_0283: /* 0283 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x285; if (pc86_tick()) return 0; goto L_0285;
L_0285: /* 0285 mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x288; if (pc86_tick()) return 0; goto L_0288;
L_0288: /* 0288 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x28a; if (pc86_tick()) return 0; goto L_028a;
L_028a: /* 028a mov bx,0x290c */
  c.r[3] = 0x290c; c.ip = 0x28d; if (pc86_tick()) return 0; goto L_028d;
L_028d: /* 028d call 0x1e41 */
  pc86_push(0x290); c.ip = 0x1e41; if (pc86_tick()) return 0; return 0;
L_0290: /* 0290 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x291; if (pc86_tick()) return 0; goto L_0291;
L_0291: /* 0291 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0292: /* 0292 push ds */
  pc86_push(c.s[3]); c.ip = 0x293; if (pc86_tick()) return 0; goto L_0293;
L_0293: /* 0293 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x296; if (pc86_tick()) return 0; goto L_0296;
L_0296: /* 0296 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x298; if (pc86_tick()) return 0; goto L_0298;
L_0298: /* 0298 add si,0x4 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x4, 1); c.r[6] = v; } c.ip = 0x29b; if (pc86_tick()) return 0; goto L_029b;
L_029b: /* 029b mov di,0x2911 */
  c.r[7] = 0x2911; c.ip = 0x29e; if (pc86_tick()) return 0; goto L_029e;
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
L_02c0: /* 02c0 mov cl,byte [0x6e8b] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8b)); c.ip = 0x2c4; if (pc86_tick()) return 0; goto L_02c4;
L_02c4: /* 02c4 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2c6; if (pc86_tick()) return 0; goto L_02c6;
L_02c6: /* 02c6 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0x2c8; if (pc86_tick()) return 0; goto L_02c8;
L_02c8: /* 02c8 mov di,0x15a */
  c.r[7] = 0x15a; c.ip = 0x2cb; if (pc86_tick()) return 0; goto L_02cb;
L_02cb: /* 02cb nop */
  ; c.ip = 0x2cc; if (pc86_tick()) return 0; goto L_02cc;
L_02cc: /* 02cc jmp 0x2ea */
  c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02ce: /* 02ce nop */
  ; c.ip = 0x2cf; if (pc86_tick()) return 0; goto L_02cf;
L_02cf: /* 02cf mov cl,byte [0x6e8d] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8d)); c.ip = 0x2d3; if (pc86_tick()) return 0; goto L_02d3;
L_02d3: /* 02d3 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2d5; if (pc86_tick()) return 0; goto L_02d5;
L_02d5: /* 02d5 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x2d7; if (pc86_tick()) return 0; goto L_02d7;
L_02d7: /* 02d7 mov di,0x16a */
  c.r[7] = 0x16a; c.ip = 0x2da; if (pc86_tick()) return 0; goto L_02da;
L_02da: /* 02da nop */
  ; c.ip = 0x2db; if (pc86_tick()) return 0; goto L_02db;
L_02db: /* 02db jmp 0x2ea */
  c.ip = 0x2ea; if (pc86_tick()) return 0; goto L_02ea;
L_02dd: /* 02dd nop */
  ; c.ip = 0x2de; if (pc86_tick()) return 0; goto L_02de;
L_02de: /* 02de mov cl,byte [0x6e8c] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8c)); c.ip = 0x2e2; if (pc86_tick()) return 0; goto L_02e2;
L_02e2: /* 02e2 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2e4; if (pc86_tick()) return 0; goto L_02e4;
L_02e4: /* 02e4 mov al,0x3 */
  R8(0) = 0x3; c.ip = 0x2e6; if (pc86_tick()) return 0; goto L_02e6;
L_02e6: /* 02e6 mov di,0x17a */
  c.r[7] = 0x17a; c.ip = 0x2e9; if (pc86_tick()) return 0; goto L_02e9;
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
L_02f4: /* 02f4 mov bx,0xac1 */
  c.r[3] = 0xac1; c.ip = 0x2f7; if (pc86_tick()) return 0; goto L_02f7;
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

static int cga_page_03(void)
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
L_0300: /* 0300 call 0x1e6c */
  pc86_push(0x303); c.ip = 0x1e6c; if (pc86_tick()) return 0; return 0;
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
L_0320: /* 0320 mov word [0x6e84],es */
  WW(c.s[3], (uint16_t)(0x6e84), c.s[0]); c.ip = 0x324; if (pc86_tick()) return 0; goto L_0324;
L_0324: /* 0324 mov word [0x6e86],bx */
  WW(c.s[3], (uint16_t)(0x6e86), c.r[3]); c.ip = 0x328; if (pc86_tick()) return 0; goto L_0328;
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
L_0338: /* 0338 mov dx,word [0x6e86] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6e86)); c.ip = 0x33c; if (pc86_tick()) return 0; goto L_033c;
L_033c: /* 033c mov ds,word [0x6e84] */
  c.s[3] = RW(c.s[3], (uint16_t)(0x6e84)); c.ip = 0x340; if (pc86_tick()) return 0; goto L_0340;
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
L_0352: /* 0352 mov byte [0x6e89],al */
  WB(c.s[3], (uint16_t)(0x6e89), R8(0)); c.ip = 0x355; if (pc86_tick()) return 0; goto L_0355;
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
L_0360: /* 0360 mov al,byte [0x6e89] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e89)); c.ip = 0x363; if (pc86_tick()) return 0; goto L_0363;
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
L_036d: /* 036d mov bl,byte [0x6e8a] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x371; if (pc86_tick()) return 0; goto L_0371;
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
L_03ce: /* 03ce mov bl,byte [0x6e8a] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x3d2; if (pc86_tick()) return 0; goto L_03d2;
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

static int cga_page_04(void)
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
L_0427: /* 0427 mov byte [0x6e8a],bl */
  WB(c.s[3], (uint16_t)(0x6e8a), R8(3)); c.ip = 0x42b; if (pc86_tick()) return 0; goto L_042b;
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
L_0433: /* 0433 mov al,byte [0x6e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x436; if (pc86_tick()) return 0; goto L_0436;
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
L_0445: /* 0445 mov al,byte [0x6e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x448; if (pc86_tick()) return 0; goto L_0448;
L_0448: /* 0448 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x44a; if (pc86_tick()) return 0; goto L_044a;
L_044a: /* 044a cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x44c; if (pc86_tick()) return 0; goto L_044c;
L_044c: /* 044c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_044d: /* 044d mov al,byte [0x6e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x450; if (pc86_tick()) return 0; goto L_0450;
L_0450: /* 0450 and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0x452; if (pc86_tick()) return 0; goto L_0452;
L_0452: /* 0452 cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x454; if (pc86_tick()) return 0; goto L_0454;
L_0454: /* 0454 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0455: /* 0455 mov al,byte [0x6e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x458; if (pc86_tick()) return 0; goto L_0458;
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
L_0469: /* 0469 call 0x2511 */
  pc86_push(0x46c); c.ip = 0x2511; if (pc86_tick()) return 0; return 0;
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
L_0478: /* 0478 mov byte [0x85c4],0x0 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x0); c.ip = 0x47d; if (pc86_tick()) return 0; goto L_047d;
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
L_0488: /* 0488 mov word [0x85c5],ax */
  WW(c.s[3], (uint16_t)(0x85c5), c.r[0]); c.ip = 0x48b; if (pc86_tick()) return 0; goto L_048b;
L_048b: /* 048b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_048c: /* 048c mov byte [0x85c4],0x1 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x1); c.ip = 0x491; if (pc86_tick()) return 0; goto L_0491;
L_0491: /* 0491 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x494; if (pc86_tick()) return 0; goto L_0494;
L_0494: /* 0494 push ds */
  pc86_push(c.s[3]); c.ip = 0x495; if (pc86_tick()) return 0; goto L_0495;
L_0495: /* 0495 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x497; if (pc86_tick()) return 0; goto L_0497;
L_0497: /* 0497 add al,0x30 */
  { uint32_t v = pc86_alu(0, R8(0), 0x30, 0); R8(0) = v; } c.ip = 0x499; if (pc86_tick()) return 0; goto L_0499;
L_0499: /* 0499 mov byte [0x290c],al */
  WB(c.s[3], (uint16_t)(0x290c), R8(0)); c.ip = 0x49c; if (pc86_tick()) return 0; goto L_049c;
L_049c: /* 049c pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x49d; if (pc86_tick()) return 0; goto L_049d;
L_049d: /* 049d call 0x27b */
  pc86_push(0x4a0); c.ip = 0x27b; if (pc86_tick()) return 0; return 0;
L_04a0: /* 04a0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04a1: /* 04a1 mov byte [0x85c4],0x0 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x0); c.ip = 0x4a6; if (pc86_tick()) return 0; goto L_04a6;
L_04a6: /* 04a6 mov bx,word [0x85c5] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x85c5)); c.ip = 0x4aa; if (pc86_tick()) return 0; goto L_04aa;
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
L_04b4: /* 04b4 mov byte [0x85c4],0x2 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x2); c.ip = 0x4b9; if (pc86_tick()) return 0; goto L_04b9;
L_04b9: /* 04b9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04ba: /* 04ba mov byte [0x85c4],0x0 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x0); c.ip = 0x4bf; if (pc86_tick()) return 0; goto L_04bf;
L_04bf: /* 04bf mov bx,word [0x85c5] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x85c5)); c.ip = 0x4c3; if (pc86_tick()) return 0; goto L_04c3;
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
L_04db: /* 04db mov byte [0x85c4],0x5 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x5); c.ip = 0x4e0; if (pc86_tick()) return 0; goto L_04e0;
L_04e0: /* 04e0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e1: /* 04e1 mov byte [0x85c4],0x4 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x4); c.ip = 0x4e6; if (pc86_tick()) return 0; goto L_04e6;
L_04e6: /* 04e6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04e7: /* 04e7 mov ah,0x3f */
  R8(4) = 0x3f; c.ip = 0x4e9; if (pc86_tick()) return 0; goto L_04e9;
L_04e9: /* 04e9 mov bx,word [0x85c5] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x85c5)); c.ip = 0x4ed; if (pc86_tick()) return 0; goto L_04ed;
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
L_04f5: /* 04f5 mov byte [0x85c4],0x3 */
  WB(c.s[3], (uint16_t)(0x85c4), 0x3); c.ip = 0x4fa; if (pc86_tick()) return 0; goto L_04fa;
L_04fa: /* 04fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_04fb: /* 04fb mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x4fe; if (pc86_tick()) return 0; goto L_04fe;
L_04fe: /* 04fe mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x500; if (pc86_tick()) return 0; return 0;
}

static int cga_page_05(void)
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
  case 0x523: goto L_0523;
  case 0x526: goto L_0526;
  case 0x528: goto L_0528;
  case 0x52b: goto L_052b;
  case 0x52c: goto L_052c;
  case 0x52f: goto L_052f;
  case 0x531: goto L_0531;
  case 0x533: goto L_0533;
  case 0x536: goto L_0536;
  case 0x537: goto L_0537;
  case 0x53b: goto L_053b;
  case 0x53f: goto L_053f;
  case 0x542: goto L_0542;
  case 0x544: goto L_0544;
  case 0x547: goto L_0547;
  case 0x548: goto L_0548;
  case 0x54b: goto L_054b;
  case 0x54d: goto L_054d;
  case 0x54f: goto L_054f;
  case 0x550: goto L_0550;
  case 0x551: goto L_0551;
  case 0x552: goto L_0552;
  case 0x555: goto L_0555;
  case 0x558: goto L_0558;
  case 0x55a: goto L_055a;
  case 0x55c: goto L_055c;
  case 0x55d: goto L_055d;
  case 0x55e: goto L_055e;
  case 0x55f: goto L_055f;
  case 0x560: goto L_0560;
  case 0x563: goto L_0563;
  case 0x565: goto L_0565;
  case 0x567: goto L_0567;
  case 0x569: goto L_0569;
  case 0x56a: goto L_056a;
  case 0x56e: goto L_056e;
  case 0x570: goto L_0570;
  case 0x574: goto L_0574;
  case 0x575: goto L_0575;
  case 0x576: goto L_0576;
  case 0x57a: goto L_057a;
  case 0x57c: goto L_057c;
  case 0x580: goto L_0580;
  case 0x581: goto L_0581;
  case 0x585: goto L_0585;
  case 0x587: goto L_0587;
  case 0x58a: goto L_058a;
  case 0x58d: goto L_058d;
  case 0x58f: goto L_058f;
  case 0x591: goto L_0591;
  case 0x592: goto L_0592;
  case 0x593: goto L_0593;
  case 0x594: goto L_0594;
  case 0x597: goto L_0597;
  case 0x599: goto L_0599;
  case 0x59d: goto L_059d;
  case 0x5a1: goto L_05a1;
  case 0x5a4: goto L_05a4;
  case 0x5a7: goto L_05a7;
  case 0x5a9: goto L_05a9;
  case 0x5ab: goto L_05ab;
  case 0x5ac: goto L_05ac;
  case 0x5ad: goto L_05ad;
  case 0x5ae: goto L_05ae;
  case 0x5b1: goto L_05b1;
  case 0x5b4: goto L_05b4;
  case 0x5b6: goto L_05b6;
  case 0x5b8: goto L_05b8;
  case 0x5b9: goto L_05b9;
  case 0x5ba: goto L_05ba;
  case 0x5bb: goto L_05bb;
  case 0x5bc: goto L_05bc;
  case 0x5be: goto L_05be;
  case 0x5c2: goto L_05c2;
  case 0x5c4: goto L_05c4;
  case 0x5c6: goto L_05c6;
  case 0x5ca: goto L_05ca;
  case 0x5cc: goto L_05cc;
  case 0x5ce: goto L_05ce;
  case 0x5d0: goto L_05d0;
  case 0x5d2: goto L_05d2;
  case 0x5d4: goto L_05d4;
  case 0x5d5: goto L_05d5;
  case 0x5d7: goto L_05d7;
  case 0x5da: goto L_05da;
  case 0x5dc: goto L_05dc;
  case 0x5df: goto L_05df;
  case 0x5e1: goto L_05e1;
  case 0x5e3: goto L_05e3;
  case 0x5e6: goto L_05e6;
  case 0x5e9: goto L_05e9;
  case 0x5eb: goto L_05eb;
  case 0x5ee: goto L_05ee;
  case 0x5f0: goto L_05f0;
  case 0x5f2: goto L_05f2;
  case 0x5f5: goto L_05f5;
  case 0x5f7: goto L_05f7;
  case 0x5fa: goto L_05fa;
  case 0x5fc: goto L_05fc;
  case 0x5fe: goto L_05fe;
  default: return 2;
  }
L_0500: /* 0500 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x502; if (pc86_tick()) return 0; goto L_0502;
L_0502: /* 0502 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x504; if (pc86_tick()) return 0; goto L_0504;
L_0504: /* 0504 push bx */
  pc86_push(c.r[3]); c.ip = 0x505; if (pc86_tick()) return 0; goto L_0505;
L_0505: /* 0505 add bx,0x867e */
  { uint32_t v = pc86_alu(0, c.r[3], 0x867e, 1); c.r[3] = v; } c.ip = 0x509; if (pc86_tick()) return 0; goto L_0509;
L_0509: /* 0509 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x50b; if (pc86_tick()) return 0; goto L_050b;
L_050b: /* 050b mov word [0x8696],dx */
  WW(c.s[3], (uint16_t)(0x8696), c.r[2]); c.ip = 0x50f; if (pc86_tick()) return 0; goto L_050f;
L_050f: /* 050f pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x510; if (pc86_tick()) return 0; goto L_0510;
L_0510: /* 0510 push bx */
  pc86_push(c.r[3]); c.ip = 0x511; if (pc86_tick()) return 0; goto L_0511;
L_0511: /* 0511 add bx,0x8666 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8666, 1); c.r[3] = v; } c.ip = 0x515; if (pc86_tick()) return 0; goto L_0515;
L_0515: /* 0515 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x517; if (pc86_tick()) return 0; goto L_0517;
L_0517: /* 0517 mov word [0x8698],dx */
  WW(c.s[3], (uint16_t)(0x8698), c.r[2]); c.ip = 0x51b; if (pc86_tick()) return 0; goto L_051b;
L_051b: /* 051b pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x51c; if (pc86_tick()) return 0; goto L_051c;
L_051c: /* 051c add bx,0x864e */
  { uint32_t v = pc86_alu(0, c.r[3], 0x864e, 1); c.r[3] = v; } c.ip = 0x520; if (pc86_tick()) return 0; goto L_0520;
L_0520: /* 0520 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x522; if (pc86_tick()) return 0; goto L_0522;
L_0522: /* 0522 push ds */
  pc86_push(c.s[3]); c.ip = 0x523; if (pc86_tick()) return 0; goto L_0523;
L_0523: /* 0523 mov ax,0xd55 */
  c.r[0] = 0xd55; c.ip = 0x526; if (pc86_tick()) return 0; goto L_0526;
L_0526: /* 0526 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x528; if (pc86_tick()) return 0; goto L_0528;
L_0528: /* 0528 call 0x478 */
  pc86_push(0x52b); c.ip = 0x478; if (pc86_tick()) return 0; return 0;
L_052b: /* 052b pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x52c; if (pc86_tick()) return 0; goto L_052c;
L_052c: /* 052c mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x52f; if (pc86_tick()) return 0; goto L_052f;
L_052f: /* 052f cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x531; if (pc86_tick()) return 0; goto L_0531;
L_0531: /* 0531 jz 0x536 */
  if (pc86_cond(4)) { c.ip = 0x536; if (pc86_tick()) return 0; goto L_0536; } c.ip = 0x533; if (pc86_tick()) return 0; goto L_0533;
L_0533: /* 0533 jmp 0x5bc */
  c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc;
L_0536: /* 0536 push ds */
  pc86_push(c.s[3]); c.ip = 0x537; if (pc86_tick()) return 0; goto L_0537;
L_0537: /* 0537 mov dx,word [0x8698] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x8698)); c.ip = 0x53b; if (pc86_tick()) return 0; goto L_053b;
L_053b: /* 053b mov cx,word [0x8696] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x8696)); c.ip = 0x53f; if (pc86_tick()) return 0; goto L_053f;
L_053f: /* 053f mov ax,0xd55 */
  c.r[0] = 0xd55; c.ip = 0x542; if (pc86_tick()) return 0; goto L_0542;
L_0542: /* 0542 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x544; if (pc86_tick()) return 0; goto L_0544;
L_0544: /* 0544 call 0x4a1 */
  pc86_push(0x547); c.ip = 0x4a1; if (pc86_tick()) return 0; return 0;
L_0547: /* 0547 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x548; if (pc86_tick()) return 0; goto L_0548;
L_0548: /* 0548 mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x54b; if (pc86_tick()) return 0; goto L_054b;
L_054b: /* 054b cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x54d; if (pc86_tick()) return 0; goto L_054d;
L_054d: /* 054d jnz 0x5bc */
  if (pc86_cond(5)) { c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc; } c.ip = 0x54f; if (pc86_tick()) return 0; goto L_054f;
L_054f: /* 054f nop */
  ; c.ip = 0x550; if (pc86_tick()) return 0; goto L_0550;
L_0550: /* 0550 nop */
  ; c.ip = 0x551; if (pc86_tick()) return 0; goto L_0551;
L_0551: /* 0551 nop */
  ; c.ip = 0x552; if (pc86_tick()) return 0; goto L_0552;
L_0552: /* 0552 call 0x4e7 */
  pc86_push(0x555); c.ip = 0x4e7; if (pc86_tick()) return 0; return 0;
L_0555: /* 0555 mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x558; if (pc86_tick()) return 0; goto L_0558;
L_0558: /* 0558 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x55a; if (pc86_tick()) return 0; goto L_055a;
L_055a: /* 055a jnz 0x5bc */
  if (pc86_cond(5)) { c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc; } c.ip = 0x55c; if (pc86_tick()) return 0; goto L_055c;
L_055c: /* 055c nop */
  ; c.ip = 0x55d; if (pc86_tick()) return 0; goto L_055d;
L_055d: /* 055d nop */
  ; c.ip = 0x55e; if (pc86_tick()) return 0; goto L_055e;
L_055e: /* 055e nop */
  ; c.ip = 0x55f; if (pc86_tick()) return 0; goto L_055f;
L_055f: /* 055f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0560: /* 0560 mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x563; if (pc86_tick()) return 0; goto L_0563;
L_0563: /* 0563 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x565; if (pc86_tick()) return 0; goto L_0565;
L_0565: /* 0565 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x567; if (pc86_tick()) return 0; goto L_0567;
L_0567: /* 0567 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x569; if (pc86_tick()) return 0; goto L_0569;
L_0569: /* 0569 push bx */
  pc86_push(c.r[3]); c.ip = 0x56a; if (pc86_tick()) return 0; goto L_056a;
L_056a: /* 056a add bx,0x867e */
  { uint32_t v = pc86_alu(0, c.r[3], 0x867e, 1); c.r[3] = v; } c.ip = 0x56e; if (pc86_tick()) return 0; goto L_056e;
L_056e: /* 056e mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x570; if (pc86_tick()) return 0; goto L_0570;
L_0570: /* 0570 mov word [0x8696],dx */
  WW(c.s[3], (uint16_t)(0x8696), c.r[2]); c.ip = 0x574; if (pc86_tick()) return 0; goto L_0574;
L_0574: /* 0574 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x575; if (pc86_tick()) return 0; goto L_0575;
L_0575: /* 0575 push bx */
  pc86_push(c.r[3]); c.ip = 0x576; if (pc86_tick()) return 0; goto L_0576;
L_0576: /* 0576 add bx,0x8666 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8666, 1); c.r[3] = v; } c.ip = 0x57a; if (pc86_tick()) return 0; goto L_057a;
L_057a: /* 057a mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x57c; if (pc86_tick()) return 0; goto L_057c;
L_057c: /* 057c mov word [0x8698],dx */
  WW(c.s[3], (uint16_t)(0x8698), c.r[2]); c.ip = 0x580; if (pc86_tick()) return 0; goto L_0580;
L_0580: /* 0580 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x581; if (pc86_tick()) return 0; goto L_0581;
L_0581: /* 0581 add bx,0x864e */
  { uint32_t v = pc86_alu(0, c.r[3], 0x864e, 1); c.r[3] = v; } c.ip = 0x585; if (pc86_tick()) return 0; goto L_0585;
L_0585: /* 0585 mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x587; if (pc86_tick()) return 0; goto L_0587;
L_0587: /* 0587 call 0x478 */
  pc86_push(0x58a); c.ip = 0x478; if (pc86_tick()) return 0; return 0;
L_058a: /* 058a mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x58d; if (pc86_tick()) return 0; goto L_058d;
L_058d: /* 058d cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x58f; if (pc86_tick()) return 0; goto L_058f;
L_058f: /* 058f jnz 0x5bc */
  if (pc86_cond(5)) { c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc; } c.ip = 0x591; if (pc86_tick()) return 0; goto L_0591;
L_0591: /* 0591 nop */
  ; c.ip = 0x592; if (pc86_tick()) return 0; goto L_0592;
L_0592: /* 0592 nop */
  ; c.ip = 0x593; if (pc86_tick()) return 0; goto L_0593;
L_0593: /* 0593 nop */
  ; c.ip = 0x594; if (pc86_tick()) return 0; goto L_0594;
L_0594: /* 0594 mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x597; if (pc86_tick()) return 0; goto L_0597;
L_0597: /* 0597 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x599; if (pc86_tick()) return 0; goto L_0599;
L_0599: /* 0599 mov dx,word [0x8698] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x8698)); c.ip = 0x59d; if (pc86_tick()) return 0; goto L_059d;
L_059d: /* 059d mov cx,word [0x8696] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x8696)); c.ip = 0x5a1; if (pc86_tick()) return 0; goto L_05a1;
L_05a1: /* 05a1 call 0x4a1 */
  pc86_push(0x5a4); c.ip = 0x4a1; if (pc86_tick()) return 0; return 0;
L_05a4: /* 05a4 mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x5a7; if (pc86_tick()) return 0; goto L_05a7;
L_05a7: /* 05a7 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x5a9; if (pc86_tick()) return 0; goto L_05a9;
L_05a9: /* 05a9 jnz 0x5bc */
  if (pc86_cond(5)) { c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc; } c.ip = 0x5ab; if (pc86_tick()) return 0; goto L_05ab;
L_05ab: /* 05ab nop */
  ; c.ip = 0x5ac; if (pc86_tick()) return 0; goto L_05ac;
L_05ac: /* 05ac nop */
  ; c.ip = 0x5ad; if (pc86_tick()) return 0; goto L_05ad;
L_05ad: /* 05ad nop */
  ; c.ip = 0x5ae; if (pc86_tick()) return 0; goto L_05ae;
L_05ae: /* 05ae call 0x4e7 */
  pc86_push(0x5b1); c.ip = 0x4e7; if (pc86_tick()) return 0; return 0;
L_05b1: /* 05b1 mov al,byte [0x85c4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x5b4; if (pc86_tick()) return 0; goto L_05b4;
L_05b4: /* 05b4 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x5b6; if (pc86_tick()) return 0; goto L_05b6;
L_05b6: /* 05b6 jnz 0x5bc */
  if (pc86_cond(5)) { c.ip = 0x5bc; if (pc86_tick()) return 0; goto L_05bc; } c.ip = 0x5b8; if (pc86_tick()) return 0; goto L_05b8;
L_05b8: /* 05b8 nop */
  ; c.ip = 0x5b9; if (pc86_tick()) return 0; goto L_05b9;
L_05b9: /* 05b9 nop */
  ; c.ip = 0x5ba; if (pc86_tick()) return 0; goto L_05ba;
L_05ba: /* 05ba nop */
  ; c.ip = 0x5bb; if (pc86_tick()) return 0; goto L_05bb;
L_05bb: /* 05bb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_05bc: /* 05bc mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x5be; if (pc86_tick()) return 0; goto L_05be;
L_05be: /* 05be mov bl,byte [0x85c4] */
  R8(3) = RB(c.s[3], (uint16_t)(0x85c4)); c.ip = 0x5c2; if (pc86_tick()) return 0; goto L_05c2;
L_05c2: /* 05c2 dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x5c4; if (pc86_tick()) return 0; goto L_05c4;
L_05c4: /* 05c4 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x5c6; if (pc86_tick()) return 0; goto L_05c6;
L_05c6: /* 05c6 add bx,0x870a */
  { uint32_t v = pc86_alu(0, c.r[3], 0x870a, 1); c.r[3] = v; } c.ip = 0x5ca; if (pc86_tick()) return 0; goto L_05ca;
L_05ca: /* 05ca mov dx,word [bx] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x5cc; if (pc86_tick()) return 0; goto L_05cc;
L_05cc: /* 05cc mov ah,0x9 */
  R8(4) = 0x9; c.ip = 0x5ce; if (pc86_tick()) return 0; goto L_05ce;
L_05ce: /* 05ce int 0x21 */
  c.ip = 0x5d0; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05d0: /* 05d0 mov ah,0x8 */
  R8(4) = 0x8; c.ip = 0x5d2; if (pc86_tick()) return 0; goto L_05d2;
L_05d2: /* 05d2 int 0x21 */
  c.ip = 0x5d4; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05d4: /* 05d4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_05d5: /* 05d5 mov ah,0x4a */
  R8(4) = 0x4a; c.ip = 0x5d7; if (pc86_tick()) return 0; goto L_05d7;
L_05d7: /* 05d7 mov bx,0x3000 */
  c.r[3] = 0x3000; c.ip = 0x5da; if (pc86_tick()) return 0; goto L_05da;
L_05da: /* 05da int 0x21 */
  c.ip = 0x5dc; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05dc: /* 05dc mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x5df; if (pc86_tick()) return 0; goto L_05df;
L_05df: /* 05df mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x5e1; if (pc86_tick()) return 0; goto L_05e1;
L_05e1: /* 05e1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x5e3; if (pc86_tick()) return 0; goto L_05e3;
L_05e3: /* 05e3 mov ax,0xd55 */
  c.r[0] = 0xd55; c.ip = 0x5e6; if (pc86_tick()) return 0; goto L_05e6;
L_05e6: /* 05e6 mov word [0x8716],ax */
  WW(c.s[3], (uint16_t)(0x8716), c.r[0]); c.ip = 0x5e9; if (pc86_tick()) return 0; goto L_05e9;
L_05e9: /* 05e9 mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x5eb; if (pc86_tick()) return 0; goto L_05eb;
L_05eb: /* 05eb mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x5ee; if (pc86_tick()) return 0; goto L_05ee;
L_05ee: /* 05ee int 0x21 */
  c.ip = 0x5f0; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05f0: /* 05f0 jc 0x5d5 */
  if (pc86_cond(2)) { c.ip = 0x5d5; if (pc86_tick()) return 0; goto L_05d5; } c.ip = 0x5f2; if (pc86_tick()) return 0; goto L_05f2;
L_05f2: /* 05f2 mov word [0x8718],ax */
  WW(c.s[3], (uint16_t)(0x8718), c.r[0]); c.ip = 0x5f5; if (pc86_tick()) return 0; goto L_05f5;
L_05f5: /* 05f5 mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x5f7; if (pc86_tick()) return 0; goto L_05f7;
L_05f7: /* 05f7 mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x5fa; if (pc86_tick()) return 0; goto L_05fa;
L_05fa: /* 05fa int 0x21 */
  c.ip = 0x5fc; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_05fc: /* 05fc jc 0x5d5 */
  if (pc86_cond(2)) { c.ip = 0x5d5; if (pc86_tick()) return 0; goto L_05d5; } c.ip = 0x5fe; if (pc86_tick()) return 0; goto L_05fe;
L_05fe: /* 05fe mov word [0x871a],ax */
  WW(c.s[3], (uint16_t)(0x871a), c.r[0]); c.ip = 0x601; if (pc86_tick()) return 0; return 0;
}

static int cga_page_06(void)
{
  switch (c.ip) {
  case 0x601: goto L_0601;
  case 0x603: goto L_0603;
  case 0x606: goto L_0606;
  case 0x608: goto L_0608;
  case 0x60a: goto L_060a;
  case 0x60d: goto L_060d;
  case 0x610: goto L_0610;
  case 0x612: goto L_0612;
  case 0x615: goto L_0615;
  case 0x617: goto L_0617;
  case 0x619: goto L_0619;
  case 0x61c: goto L_061c;
  case 0x61e: goto L_061e;
  case 0x621: goto L_0621;
  case 0x624: goto L_0624;
  case 0x627: goto L_0627;
  case 0x629: goto L_0629;
  case 0x62b: goto L_062b;
  case 0x62d: goto L_062d;
  case 0x62f: goto L_062f;
  case 0x631: goto L_0631;
  case 0x633: goto L_0633;
  case 0x635: goto L_0635;
  case 0x638: goto L_0638;
  case 0x639: goto L_0639;
  case 0x63a: goto L_063a;
  case 0x63d: goto L_063d;
  case 0x63f: goto L_063f;
  case 0x642: goto L_0642;
  case 0x644: goto L_0644;
  case 0x645: goto L_0645;
  case 0x646: goto L_0646;
  case 0x647: goto L_0647;
  case 0x64a: goto L_064a;
  case 0x64c: goto L_064c;
  case 0x64e: goto L_064e;
  case 0x64f: goto L_064f;
  case 0x650: goto L_0650;
  case 0x651: goto L_0651;
  case 0x652: goto L_0652;
  case 0x655: goto L_0655;
  case 0x657: goto L_0657;
  case 0x65a: goto L_065a;
  case 0x65e: goto L_065e;
  case 0x660: goto L_0660;
  case 0x662: goto L_0662;
  case 0x664: goto L_0664;
  case 0x666: goto L_0666;
  case 0x669: goto L_0669;
  case 0x66c: goto L_066c;
  case 0x66e: goto L_066e;
  case 0x671: goto L_0671;
  case 0x675: goto L_0675;
  case 0x677: goto L_0677;
  case 0x679: goto L_0679;
  case 0x67b: goto L_067b;
  case 0x67d: goto L_067d;
  case 0x680: goto L_0680;
  case 0x683: goto L_0683;
  case 0x685: goto L_0685;
  case 0x688: goto L_0688;
  case 0x68c: goto L_068c;
  case 0x68e: goto L_068e;
  case 0x690: goto L_0690;
  case 0x692: goto L_0692;
  case 0x694: goto L_0694;
  case 0x697: goto L_0697;
  case 0x698: goto L_0698;
  case 0x699: goto L_0699;
  case 0x69a: goto L_069a;
  case 0x69d: goto L_069d;
  case 0x69e: goto L_069e;
  case 0x6a1: goto L_06a1;
  case 0x6a2: goto L_06a2;
  case 0x6a6: goto L_06a6;
  case 0x6a8: goto L_06a8;
  case 0x6ac: goto L_06ac;
  case 0x6ae: goto L_06ae;
  case 0x6b1: goto L_06b1;
  case 0x6b3: goto L_06b3;
  case 0x6b4: goto L_06b4;
  case 0x6b6: goto L_06b6;
  case 0x6b7: goto L_06b7;
  case 0x6b9: goto L_06b9;
  case 0x6bb: goto L_06bb;
  case 0x6bd: goto L_06bd;
  case 0x6bf: goto L_06bf;
  case 0x6c0: goto L_06c0;
  case 0x6c2: goto L_06c2;
  case 0x6c4: goto L_06c4;
  case 0x6c6: goto L_06c6;
  case 0x6c8: goto L_06c8;
  case 0x6c9: goto L_06c9;
  case 0x6cb: goto L_06cb;
  case 0x6cd: goto L_06cd;
  case 0x6cf: goto L_06cf;
  case 0x6d1: goto L_06d1;
  case 0x6d2: goto L_06d2;
  case 0x6d4: goto L_06d4;
  case 0x6d6: goto L_06d6;
  case 0x6d8: goto L_06d8;
  case 0x6da: goto L_06da;
  case 0x6dc: goto L_06dc;
  case 0x6e1: goto L_06e1;
  case 0x6e3: goto L_06e3;
  case 0x6e8: goto L_06e8;
  case 0x6ea: goto L_06ea;
  case 0x6ee: goto L_06ee;
  case 0x6f0: goto L_06f0;
  case 0x6f1: goto L_06f1;
  case 0x6f5: goto L_06f5;
  case 0x6f7: goto L_06f7;
  case 0x6fb: goto L_06fb;
  case 0x6fd: goto L_06fd;
  default: return 2;
  }
L_0601: /* 0601 mov ah,0x48 */
  R8(4) = 0x48; c.ip = 0x603; if (pc86_tick()) return 0; goto L_0603;
L_0603: /* 0603 mov bx,0xfff */
  c.r[3] = 0xfff; c.ip = 0x606; if (pc86_tick()) return 0; goto L_0606;
L_0606: /* 0606 int 0x21 */
  c.ip = 0x608; pc86_int(0x21); if (pc86_tick()) return 0; return 0;
L_0608: /* 0608 jc 0x5d5 */
  if (pc86_cond(2)) { c.ip = 0x5d5; if (pc86_tick()) return 0; return 0; } c.ip = 0x60a; if (pc86_tick()) return 0; goto L_060a;
L_060a: /* 060a mov word [0x871c],ax */
  WW(c.s[3], (uint16_t)(0x871c), c.r[0]); c.ip = 0x60d; if (pc86_tick()) return 0; goto L_060d;
L_060d: /* 060d mov ax,0x4 */
  c.r[0] = 0x4; c.ip = 0x610; if (pc86_tick()) return 0; goto L_0610;
L_0610: /* 0610 int 0x10 */
  c.ip = 0x612; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_0612: /* 0612 call 0x650 */
  pc86_push(0x615); c.ip = 0x650; if (pc86_tick()) return 0; goto L_0650;
L_0615: /* 0615 mov bl,0x5 */
  R8(3) = 0x5; c.ip = 0x617; if (pc86_tick()) return 0; goto L_0617;
L_0617: /* 0617 mov bl,0x6 */
  R8(3) = 0x6; c.ip = 0x619; if (pc86_tick()) return 0; goto L_0619;
L_0619: /* 0619 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x61c; if (pc86_tick()) return 0; goto L_061c;
L_061c: /* 061c mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x61e; if (pc86_tick()) return 0; goto L_061e;
L_061e: /* 061e mov si,0x1280 */
  c.r[6] = 0x1280; c.ip = 0x621; if (pc86_tick()) return 0; goto L_0621;
L_0621: /* 0621 mov di,0x0 */
  c.r[7] = 0x0; c.ip = 0x624; if (pc86_tick()) return 0; goto L_0624;
L_0624: /* 0624 mov cx,0x1000 */
  c.r[1] = 0x1000; c.ip = 0x627; if (pc86_tick()) return 0; goto L_0627;
L_0627: /* 0627 mov bl,0x7 */
  R8(3) = 0x7; c.ip = 0x629; if (pc86_tick()) return 0; goto L_0629;
L_0629: /* 0629 mov bl,0x8 */
  R8(3) = 0x8; c.ip = 0x62b; if (pc86_tick()) return 0; goto L_062b;
L_062b: /* 062b mov bl,0x0 */
  R8(3) = 0x0; c.ip = 0x62d; if (pc86_tick()) return 0; goto L_062d;
L_062d: /* 062d mov bl,0x1 */
  R8(3) = 0x1; c.ip = 0x62f; if (pc86_tick()) return 0; goto L_062f;
L_062f: /* 062f mov bl,0x2 */
  R8(3) = 0x2; c.ip = 0x631; if (pc86_tick()) return 0; goto L_0631;
L_0631: /* 0631 mov bl,0x3 */
  R8(3) = 0x3; c.ip = 0x633; if (pc86_tick()) return 0; goto L_0633;
L_0633: /* 0633 mov bl,0x4 */
  R8(3) = 0x4; c.ip = 0x635; if (pc86_tick()) return 0; goto L_0635;
L_0635: /* 0635 call 0x774 */
  pc86_push(0x638); c.ip = 0x774; if (pc86_tick()) return 0; return 0;
L_0638: /* 0638 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0639: /* 0639 push ds */
  pc86_push(c.s[3]); c.ip = 0x63a; if (pc86_tick()) return 0; goto L_063a;
L_063a: /* 063a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x63d; if (pc86_tick()) return 0; goto L_063d;
L_063d: /* 063d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x63f; if (pc86_tick()) return 0; goto L_063f;
L_063f: /* 063f mov ax,0x3 */
  c.r[0] = 0x3; c.ip = 0x642; if (pc86_tick()) return 0; goto L_0642;
L_0642: /* 0642 int 0x10 */
  c.ip = 0x644; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_0644: /* 0644 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x645; if (pc86_tick()) return 0; goto L_0645;
L_0645: /* 0645 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0646: /* 0646 push es */
  pc86_push(c.s[0]); c.ip = 0x647; if (pc86_tick()) return 0; goto L_0647;
L_0647: /* 0647 mov ax,0xd55 */
  c.r[0] = 0xd55; c.ip = 0x64a; if (pc86_tick()) return 0; goto L_064a;
L_064a: /* 064a mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x64c; if (pc86_tick()) return 0; goto L_064c;
L_064c: /* 064c rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x64e; if (pc86_tick()) return 0; goto L_064e;
L_064e: /* 064e pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x64f; if (pc86_tick()) return 0; goto L_064f;
L_064f: /* 064f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0650: /* 0650 push ds */
  pc86_push(c.s[3]); c.ip = 0x651; if (pc86_tick()) return 0; goto L_0651;
L_0651: /* 0651 push es */
  pc86_push(c.s[0]); c.ip = 0x652; if (pc86_tick()) return 0; goto L_0652;
L_0652: /* 0652 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x655; if (pc86_tick()) return 0; goto L_0655;
L_0655: /* 0655 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x657; if (pc86_tick()) return 0; goto L_0657;
L_0657: /* 0657 mov ax,word [0x8716] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8716)); c.ip = 0x65a; if (pc86_tick()) return 0; goto L_065a;
L_065a: /* 065a mov bx,word [0x8718] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x8718)); c.ip = 0x65e; if (pc86_tick()) return 0; goto L_065e;
L_065e: /* 065e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x660; if (pc86_tick()) return 0; goto L_0660;
L_0660: /* 0660 mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x662; if (pc86_tick()) return 0; goto L_0662;
L_0662: /* 0662 sub si,si */
  { uint32_t v = pc86_alu(5, c.r[6], c.r[6], 1); c.r[6] = v; } c.ip = 0x664; if (pc86_tick()) return 0; goto L_0664;
L_0664: /* 0664 sub di,di */
  { uint32_t v = pc86_alu(5, c.r[7], c.r[7], 1); c.r[7] = v; } c.ip = 0x666; if (pc86_tick()) return 0; goto L_0666;
L_0666: /* 0666 call 0x69a */
  pc86_push(0x669); c.ip = 0x69a; if (pc86_tick()) return 0; goto L_069a;
L_0669: /* 0669 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x66c; if (pc86_tick()) return 0; goto L_066c;
L_066c: /* 066c mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x66e; if (pc86_tick()) return 0; goto L_066e;
L_066e: /* 066e mov ax,word [0x8718] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8718)); c.ip = 0x671; if (pc86_tick()) return 0; goto L_0671;
L_0671: /* 0671 mov bx,word [0x871a] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x871a)); c.ip = 0x675; if (pc86_tick()) return 0; goto L_0675;
L_0675: /* 0675 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x677; if (pc86_tick()) return 0; goto L_0677;
L_0677: /* 0677 mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x679; if (pc86_tick()) return 0; goto L_0679;
L_0679: /* 0679 sub si,si */
  { uint32_t v = pc86_alu(5, c.r[6], c.r[6], 1); c.r[6] = v; } c.ip = 0x67b; if (pc86_tick()) return 0; goto L_067b;
L_067b: /* 067b sub di,di */
  { uint32_t v = pc86_alu(5, c.r[7], c.r[7], 1); c.r[7] = v; } c.ip = 0x67d; if (pc86_tick()) return 0; goto L_067d;
L_067d: /* 067d call 0x69a */
  pc86_push(0x680); c.ip = 0x69a; if (pc86_tick()) return 0; goto L_069a;
L_0680: /* 0680 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x683; if (pc86_tick()) return 0; goto L_0683;
L_0683: /* 0683 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x685; if (pc86_tick()) return 0; goto L_0685;
L_0685: /* 0685 mov ax,word [0x871a] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x871a)); c.ip = 0x688; if (pc86_tick()) return 0; goto L_0688;
L_0688: /* 0688 mov bx,word [0x871c] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x871c)); c.ip = 0x68c; if (pc86_tick()) return 0; goto L_068c;
L_068c: /* 068c mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x68e; if (pc86_tick()) return 0; goto L_068e;
L_068e: /* 068e mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x690; if (pc86_tick()) return 0; goto L_0690;
L_0690: /* 0690 sub si,si */
  { uint32_t v = pc86_alu(5, c.r[6], c.r[6], 1); c.r[6] = v; } c.ip = 0x692; if (pc86_tick()) return 0; goto L_0692;
L_0692: /* 0692 sub di,di */
  { uint32_t v = pc86_alu(5, c.r[7], c.r[7], 1); c.r[7] = v; } c.ip = 0x694; if (pc86_tick()) return 0; goto L_0694;
L_0694: /* 0694 call 0x69a */
  pc86_push(0x697); c.ip = 0x69a; if (pc86_tick()) return 0; goto L_069a;
L_0697: /* 0697 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x698; if (pc86_tick()) return 0; goto L_0698;
L_0698: /* 0698 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x699; if (pc86_tick()) return 0; goto L_0699;
L_0699: /* 0699 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_069a: /* 069a mov cx,0x9b */
  c.r[1] = 0x9b; c.ip = 0x69d; if (pc86_tick()) return 0; goto L_069d;
L_069d: /* 069d push cx */
  pc86_push(c.r[1]); c.ip = 0x69e; if (pc86_tick()) return 0; goto L_069e;
L_069e: /* 069e mov cx,0x15 */
  c.r[1] = 0x15; c.ip = 0x6a1; if (pc86_tick()) return 0; goto L_06a1;
L_06a1: /* 06a1 push cx */
  pc86_push(c.r[1]); c.ip = 0x6a2; if (pc86_tick()) return 0; goto L_06a2;
L_06a2: /* 06a2 mov dx,word [si+0xfc] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0xfc)); c.ip = 0x6a6; if (pc86_tick()) return 0; goto L_06a6;
L_06a6: /* 06a6 xchg dh,dl */
  { uint32_t t1 = R8(6), t2 = R8(2); R8(6) = t2; R8(2) = t1; } c.ip = 0x6a8; if (pc86_tick()) return 0; goto L_06a8;
L_06a8: /* 06a8 mov cx,word [si+0xa8] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0xa8)); c.ip = 0x6ac; if (pc86_tick()) return 0; goto L_06ac;
L_06ac: /* 06ac xchg ch,cl */
  { uint32_t t1 = R8(5), t2 = R8(1); R8(5) = t2; R8(1) = t1; } c.ip = 0x6ae; if (pc86_tick()) return 0; goto L_06ae;
L_06ae: /* 06ae mov bx,word [si+0x54] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x54)); c.ip = 0x6b1; if (pc86_tick()) return 0; goto L_06b1;
L_06b1: /* 06b1 xchg bh,bl */
  { uint32_t t1 = R8(7), t2 = R8(3); R8(7) = t2; R8(3) = t1; } c.ip = 0x6b3; if (pc86_tick()) return 0; goto L_06b3;
L_06b3: /* 06b3 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x6b4; if (pc86_tick()) return 0; goto L_06b4;
L_06b4: /* 06b4 xchg ah,al */
  { uint32_t t1 = R8(4), t2 = R8(0); R8(4) = t2; R8(0) = t1; } c.ip = 0x6b6; if (pc86_tick()) return 0; goto L_06b6;
L_06b6: /* 06b6 stc */
  SETF(F_CF, 1); c.ip = 0x6b7; if (pc86_tick()) return 0; goto L_06b7;
L_06b7: /* 06b7 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x6b9; if (pc86_tick()) return 0; goto L_06b9;
L_06b9: /* 06b9 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x6bb; if (pc86_tick()) return 0; goto L_06bb;
L_06bb: /* 06bb rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x6bd; if (pc86_tick()) return 0; goto L_06bd;
L_06bd: /* 06bd rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x6bf; if (pc86_tick()) return 0; goto L_06bf;
L_06bf: /* 06bf stc */
  SETF(F_CF, 1); c.ip = 0x6c0; if (pc86_tick()) return 0; goto L_06c0;
L_06c0: /* 06c0 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x6c2; if (pc86_tick()) return 0; goto L_06c2;
L_06c2: /* 06c2 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x6c4; if (pc86_tick()) return 0; goto L_06c4;
L_06c4: /* 06c4 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x6c6; if (pc86_tick()) return 0; goto L_06c6;
L_06c6: /* 06c6 rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x6c8; if (pc86_tick()) return 0; goto L_06c8;
L_06c8: /* 06c8 stc */
  SETF(F_CF, 1); c.ip = 0x6c9; if (pc86_tick()) return 0; goto L_06c9;
L_06c9: /* 06c9 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x6cb; if (pc86_tick()) return 0; goto L_06cb;
L_06cb: /* 06cb rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x6cd; if (pc86_tick()) return 0; goto L_06cd;
L_06cd: /* 06cd rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x6cf; if (pc86_tick()) return 0; goto L_06cf;
L_06cf: /* 06cf rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x6d1; if (pc86_tick()) return 0; goto L_06d1;
L_06d1: /* 06d1 stc */
  SETF(F_CF, 1); c.ip = 0x6d2; if (pc86_tick()) return 0; goto L_06d2;
L_06d2: /* 06d2 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x6d4; if (pc86_tick()) return 0; goto L_06d4;
L_06d4: /* 06d4 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x6d6; if (pc86_tick()) return 0; goto L_06d6;
L_06d6: /* 06d6 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x6d8; if (pc86_tick()) return 0; goto L_06d8;
L_06d8: /* 06d8 rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x6da; if (pc86_tick()) return 0; goto L_06da;
L_06da: /* 06da xchg dh,dl */
  { uint32_t t1 = R8(6), t2 = R8(2); R8(6) = t2; R8(2) = t1; } c.ip = 0x6dc; if (pc86_tick()) return 0; goto L_06dc;
L_06dc: /* 06dc mov word [es:di+0xfc],dx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xfc), c.r[2]); c.ip = 0x6e1; if (pc86_tick()) return 0; goto L_06e1;
L_06e1: /* 06e1 xchg ch,cl */
  { uint32_t t1 = R8(5), t2 = R8(1); R8(5) = t2; R8(1) = t1; } c.ip = 0x6e3; if (pc86_tick()) return 0; goto L_06e3;
L_06e3: /* 06e3 mov word [es:di+0xa8],cx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xa8), c.r[1]); c.ip = 0x6e8; if (pc86_tick()) return 0; goto L_06e8;
L_06e8: /* 06e8 xchg bh,bl */
  { uint32_t t1 = R8(7), t2 = R8(3); R8(7) = t2; R8(3) = t1; } c.ip = 0x6ea; if (pc86_tick()) return 0; goto L_06ea;
L_06ea: /* 06ea mov word [es:di+0x54],bx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x54), c.r[3]); c.ip = 0x6ee; if (pc86_tick()) return 0; goto L_06ee;
L_06ee: /* 06ee xchg ah,al */
  { uint32_t t1 = R8(4), t2 = R8(0); R8(4) = t2; R8(0) = t1; } c.ip = 0x6f0; if (pc86_tick()) return 0; goto L_06f0;
L_06f0: /* 06f0 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x6f1; if (pc86_tick()) return 0; goto L_06f1;
L_06f1: /* 06f1 mov dx,word [si+0xfc] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0xfc)); c.ip = 0x6f5; if (pc86_tick()) return 0; goto L_06f5;
L_06f5: /* 06f5 xchg dh,dl */
  { uint32_t t1 = R8(6), t2 = R8(2); R8(6) = t2; R8(2) = t1; } c.ip = 0x6f7; if (pc86_tick()) return 0; goto L_06f7;
L_06f7: /* 06f7 mov cx,word [si+0xa8] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0xa8)); c.ip = 0x6fb; if (pc86_tick()) return 0; goto L_06fb;
L_06fb: /* 06fb xchg ch,cl */
  { uint32_t t1 = R8(5), t2 = R8(1); R8(5) = t2; R8(1) = t1; } c.ip = 0x6fd; if (pc86_tick()) return 0; goto L_06fd;
L_06fd: /* 06fd mov bx,word [si+0x54] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x54)); c.ip = 0x700; if (pc86_tick()) return 0; return 0;
}

static int cga_page_07(void)
{
  switch (c.ip) {
  case 0x700: goto L_0700;
  case 0x702: goto L_0702;
  case 0x703: goto L_0703;
  case 0x705: goto L_0705;
  case 0x707: goto L_0707;
  case 0x709: goto L_0709;
  case 0x70b: goto L_070b;
  case 0x70d: goto L_070d;
  case 0x70f: goto L_070f;
  case 0x711: goto L_0711;
  case 0x713: goto L_0713;
  case 0x715: goto L_0715;
  case 0x717: goto L_0717;
  case 0x719: goto L_0719;
  case 0x71b: goto L_071b;
  case 0x71d: goto L_071d;
  case 0x71f: goto L_071f;
  case 0x721: goto L_0721;
  case 0x723: goto L_0723;
  case 0x725: goto L_0725;
  case 0x727: goto L_0727;
  case 0x72c: goto L_072c;
  case 0x72e: goto L_072e;
  case 0x733: goto L_0733;
  case 0x735: goto L_0735;
  case 0x739: goto L_0739;
  case 0x73b: goto L_073b;
  case 0x73c: goto L_073c;
  case 0x73d: goto L_073d;
  case 0x73e: goto L_073e;
  case 0x740: goto L_0740;
  case 0x743: goto L_0743;
  case 0x747: goto L_0747;
  case 0x74b: goto L_074b;
  case 0x74c: goto L_074c;
  case 0x74d: goto L_074d;
  case 0x74f: goto L_074f;
  case 0x752: goto L_0752;
  case 0x753: goto L_0753;
  case 0x754: goto L_0754;
  case 0x755: goto L_0755;
  case 0x756: goto L_0756;
  case 0x759: goto L_0759;
  case 0x75b: goto L_075b;
  case 0x760: goto L_0760;
  case 0x763: goto L_0763;
  case 0x767: goto L_0767;
  case 0x769: goto L_0769;
  case 0x76b: goto L_076b;
  case 0x76c: goto L_076c;
  case 0x770: goto L_0770;
  case 0x771: goto L_0771;
  case 0x772: goto L_0772;
  case 0x773: goto L_0773;
  case 0x774: goto L_0774;
  case 0x776: goto L_0776;
  case 0x779: goto L_0779;
  case 0x77b: goto L_077b;
  case 0x77c: goto L_077c;
  case 0x77e: goto L_077e;
  case 0x780: goto L_0780;
  case 0x783: goto L_0783;
  case 0x785: goto L_0785;
  case 0x786: goto L_0786;
  case 0x789: goto L_0789;
  case 0x78a: goto L_078a;
  case 0x78c: goto L_078c;
  case 0x78e: goto L_078e;
  case 0x78f: goto L_078f;
  case 0x791: goto L_0791;
  case 0x793: goto L_0793;
  case 0x794: goto L_0794;
  case 0x797: goto L_0797;
  case 0x799: goto L_0799;
  case 0x79c: goto L_079c;
  case 0x79e: goto L_079e;
  case 0x7a1: goto L_07a1;
  case 0x7a3: goto L_07a3;
  case 0x7a4: goto L_07a4;
  case 0x7a7: goto L_07a7;
  case 0x7a9: goto L_07a9;
  case 0x7ab: goto L_07ab;
  case 0x7ae: goto L_07ae;
  case 0x7b1: goto L_07b1;
  case 0x7b4: goto L_07b4;
  case 0x7b7: goto L_07b7;
  case 0x7ba: goto L_07ba;
  case 0x7bc: goto L_07bc;
  case 0x7be: goto L_07be;
  case 0x7c0: goto L_07c0;
  case 0x7c1: goto L_07c1;
  case 0x7c2: goto L_07c2;
  case 0x7c3: goto L_07c3;
  case 0x7c5: goto L_07c5;
  case 0x7c7: goto L_07c7;
  case 0x7c8: goto L_07c8;
  case 0x7c9: goto L_07c9;
  case 0x7ca: goto L_07ca;
  case 0x7cd: goto L_07cd;
  case 0x7d0: goto L_07d0;
  case 0x7d2: goto L_07d2;
  case 0x7d3: goto L_07d3;
  case 0x7d4: goto L_07d4;
  case 0x7d7: goto L_07d7;
  case 0x7d9: goto L_07d9;
  case 0x7db: goto L_07db;
  case 0x7df: goto L_07df;
  case 0x7e1: goto L_07e1;
  case 0x7e2: goto L_07e2;
  case 0x7e5: goto L_07e5;
  case 0x7e7: goto L_07e7;
  case 0x7ea: goto L_07ea;
  case 0x7ec: goto L_07ec;
  case 0x7ee: goto L_07ee;
  case 0x7f1: goto L_07f1;
  case 0x7f3: goto L_07f3;
  case 0x7f5: goto L_07f5;
  case 0x7f7: goto L_07f7;
  case 0x7f9: goto L_07f9;
  case 0x7fc: goto L_07fc;
  case 0x7fe: goto L_07fe;
  default: return 2;
  }
L_0700: /* 0700 xchg bh,bl */
  { uint32_t t1 = R8(7), t2 = R8(3); R8(7) = t2; R8(3) = t1; } c.ip = 0x702; if (pc86_tick()) return 0; goto L_0702;
L_0702: /* 0702 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x703; if (pc86_tick()) return 0; goto L_0703;
L_0703: /* 0703 xchg ah,al */
  { uint32_t t1 = R8(4), t2 = R8(0); R8(4) = t2; R8(0) = t1; } c.ip = 0x705; if (pc86_tick()) return 0; goto L_0705;
L_0705: /* 0705 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x707; if (pc86_tick()) return 0; goto L_0707;
L_0707: /* 0707 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x709; if (pc86_tick()) return 0; goto L_0709;
L_0709: /* 0709 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x70b; if (pc86_tick()) return 0; goto L_070b;
L_070b: /* 070b rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x70d; if (pc86_tick()) return 0; goto L_070d;
L_070d: /* 070d shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x70f; if (pc86_tick()) return 0; goto L_070f;
L_070f: /* 070f rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x711; if (pc86_tick()) return 0; goto L_0711;
L_0711: /* 0711 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x713; if (pc86_tick()) return 0; goto L_0713;
L_0713: /* 0713 rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x715; if (pc86_tick()) return 0; goto L_0715;
L_0715: /* 0715 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x717; if (pc86_tick()) return 0; goto L_0717;
L_0717: /* 0717 rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x719; if (pc86_tick()) return 0; goto L_0719;
L_0719: /* 0719 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x71b; if (pc86_tick()) return 0; goto L_071b;
L_071b: /* 071b rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x71d; if (pc86_tick()) return 0; goto L_071d;
L_071d: /* 071d shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x71f; if (pc86_tick()) return 0; goto L_071f;
L_071f: /* 071f rcr bx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[3], 1, 1); c.r[3] = v; } c.ip = 0x721; if (pc86_tick()) return 0; goto L_0721;
L_0721: /* 0721 rcr cx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[1], 1, 1); c.r[1] = v; } c.ip = 0x723; if (pc86_tick()) return 0; goto L_0723;
L_0723: /* 0723 rcr dx,0x1 */
  { uint32_t v = pc86_shift(3, c.r[2], 1, 1); c.r[2] = v; } c.ip = 0x725; if (pc86_tick()) return 0; goto L_0725;
L_0725: /* 0725 xchg dh,dl */
  { uint32_t t1 = R8(6), t2 = R8(2); R8(6) = t2; R8(2) = t1; } c.ip = 0x727; if (pc86_tick()) return 0; goto L_0727;
L_0727: /* 0727 mov word [es:di+0xfc],dx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xfc), c.r[2]); c.ip = 0x72c; if (pc86_tick()) return 0; goto L_072c;
L_072c: /* 072c xchg ch,cl */
  { uint32_t t1 = R8(5), t2 = R8(1); R8(5) = t2; R8(1) = t1; } c.ip = 0x72e; if (pc86_tick()) return 0; goto L_072e;
L_072e: /* 072e mov word [es:di+0xa8],cx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0xa8), c.r[1]); c.ip = 0x733; if (pc86_tick()) return 0; goto L_0733;
L_0733: /* 0733 xchg bh,bl */
  { uint32_t t1 = R8(7), t2 = R8(3); R8(7) = t2; R8(3) = t1; } c.ip = 0x735; if (pc86_tick()) return 0; goto L_0735;
L_0735: /* 0735 mov word [es:di+0x54],bx */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x54), c.r[3]); c.ip = 0x739; if (pc86_tick()) return 0; goto L_0739;
L_0739: /* 0739 xchg ah,al */
  { uint32_t t1 = R8(4), t2 = R8(0); R8(4) = t2; R8(0) = t1; } c.ip = 0x73b; if (pc86_tick()) return 0; goto L_073b;
L_073b: /* 073b stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x73c; if (pc86_tick()) return 0; goto L_073c;
L_073c: /* 073c pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x73d; if (pc86_tick()) return 0; goto L_073d;
L_073d: /* 073d dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x73e; if (pc86_tick()) return 0; goto L_073e;
L_073e: /* 073e jz 0x743 */
  if (pc86_cond(4)) { c.ip = 0x743; if (pc86_tick()) return 0; goto L_0743; } c.ip = 0x740; if (pc86_tick()) return 0; goto L_0740;
L_0740: /* 0740 jmp 0x6a1 */
  c.ip = 0x6a1; if (pc86_tick()) return 0; return 0;
L_0743: /* 0743 add si,0xfc */
  { uint32_t v = pc86_alu(0, c.r[6], 0xfc, 1); c.r[6] = v; } c.ip = 0x747; if (pc86_tick()) return 0; goto L_0747;
L_0747: /* 0747 add di,0xfc */
  { uint32_t v = pc86_alu(0, c.r[7], 0xfc, 1); c.r[7] = v; } c.ip = 0x74b; if (pc86_tick()) return 0; goto L_074b;
L_074b: /* 074b pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x74c; if (pc86_tick()) return 0; goto L_074c;
L_074c: /* 074c dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x74d; if (pc86_tick()) return 0; goto L_074d;
L_074d: /* 074d jz 0x752 */
  if (pc86_cond(4)) { c.ip = 0x752; if (pc86_tick()) return 0; goto L_0752; } c.ip = 0x74f; if (pc86_tick()) return 0; goto L_074f;
L_074f: /* 074f jmp 0x69d */
  c.ip = 0x69d; if (pc86_tick()) return 0; return 0;
L_0752: /* 0752 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0753: /* 0753 push es */
  pc86_push(c.s[0]); c.ip = 0x754; if (pc86_tick()) return 0; goto L_0754;
L_0754: /* 0754 push dx */
  pc86_push(c.r[2]); c.ip = 0x755; if (pc86_tick()) return 0; goto L_0755;
L_0755: /* 0755 push ax */
  pc86_push(c.r[0]); c.ip = 0x756; if (pc86_tick()) return 0; goto L_0756;
L_0756: /* 0756 mov ax,0x40 */
  c.r[0] = 0x40; c.ip = 0x759; if (pc86_tick()) return 0; goto L_0759;
L_0759: /* 0759 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x75b; if (pc86_tick()) return 0; goto L_075b;
L_075b: /* 075b mov dx,word [es:0x63] */
  c.r[2] = RW(c.s[0], (uint16_t)(0x63)); c.ip = 0x760; if (pc86_tick()) return 0; goto L_0760;
L_0760: /* 0760 add dl,0x5 */
  { uint32_t v = pc86_alu(0, R8(2), 0x5, 0); R8(2) = v; } c.ip = 0x763; if (pc86_tick()) return 0; goto L_0763;
L_0763: /* 0763 mov al,byte [es:0x66] */
  R8(0) = RB(c.s[0], (uint16_t)(0x66)); c.ip = 0x767; if (pc86_tick()) return 0; goto L_0767;
L_0767: /* 0767 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x769; if (pc86_tick()) return 0; goto L_0769;
L_0769: /* 0769 or al,0x1 */
  { uint32_t v = pc86_alu(1, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x76b; if (pc86_tick()) return 0; goto L_076b;
L_076b: /* 076b out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x76c; if (pc86_tick()) return 0; goto L_076c;
L_076c: /* 076c mov byte [es:0x66],al */
  WB(c.s[0], (uint16_t)(0x66), R8(0)); c.ip = 0x770; if (pc86_tick()) return 0; goto L_0770;
L_0770: /* 0770 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x771; if (pc86_tick()) return 0; goto L_0771;
L_0771: /* 0771 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x772; if (pc86_tick()) return 0; goto L_0772;
L_0772: /* 0772 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x773; if (pc86_tick()) return 0; goto L_0773;
L_0773: /* 0773 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0774: /* 0774 mov ah,0xb */
  R8(4) = 0xb; c.ip = 0x776; if (pc86_tick()) return 0; goto L_0776;
L_0776: /* 0776 mov bx,0x100 */
  c.r[3] = 0x100; c.ip = 0x779; if (pc86_tick()) return 0; goto L_0779;
L_0779: /* 0779 int 0x10 */
  c.ip = 0x77b; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_077b: /* 077b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_077c: /* 077c sub di,di */
  { uint32_t v = pc86_alu(5, c.r[7], c.r[7], 1); c.r[7] = v; } c.ip = 0x77e; if (pc86_tick()) return 0; goto L_077e;
L_077e: /* 077e sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x780; if (pc86_tick()) return 0; goto L_0780;
L_0780: /* 0780 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0x783; if (pc86_tick()) return 0; goto L_0783;
L_0783: /* 0783 rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0x785; if (pc86_tick()) return 0; goto L_0785;
L_0785: /* 0785 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0786: /* 0786 mov dx,0x3da */
  c.r[2] = 0x3da; c.ip = 0x789; if (pc86_tick()) return 0; goto L_0789;
L_0789: /* 0789 in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x78a; if (pc86_tick()) return 0; goto L_078a;
L_078a: /* 078a and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x78c; if (pc86_tick()) return 0; goto L_078c;
L_078c: /* 078c jnz 0x789 */
  if (pc86_cond(5)) { c.ip = 0x789; if (pc86_tick()) return 0; goto L_0789; } c.ip = 0x78e; if (pc86_tick()) return 0; goto L_078e;
L_078e: /* 078e in al,dx */
  R8(0) = pc86_in(c.r[2]); c.ip = 0x78f; if (pc86_tick()) return 0; goto L_078f;
L_078f: /* 078f and al,0x8 */
  { uint32_t v = pc86_alu(4, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x791; if (pc86_tick()) return 0; goto L_0791;
L_0791: /* 0791 jz 0x78e */
  if (pc86_cond(4)) { c.ip = 0x78e; if (pc86_tick()) return 0; goto L_078e; } c.ip = 0x793; if (pc86_tick()) return 0; goto L_0793;
L_0793: /* 0793 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0794: /* 0794 call 0x433 */
  pc86_push(0x797); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_0797: /* 0797 jz 0x794 */
  if (pc86_cond(4)) { c.ip = 0x794; if (pc86_tick()) return 0; goto L_0794; } c.ip = 0x799; if (pc86_tick()) return 0; goto L_0799;
L_0799: /* 0799 call 0x433 */
  pc86_push(0x79c); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_079c: /* 079c jnz 0x799 */
  if (pc86_cond(5)) { c.ip = 0x799; if (pc86_tick()) return 0; goto L_0799; } c.ip = 0x79e; if (pc86_tick()) return 0; goto L_079e;
L_079e: /* 079e call 0x433 */
  pc86_push(0x7a1); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_07a1: /* 07a1 jz 0x79e */
  if (pc86_cond(4)) { c.ip = 0x79e; if (pc86_tick()) return 0; goto L_079e; } c.ip = 0x7a3; if (pc86_tick()) return 0; goto L_07a3;
L_07a3: /* 07a3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_07a4: /* 07a4 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x7a7; if (pc86_tick()) return 0; goto L_07a7;
L_07a7: /* 07a7 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x7a9; if (pc86_tick()) return 0; goto L_07a9;
L_07a9: /* 07a9 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x7ab; if (pc86_tick()) return 0; goto L_07ab;
L_07ab: /* 07ab mov ax,0x280 */
  c.r[0] = 0x280; c.ip = 0x7ae; if (pc86_tick()) return 0; goto L_07ae;
L_07ae: /* 07ae mov word [0x6ddc],ax */
  WW(c.s[3], (uint16_t)(0x6ddc), c.r[0]); c.ip = 0x7b1; if (pc86_tick()) return 0; goto L_07b1;
L_07b1: /* 07b1 mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x7b4; if (pc86_tick()) return 0; goto L_07b4;
L_07b4: /* 07b4 mov word [0x6e82],ax */
  WW(c.s[3], (uint16_t)(0x6e82), c.r[0]); c.ip = 0x7b7; if (pc86_tick()) return 0; goto L_07b7;
L_07b7: /* 07b7 mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x7ba; if (pc86_tick()) return 0; goto L_07ba;
L_07ba: /* 07ba mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x7bc; if (pc86_tick()) return 0; goto L_07bc;
L_07bc: /* 07bc or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x7be; if (pc86_tick()) return 0; goto L_07be;
L_07be: /* 07be jz 0x7cd */
  if (pc86_cond(4)) { c.ip = 0x7cd; if (pc86_tick()) return 0; goto L_07cd; } c.ip = 0x7c0; if (pc86_tick()) return 0; goto L_07c0;
L_07c0: /* 07c0 nop */
  ; c.ip = 0x7c1; if (pc86_tick()) return 0; goto L_07c1;
L_07c1: /* 07c1 nop */
  ; c.ip = 0x7c2; if (pc86_tick()) return 0; goto L_07c2;
L_07c2: /* 07c2 nop */
  ; c.ip = 0x7c3; if (pc86_tick()) return 0; goto L_07c3;
L_07c3: /* 07c3 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x7c5; if (pc86_tick()) return 0; goto L_07c5;
L_07c5: /* 07c5 jz 0x7d2 */
  if (pc86_cond(4)) { c.ip = 0x7d2; if (pc86_tick()) return 0; goto L_07d2; } c.ip = 0x7c7; if (pc86_tick()) return 0; goto L_07c7;
L_07c7: /* 07c7 nop */
  ; c.ip = 0x7c8; if (pc86_tick()) return 0; goto L_07c8;
L_07c8: /* 07c8 nop */
  ; c.ip = 0x7c9; if (pc86_tick()) return 0; goto L_07c9;
L_07c9: /* 07c9 nop */
  ; c.ip = 0x7ca; if (pc86_tick()) return 0; goto L_07ca;
L_07ca: /* 07ca call 0x7d3 */
  pc86_push(0x7cd); c.ip = 0x7d3; if (pc86_tick()) return 0; goto L_07d3;
L_07cd: /* 07cd add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x7d0; if (pc86_tick()) return 0; goto L_07d0;
L_07d0: /* 07d0 jmp 0x7ba */
  c.ip = 0x7ba; if (pc86_tick()) return 0; goto L_07ba;
L_07d2: /* 07d2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_07d3: /* 07d3 push si */
  pc86_push(c.r[6]); c.ip = 0x7d4; if (pc86_tick()) return 0; goto L_07d4;
L_07d4: /* 07d4 mov bl,byte [si+0x8] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x8)); c.ip = 0x7d7; if (pc86_tick()) return 0; goto L_07d7;
L_07d7: /* 07d7 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x7d9; if (pc86_tick()) return 0; goto L_07d9;
L_07d9: /* 07d9 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x7db; if (pc86_tick()) return 0; goto L_07db;
L_07db: /* 07db add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x7df; if (pc86_tick()) return 0; goto L_07df;
L_07df: /* 07df mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x7e1; if (pc86_tick()) return 0; goto L_07e1;
L_07e1: /* 07e1 push ax */
  pc86_push(c.r[0]); c.ip = 0x7e2; if (pc86_tick()) return 0; goto L_07e2;
L_07e2: /* 07e2 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x7e5; if (pc86_tick()) return 0; goto L_07e5;
L_07e5: /* 07e5 mov dl,al */
  R8(2) = R8(0); c.ip = 0x7e7; if (pc86_tick()) return 0; goto L_07e7;
L_07e7: /* 07e7 and ax,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x1f8, 1); c.r[0] = v; } c.ip = 0x7ea; if (pc86_tick()) return 0; goto L_07ea;
L_07ea: /* 07ea add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x7ec; if (pc86_tick()) return 0; goto L_07ec;
L_07ec: /* 07ec add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x7ee; if (pc86_tick()) return 0; goto L_07ee;
L_07ee: /* 07ee mov bx,word [si+0x2] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x7f1; if (pc86_tick()) return 0; goto L_07f1;
L_07f1: /* 07f1 mov dh,bl */
  R8(6) = R8(3); c.ip = 0x7f3; if (pc86_tick()) return 0; goto L_07f3;
L_07f3: /* 07f3 mov cl,0x3 */
  R8(1) = 0x3; c.ip = 0x7f5; if (pc86_tick()) return 0; goto L_07f5;
L_07f5: /* 07f5 shr bx,cl */
  { uint32_t v = pc86_shift(5, c.r[3], R8(1), 1); c.r[3] = v; } c.ip = 0x7f7; if (pc86_tick()) return 0; goto L_07f7;
L_07f7: /* 07f7 add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0x7f9; if (pc86_tick()) return 0; goto L_07f9;
L_07f9: /* 07f9 add ax,0x67d4 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x67d4, 1); c.r[0] = v; } c.ip = 0x7fc; if (pc86_tick()) return 0; goto L_07fc;
L_07fc: /* 07fc mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x7fe; if (pc86_tick()) return 0; goto L_07fe;
L_07fe: /* 07fe and dl,0x6 */
  { uint32_t v = pc86_alu(4, R8(2), 0x6, 0); R8(2) = v; } c.ip = 0x801; if (pc86_tick()) return 0; return 0;
}

static int cga_page_08(void)
{
  switch (c.ip) {
  case 0x801: goto L_0801;
  case 0x804: goto L_0804;
  case 0x806: goto L_0806;
  case 0x807: goto L_0807;
  case 0x808: goto L_0808;
  case 0x809: goto L_0809;
  case 0x80b: goto L_080b;
  case 0x80c: goto L_080c;
  case 0x810: goto L_0810;
  case 0x813: goto L_0813;
  case 0x816: goto L_0816;
  case 0x819: goto L_0819;
  case 0x81c: goto L_081c;
  case 0x81f: goto L_081f;
  case 0x822: goto L_0822;
  case 0x825: goto L_0825;
  case 0x828: goto L_0828;
  case 0x82b: goto L_082b;
  case 0x82e: goto L_082e;
  case 0x831: goto L_0831;
  case 0x834: goto L_0834;
  case 0x837: goto L_0837;
  case 0x83a: goto L_083a;
  case 0x83d: goto L_083d;
  case 0x840: goto L_0840;
  case 0x843: goto L_0843;
  case 0x846: goto L_0846;
  case 0x849: goto L_0849;
  case 0x84c: goto L_084c;
  case 0x84f: goto L_084f;
  case 0x852: goto L_0852;
  case 0x855: goto L_0855;
  case 0x859: goto L_0859;
  case 0x85d: goto L_085d;
  case 0x85f: goto L_085f;
  case 0x861: goto L_0861;
  case 0x863: goto L_0863;
  case 0x865: goto L_0865;
  case 0x867: goto L_0867;
  case 0x868: goto L_0868;
  case 0x86a: goto L_086a;
  case 0x86c: goto L_086c;
  case 0x86f: goto L_086f;
  case 0x872: goto L_0872;
  case 0x874: goto L_0874;
  case 0x876: goto L_0876;
  case 0x879: goto L_0879;
  case 0x87c: goto L_087c;
  case 0x880: goto L_0880;
  case 0x883: goto L_0883;
  case 0x886: goto L_0886;
  case 0x889: goto L_0889;
  case 0x88c: goto L_088c;
  case 0x88f: goto L_088f;
  case 0x892: goto L_0892;
  case 0x895: goto L_0895;
  case 0x898: goto L_0898;
  case 0x89b: goto L_089b;
  case 0x89e: goto L_089e;
  case 0x8a1: goto L_08a1;
  case 0x8a4: goto L_08a4;
  case 0x8a7: goto L_08a7;
  case 0x8aa: goto L_08aa;
  case 0x8ad: goto L_08ad;
  case 0x8b0: goto L_08b0;
  case 0x8b3: goto L_08b3;
  case 0x8b6: goto L_08b6;
  case 0x8b9: goto L_08b9;
  case 0x8bc: goto L_08bc;
  case 0x8bf: goto L_08bf;
  case 0x8c2: goto L_08c2;
  case 0x8c5: goto L_08c5;
  case 0x8c8: goto L_08c8;
  case 0x8cb: goto L_08cb;
  case 0x8ce: goto L_08ce;
  case 0x8d1: goto L_08d1;
  case 0x8d4: goto L_08d4;
  case 0x8d7: goto L_08d7;
  case 0x8da: goto L_08da;
  case 0x8dd: goto L_08dd;
  case 0x8e1: goto L_08e1;
  case 0x8e5: goto L_08e5;
  case 0x8e6: goto L_08e6;
  case 0x8e8: goto L_08e8;
  case 0x8ea: goto L_08ea;
  case 0x8ec: goto L_08ec;
  case 0x8ee: goto L_08ee;
  case 0x8f0: goto L_08f0;
  case 0x8f2: goto L_08f2;
  case 0x8f4: goto L_08f4;
  case 0x8f7: goto L_08f7;
  case 0x8fa: goto L_08fa;
  case 0x8fc: goto L_08fc;
  case 0x8fe: goto L_08fe;
  default: return 2;
  }
L_0801: /* 0801 test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0x804; if (pc86_tick()) return 0; goto L_0804;
L_0804: /* 0804 jz 0x80c */
  if (pc86_cond(4)) { c.ip = 0x80c; if (pc86_tick()) return 0; goto L_080c; } c.ip = 0x806; if (pc86_tick()) return 0; goto L_0806;
L_0806: /* 0806 nop */
  ; c.ip = 0x807; if (pc86_tick()) return 0; goto L_0807;
L_0807: /* 0807 nop */
  ; c.ip = 0x808; if (pc86_tick()) return 0; goto L_0808;
L_0808: /* 0808 nop */
  ; c.ip = 0x809; if (pc86_tick()) return 0; goto L_0809;
L_0809: /* 0809 jmp 0x87c */
  c.ip = 0x87c; if (pc86_tick()) return 0; goto L_087c;
L_080b: /* 080b nop */
  ; c.ip = 0x80c; if (pc86_tick()) return 0; goto L_080c;
L_080c: /* 080c mov di,word [0x6ddc] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x6ddc)); c.ip = 0x810; if (pc86_tick()) return 0; goto L_0810;
L_0810: /* 0810 call 0x9fd */
  pc86_push(0x813); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0813: /* 0813 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x816; if (pc86_tick()) return 0; goto L_0816;
L_0816: /* 0816 call 0x9fd */
  pc86_push(0x819); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0819: /* 0819 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x81c; if (pc86_tick()) return 0; goto L_081c;
L_081c: /* 081c call 0x9fd */
  pc86_push(0x81f); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_081f: /* 081f add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x822; if (pc86_tick()) return 0; goto L_0822;
L_0822: /* 0822 call 0x9fd */
  pc86_push(0x825); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0825: /* 0825 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x828; if (pc86_tick()) return 0; goto L_0828;
L_0828: /* 0828 call 0x9fd */
  pc86_push(0x82b); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_082b: /* 082b add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x82e; if (pc86_tick()) return 0; goto L_082e;
L_082e: /* 082e call 0x9fd */
  pc86_push(0x831); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0831: /* 0831 add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x834; if (pc86_tick()) return 0; goto L_0834;
L_0834: /* 0834 call 0x9fd */
  pc86_push(0x837); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0837: /* 0837 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x83a; if (pc86_tick()) return 0; goto L_083a;
L_083a: /* 083a call 0x9fd */
  pc86_push(0x83d); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_083d: /* 083d add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x840; if (pc86_tick()) return 0; goto L_0840;
L_0840: /* 0840 call 0x9fd */
  pc86_push(0x843); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0843: /* 0843 add si,0xffc1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffc1, 1); c.r[6] = v; } c.ip = 0x846; if (pc86_tick()) return 0; goto L_0846;
L_0846: /* 0846 call 0x9fd */
  pc86_push(0x849); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0849: /* 0849 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x84c; if (pc86_tick()) return 0; goto L_084c;
L_084c: /* 084c call 0x9fd */
  pc86_push(0x84f); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_084f: /* 084f add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x852; if (pc86_tick()) return 0; goto L_0852;
L_0852: /* 0852 call 0x9fd */
  pc86_push(0x855); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0855: /* 0855 mov word [0x6ddc],di */
  WW(c.s[3], (uint16_t)(0x6ddc), c.r[7]); c.ip = 0x859; if (pc86_tick()) return 0; goto L_0859;
L_0859: /* 0859 sub di,0xc0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0xc0, 1); c.r[7] = v; } c.ip = 0x85d; if (pc86_tick()) return 0; goto L_085d;
L_085d: /* 085d mov al,dl */
  R8(0) = R8(2); c.ip = 0x85f; if (pc86_tick()) return 0; goto L_085f;
L_085f: /* 085f add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x861; if (pc86_tick()) return 0; goto L_0861;
L_0861: /* 0861 or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x863; if (pc86_tick()) return 0; goto L_0863;
L_0863: /* 0863 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x865; if (pc86_tick()) return 0; goto L_0865;
L_0865: /* 0865 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x867; if (pc86_tick()) return 0; goto L_0867;
L_0867: /* 0867 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x868; if (pc86_tick()) return 0; goto L_0868;
L_0868: /* 0868 mov bl,dh */
  R8(3) = R8(6); c.ip = 0x86a; if (pc86_tick()) return 0; goto L_086a;
L_086a: /* 086a mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x86c; if (pc86_tick()) return 0; goto L_086c;
L_086c: /* 086c and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0x86f; if (pc86_tick()) return 0; goto L_086f;
L_086f: /* 086f mov ax,0x8716 */
  c.r[0] = 0x8716; c.ip = 0x872; if (pc86_tick()) return 0; goto L_0872;
L_0872: /* 0872 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x874; if (pc86_tick()) return 0; goto L_0874;
L_0874: /* 0874 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x876; if (pc86_tick()) return 0; goto L_0876;
L_0876: /* 0876 mov bx,0x6 */
  c.r[3] = 0x6; c.ip = 0x879; if (pc86_tick()) return 0; goto L_0879;
L_0879: /* 0879 jmp 0x901 */
  c.ip = 0x901; if (pc86_tick()) return 0; return 0;
L_087c: /* 087c mov di,word [0x6ddc] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x6ddc)); c.ip = 0x880; if (pc86_tick()) return 0; goto L_0880;
L_0880: /* 0880 call 0x9fd */
  pc86_push(0x883); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0883: /* 0883 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x886; if (pc86_tick()) return 0; goto L_0886;
L_0886: /* 0886 call 0x9fd */
  pc86_push(0x889); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0889: /* 0889 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x88c; if (pc86_tick()) return 0; goto L_088c;
L_088c: /* 088c call 0x9fd */
  pc86_push(0x88f); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_088f: /* 088f add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x892; if (pc86_tick()) return 0; goto L_0892;
L_0892: /* 0892 call 0x9fd */
  pc86_push(0x895); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_0895: /* 0895 add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x898; if (pc86_tick()) return 0; goto L_0898;
L_0898: /* 0898 call 0x9fd */
  pc86_push(0x89b); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_089b: /* 089b add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x89e; if (pc86_tick()) return 0; goto L_089e;
L_089e: /* 089e call 0x9fd */
  pc86_push(0x8a1); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08a1: /* 08a1 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8a4; if (pc86_tick()) return 0; goto L_08a4;
L_08a4: /* 08a4 call 0x9fd */
  pc86_push(0x8a7); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08a7: /* 08a7 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8aa; if (pc86_tick()) return 0; goto L_08aa;
L_08aa: /* 08aa call 0x9fd */
  pc86_push(0x8ad); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08ad: /* 08ad add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x8b0; if (pc86_tick()) return 0; goto L_08b0;
L_08b0: /* 08b0 call 0x9fd */
  pc86_push(0x8b3); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08b3: /* 08b3 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8b6; if (pc86_tick()) return 0; goto L_08b6;
L_08b6: /* 08b6 call 0x9fd */
  pc86_push(0x8b9); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08b9: /* 08b9 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8bc; if (pc86_tick()) return 0; goto L_08bc;
L_08bc: /* 08bc call 0x9fd */
  pc86_push(0x8bf); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08bf: /* 08bf add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8c2; if (pc86_tick()) return 0; goto L_08c2;
L_08c2: /* 08c2 call 0x9fd */
  pc86_push(0x8c5); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08c5: /* 08c5 add si,0xffa1 */
  { uint32_t v = pc86_alu(0, c.r[6], 0xffa1, 1); c.r[6] = v; } c.ip = 0x8c8; if (pc86_tick()) return 0; goto L_08c8;
L_08c8: /* 08c8 call 0x9fd */
  pc86_push(0x8cb); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08cb: /* 08cb add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8ce; if (pc86_tick()) return 0; goto L_08ce;
L_08ce: /* 08ce call 0x9fd */
  pc86_push(0x8d1); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08d1: /* 08d1 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8d4; if (pc86_tick()) return 0; goto L_08d4;
L_08d4: /* 08d4 call 0x9fd */
  pc86_push(0x8d7); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08d7: /* 08d7 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0x8da; if (pc86_tick()) return 0; goto L_08da;
L_08da: /* 08da call 0x9fd */
  pc86_push(0x8dd); c.ip = 0x9fd; if (pc86_tick()) return 0; return 0;
L_08dd: /* 08dd mov word [0x6ddc],di */
  WW(c.s[3], (uint16_t)(0x6ddc), c.r[7]); c.ip = 0x8e1; if (pc86_tick()) return 0; goto L_08e1;
L_08e1: /* 08e1 sub di,0x100 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0x8e5; if (pc86_tick()) return 0; goto L_08e5;
L_08e5: /* 08e5 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x8e6; if (pc86_tick()) return 0; goto L_08e6;
L_08e6: /* 08e6 mov al,dl */
  R8(0) = R8(2); c.ip = 0x8e8; if (pc86_tick()) return 0; goto L_08e8;
L_08e8: /* 08e8 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x8ea; if (pc86_tick()) return 0; goto L_08ea;
L_08ea: /* 08ea or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x8ec; if (pc86_tick()) return 0; goto L_08ec;
L_08ec: /* 08ec mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x8ee; if (pc86_tick()) return 0; goto L_08ee;
L_08ee: /* 08ee add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x8f0; if (pc86_tick()) return 0; goto L_08f0;
L_08f0: /* 08f0 mov bl,dh */
  R8(3) = R8(6); c.ip = 0x8f2; if (pc86_tick()) return 0; goto L_08f2;
L_08f2: /* 08f2 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x8f4; if (pc86_tick()) return 0; goto L_08f4;
L_08f4: /* 08f4 and bl,0x6 */
  { uint32_t v = pc86_alu(4, R8(3), 0x6, 0); R8(3) = v; } c.ip = 0x8f7; if (pc86_tick()) return 0; goto L_08f7;
L_08f7: /* 08f7 mov ax,0x8716 */
  c.r[0] = 0x8716; c.ip = 0x8fa; if (pc86_tick()) return 0; goto L_08fa;
L_08fa: /* 08fa add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x8fc; if (pc86_tick()) return 0; goto L_08fc;
L_08fc: /* 08fc mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x8fe; if (pc86_tick()) return 0; goto L_08fe;
L_08fe: /* 08fe mov bx,0x16 */
  c.r[3] = 0x16; c.ip = 0x901; if (pc86_tick()) return 0; return 0;
}

static int cga_page_09(void)
{
  switch (c.ip) {
  case 0x901: goto L_0901;
  case 0x902: goto L_0902;
  case 0x904: goto L_0904;
  case 0x907: goto L_0907;
  case 0x90a: goto L_090a;
  case 0x90d: goto L_090d;
  case 0x910: goto L_0910;
  case 0x911: goto L_0911;
  case 0x912: goto L_0912;
  case 0x913: goto L_0913;
  case 0x916: goto L_0916;
  case 0x917: goto L_0917;
  case 0x919: goto L_0919;
  case 0x91a: goto L_091a;
  case 0x91c: goto L_091c;
  case 0x91d: goto L_091d;
  case 0x91e: goto L_091e;
  case 0x921: goto L_0921;
  case 0x922: goto L_0922;
  case 0x924: goto L_0924;
  case 0x925: goto L_0925;
  case 0x927: goto L_0927;
  case 0x928: goto L_0928;
  case 0x929: goto L_0929;
  case 0x92c: goto L_092c;
  case 0x92d: goto L_092d;
  case 0x92f: goto L_092f;
  case 0x930: goto L_0930;
  case 0x932: goto L_0932;
  case 0x933: goto L_0933;
  case 0x934: goto L_0934;
  case 0x937: goto L_0937;
  case 0x938: goto L_0938;
  case 0x93a: goto L_093a;
  case 0x93b: goto L_093b;
  case 0x93d: goto L_093d;
  case 0x93e: goto L_093e;
  case 0x93f: goto L_093f;
  case 0x942: goto L_0942;
  case 0x943: goto L_0943;
  case 0x945: goto L_0945;
  case 0x946: goto L_0946;
  case 0x948: goto L_0948;
  case 0x949: goto L_0949;
  case 0x94a: goto L_094a;
  case 0x94d: goto L_094d;
  case 0x94e: goto L_094e;
  case 0x950: goto L_0950;
  case 0x951: goto L_0951;
  case 0x953: goto L_0953;
  case 0x954: goto L_0954;
  case 0x955: goto L_0955;
  case 0x958: goto L_0958;
  case 0x959: goto L_0959;
  case 0x95b: goto L_095b;
  case 0x95c: goto L_095c;
  case 0x95e: goto L_095e;
  case 0x95f: goto L_095f;
  case 0x960: goto L_0960;
  case 0x963: goto L_0963;
  case 0x964: goto L_0964;
  case 0x966: goto L_0966;
  case 0x967: goto L_0967;
  case 0x969: goto L_0969;
  case 0x96a: goto L_096a;
  case 0x96b: goto L_096b;
  case 0x96e: goto L_096e;
  case 0x96f: goto L_096f;
  case 0x971: goto L_0971;
  case 0x972: goto L_0972;
  case 0x974: goto L_0974;
  case 0x975: goto L_0975;
  case 0x976: goto L_0976;
  case 0x979: goto L_0979;
  case 0x97a: goto L_097a;
  case 0x97c: goto L_097c;
  case 0x97d: goto L_097d;
  case 0x97f: goto L_097f;
  case 0x980: goto L_0980;
  case 0x981: goto L_0981;
  case 0x984: goto L_0984;
  case 0x985: goto L_0985;
  case 0x987: goto L_0987;
  case 0x988: goto L_0988;
  case 0x98a: goto L_098a;
  case 0x98b: goto L_098b;
  case 0x98c: goto L_098c;
  case 0x98f: goto L_098f;
  case 0x990: goto L_0990;
  case 0x992: goto L_0992;
  case 0x993: goto L_0993;
  case 0x995: goto L_0995;
  case 0x996: goto L_0996;
  case 0x997: goto L_0997;
  case 0x99a: goto L_099a;
  case 0x99b: goto L_099b;
  case 0x99d: goto L_099d;
  case 0x99e: goto L_099e;
  case 0x9a0: goto L_09a0;
  case 0x9a1: goto L_09a1;
  case 0x9a2: goto L_09a2;
  case 0x9a5: goto L_09a5;
  case 0x9a6: goto L_09a6;
  case 0x9a8: goto L_09a8;
  case 0x9a9: goto L_09a9;
  case 0x9ab: goto L_09ab;
  case 0x9ac: goto L_09ac;
  case 0x9ad: goto L_09ad;
  case 0x9b0: goto L_09b0;
  case 0x9b1: goto L_09b1;
  case 0x9b3: goto L_09b3;
  case 0x9b4: goto L_09b4;
  case 0x9b6: goto L_09b6;
  case 0x9b7: goto L_09b7;
  case 0x9b8: goto L_09b8;
  case 0x9bb: goto L_09bb;
  case 0x9bc: goto L_09bc;
  case 0x9be: goto L_09be;
  case 0x9bf: goto L_09bf;
  case 0x9c1: goto L_09c1;
  case 0x9c2: goto L_09c2;
  case 0x9c3: goto L_09c3;
  case 0x9c6: goto L_09c6;
  case 0x9c7: goto L_09c7;
  case 0x9c9: goto L_09c9;
  case 0x9ca: goto L_09ca;
  case 0x9cc: goto L_09cc;
  case 0x9cd: goto L_09cd;
  case 0x9ce: goto L_09ce;
  case 0x9d1: goto L_09d1;
  case 0x9d2: goto L_09d2;
  case 0x9d4: goto L_09d4;
  case 0x9d5: goto L_09d5;
  case 0x9d7: goto L_09d7;
  case 0x9d8: goto L_09d8;
  case 0x9d9: goto L_09d9;
  case 0x9dc: goto L_09dc;
  case 0x9dd: goto L_09dd;
  case 0x9df: goto L_09df;
  case 0x9e0: goto L_09e0;
  case 0x9e2: goto L_09e2;
  case 0x9e3: goto L_09e3;
  case 0x9e4: goto L_09e4;
  case 0x9e7: goto L_09e7;
  case 0x9e8: goto L_09e8;
  case 0x9ea: goto L_09ea;
  case 0x9eb: goto L_09eb;
  case 0x9ed: goto L_09ed;
  case 0x9ee: goto L_09ee;
  case 0x9ef: goto L_09ef;
  case 0x9f2: goto L_09f2;
  case 0x9f3: goto L_09f3;
  case 0x9f5: goto L_09f5;
  case 0x9f6: goto L_09f6;
  case 0x9f8: goto L_09f8;
  case 0x9f9: goto L_09f9;
  case 0x9fa: goto L_09fa;
  case 0x9fc: goto L_09fc;
  case 0x9fd: goto L_09fd;
  default: return 2;
  }
L_0901: /* 0901 push ds */
  pc86_push(c.s[3]); c.ip = 0x902; if (pc86_tick()) return 0; goto L_0902;
L_0902: /* 0902 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x904; if (pc86_tick()) return 0; goto L_0904;
L_0904: /* 0904 call 0x913 */
  pc86_push(0x907); c.ip = 0x913; if (pc86_tick()) return 0; goto L_0913;
L_0907: /* 0907 call 0x913 */
  pc86_push(0x90a); c.ip = 0x913; if (pc86_tick()) return 0; goto L_0913;
L_090a: /* 090a call 0x913 */
  pc86_push(0x90d); c.ip = 0x913; if (pc86_tick()) return 0; goto L_0913;
L_090d: /* 090d call 0x913 */
  pc86_push(0x910); c.ip = 0x913; if (pc86_tick()) return 0; goto L_0913;
L_0910: /* 0910 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x911; if (pc86_tick()) return 0; goto L_0911;
L_0911: /* 0911 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x912; if (pc86_tick()) return 0; goto L_0912;
L_0912: /* 0912 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0913: /* 0913 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x916; if (pc86_tick()) return 0; goto L_0916;
L_0916: /* 0916 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x917; if (pc86_tick()) return 0; goto L_0917;
L_0917: /* 0917 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x919; if (pc86_tick()) return 0; goto L_0919;
L_0919: /* 0919 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x91a; if (pc86_tick()) return 0; goto L_091a;
L_091a: /* 091a or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x91c; if (pc86_tick()) return 0; goto L_091c;
L_091c: /* 091c xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x91d; if (pc86_tick()) return 0; goto L_091d;
L_091d: /* 091d stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x91e; if (pc86_tick()) return 0; goto L_091e;
L_091e: /* 091e mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x921; if (pc86_tick()) return 0; goto L_0921;
L_0921: /* 0921 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x922; if (pc86_tick()) return 0; goto L_0922;
L_0922: /* 0922 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x924; if (pc86_tick()) return 0; goto L_0924;
L_0924: /* 0924 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x925; if (pc86_tick()) return 0; goto L_0925;
L_0925: /* 0925 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x927; if (pc86_tick()) return 0; goto L_0927;
L_0927: /* 0927 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x928; if (pc86_tick()) return 0; goto L_0928;
L_0928: /* 0928 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x929; if (pc86_tick()) return 0; goto L_0929;
L_0929: /* 0929 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x92c; if (pc86_tick()) return 0; goto L_092c;
L_092c: /* 092c lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x92d; if (pc86_tick()) return 0; goto L_092d;
L_092d: /* 092d and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x92f; if (pc86_tick()) return 0; goto L_092f;
L_092f: /* 092f lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x930; if (pc86_tick()) return 0; goto L_0930;
L_0930: /* 0930 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x932; if (pc86_tick()) return 0; goto L_0932;
L_0932: /* 0932 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x933; if (pc86_tick()) return 0; goto L_0933;
L_0933: /* 0933 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x934; if (pc86_tick()) return 0; goto L_0934;
L_0934: /* 0934 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x937; if (pc86_tick()) return 0; goto L_0937;
L_0937: /* 0937 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x938; if (pc86_tick()) return 0; goto L_0938;
L_0938: /* 0938 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x93a; if (pc86_tick()) return 0; goto L_093a;
L_093a: /* 093a lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x93b; if (pc86_tick()) return 0; goto L_093b;
L_093b: /* 093b or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x93d; if (pc86_tick()) return 0; goto L_093d;
L_093d: /* 093d xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x93e; if (pc86_tick()) return 0; goto L_093e;
L_093e: /* 093e stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x93f; if (pc86_tick()) return 0; goto L_093f;
L_093f: /* 093f mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x942; if (pc86_tick()) return 0; goto L_0942;
L_0942: /* 0942 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x943; if (pc86_tick()) return 0; goto L_0943;
L_0943: /* 0943 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x945; if (pc86_tick()) return 0; goto L_0945;
L_0945: /* 0945 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x946; if (pc86_tick()) return 0; goto L_0946;
L_0946: /* 0946 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x948; if (pc86_tick()) return 0; goto L_0948;
L_0948: /* 0948 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x949; if (pc86_tick()) return 0; goto L_0949;
L_0949: /* 0949 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x94a; if (pc86_tick()) return 0; goto L_094a;
L_094a: /* 094a mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x94d; if (pc86_tick()) return 0; goto L_094d;
L_094d: /* 094d lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x94e; if (pc86_tick()) return 0; goto L_094e;
L_094e: /* 094e and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x950; if (pc86_tick()) return 0; goto L_0950;
L_0950: /* 0950 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x951; if (pc86_tick()) return 0; goto L_0951;
L_0951: /* 0951 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x953; if (pc86_tick()) return 0; goto L_0953;
L_0953: /* 0953 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x954; if (pc86_tick()) return 0; goto L_0954;
L_0954: /* 0954 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x955; if (pc86_tick()) return 0; goto L_0955;
L_0955: /* 0955 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x958; if (pc86_tick()) return 0; goto L_0958;
L_0958: /* 0958 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x959; if (pc86_tick()) return 0; goto L_0959;
L_0959: /* 0959 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x95b; if (pc86_tick()) return 0; goto L_095b;
L_095b: /* 095b lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x95c; if (pc86_tick()) return 0; goto L_095c;
L_095c: /* 095c or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x95e; if (pc86_tick()) return 0; goto L_095e;
L_095e: /* 095e xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x95f; if (pc86_tick()) return 0; goto L_095f;
L_095f: /* 095f stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x960; if (pc86_tick()) return 0; goto L_0960;
L_0960: /* 0960 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x963; if (pc86_tick()) return 0; goto L_0963;
L_0963: /* 0963 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x964; if (pc86_tick()) return 0; goto L_0964;
L_0964: /* 0964 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x966; if (pc86_tick()) return 0; goto L_0966;
L_0966: /* 0966 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x967; if (pc86_tick()) return 0; goto L_0967;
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
L_096f: /* 096f and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x971; if (pc86_tick()) return 0; goto L_0971;
L_0971: /* 0971 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x972; if (pc86_tick()) return 0; goto L_0972;
L_0972: /* 0972 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x974; if (pc86_tick()) return 0; goto L_0974;
L_0974: /* 0974 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x975; if (pc86_tick()) return 0; goto L_0975;
L_0975: /* 0975 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x976; if (pc86_tick()) return 0; goto L_0976;
L_0976: /* 0976 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x979; if (pc86_tick()) return 0; goto L_0979;
L_0979: /* 0979 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x97a; if (pc86_tick()) return 0; goto L_097a;
L_097a: /* 097a and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x97c; if (pc86_tick()) return 0; goto L_097c;
L_097c: /* 097c lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x97d; if (pc86_tick()) return 0; goto L_097d;
L_097d: /* 097d or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x97f; if (pc86_tick()) return 0; goto L_097f;
L_097f: /* 097f xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x980; if (pc86_tick()) return 0; goto L_0980;
L_0980: /* 0980 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x981; if (pc86_tick()) return 0; goto L_0981;
L_0981: /* 0981 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x984; if (pc86_tick()) return 0; goto L_0984;
L_0984: /* 0984 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x985; if (pc86_tick()) return 0; goto L_0985;
L_0985: /* 0985 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x987; if (pc86_tick()) return 0; goto L_0987;
L_0987: /* 0987 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x988; if (pc86_tick()) return 0; goto L_0988;
L_0988: /* 0988 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x98a; if (pc86_tick()) return 0; goto L_098a;
L_098a: /* 098a xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x98b; if (pc86_tick()) return 0; goto L_098b;
L_098b: /* 098b stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x98c; if (pc86_tick()) return 0; goto L_098c;
L_098c: /* 098c mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x98f; if (pc86_tick()) return 0; goto L_098f;
L_098f: /* 098f lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x990; if (pc86_tick()) return 0; goto L_0990;
L_0990: /* 0990 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x992; if (pc86_tick()) return 0; goto L_0992;
L_0992: /* 0992 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x993; if (pc86_tick()) return 0; goto L_0993;
L_0993: /* 0993 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x995; if (pc86_tick()) return 0; goto L_0995;
L_0995: /* 0995 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x996; if (pc86_tick()) return 0; goto L_0996;
L_0996: /* 0996 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x997; if (pc86_tick()) return 0; goto L_0997;
L_0997: /* 0997 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x99a; if (pc86_tick()) return 0; goto L_099a;
L_099a: /* 099a lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x99b; if (pc86_tick()) return 0; goto L_099b;
L_099b: /* 099b and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x99d; if (pc86_tick()) return 0; goto L_099d;
L_099d: /* 099d lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x99e; if (pc86_tick()) return 0; goto L_099e;
L_099e: /* 099e or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9a0; if (pc86_tick()) return 0; goto L_09a0;
L_09a0: /* 09a0 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9a1; if (pc86_tick()) return 0; goto L_09a1;
L_09a1: /* 09a1 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9a2; if (pc86_tick()) return 0; goto L_09a2;
L_09a2: /* 09a2 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9a5; if (pc86_tick()) return 0; goto L_09a5;
L_09a5: /* 09a5 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9a6; if (pc86_tick()) return 0; goto L_09a6;
L_09a6: /* 09a6 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9a8; if (pc86_tick()) return 0; goto L_09a8;
L_09a8: /* 09a8 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9a9; if (pc86_tick()) return 0; goto L_09a9;
L_09a9: /* 09a9 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9ab; if (pc86_tick()) return 0; goto L_09ab;
L_09ab: /* 09ab xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9ac; if (pc86_tick()) return 0; goto L_09ac;
L_09ac: /* 09ac stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9ad; if (pc86_tick()) return 0; goto L_09ad;
L_09ad: /* 09ad mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9b0; if (pc86_tick()) return 0; goto L_09b0;
L_09b0: /* 09b0 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9b1; if (pc86_tick()) return 0; goto L_09b1;
L_09b1: /* 09b1 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9b3; if (pc86_tick()) return 0; goto L_09b3;
L_09b3: /* 09b3 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9b4; if (pc86_tick()) return 0; goto L_09b4;
L_09b4: /* 09b4 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9b6; if (pc86_tick()) return 0; goto L_09b6;
L_09b6: /* 09b6 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9b7; if (pc86_tick()) return 0; goto L_09b7;
L_09b7: /* 09b7 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9b8; if (pc86_tick()) return 0; goto L_09b8;
L_09b8: /* 09b8 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9bb; if (pc86_tick()) return 0; goto L_09bb;
L_09bb: /* 09bb lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9bc; if (pc86_tick()) return 0; goto L_09bc;
L_09bc: /* 09bc and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9be; if (pc86_tick()) return 0; goto L_09be;
L_09be: /* 09be lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9bf; if (pc86_tick()) return 0; goto L_09bf;
L_09bf: /* 09bf or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9c1; if (pc86_tick()) return 0; goto L_09c1;
L_09c1: /* 09c1 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9c2; if (pc86_tick()) return 0; goto L_09c2;
L_09c2: /* 09c2 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9c3; if (pc86_tick()) return 0; goto L_09c3;
L_09c3: /* 09c3 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9c6; if (pc86_tick()) return 0; goto L_09c6;
L_09c6: /* 09c6 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9c7; if (pc86_tick()) return 0; goto L_09c7;
L_09c7: /* 09c7 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9c9; if (pc86_tick()) return 0; goto L_09c9;
L_09c9: /* 09c9 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9ca; if (pc86_tick()) return 0; goto L_09ca;
L_09ca: /* 09ca or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9cc; if (pc86_tick()) return 0; goto L_09cc;
L_09cc: /* 09cc xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9cd; if (pc86_tick()) return 0; goto L_09cd;
L_09cd: /* 09cd stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9ce; if (pc86_tick()) return 0; goto L_09ce;
L_09ce: /* 09ce mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9d1; if (pc86_tick()) return 0; goto L_09d1;
L_09d1: /* 09d1 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9d2; if (pc86_tick()) return 0; goto L_09d2;
L_09d2: /* 09d2 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9d4; if (pc86_tick()) return 0; goto L_09d4;
L_09d4: /* 09d4 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9d5; if (pc86_tick()) return 0; goto L_09d5;
L_09d5: /* 09d5 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9d7; if (pc86_tick()) return 0; goto L_09d7;
L_09d7: /* 09d7 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9d8; if (pc86_tick()) return 0; goto L_09d8;
L_09d8: /* 09d8 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9d9; if (pc86_tick()) return 0; goto L_09d9;
L_09d9: /* 09d9 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9dc; if (pc86_tick()) return 0; goto L_09dc;
L_09dc: /* 09dc lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9dd; if (pc86_tick()) return 0; goto L_09dd;
L_09dd: /* 09dd and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9df; if (pc86_tick()) return 0; goto L_09df;
L_09df: /* 09df lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9e0; if (pc86_tick()) return 0; goto L_09e0;
L_09e0: /* 09e0 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9e2; if (pc86_tick()) return 0; goto L_09e2;
L_09e2: /* 09e2 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9e3; if (pc86_tick()) return 0; goto L_09e3;
L_09e3: /* 09e3 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9e4; if (pc86_tick()) return 0; goto L_09e4;
L_09e4: /* 09e4 mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9e7; if (pc86_tick()) return 0; goto L_09e7;
L_09e7: /* 09e7 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9e8; if (pc86_tick()) return 0; goto L_09e8;
L_09e8: /* 09e8 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9ea; if (pc86_tick()) return 0; goto L_09ea;
L_09ea: /* 09ea lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9eb; if (pc86_tick()) return 0; goto L_09eb;
L_09eb: /* 09eb or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9ed; if (pc86_tick()) return 0; goto L_09ed;
L_09ed: /* 09ed xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9ee; if (pc86_tick()) return 0; goto L_09ee;
L_09ee: /* 09ee stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9ef; if (pc86_tick()) return 0; goto L_09ef;
L_09ef: /* 09ef mov cx,word [es:di] */
  c.r[1] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x9f2; if (pc86_tick()) return 0; goto L_09f2;
L_09f2: /* 09f2 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9f3; if (pc86_tick()) return 0; goto L_09f3;
L_09f3: /* 09f3 and cx,ax */
  { uint32_t v = pc86_alu(4, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9f5; if (pc86_tick()) return 0; goto L_09f5;
L_09f5: /* 09f5 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x9f6; if (pc86_tick()) return 0; goto L_09f6;
L_09f6: /* 09f6 or cx,ax */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[0], 1); c.r[1] = v; } c.ip = 0x9f8; if (pc86_tick()) return 0; goto L_09f8;
L_09f8: /* 09f8 xchg ax,cx */
  { uint32_t t1 = c.r[0], t2 = c.r[1]; c.r[0] = t2; c.r[1] = t1; } c.ip = 0x9f9; if (pc86_tick()) return 0; goto L_09f9;
L_09f9: /* 09f9 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x9fa; if (pc86_tick()) return 0; goto L_09fa;
L_09fa: /* 09fa add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x9fc; if (pc86_tick()) return 0; goto L_09fc;
L_09fc: /* 09fc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_09fd: /* 09fd mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xa00; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0a(void)
{
  switch (c.ip) {
  case 0xa00: goto L_0a00;
  case 0xa02: goto L_0a02;
  case 0xa04: goto L_0a04;
  case 0xa06: goto L_0a06;
  case 0xa08: goto L_0a08;
  case 0xa0a: goto L_0a0a;
  case 0xa0c: goto L_0a0c;
  case 0xa0d: goto L_0a0d;
  case 0xa0e: goto L_0a0e;
  case 0xa0f: goto L_0a0f;
  case 0xa13: goto L_0a13;
  case 0xa16: goto L_0a16;
  case 0xa17: goto L_0a17;
  case 0xa18: goto L_0a18;
  case 0xa1c: goto L_0a1c;
  case 0xa20: goto L_0a20;
  case 0xa24: goto L_0a24;
  case 0xa26: goto L_0a26;
  case 0xa29: goto L_0a29;
  case 0xa2b: goto L_0a2b;
  case 0xa2c: goto L_0a2c;
  case 0xa2d: goto L_0a2d;
  case 0xa2e: goto L_0a2e;
  case 0xa30: goto L_0a30;
  case 0xa33: goto L_0a33;
  case 0xa37: goto L_0a37;
  case 0xa39: goto L_0a39;
  case 0xa3a: goto L_0a3a;
  case 0xa3e: goto L_0a3e;
  case 0xa40: goto L_0a40;
  case 0xa42: goto L_0a42;
  case 0xa44: goto L_0a44;
  case 0xa46: goto L_0a46;
  case 0xa48: goto L_0a48;
  case 0xa4a: goto L_0a4a;
  case 0xa4b: goto L_0a4b;
  case 0xa4c: goto L_0a4c;
  case 0xa4d: goto L_0a4d;
  case 0xa4e: goto L_0a4e;
  case 0xa4f: goto L_0a4f;
  case 0xa50: goto L_0a50;
  case 0xa51: goto L_0a51;
  case 0xa52: goto L_0a52;
  case 0xa53: goto L_0a53;
  case 0xa54: goto L_0a54;
  case 0xa57: goto L_0a57;
  case 0xa59: goto L_0a59;
  case 0xa5b: goto L_0a5b;
  case 0xa5e: goto L_0a5e;
  case 0xa61: goto L_0a61;
  case 0xa63: goto L_0a63;
  case 0xa66: goto L_0a66;
  case 0xa69: goto L_0a69;
  case 0xa6c: goto L_0a6c;
  case 0xa6f: goto L_0a6f;
  case 0xa71: goto L_0a71;
  case 0xa73: goto L_0a73;
  case 0xa75: goto L_0a75;
  case 0xa76: goto L_0a76;
  case 0xa77: goto L_0a77;
  case 0xa78: goto L_0a78;
  case 0xa79: goto L_0a79;
  case 0xa7a: goto L_0a7a;
  case 0xa7b: goto L_0a7b;
  case 0xa7d: goto L_0a7d;
  case 0xa81: goto L_0a81;
  case 0xa82: goto L_0a82;
  case 0xa84: goto L_0a84;
  case 0xa85: goto L_0a85;
  case 0xa86: goto L_0a86;
  case 0xa87: goto L_0a87;
  case 0xa88: goto L_0a88;
  case 0xa89: goto L_0a89;
  case 0xa8c: goto L_0a8c;
  case 0xa8e: goto L_0a8e;
  case 0xa8f: goto L_0a8f;
  case 0xa90: goto L_0a90;
  case 0xa91: goto L_0a91;
  case 0xa94: goto L_0a94;
  case 0xa98: goto L_0a98;
  case 0xa9c: goto L_0a9c;
  case 0xa9e: goto L_0a9e;
  case 0xaa0: goto L_0aa0;
  case 0xaa4: goto L_0aa4;
  case 0xaa6: goto L_0aa6;
  case 0xaa8: goto L_0aa8;
  case 0xaaa: goto L_0aaa;
  case 0xaac: goto L_0aac;
  case 0xaae: goto L_0aae;
  case 0xab0: goto L_0ab0;
  case 0xab3: goto L_0ab3;
  case 0xab6: goto L_0ab6;
  case 0xab7: goto L_0ab7;
  case 0xaba: goto L_0aba;
  case 0xabc: goto L_0abc;
  case 0xabd: goto L_0abd;
  case 0xac0: goto L_0ac0;
  case 0xac2: goto L_0ac2;
  case 0xac3: goto L_0ac3;
  case 0xac6: goto L_0ac6;
  case 0xac8: goto L_0ac8;
  case 0xac9: goto L_0ac9;
  case 0xacc: goto L_0acc;
  case 0xace: goto L_0ace;
  case 0xacf: goto L_0acf;
  case 0xad2: goto L_0ad2;
  case 0xad4: goto L_0ad4;
  case 0xad5: goto L_0ad5;
  case 0xad8: goto L_0ad8;
  case 0xada: goto L_0ada;
  case 0xadb: goto L_0adb;
  case 0xade: goto L_0ade;
  case 0xae0: goto L_0ae0;
  case 0xae2: goto L_0ae2;
  case 0xae5: goto L_0ae5;
  case 0xae6: goto L_0ae6;
  case 0xae7: goto L_0ae7;
  case 0xae8: goto L_0ae8;
  case 0xae9: goto L_0ae9;
  case 0xaeb: goto L_0aeb;
  case 0xaed: goto L_0aed;
  case 0xaf0: goto L_0af0;
  case 0xaf3: goto L_0af3;
  case 0xaf5: goto L_0af5;
  case 0xaf8: goto L_0af8;
  case 0xafa: goto L_0afa;
  case 0xafc: goto L_0afc;
  case 0xaff: goto L_0aff;
  default: return 2;
  }
L_0a00: /* 0a00 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xa02; if (pc86_tick()) return 0; goto L_0a02;
L_0a02: /* 0a02 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xa04; if (pc86_tick()) return 0; goto L_0a04;
L_0a04: /* 0a04 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xa06; if (pc86_tick()) return 0; goto L_0a06;
L_0a06: /* 0a06 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0xa08; if (pc86_tick()) return 0; goto L_0a08;
L_0a08: /* 0a08 mov al,bl */
  R8(0) = R8(3); c.ip = 0xa0a; if (pc86_tick()) return 0; goto L_0a0a;
L_0a0a: /* 0a0a jz 0xa17 */
  if (pc86_cond(4)) { c.ip = 0xa17; if (pc86_tick()) return 0; goto L_0a17; } c.ip = 0xa0c; if (pc86_tick()) return 0; goto L_0a0c;
L_0a0c: /* 0a0c nop */
  ; c.ip = 0xa0d; if (pc86_tick()) return 0; goto L_0a0d;
L_0a0d: /* 0a0d nop */
  ; c.ip = 0xa0e; if (pc86_tick()) return 0; goto L_0a0e;
L_0a0e: /* 0a0e nop */
  ; c.ip = 0xa0f; if (pc86_tick()) return 0; goto L_0a0f;
L_0a0f: /* 0a0f inc word [0x6e82] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x6e82)), 1, 1); WW(c.s[3], (uint16_t)(0x6e82), v); SETF(F_CF, cf); } c.ip = 0xa13; if (pc86_tick()) return 0; goto L_0a13;
L_0a13: /* 0a13 add di,0x10 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x10, 1); c.r[7] = v; } c.ip = 0xa16; if (pc86_tick()) return 0; goto L_0a16;
L_0a16: /* 0a16 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0a17: /* 0a17 push si */
  pc86_push(c.r[6]); c.ip = 0xa18; if (pc86_tick()) return 0; goto L_0a18;
L_0a18: /* 0a18 sub si,0x67d4 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x67d4, 1); c.r[6] = v; } c.ip = 0xa1c; if (pc86_tick()) return 0; goto L_0a1c;
L_0a1c: /* 0a1c add si,0x6254 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x6254, 1); c.r[6] = v; } c.ip = 0xa20; if (pc86_tick()) return 0; goto L_0a20;
L_0a20: /* 0a20 mov cx,word [0x6da4] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x6da4)); c.ip = 0xa24; if (pc86_tick()) return 0; goto L_0a24;
L_0a24: /* 0a24 mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xa26; if (pc86_tick()) return 0; goto L_0a26;
L_0a26: /* 0a26 cmp bl,0x2 */
  pc86_alu(7, R8(3), 0x2, 0); c.ip = 0xa29; if (pc86_tick()) return 0; goto L_0a29;
L_0a29: /* 0a29 jc 0xa33 */
  if (pc86_cond(2)) { c.ip = 0xa33; if (pc86_tick()) return 0; goto L_0a33; } c.ip = 0xa2b; if (pc86_tick()) return 0; goto L_0a2b;
L_0a2b: /* 0a2b nop */
  ; c.ip = 0xa2c; if (pc86_tick()) return 0; goto L_0a2c;
L_0a2c: /* 0a2c nop */
  ; c.ip = 0xa2d; if (pc86_tick()) return 0; goto L_0a2d;
L_0a2d: /* 0a2d nop */
  ; c.ip = 0xa2e; if (pc86_tick()) return 0; goto L_0a2e;
L_0a2e: /* 0a2e mov al,bl */
  R8(0) = R8(3); c.ip = 0xa30; if (pc86_tick()) return 0; goto L_0a30;
L_0a30: /* 0a30 mov cx,0x260 */
  c.r[1] = 0x260; c.ip = 0xa33; if (pc86_tick()) return 0; goto L_0a33;
L_0a33: /* 0a33 mov bx,word [0x6e82] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6e82)); c.ip = 0xa37; if (pc86_tick()) return 0; goto L_0a37;
L_0a37: /* 0a37 mov byte [si],bl */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(3)); c.ip = 0xa39; if (pc86_tick()) return 0; goto L_0a39;
L_0a39: /* 0a39 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xa3a; if (pc86_tick()) return 0; goto L_0a3a;
L_0a3a: /* 0a3a mov word [0x6e82],bx */
  WW(c.s[3], (uint16_t)(0x6e82), c.r[3]); c.ip = 0xa3e; if (pc86_tick()) return 0; goto L_0a3e;
L_0a3e: /* 0a3e add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa40; if (pc86_tick()) return 0; goto L_0a40;
L_0a40: /* 0a40 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa42; if (pc86_tick()) return 0; goto L_0a42;
L_0a42: /* 0a42 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa44; if (pc86_tick()) return 0; goto L_0a44;
L_0a44: /* 0a44 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa46; if (pc86_tick()) return 0; goto L_0a46;
L_0a46: /* 0a46 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0xa48; if (pc86_tick()) return 0; goto L_0a48;
L_0a48: /* 0a48 mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xa4a; if (pc86_tick()) return 0; goto L_0a4a;
L_0a4a: /* 0a4a movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa4b; if (pc86_tick()) return 0; goto L_0a4b;
L_0a4b: /* 0a4b movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa4c; if (pc86_tick()) return 0; goto L_0a4c;
L_0a4c: /* 0a4c movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa4d; if (pc86_tick()) return 0; goto L_0a4d;
L_0a4d: /* 0a4d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa4e; if (pc86_tick()) return 0; goto L_0a4e;
L_0a4e: /* 0a4e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa4f; if (pc86_tick()) return 0; goto L_0a4f;
L_0a4f: /* 0a4f movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa50; if (pc86_tick()) return 0; goto L_0a50;
L_0a50: /* 0a50 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa51; if (pc86_tick()) return 0; goto L_0a51;
L_0a51: /* 0a51 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xa52; if (pc86_tick()) return 0; goto L_0a52;
L_0a52: /* 0a52 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xa53; if (pc86_tick()) return 0; goto L_0a53;
L_0a53: /* 0a53 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0a54: /* 0a54 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xa57; if (pc86_tick()) return 0; goto L_0a57;
L_0a57: /* 0a57 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xa59; if (pc86_tick()) return 0; goto L_0a59;
L_0a59: /* 0a59 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa5b; if (pc86_tick()) return 0; goto L_0a5b;
L_0a5b: /* 0a5b call 0xd2f */
  pc86_push(0xa5e); c.ip = 0xd2f; if (pc86_tick()) return 0; return 0;
L_0a5e: /* 0a5e mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0xa61; if (pc86_tick()) return 0; goto L_0a61;
L_0a61: /* 0a61 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xa63; if (pc86_tick()) return 0; goto L_0a63;
L_0a63: /* 0a63 mov si,0x6354 */
  c.r[6] = 0x6354; c.ip = 0xa66; if (pc86_tick()) return 0; goto L_0a66;
L_0a66: /* 0a66 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0xa69; if (pc86_tick()) return 0; goto L_0a69;
L_0a69: /* 0a69 mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0xa6c; if (pc86_tick()) return 0; goto L_0a6c;
L_0a6c: /* 0a6c mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0xa6f; if (pc86_tick()) return 0; goto L_0a6f;
L_0a6f: /* 0a6f sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xa71; if (pc86_tick()) return 0; goto L_0a71;
L_0a71: /* 0a71 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0xa73; if (pc86_tick()) return 0; goto L_0a73;
L_0a73: /* 0a73 jnz 0xa85 */
  if (pc86_cond(5)) { c.ip = 0xa85; if (pc86_tick()) return 0; goto L_0a85; } c.ip = 0xa75; if (pc86_tick()) return 0; goto L_0a75;
L_0a75: /* 0a75 nop */
  ; c.ip = 0xa76; if (pc86_tick()) return 0; goto L_0a76;
L_0a76: /* 0a76 nop */
  ; c.ip = 0xa77; if (pc86_tick()) return 0; goto L_0a77;
L_0a77: /* 0a77 nop */
  ; c.ip = 0xa78; if (pc86_tick()) return 0; goto L_0a78;
L_0a78: /* 0a78 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xa79; if (pc86_tick()) return 0; goto L_0a79;
L_0a79: /* 0a79 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xa7a; if (pc86_tick()) return 0; goto L_0a7a;
L_0a7a: /* 0a7a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xa7b; if (pc86_tick()) return 0; goto L_0a7b;
L_0a7b: /* 0a7b loop 0xa71 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xa71; if (pc86_tick()) return 0; goto L_0a71; } c.ip = 0xa7d; if (pc86_tick()) return 0; goto L_0a7d;
L_0a7d: /* 0a7d add di,0x100 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0xa81; if (pc86_tick()) return 0; goto L_0a81;
L_0a81: /* 0a81 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xa82; if (pc86_tick()) return 0; goto L_0a82;
L_0a82: /* 0a82 jnz 0xa6c */
  if (pc86_cond(5)) { c.ip = 0xa6c; if (pc86_tick()) return 0; goto L_0a6c; } c.ip = 0xa84; if (pc86_tick()) return 0; goto L_0a84;
L_0a84: /* 0a84 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0a85: /* 0a85 push bx */
  pc86_push(c.r[3]); c.ip = 0xa86; if (pc86_tick()) return 0; goto L_0a86;
L_0a86: /* 0a86 push cx */
  pc86_push(c.r[1]); c.ip = 0xa87; if (pc86_tick()) return 0; goto L_0a87;
L_0a87: /* 0a87 push di */
  pc86_push(c.r[7]); c.ip = 0xa88; if (pc86_tick()) return 0; goto L_0a88;
L_0a88: /* 0a88 push si */
  pc86_push(c.r[6]); c.ip = 0xa89; if (pc86_tick()) return 0; goto L_0a89;
L_0a89: /* 0a89 cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xa8c; if (pc86_tick()) return 0; goto L_0a8c;
L_0a8c: /* 0a8c jnz 0xaed */
  if (pc86_cond(5)) { c.ip = 0xaed; if (pc86_tick()) return 0; goto L_0aed; } c.ip = 0xa8e; if (pc86_tick()) return 0; goto L_0a8e;
L_0a8e: /* 0a8e nop */
  ; c.ip = 0xa8f; if (pc86_tick()) return 0; goto L_0a8f;
L_0a8f: /* 0a8f nop */
  ; c.ip = 0xa90; if (pc86_tick()) return 0; goto L_0a90;
L_0a90: /* 0a90 nop */
  ; c.ip = 0xa91; if (pc86_tick()) return 0; goto L_0a91;
L_0a91: /* 0a91 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xa94; if (pc86_tick()) return 0; goto L_0a94;
L_0a94: /* 0a94 sub si,0x6354 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x6354, 1); c.r[6] = v; } c.ip = 0xa98; if (pc86_tick()) return 0; goto L_0a98;
L_0a98: /* 0a98 add si,0x68d4 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x68d4, 1); c.r[6] = v; } c.ip = 0xa9c; if (pc86_tick()) return 0; goto L_0a9c;
L_0a9c: /* 0a9c mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xa9e; if (pc86_tick()) return 0; goto L_0a9e;
L_0a9e: /* 0a9e mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xaa0; if (pc86_tick()) return 0; goto L_0aa0;
L_0aa0: /* 0aa0 mov bx,word [0x6da4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6da4)); c.ip = 0xaa4; if (pc86_tick()) return 0; goto L_0aa4;
L_0aa4: /* 0aa4 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaa6; if (pc86_tick()) return 0; goto L_0aa6;
L_0aa6: /* 0aa6 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaa8; if (pc86_tick()) return 0; goto L_0aa8;
L_0aa8: /* 0aa8 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaaa; if (pc86_tick()) return 0; goto L_0aaa;
L_0aaa: /* 0aaa add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaac; if (pc86_tick()) return 0; goto L_0aac;
L_0aac: /* 0aac add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xaae; if (pc86_tick()) return 0; goto L_0aae;
L_0aae: /* 0aae mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xab0; if (pc86_tick()) return 0; goto L_0ab0;
L_0ab0: /* 0ab0 mov bx,0xe050 */
  c.r[3] = 0xe050; c.ip = 0xab3; if (pc86_tick()) return 0; goto L_0ab3;
L_0ab3: /* 0ab3 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0xab6; if (pc86_tick()) return 0; goto L_0ab6;
L_0ab6: /* 0ab6 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xab7; if (pc86_tick()) return 0; goto L_0ab7;
L_0ab7: /* 0ab7 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xaba; if (pc86_tick()) return 0; goto L_0aba;
L_0aba: /* 0aba add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xabc; if (pc86_tick()) return 0; goto L_0abc;
L_0abc: /* 0abc lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xabd; if (pc86_tick()) return 0; goto L_0abd;
L_0abd: /* 0abd mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xac0; if (pc86_tick()) return 0; goto L_0ac0;
L_0ac0: /* 0ac0 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xac2; if (pc86_tick()) return 0; goto L_0ac2;
L_0ac2: /* 0ac2 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xac3; if (pc86_tick()) return 0; goto L_0ac3;
L_0ac3: /* 0ac3 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xac6; if (pc86_tick()) return 0; goto L_0ac6;
L_0ac6: /* 0ac6 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xac8; if (pc86_tick()) return 0; goto L_0ac8;
L_0ac8: /* 0ac8 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xac9; if (pc86_tick()) return 0; goto L_0ac9;
L_0ac9: /* 0ac9 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xacc; if (pc86_tick()) return 0; goto L_0acc;
L_0acc: /* 0acc add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xace; if (pc86_tick()) return 0; goto L_0ace;
L_0ace: /* 0ace lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xacf; if (pc86_tick()) return 0; goto L_0acf;
L_0acf: /* 0acf mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xad2; if (pc86_tick()) return 0; goto L_0ad2;
L_0ad2: /* 0ad2 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xad4; if (pc86_tick()) return 0; goto L_0ad4;
L_0ad4: /* 0ad4 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xad5; if (pc86_tick()) return 0; goto L_0ad5;
L_0ad5: /* 0ad5 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xad8; if (pc86_tick()) return 0; goto L_0ad8;
L_0ad8: /* 0ad8 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xada; if (pc86_tick()) return 0; goto L_0ada;
L_0ada: /* 0ada lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0xadb; if (pc86_tick()) return 0; goto L_0adb;
L_0adb: /* 0adb mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xade; if (pc86_tick()) return 0; goto L_0ade;
L_0ade: /* 0ade add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xae0; if (pc86_tick()) return 0; goto L_0ae0;
L_0ae0: /* 0ae0 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xae2; if (pc86_tick()) return 0; goto L_0ae2;
L_0ae2: /* 0ae2 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xae5; if (pc86_tick()) return 0; goto L_0ae5;
L_0ae5: /* 0ae5 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xae6; if (pc86_tick()) return 0; goto L_0ae6;
L_0ae6: /* 0ae6 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xae7; if (pc86_tick()) return 0; goto L_0ae7;
L_0ae7: /* 0ae7 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xae8; if (pc86_tick()) return 0; goto L_0ae8;
L_0ae8: /* 0ae8 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xae9; if (pc86_tick()) return 0; goto L_0ae9;
L_0ae9: /* 0ae9 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xaeb; if (pc86_tick()) return 0; goto L_0aeb;
L_0aeb: /* 0aeb jmp 0xa78 */
  c.ip = 0xa78; if (pc86_tick()) return 0; goto L_0a78;
L_0aed: /* 0aed mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xaf0; if (pc86_tick()) return 0; goto L_0af0;
L_0af0: /* 0af0 mov bx,0x260 */
  c.r[3] = 0x260; c.ip = 0xaf3; if (pc86_tick()) return 0; goto L_0af3;
L_0af3: /* 0af3 jmp 0xaa4 */
  c.ip = 0xaa4; if (pc86_tick()) return 0; goto L_0aa4;
L_0af5: /* 0af5 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xaf8; if (pc86_tick()) return 0; goto L_0af8;
L_0af8: /* 0af8 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xafa; if (pc86_tick()) return 0; goto L_0afa;
L_0afa: /* 0afa mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xafc; if (pc86_tick()) return 0; goto L_0afc;
L_0afc: /* 0afc call 0xd2f */
  pc86_push(0xaff); c.ip = 0xd2f; if (pc86_tick()) return 0; return 0;
L_0aff: /* 0aff mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0xb02; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0b(void)
{
  switch (c.ip) {
  case 0xb02: goto L_0b02;
  case 0xb04: goto L_0b04;
  case 0xb07: goto L_0b07;
  case 0xb0a: goto L_0b0a;
  case 0xb0d: goto L_0b0d;
  case 0xb10: goto L_0b10;
  case 0xb12: goto L_0b12;
  case 0xb14: goto L_0b14;
  case 0xb16: goto L_0b16;
  case 0xb17: goto L_0b17;
  case 0xb18: goto L_0b18;
  case 0xb19: goto L_0b19;
  case 0xb1a: goto L_0b1a;
  case 0xb1b: goto L_0b1b;
  case 0xb1c: goto L_0b1c;
  case 0xb1e: goto L_0b1e;
  case 0xb22: goto L_0b22;
  case 0xb23: goto L_0b23;
  case 0xb25: goto L_0b25;
  case 0xb26: goto L_0b26;
  case 0xb27: goto L_0b27;
  case 0xb28: goto L_0b28;
  case 0xb29: goto L_0b29;
  case 0xb2a: goto L_0b2a;
  case 0xb2d: goto L_0b2d;
  case 0xb2f: goto L_0b2f;
  case 0xb30: goto L_0b30;
  case 0xb31: goto L_0b31;
  case 0xb32: goto L_0b32;
  case 0xb35: goto L_0b35;
  case 0xb39: goto L_0b39;
  case 0xb3d: goto L_0b3d;
  case 0xb3f: goto L_0b3f;
  case 0xb41: goto L_0b41;
  case 0xb45: goto L_0b45;
  case 0xb47: goto L_0b47;
  case 0xb49: goto L_0b49;
  case 0xb4b: goto L_0b4b;
  case 0xb4d: goto L_0b4d;
  case 0xb4f: goto L_0b4f;
  case 0xb51: goto L_0b51;
  case 0xb54: goto L_0b54;
  case 0xb57: goto L_0b57;
  case 0xb59: goto L_0b59;
  case 0xb5a: goto L_0b5a;
  case 0xb5b: goto L_0b5b;
  case 0xb5e: goto L_0b5e;
  case 0xb60: goto L_0b60;
  case 0xb62: goto L_0b62;
  case 0xb63: goto L_0b63;
  case 0xb64: goto L_0b64;
  case 0xb67: goto L_0b67;
  case 0xb69: goto L_0b69;
  case 0xb6b: goto L_0b6b;
  case 0xb6c: goto L_0b6c;
  case 0xb6d: goto L_0b6d;
  case 0xb70: goto L_0b70;
  case 0xb72: goto L_0b72;
  case 0xb74: goto L_0b74;
  case 0xb75: goto L_0b75;
  case 0xb76: goto L_0b76;
  case 0xb79: goto L_0b79;
  case 0xb7b: goto L_0b7b;
  case 0xb7d: goto L_0b7d;
  case 0xb7e: goto L_0b7e;
  case 0xb7f: goto L_0b7f;
  case 0xb82: goto L_0b82;
  case 0xb84: goto L_0b84;
  case 0xb86: goto L_0b86;
  case 0xb87: goto L_0b87;
  case 0xb88: goto L_0b88;
  case 0xb8b: goto L_0b8b;
  case 0xb8d: goto L_0b8d;
  case 0xb8f: goto L_0b8f;
  case 0xb90: goto L_0b90;
  case 0xb91: goto L_0b91;
  case 0xb94: goto L_0b94;
  case 0xb96: goto L_0b96;
  case 0xb98: goto L_0b98;
  case 0xb9b: goto L_0b9b;
  case 0xb9c: goto L_0b9c;
  case 0xb9d: goto L_0b9d;
  case 0xb9e: goto L_0b9e;
  case 0xb9f: goto L_0b9f;
  case 0xba1: goto L_0ba1;
  case 0xba4: goto L_0ba4;
  case 0xba7: goto L_0ba7;
  case 0xba9: goto L_0ba9;
  case 0xbac: goto L_0bac;
  case 0xbae: goto L_0bae;
  case 0xbb1: goto L_0bb1;
  case 0xbb4: goto L_0bb4;
  case 0xbb7: goto L_0bb7;
  case 0xbb8: goto L_0bb8;
  case 0xbba: goto L_0bba;
  case 0xbbb: goto L_0bbb;
  case 0xbbe: goto L_0bbe;
  case 0xbc1: goto L_0bc1;
  case 0xbc4: goto L_0bc4;
  case 0xbc7: goto L_0bc7;
  case 0xbca: goto L_0bca;
  case 0xbcd: goto L_0bcd;
  case 0xbd0: goto L_0bd0;
  case 0xbd3: goto L_0bd3;
  case 0xbd6: goto L_0bd6;
  case 0xbd8: goto L_0bd8;
  case 0xbdb: goto L_0bdb;
  case 0xbdc: goto L_0bdc;
  case 0xbdf: goto L_0bdf;
  case 0xbe2: goto L_0be2;
  case 0xbe5: goto L_0be5;
  case 0xbe8: goto L_0be8;
  case 0xbeb: goto L_0beb;
  case 0xbee: goto L_0bee;
  case 0xbf1: goto L_0bf1;
  case 0xbf4: goto L_0bf4;
  case 0xbf8: goto L_0bf8;
  case 0xbfc: goto L_0bfc;
  default: return 2;
  }
L_0b02: /* 0b02 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xb04; if (pc86_tick()) return 0; goto L_0b04;
L_0b04: /* 0b04 mov si,0x6354 */
  c.r[6] = 0x6354; c.ip = 0xb07; if (pc86_tick()) return 0; goto L_0b07;
L_0b07: /* 0b07 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0xb0a; if (pc86_tick()) return 0; goto L_0b0a;
L_0b0a: /* 0b0a mov bx,0x18 */
  c.r[3] = 0x18; c.ip = 0xb0d; if (pc86_tick()) return 0; goto L_0b0d;
L_0b0d: /* 0b0d mov cx,0x20 */
  c.r[1] = 0x20; c.ip = 0xb10; if (pc86_tick()) return 0; goto L_0b10;
L_0b10: /* 0b10 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb12; if (pc86_tick()) return 0; goto L_0b12;
L_0b12: /* 0b12 or al,byte [si] */
  { uint32_t v = pc86_alu(1, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); R8(0) = v; } c.ip = 0xb14; if (pc86_tick()) return 0; goto L_0b14;
L_0b14: /* 0b14 jnz 0xb26 */
  if (pc86_cond(5)) { c.ip = 0xb26; if (pc86_tick()) return 0; goto L_0b26; } c.ip = 0xb16; if (pc86_tick()) return 0; goto L_0b16;
L_0b16: /* 0b16 nop */
  ; c.ip = 0xb17; if (pc86_tick()) return 0; goto L_0b17;
L_0b17: /* 0b17 nop */
  ; c.ip = 0xb18; if (pc86_tick()) return 0; goto L_0b18;
L_0b18: /* 0b18 nop */
  ; c.ip = 0xb19; if (pc86_tick()) return 0; goto L_0b19;
L_0b19: /* 0b19 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xb1a; if (pc86_tick()) return 0; goto L_0b1a;
L_0b1a: /* 0b1a inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xb1b; if (pc86_tick()) return 0; goto L_0b1b;
L_0b1b: /* 0b1b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb1c; if (pc86_tick()) return 0; goto L_0b1c;
L_0b1c: /* 0b1c loop 0xb12 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xb12; if (pc86_tick()) return 0; goto L_0b12; } c.ip = 0xb1e; if (pc86_tick()) return 0; goto L_0b1e;
L_0b1e: /* 0b1e add di,0x100 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x100, 1); c.r[7] = v; } c.ip = 0xb22; if (pc86_tick()) return 0; goto L_0b22;
L_0b22: /* 0b22 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xb23; if (pc86_tick()) return 0; goto L_0b23;
L_0b23: /* 0b23 jnz 0xb0d */
  if (pc86_cond(5)) { c.ip = 0xb0d; if (pc86_tick()) return 0; goto L_0b0d; } c.ip = 0xb25; if (pc86_tick()) return 0; goto L_0b25;
L_0b25: /* 0b25 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0b26: /* 0b26 push bx */
  pc86_push(c.r[3]); c.ip = 0xb27; if (pc86_tick()) return 0; goto L_0b27;
L_0b27: /* 0b27 push cx */
  pc86_push(c.r[1]); c.ip = 0xb28; if (pc86_tick()) return 0; goto L_0b28;
L_0b28: /* 0b28 push di */
  pc86_push(c.r[7]); c.ip = 0xb29; if (pc86_tick()) return 0; goto L_0b29;
L_0b29: /* 0b29 push si */
  pc86_push(c.r[6]); c.ip = 0xb2a; if (pc86_tick()) return 0; goto L_0b2a;
L_0b2a: /* 0b2a cmp ax,0x1 */
  pc86_alu(7, c.r[0], 0x1, 1); c.ip = 0xb2d; if (pc86_tick()) return 0; goto L_0b2d;
L_0b2d: /* 0b2d jnz 0xba4 */
  if (pc86_cond(5)) { c.ip = 0xba4; if (pc86_tick()) return 0; goto L_0ba4; } c.ip = 0xb2f; if (pc86_tick()) return 0; goto L_0b2f;
L_0b2f: /* 0b2f nop */
  ; c.ip = 0xb30; if (pc86_tick()) return 0; goto L_0b30;
L_0b30: /* 0b30 nop */
  ; c.ip = 0xb31; if (pc86_tick()) return 0; goto L_0b31;
L_0b31: /* 0b31 nop */
  ; c.ip = 0xb32; if (pc86_tick()) return 0; goto L_0b32;
L_0b32: /* 0b32 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xb35; if (pc86_tick()) return 0; goto L_0b35;
L_0b35: /* 0b35 sub si,0x6354 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x6354, 1); c.r[6] = v; } c.ip = 0xb39; if (pc86_tick()) return 0; goto L_0b39;
L_0b39: /* 0b39 add si,0x68d4 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x68d4, 1); c.r[6] = v; } c.ip = 0xb3d; if (pc86_tick()) return 0; goto L_0b3d;
L_0b3d: /* 0b3d mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xb3f; if (pc86_tick()) return 0; goto L_0b3f;
L_0b3f: /* 0b3f mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb41; if (pc86_tick()) return 0; goto L_0b41;
L_0b41: /* 0b41 mov bx,word [0x6da4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6da4)); c.ip = 0xb45; if (pc86_tick()) return 0; goto L_0b45;
L_0b45: /* 0b45 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb47; if (pc86_tick()) return 0; goto L_0b47;
L_0b47: /* 0b47 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb49; if (pc86_tick()) return 0; goto L_0b49;
L_0b49: /* 0b49 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb4b; if (pc86_tick()) return 0; goto L_0b4b;
L_0b4b: /* 0b4b add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xb4d; if (pc86_tick()) return 0; goto L_0b4d;
L_0b4d: /* 0b4d add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xb4f; if (pc86_tick()) return 0; goto L_0b4f;
L_0b4f: /* 0b4f mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xb51; if (pc86_tick()) return 0; goto L_0b51;
L_0b51: /* 0b51 mov bx,0xe050 */
  c.r[3] = 0xe050; c.ip = 0xb54; if (pc86_tick()) return 0; goto L_0b54;
L_0b54: /* 0b54 mov cx,0x2000 */
  c.r[1] = 0x2000; c.ip = 0xb57; if (pc86_tick()) return 0; goto L_0b57;
L_0b57: /* 0b57 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb59; if (pc86_tick()) return 0; goto L_0b59;
L_0b59: /* 0b59 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb5a; if (pc86_tick()) return 0; goto L_0b5a;
L_0b5a: /* 0b5a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb5b; if (pc86_tick()) return 0; goto L_0b5b;
L_0b5b: /* 0b5b mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb5e; if (pc86_tick()) return 0; goto L_0b5e;
L_0b5e: /* 0b5e add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb60; if (pc86_tick()) return 0; goto L_0b60;
L_0b60: /* 0b60 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb62; if (pc86_tick()) return 0; goto L_0b62;
L_0b62: /* 0b62 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb63; if (pc86_tick()) return 0; goto L_0b63;
L_0b63: /* 0b63 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb64; if (pc86_tick()) return 0; goto L_0b64;
L_0b64: /* 0b64 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb67; if (pc86_tick()) return 0; goto L_0b67;
L_0b67: /* 0b67 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xb69; if (pc86_tick()) return 0; goto L_0b69;
L_0b69: /* 0b69 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb6b; if (pc86_tick()) return 0; goto L_0b6b;
L_0b6b: /* 0b6b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb6c; if (pc86_tick()) return 0; goto L_0b6c;
L_0b6c: /* 0b6c inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb6d; if (pc86_tick()) return 0; goto L_0b6d;
L_0b6d: /* 0b6d mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb70; if (pc86_tick()) return 0; goto L_0b70;
L_0b70: /* 0b70 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb72; if (pc86_tick()) return 0; goto L_0b72;
L_0b72: /* 0b72 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb74; if (pc86_tick()) return 0; goto L_0b74;
L_0b74: /* 0b74 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb75; if (pc86_tick()) return 0; goto L_0b75;
L_0b75: /* 0b75 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb76; if (pc86_tick()) return 0; goto L_0b76;
L_0b76: /* 0b76 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb79; if (pc86_tick()) return 0; goto L_0b79;
L_0b79: /* 0b79 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xb7b; if (pc86_tick()) return 0; goto L_0b7b;
L_0b7b: /* 0b7b mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb7d; if (pc86_tick()) return 0; goto L_0b7d;
L_0b7d: /* 0b7d inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb7e; if (pc86_tick()) return 0; goto L_0b7e;
L_0b7e: /* 0b7e inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb7f; if (pc86_tick()) return 0; goto L_0b7f;
L_0b7f: /* 0b7f mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb82; if (pc86_tick()) return 0; goto L_0b82;
L_0b82: /* 0b82 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb84; if (pc86_tick()) return 0; goto L_0b84;
L_0b84: /* 0b84 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb86; if (pc86_tick()) return 0; goto L_0b86;
L_0b86: /* 0b86 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb87; if (pc86_tick()) return 0; goto L_0b87;
L_0b87: /* 0b87 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb88; if (pc86_tick()) return 0; goto L_0b88;
L_0b88: /* 0b88 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb8b; if (pc86_tick()) return 0; goto L_0b8b;
L_0b8b: /* 0b8b add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0xb8d; if (pc86_tick()) return 0; goto L_0b8d;
L_0b8d: /* 0b8d mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb8f; if (pc86_tick()) return 0; goto L_0b8f;
L_0b8f: /* 0b8f inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb90; if (pc86_tick()) return 0; goto L_0b90;
L_0b90: /* 0b90 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xb91; if (pc86_tick()) return 0; goto L_0b91;
L_0b91: /* 0b91 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb94; if (pc86_tick()) return 0; goto L_0b94;
L_0b94: /* 0b94 add di,cx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[1], 1); c.r[7] = v; } c.ip = 0xb96; if (pc86_tick()) return 0; goto L_0b96;
L_0b96: /* 0b96 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xb98; if (pc86_tick()) return 0; goto L_0b98;
L_0b98: /* 0b98 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0xb9b; if (pc86_tick()) return 0; goto L_0b9b;
L_0b9b: /* 0b9b pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0xb9c; if (pc86_tick()) return 0; goto L_0b9c;
L_0b9c: /* 0b9c pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0xb9d; if (pc86_tick()) return 0; goto L_0b9d;
L_0b9d: /* 0b9d pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xb9e; if (pc86_tick()) return 0; goto L_0b9e;
L_0b9e: /* 0b9e pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0xb9f; if (pc86_tick()) return 0; goto L_0b9f;
L_0b9f: /* 0b9f sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xba1; if (pc86_tick()) return 0; goto L_0ba1;
L_0ba1: /* 0ba1 jmp 0xb19 */
  c.ip = 0xb19; if (pc86_tick()) return 0; goto L_0b19;
L_0ba4: /* 0ba4 mov bx,0x260 */
  c.r[3] = 0x260; c.ip = 0xba7; if (pc86_tick()) return 0; goto L_0ba7;
L_0ba7: /* 0ba7 jmp 0xb45 */
  c.ip = 0xb45; if (pc86_tick()) return 0; goto L_0b45;
L_0ba9: /* 0ba9 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xbac; if (pc86_tick()) return 0; goto L_0bac;
L_0bac: /* 0bac mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xbae; if (pc86_tick()) return 0; goto L_0bae;
L_0bae: /* 0bae mov si,0x6354 */
  c.r[6] = 0x6354; c.ip = 0xbb1; if (pc86_tick()) return 0; goto L_0bb1;
L_0bb1: /* 0bb1 mov cx,0x300 */
  c.r[1] = 0x300; c.ip = 0xbb4; if (pc86_tick()) return 0; goto L_0bb4;
L_0bb4: /* 0bb4 mov byte [si],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x1); c.ip = 0xbb7; if (pc86_tick()) return 0; goto L_0bb7;
L_0bb7: /* 0bb7 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xbb8; if (pc86_tick()) return 0; goto L_0bb8;
L_0bb8: /* 0bb8 loop 0xbb4 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xbb4; if (pc86_tick()) return 0; goto L_0bb4; } c.ip = 0xbba; if (pc86_tick()) return 0; goto L_0bba;
L_0bba: /* 0bba ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0bbb: /* 0bbb mov al,byte [0x6dae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dae)); c.ip = 0xbbe; if (pc86_tick()) return 0; goto L_0bbe;
L_0bbe: /* 0bbe mov byte [0x6dce],al */
  WB(c.s[3], (uint16_t)(0x6dce), R8(0)); c.ip = 0xbc1; if (pc86_tick()) return 0; goto L_0bc1;
L_0bc1: /* 0bc1 mov ax,word [0x6ec8] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0xbc4; if (pc86_tick()) return 0; goto L_0bc4;
L_0bc4: /* 0bc4 mov word [0x6dd0],ax */
  WW(c.s[3], (uint16_t)(0x6dd0), c.r[0]); c.ip = 0xbc7; if (pc86_tick()) return 0; goto L_0bc7;
L_0bc7: /* 0bc7 mov al,byte [0x6ec6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0xbca; if (pc86_tick()) return 0; goto L_0bca;
L_0bca: /* 0bca mov byte [0x6dcf],al */
  WB(c.s[3], (uint16_t)(0x6dcf), R8(0)); c.ip = 0xbcd; if (pc86_tick()) return 0; goto L_0bcd;
L_0bcd: /* 0bcd mov al,byte [0x6ed0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ed0)); c.ip = 0xbd0; if (pc86_tick()) return 0; goto L_0bd0;
L_0bd0: /* 0bd0 mov byte [0x6dd2],al */
  WB(c.s[3], (uint16_t)(0x6dd2), R8(0)); c.ip = 0xbd3; if (pc86_tick()) return 0; goto L_0bd3;
L_0bd3: /* 0bd3 mov al,byte [0x6e7e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xbd6; if (pc86_tick()) return 0; goto L_0bd6;
L_0bd6: /* 0bd6 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xbd8; if (pc86_tick()) return 0; goto L_0bd8;
L_0bd8: /* 0bd8 mov byte [0x6dd3],al */
  WB(c.s[3], (uint16_t)(0x6dd3), R8(0)); c.ip = 0xbdb; if (pc86_tick()) return 0; goto L_0bdb;
L_0bdb: /* 0bdb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0bdc: /* 0bdc mov al,byte [0x6dce] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dce)); c.ip = 0xbdf; if (pc86_tick()) return 0; goto L_0bdf;
L_0bdf: /* 0bdf mov byte [0x6dae],al */
  WB(c.s[3], (uint16_t)(0x6dae), R8(0)); c.ip = 0xbe2; if (pc86_tick()) return 0; goto L_0be2;
L_0be2: /* 0be2 mov al,byte [0x6dcf] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcf)); c.ip = 0xbe5; if (pc86_tick()) return 0; goto L_0be5;
L_0be5: /* 0be5 mov byte [0x6ec6],al */
  WB(c.s[3], (uint16_t)(0x6ec6), R8(0)); c.ip = 0xbe8; if (pc86_tick()) return 0; goto L_0be8;
L_0be8: /* 0be8 mov ax,word [0x6dd0] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6dd0)); c.ip = 0xbeb; if (pc86_tick()) return 0; goto L_0beb;
L_0beb: /* 0beb mov word [0x6ec8],ax */
  WW(c.s[3], (uint16_t)(0x6ec8), c.r[0]); c.ip = 0xbee; if (pc86_tick()) return 0; goto L_0bee;
L_0bee: /* 0bee mov al,byte [0x6dd2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd2)); c.ip = 0xbf1; if (pc86_tick()) return 0; goto L_0bf1;
L_0bf1: /* 0bf1 mov byte [0x6ed0],al */
  WB(c.s[3], (uint16_t)(0x6ed0), R8(0)); c.ip = 0xbf4; if (pc86_tick()) return 0; goto L_0bf4;
L_0bf4: /* 0bf4 mov bl,byte [0x6dd3] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dd3)); c.ip = 0xbf8; if (pc86_tick()) return 0; goto L_0bf8;
L_0bf8: /* 0bf8 mov byte [0x6e7e],bl */
  WB(c.s[3], (uint16_t)(0x6e7e), R8(3)); c.ip = 0xbfc; if (pc86_tick()) return 0; goto L_0bfc;
L_0bfc: /* 0bfc mov byte [0x6dcb],0x0 */
  WB(c.s[3], (uint16_t)(0x6dcb), 0x0); c.ip = 0xc01; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0c(void)
{
  switch (c.ip) {
  case 0xc01: goto L_0c01;
  case 0xc05: goto L_0c05;
  case 0xc08: goto L_0c08;
  case 0xc0d: goto L_0c0d;
  case 0xc12: goto L_0c12;
  case 0xc16: goto L_0c16;
  case 0xc19: goto L_0c19;
  case 0xc1b: goto L_0c1b;
  case 0xc1d: goto L_0c1d;
  case 0xc1f: goto L_0c1f;
  case 0xc23: goto L_0c23;
  case 0xc25: goto L_0c25;
  case 0xc29: goto L_0c29;
  case 0xc2b: goto L_0c2b;
  case 0xc2d: goto L_0c2d;
  case 0xc30: goto L_0c30;
  case 0xc32: goto L_0c32;
  case 0xc35: goto L_0c35;
  case 0xc37: goto L_0c37;
  case 0xc39: goto L_0c39;
  case 0xc3c: goto L_0c3c;
  case 0xc3f: goto L_0c3f;
  case 0xc42: goto L_0c42;
  case 0xc46: goto L_0c46;
  case 0xc48: goto L_0c48;
  case 0xc4a: goto L_0c4a;
  case 0xc4d: goto L_0c4d;
  case 0xc51: goto L_0c51;
  case 0xc53: goto L_0c53;
  case 0xc54: goto L_0c54;
  case 0xc55: goto L_0c55;
  case 0xc56: goto L_0c56;
  case 0xc5b: goto L_0c5b;
  case 0xc60: goto L_0c60;
  case 0xc63: goto L_0c63;
  case 0xc65: goto L_0c65;
  case 0xc68: goto L_0c68;
  case 0xc6a: goto L_0c6a;
  case 0xc6c: goto L_0c6c;
  case 0xc6d: goto L_0c6d;
  case 0xc6e: goto L_0c6e;
  case 0xc6f: goto L_0c6f;
  case 0xc72: goto L_0c72;
  case 0xc74: goto L_0c74;
  case 0xc77: goto L_0c77;
  case 0xc7a: goto L_0c7a;
  case 0xc7d: goto L_0c7d;
  case 0xc7e: goto L_0c7e;
  case 0xc81: goto L_0c81;
  case 0xc82: goto L_0c82;
  case 0xc85: goto L_0c85;
  case 0xc87: goto L_0c87;
  case 0xc89: goto L_0c89;
  case 0xc8a: goto L_0c8a;
  case 0xc8b: goto L_0c8b;
  case 0xc8c: goto L_0c8c;
  case 0xc91: goto L_0c91;
  case 0xc92: goto L_0c92;
  case 0xc96: goto L_0c96;
  case 0xc98: goto L_0c98;
  case 0xc9a: goto L_0c9a;
  case 0xc9c: goto L_0c9c;
  case 0xc9e: goto L_0c9e;
  case 0xca2: goto L_0ca2;
  case 0xca4: goto L_0ca4;
  case 0xca7: goto L_0ca7;
  case 0xca8: goto L_0ca8;
  case 0xca9: goto L_0ca9;
  case 0xcab: goto L_0cab;
  case 0xcae: goto L_0cae;
  case 0xcaf: goto L_0caf;
  case 0xcb0: goto L_0cb0;
  case 0xcb2: goto L_0cb2;
  case 0xcb3: goto L_0cb3;
  case 0xcb4: goto L_0cb4;
  case 0xcb6: goto L_0cb6;
  case 0xcb9: goto L_0cb9;
  case 0xcbc: goto L_0cbc;
  case 0xcbd: goto L_0cbd;
  case 0xcc0: goto L_0cc0;
  case 0xcc3: goto L_0cc3;
  case 0xcc7: goto L_0cc7;
  case 0xccc: goto L_0ccc;
  case 0xccf: goto L_0ccf;
  case 0xcd2: goto L_0cd2;
  case 0xcd4: goto L_0cd4;
  case 0xcd6: goto L_0cd6;
  case 0xcd8: goto L_0cd8;
  case 0xcd9: goto L_0cd9;
  case 0xcda: goto L_0cda;
  case 0xcdb: goto L_0cdb;
  case 0xcde: goto L_0cde;
  case 0xce1: goto L_0ce1;
  case 0xce5: goto L_0ce5;
  case 0xce8: goto L_0ce8;
  case 0xceb: goto L_0ceb;
  case 0xcef: goto L_0cef;
  case 0xcf2: goto L_0cf2;
  case 0xcf5: goto L_0cf5;
  case 0xcf8: goto L_0cf8;
  case 0xcfb: goto L_0cfb;
  case 0xcfe: goto L_0cfe;
  default: return 2;
  }
L_0c01: /* 0c01 mov di,word [0x6da6] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x6da6)); c.ip = 0xc05; if (pc86_tick()) return 0; goto L_0c05;
L_0c05: /* 0c05 jmp 0xcc3 */
  c.ip = 0xcc3; if (pc86_tick()) return 0; goto L_0cc3;
L_0c08: /* 0c08 mov byte [0x6dbc],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbc), 0x0); c.ip = 0xc0d; if (pc86_tick()) return 0; goto L_0c0d;
L_0c0d: /* 0c0d mov byte [0x6dd5],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd5), 0x0); c.ip = 0xc12; if (pc86_tick()) return 0; goto L_0c12;
L_0c12: /* 0c12 mov si,word [0x6da8] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x6da8)); c.ip = 0xc16; if (pc86_tick()) return 0; goto L_0c16;
L_0c16: /* 0c16 mov ax,word [0x6ec8] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0xc19; if (pc86_tick()) return 0; goto L_0c19;
L_0c19: /* 0c19 shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc1b; if (pc86_tick()) return 0; goto L_0c1b;
L_0c1b: /* 0c1b shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc1d; if (pc86_tick()) return 0; goto L_0c1d;
L_0c1d: /* 0c1d shr ax,0x1 */
  { uint32_t v = pc86_shift(5, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0xc1f; if (pc86_tick()) return 0; goto L_0c1f;
L_0c1f: /* 0c1f add al,byte [0x6e7e] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(0x6e7e)), 0); R8(0) = v; } c.ip = 0xc23; if (pc86_tick()) return 0; goto L_0c23;
L_0c23: /* 0c23 mov cl,al */
  R8(1) = R8(0); c.ip = 0xc25; if (pc86_tick()) return 0; goto L_0c25;
L_0c25: /* 0c25 mov bl,byte [0x6dbd] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dbd)); c.ip = 0xc29; if (pc86_tick()) return 0; goto L_0c29;
L_0c29: /* 0c29 cmp bl,byte [si] */
  pc86_alu(7, R8(3), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xc2b; if (pc86_tick()) return 0; goto L_0c2b;
L_0c2b: /* 0c2b jz 0xc30 */
  if (pc86_cond(4)) { c.ip = 0xc30; if (pc86_tick()) return 0; goto L_0c30; } c.ip = 0xc2d; if (pc86_tick()) return 0; goto L_0c2d;
L_0c2d: /* 0c2d jmp 0xcbd */
  c.ip = 0xcbd; if (pc86_tick()) return 0; goto L_0cbd;
L_0c30: /* 0c30 mov al,cl */
  R8(0) = R8(1); c.ip = 0xc32; if (pc86_tick()) return 0; goto L_0c32;
L_0c32: /* 0c32 sub al,byte [si+0x1] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x1)), 0); R8(0) = v; } c.ip = 0xc35; if (pc86_tick()) return 0; goto L_0c35;
L_0c35: /* 0c35 cmp al,0x3 */
  pc86_alu(7, R8(0), 0x3, 0); c.ip = 0xc37; if (pc86_tick()) return 0; goto L_0c37;
L_0c37: /* 0c37 jc 0xc3c */
  if (pc86_cond(2)) { c.ip = 0xc3c; if (pc86_tick()) return 0; goto L_0c3c; } c.ip = 0xc39; if (pc86_tick()) return 0; goto L_0c39;
L_0c39: /* 0c39 jmp 0xcbd */
  c.ip = 0xcbd; if (pc86_tick()) return 0; goto L_0cbd;
L_0c3c: /* 0c3c mov al,byte [si+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1)); c.ip = 0xc3f; if (pc86_tick()) return 0; goto L_0c3f;
L_0c3f: /* 0c3f sub al,byte [si+0x4] */
  { uint32_t v = pc86_alu(5, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0xc42; if (pc86_tick()) return 0; goto L_0c42;
L_0c42: /* 0c42 mov bl,byte [0x6e7e] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xc46; if (pc86_tick()) return 0; goto L_0c46;
L_0c46: /* 0c46 sub bl,al */
  { uint32_t v = pc86_alu(5, R8(3), R8(0), 0); R8(3) = v; } c.ip = 0xc48; if (pc86_tick()) return 0; goto L_0c48;
L_0c48: /* 0c48 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xc4a; if (pc86_tick()) return 0; goto L_0c4a;
L_0c4a: /* 0c4a mov di,word [si+0x2] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0xc4d; if (pc86_tick()) return 0; goto L_0c4d;
L_0c4d: /* 0c4d cmp di,0xff */
  pc86_alu(7, c.r[7], 0xff, 1); c.ip = 0xc51; if (pc86_tick()) return 0; goto L_0c51;
L_0c51: /* 0c51 jnz 0xcc3 */
  if (pc86_cond(5)) { c.ip = 0xcc3; if (pc86_tick()) return 0; goto L_0cc3; } c.ip = 0xc53; if (pc86_tick()) return 0; goto L_0c53;
L_0c53: /* 0c53 nop */
  ; c.ip = 0xc54; if (pc86_tick()) return 0; goto L_0c54;
L_0c54: /* 0c54 nop */
  ; c.ip = 0xc55; if (pc86_tick()) return 0; goto L_0c55;
L_0c55: /* 0c55 nop */
  ; c.ip = 0xc56; if (pc86_tick()) return 0; goto L_0c56;
L_0c56: /* 0c56 mov byte [0x6e8b],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8b), 0x6); c.ip = 0xc5b; if (pc86_tick()) return 0; goto L_0c5b;
L_0c5b: /* 0c5b mov byte [0x6e8d],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8d), 0x6); c.ip = 0xc60; if (pc86_tick()) return 0; goto L_0c60;
L_0c60: /* 0c60 mov al,byte [0x6dd6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd6)); c.ip = 0xc63; if (pc86_tick()) return 0; goto L_0c63;
L_0c63: /* 0c63 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xc65; if (pc86_tick()) return 0; goto L_0c65;
L_0c65: /* 0c65 mov byte [0x6dd6],al */
  WB(c.s[3], (uint16_t)(0x6dd6), R8(0)); c.ip = 0xc68; if (pc86_tick()) return 0; goto L_0c68;
L_0c68: /* 0c68 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xc6a; if (pc86_tick()) return 0; goto L_0c6a;
L_0c6a: /* 0c6a jnz 0xc7d */
  if (pc86_cond(5)) { c.ip = 0xc7d; if (pc86_tick()) return 0; goto L_0c7d; } c.ip = 0xc6c; if (pc86_tick()) return 0; goto L_0c6c;
L_0c6c: /* 0c6c nop */
  ; c.ip = 0xc6d; if (pc86_tick()) return 0; goto L_0c6d;
L_0c6d: /* 0c6d nop */
  ; c.ip = 0xc6e; if (pc86_tick()) return 0; goto L_0c6e;
L_0c6e: /* 0c6e nop */
  ; c.ip = 0xc6f; if (pc86_tick()) return 0; goto L_0c6f;
L_0c6f: /* 0c6f mov al,byte [0x6e8c] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8c)); c.ip = 0xc72; if (pc86_tick()) return 0; goto L_0c72;
L_0c72: /* 0c72 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0xc74; if (pc86_tick()) return 0; goto L_0c74;
L_0c74: /* 0c74 mov byte [0x2914],al */
  WB(c.s[3], (uint16_t)(0x2914), R8(0)); c.ip = 0xc77; if (pc86_tick()) return 0; goto L_0c77;
L_0c77: /* 0c77 mov si,0x2914 */
  c.r[6] = 0x2914; c.ip = 0xc7a; if (pc86_tick()) return 0; goto L_0c7a;
L_0c7a: /* 0c7a call 0x292 */
  pc86_push(0xc7d); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_0c7d: /* 0c7d push ds */
  pc86_push(c.s[3]); c.ip = 0xc7e; if (pc86_tick()) return 0; goto L_0c7e;
L_0c7e: /* 0c7e call 0x1948 */
  pc86_push(0xc81); c.ip = 0x1948; if (pc86_tick()) return 0; return 0;
L_0c81: /* 0c81 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0xc82; if (pc86_tick()) return 0; goto L_0c82;
L_0c82: /* 0c82 mov al,byte [0x6dd6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd6)); c.ip = 0xc85; if (pc86_tick()) return 0; goto L_0c85;
L_0c85: /* 0c85 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0xc87; if (pc86_tick()) return 0; goto L_0c87;
L_0c87: /* 0c87 jc 0xc92 */
  if (pc86_cond(2)) { c.ip = 0xc92; if (pc86_tick()) return 0; goto L_0c92; } c.ip = 0xc89; if (pc86_tick()) return 0; goto L_0c89;
L_0c89: /* 0c89 nop */
  ; c.ip = 0xc8a; if (pc86_tick()) return 0; goto L_0c8a;
L_0c8a: /* 0c8a nop */
  ; c.ip = 0xc8b; if (pc86_tick()) return 0; goto L_0c8b;
L_0c8b: /* 0c8b nop */
  ; c.ip = 0xc8c; if (pc86_tick()) return 0; goto L_0c8c;
L_0c8c: /* 0c8c mov byte [0x6dd7],0xff */
  WB(c.s[3], (uint16_t)(0x6dd7), 0xff); c.ip = 0xc91; if (pc86_tick()) return 0; goto L_0c91;
L_0c91: /* 0c91 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0c92: /* 0c92 mov bl,byte [0x6dd6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dd6)); c.ip = 0xc96; if (pc86_tick()) return 0; goto L_0c96;
L_0c96: /* 0c96 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xc98; if (pc86_tick()) return 0; goto L_0c98;
L_0c98: /* 0c98 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xc9a; if (pc86_tick()) return 0; goto L_0c9a;
L_0c9a: /* 0c9a add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xc9c; if (pc86_tick()) return 0; goto L_0c9c;
L_0c9c: /* 0c9c add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0xc9e; if (pc86_tick()) return 0; goto L_0c9e;
L_0c9e: /* 0c9e add bx,0x7135 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x7135, 1); c.r[3] = v; } c.ip = 0xca2; if (pc86_tick()) return 0; goto L_0ca2;
L_0ca2: /* 0ca2 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xca4; if (pc86_tick()) return 0; goto L_0ca4;
L_0ca4: /* 0ca4 mov byte [0x6ec6],al */
  WB(c.s[3], (uint16_t)(0x6ec6), R8(0)); c.ip = 0xca7; if (pc86_tick()) return 0; goto L_0ca7;
L_0ca7: /* 0ca7 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xca8; if (pc86_tick()) return 0; goto L_0ca8;
L_0ca8: /* 0ca8 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xca9; if (pc86_tick()) return 0; goto L_0ca9;
L_0ca9: /* 0ca9 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcab; if (pc86_tick()) return 0; goto L_0cab;
L_0cab: /* 0cab mov word [0x6ec8],ax */
  WW(c.s[3], (uint16_t)(0x6ec8), c.r[0]); c.ip = 0xcae; if (pc86_tick()) return 0; goto L_0cae;
L_0cae: /* 0cae inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcaf; if (pc86_tick()) return 0; goto L_0caf;
L_0caf: /* 0caf inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcb0; if (pc86_tick()) return 0; goto L_0cb0;
L_0cb0: /* 0cb0 mov di,word [bx] */
  c.r[7] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcb2; if (pc86_tick()) return 0; goto L_0cb2;
L_0cb2: /* 0cb2 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcb3; if (pc86_tick()) return 0; goto L_0cb3;
L_0cb3: /* 0cb3 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xcb4; if (pc86_tick()) return 0; goto L_0cb4;
L_0cb4: /* 0cb4 mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xcb6; if (pc86_tick()) return 0; goto L_0cb6;
L_0cb6: /* 0cb6 call 0xcc3 */
  pc86_push(0xcb9); c.ip = 0xcc3; if (pc86_tick()) return 0; goto L_0cc3;
L_0cb9: /* 0cb9 call 0x309 */
  pc86_push(0xcbc); c.ip = 0x309; if (pc86_tick()) return 0; return 0;
L_0cbc: /* 0cbc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0cbd: /* 0cbd add si,0x6 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x6, 1); c.r[6] = v; } c.ip = 0xcc0; if (pc86_tick()) return 0; goto L_0cc0;
L_0cc0: /* 0cc0 jmp 0xc29 */
  c.ip = 0xc29; if (pc86_tick()) return 0; goto L_0c29;
L_0cc3: /* 0cc3 mov word [0x6da6],di */
  WW(c.s[3], (uint16_t)(0x6da6), c.r[7]); c.ip = 0xcc7; if (pc86_tick()) return 0; goto L_0cc7;
L_0cc7: /* 0cc7 mov byte [0x6dbc],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbc), 0x0); c.ip = 0xccc; if (pc86_tick()) return 0; goto L_0ccc;
L_0ccc: /* 0ccc mov si,0x6d54 */
  c.r[6] = 0x6d54; c.ip = 0xccf; if (pc86_tick()) return 0; goto L_0ccf;
L_0ccf: /* 0ccf mov cx,0x1280 */
  c.r[1] = 0x1280; c.ip = 0xcd2; if (pc86_tick()) return 0; goto L_0cd2;
L_0cd2: /* 0cd2 mov ax,word [di] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7])); c.ip = 0xcd4; if (pc86_tick()) return 0; goto L_0cd4;
L_0cd4: /* 0cd4 and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xcd6; if (pc86_tick()) return 0; goto L_0cd6;
L_0cd6: /* 0cd6 jz 0xce1 */
  if (pc86_cond(4)) { c.ip = 0xce1; if (pc86_tick()) return 0; goto L_0ce1; } c.ip = 0xcd8; if (pc86_tick()) return 0; goto L_0cd8;
L_0cd8: /* 0cd8 nop */
  ; c.ip = 0xcd9; if (pc86_tick()) return 0; goto L_0cd9;
L_0cd9: /* 0cd9 nop */
  ; c.ip = 0xcda; if (pc86_tick()) return 0; goto L_0cda;
L_0cda: /* 0cda nop */
  ; c.ip = 0xcdb; if (pc86_tick()) return 0; goto L_0cdb;
L_0cdb: /* 0cdb mov si,0x6d64 */
  c.r[6] = 0x6d64; c.ip = 0xcde; if (pc86_tick()) return 0; goto L_0cde;
L_0cde: /* 0cde mov cx,0x2280 */
  c.r[1] = 0x2280; c.ip = 0xce1; if (pc86_tick()) return 0; goto L_0ce1;
L_0ce1: /* 0ce1 mov word [0x6da4],cx */
  WW(c.s[3], (uint16_t)(0x6da4), c.r[1]); c.ip = 0xce5; if (pc86_tick()) return 0; goto L_0ce5;
L_0ce5: /* 0ce5 mov ax,word [di+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0xce8; if (pc86_tick()) return 0; goto L_0ce8;
L_0ce8: /* 0ce8 mov word [0x6e80],ax */
  WW(c.s[3], (uint16_t)(0x6e80), c.r[0]); c.ip = 0xceb; if (pc86_tick()) return 0; goto L_0ceb;
L_0ceb: /* 0ceb mov byte [0x6e7e],bl */
  WB(c.s[3], (uint16_t)(0x6e7e), R8(3)); c.ip = 0xcef; if (pc86_tick()) return 0; goto L_0cef;
L_0cef: /* 0cef mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0xcf2; if (pc86_tick()) return 0; goto L_0cf2;
L_0cf2: /* 0cf2 mov word [0x6da8],ax */
  WW(c.s[3], (uint16_t)(0x6da8), c.r[0]); c.ip = 0xcf5; if (pc86_tick()) return 0; goto L_0cf5;
L_0cf5: /* 0cf5 mov ax,word [di+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x6)); c.ip = 0xcf8; if (pc86_tick()) return 0; goto L_0cf8;
L_0cf8: /* 0cf8 mov word [0x6daa],ax */
  WW(c.s[3], (uint16_t)(0x6daa), c.r[0]); c.ip = 0xcfb; if (pc86_tick()) return 0; goto L_0cfb;
L_0cfb: /* 0cfb call 0x1117 */
  pc86_push(0xcfe); c.ip = 0x1117; if (pc86_tick()) return 0; return 0;
L_0cfe: /* 0cfe call 0xd5d */
  pc86_push(0xd01); c.ip = 0xd5d; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0d(void)
{
  switch (c.ip) {
  case 0xd01: goto L_0d01;
  case 0xd04: goto L_0d04;
  case 0xd08: goto L_0d08;
  case 0xd0b: goto L_0d0b;
  case 0xd0d: goto L_0d0d;
  case 0xd10: goto L_0d10;
  case 0xd14: goto L_0d14;
  case 0xd16: goto L_0d16;
  case 0xd19: goto L_0d19;
  case 0xd1d: goto L_0d1d;
  case 0xd20: goto L_0d20;
  case 0xd22: goto L_0d22;
  case 0xd25: goto L_0d25;
  case 0xd28: goto L_0d28;
  case 0xd2b: goto L_0d2b;
  case 0xd2e: goto L_0d2e;
  case 0xd2f: goto L_0d2f;
  case 0xd32: goto L_0d32;
  case 0xd34: goto L_0d34;
  case 0xd36: goto L_0d36;
  case 0xd39: goto L_0d39;
  case 0xd3c: goto L_0d3c;
  case 0xd3d: goto L_0d3d;
  case 0xd3e: goto L_0d3e;
  case 0xd3f: goto L_0d3f;
  case 0xd43: goto L_0d43;
  case 0xd45: goto L_0d45;
  case 0xd48: goto L_0d48;
  case 0xd4a: goto L_0d4a;
  case 0xd4e: goto L_0d4e;
  case 0xd51: goto L_0d51;
  case 0xd53: goto L_0d53;
  case 0xd57: goto L_0d57;
  case 0xd5a: goto L_0d5a;
  case 0xd5c: goto L_0d5c;
  case 0xd5d: goto L_0d5d;
  case 0xd60: goto L_0d60;
  case 0xd62: goto L_0d62;
  case 0xd64: goto L_0d64;
  case 0xd67: goto L_0d67;
  case 0xd6a: goto L_0d6a;
  case 0xd6c: goto L_0d6c;
  case 0xd6e: goto L_0d6e;
  case 0xd71: goto L_0d71;
  case 0xd75: goto L_0d75;
  case 0xd77: goto L_0d77;
  case 0xd79: goto L_0d79;
  case 0xd7c: goto L_0d7c;
  case 0xd7e: goto L_0d7e;
  case 0xd7f: goto L_0d7f;
  case 0xd81: goto L_0d81;
  case 0xd83: goto L_0d83;
  case 0xd85: goto L_0d85;
  case 0xd87: goto L_0d87;
  case 0xd89: goto L_0d89;
  case 0xd8c: goto L_0d8c;
  case 0xd8e: goto L_0d8e;
  case 0xd8f: goto L_0d8f;
  case 0xd90: goto L_0d90;
  case 0xd93: goto L_0d93;
  case 0xd94: goto L_0d94;
  case 0xd95: goto L_0d95;
  case 0xd98: goto L_0d98;
  case 0xd99: goto L_0d99;
  case 0xd9a: goto L_0d9a;
  case 0xd9d: goto L_0d9d;
  case 0xd9e: goto L_0d9e;
  case 0xd9f: goto L_0d9f;
  case 0xda2: goto L_0da2;
  case 0xda4: goto L_0da4;
  case 0xda7: goto L_0da7;
  case 0xda9: goto L_0da9;
  case 0xdab: goto L_0dab;
  case 0xdac: goto L_0dac;
  case 0xdaf: goto L_0daf;
  case 0xdb1: goto L_0db1;
  case 0xdb3: goto L_0db3;
  case 0xdb4: goto L_0db4;
  case 0xdb7: goto L_0db7;
  case 0xdba: goto L_0dba;
  case 0xdbd: goto L_0dbd;
  case 0xdbf: goto L_0dbf;
  case 0xdc2: goto L_0dc2;
  case 0xdc3: goto L_0dc3;
  case 0xdc4: goto L_0dc4;
  case 0xdc6: goto L_0dc6;
  case 0xdc7: goto L_0dc7;
  case 0xdc8: goto L_0dc8;
  case 0xdc9: goto L_0dc9;
  case 0xdca: goto L_0dca;
  case 0xdcc: goto L_0dcc;
  case 0xdcd: goto L_0dcd;
  case 0xdce: goto L_0dce;
  case 0xdcf: goto L_0dcf;
  case 0xdd0: goto L_0dd0;
  case 0xdd1: goto L_0dd1;
  case 0xdd3: goto L_0dd3;
  case 0xdd5: goto L_0dd5;
  case 0xdd7: goto L_0dd7;
  case 0xdd8: goto L_0dd8;
  case 0xdd9: goto L_0dd9;
  case 0xdda: goto L_0dda;
  case 0xddd: goto L_0ddd;
  case 0xdde: goto L_0dde;
  case 0xde0: goto L_0de0;
  case 0xde3: goto L_0de3;
  case 0xde6: goto L_0de6;
  case 0xde8: goto L_0de8;
  case 0xdea: goto L_0dea;
  case 0xdec: goto L_0dec;
  case 0xded: goto L_0ded;
  case 0xdee: goto L_0dee;
  case 0xdef: goto L_0def;
  case 0xdf0: goto L_0df0;
  case 0xdf2: goto L_0df2;
  case 0xdf3: goto L_0df3;
  case 0xdf5: goto L_0df5;
  case 0xdf8: goto L_0df8;
  case 0xdfa: goto L_0dfa;
  case 0xdfd: goto L_0dfd;
  case 0xdff: goto L_0dff;
  default: return 2;
  }
L_0d01: /* 0d01 call 0x2520 */
  pc86_push(0xd04); c.ip = 0x2520; if (pc86_tick()) return 0; return 0;
L_0d04: /* 0d04 mov dh,byte [0x6e7e] */
  R8(6) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xd08; if (pc86_tick()) return 0; goto L_0d08;
L_0d08: /* 0d08 add dh,0x8 */
  { uint32_t v = pc86_alu(0, R8(6), 0x8, 0); R8(6) = v; } c.ip = 0xd0b; if (pc86_tick()) return 0; goto L_0d0b;
L_0d0b: /* 0d0b mov dl,0x18 */
  R8(2) = 0x18; c.ip = 0xd0d; if (pc86_tick()) return 0; goto L_0d0d;
L_0d0d: /* 0d0d call 0x1f40 */
  pc86_push(0xd10); c.ip = 0x1f40; if (pc86_tick()) return 0; return 0;
L_0d10: /* 0d10 mov dh,byte [0x6e7e] */
  R8(6) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xd14; if (pc86_tick()) return 0; goto L_0d14;
L_0d14: /* 0d14 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xd16; if (pc86_tick()) return 0; goto L_0d16;
L_0d16: /* 0d16 call 0x1f40 */
  pc86_push(0xd19); c.ip = 0x1f40; if (pc86_tick()) return 0; return 0;
L_0d19: /* 0d19 mov dh,byte [0x6e7e] */
  R8(6) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xd1d; if (pc86_tick()) return 0; goto L_0d1d;
L_0d1d: /* 0d1d add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xd20; if (pc86_tick()) return 0; goto L_0d20;
L_0d20: /* 0d20 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xd22; if (pc86_tick()) return 0; goto L_0d22;
L_0d22: /* 0d22 call 0x1f40 */
  pc86_push(0xd25); c.ip = 0x1f40; if (pc86_tick()) return 0; return 0;
L_0d25: /* 0d25 call 0xba9 */
  pc86_push(0xd28); c.ip = 0xba9; if (pc86_tick()) return 0; return 0;
L_0d28: /* 0d28 call 0xaf5 */
  pc86_push(0xd2b); c.ip = 0xaf5; if (pc86_tick()) return 0; return 0;
L_0d2b: /* 0d2b call 0xbbb */
  pc86_push(0xd2e); c.ip = 0xbbb; if (pc86_tick()) return 0; return 0;
L_0d2e: /* 0d2e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d2f: /* 0d2f mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xd32; if (pc86_tick()) return 0; goto L_0d32;
L_0d32: /* 0d32 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xd34; if (pc86_tick()) return 0; goto L_0d34;
L_0d34: /* 0d34 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xd36; if (pc86_tick()) return 0; goto L_0d36;
L_0d36: /* 0d36 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0xd39; if (pc86_tick()) return 0; goto L_0d39;
L_0d39: /* 0d39 mov di,0x6375 */
  c.r[7] = 0x6375; c.ip = 0xd3c; if (pc86_tick()) return 0; goto L_0d3c;
L_0d3c: /* 0d3c stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd3d; if (pc86_tick()) return 0; goto L_0d3d;
L_0d3d: /* 0d3d stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd3e; if (pc86_tick()) return 0; goto L_0d3e;
L_0d3e: /* 0d3e stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0xd3f; if (pc86_tick()) return 0; goto L_0d3f;
L_0d3f: /* 0d3f mov cl,byte [0x6e8b] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8b)); c.ip = 0xd43; if (pc86_tick()) return 0; goto L_0d43;
L_0d43: /* 0d43 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0xd45; if (pc86_tick()) return 0; goto L_0d45;
L_0d45: /* 0d45 mov di,0x637d */
  c.r[7] = 0x637d; c.ip = 0xd48; if (pc86_tick()) return 0; goto L_0d48;
L_0d48: /* 0d48 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd4a; if (pc86_tick()) return 0; goto L_0d4a;
L_0d4a: /* 0d4a mov cl,byte [0x6e8d] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8d)); c.ip = 0xd4e; if (pc86_tick()) return 0; goto L_0d4e;
L_0d4e: /* 0d4e mov di,0x6385 */
  c.r[7] = 0x6385; c.ip = 0xd51; if (pc86_tick()) return 0; goto L_0d51;
L_0d51: /* 0d51 rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd53; if (pc86_tick()) return 0; goto L_0d53;
L_0d53: /* 0d53 mov cl,byte [0x6e8c] */
  R8(1) = RB(c.s[3], (uint16_t)(0x6e8c)); c.ip = 0xd57; if (pc86_tick()) return 0; goto L_0d57;
L_0d57: /* 0d57 mov di,0x638d */
  c.r[7] = 0x638d; c.ip = 0xd5a; if (pc86_tick()) return 0; goto L_0d5a;
L_0d5a: /* 0d5a rep stosb ('strop', 170) */
  pc86_string(0xaa, 0xf3, -1); c.ip = 0xd5c; if (pc86_tick()) return 0; goto L_0d5c;
L_0d5c: /* 0d5c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0d5d: /* 0d5d mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xd60; if (pc86_tick()) return 0; goto L_0d60;
L_0d60: /* 0d60 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xd62; if (pc86_tick()) return 0; goto L_0d62;
L_0d62: /* 0d62 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xd64; if (pc86_tick()) return 0; goto L_0d64;
L_0d64: /* 0d64 mov di,0x67d4 */
  c.r[7] = 0x67d4; c.ip = 0xd67; if (pc86_tick()) return 0; goto L_0d67;
L_0d67: /* 0d67 mov al,byte [0x6e7e] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xd6a; if (pc86_tick()) return 0; goto L_0d6a;
L_0d6a: /* 0d6a sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0xd6c; if (pc86_tick()) return 0; goto L_0d6c;
L_0d6c: /* 0d6c add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd6e; if (pc86_tick()) return 0; goto L_0d6e;
L_0d6e: /* 0d6e and ax,0xfff8 */
  { uint32_t v = pc86_alu(4, c.r[0], 0xfff8, 1); c.r[0] = v; } c.ip = 0xd71; if (pc86_tick()) return 0; goto L_0d71;
L_0d71: /* 0d71 add ax,word [0x6e80] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x6e80)), 1); c.r[0] = v; } c.ip = 0xd75; if (pc86_tick()) return 0; goto L_0d75;
L_0d75: /* 0d75 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0xd77; if (pc86_tick()) return 0; goto L_0d77;
L_0d77: /* 0d77 mov dh,0xb */
  R8(6) = 0xb; c.ip = 0xd79; if (pc86_tick()) return 0; goto L_0d79;
L_0d79: /* 0d79 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xd7c; if (pc86_tick()) return 0; goto L_0d7c;
L_0d7c: /* 0d7c mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xd7e; if (pc86_tick()) return 0; goto L_0d7e;
L_0d7e: /* 0d7e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xd7f; if (pc86_tick()) return 0; goto L_0d7f;
L_0d7f: /* 0d7f mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0xd81; if (pc86_tick()) return 0; goto L_0d81;
L_0d81: /* 0d81 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd83; if (pc86_tick()) return 0; goto L_0d83;
L_0d83: /* 0d83 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd85; if (pc86_tick()) return 0; goto L_0d85;
L_0d85: /* 0d85 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd87; if (pc86_tick()) return 0; goto L_0d87;
L_0d87: /* 0d87 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0xd89; if (pc86_tick()) return 0; goto L_0d89;
L_0d89: /* 0d89 add ax,0x3280 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x3280, 1); c.r[0] = v; } c.ip = 0xd8c; if (pc86_tick()) return 0; goto L_0d8c;
L_0d8c: /* 0d8c mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0xd8e; if (pc86_tick()) return 0; goto L_0d8e;
L_0d8e: /* 0d8e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd8f; if (pc86_tick()) return 0; goto L_0d8f;
L_0d8f: /* 0d8f movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd90; if (pc86_tick()) return 0; goto L_0d90;
L_0d90: /* 0d90 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xd93; if (pc86_tick()) return 0; goto L_0d93;
L_0d93: /* 0d93 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd94; if (pc86_tick()) return 0; goto L_0d94;
L_0d94: /* 0d94 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd95; if (pc86_tick()) return 0; goto L_0d95;
L_0d95: /* 0d95 add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xd98; if (pc86_tick()) return 0; goto L_0d98;
L_0d98: /* 0d98 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd99; if (pc86_tick()) return 0; goto L_0d99;
L_0d99: /* 0d99 movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd9a; if (pc86_tick()) return 0; goto L_0d9a;
L_0d9a: /* 0d9a add di,0x1c */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1c, 1); c.r[7] = v; } c.ip = 0xd9d; if (pc86_tick()) return 0; goto L_0d9d;
L_0d9d: /* 0d9d movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd9e; if (pc86_tick()) return 0; goto L_0d9e;
L_0d9e: /* 0d9e movsw ('strop', 165) */
  pc86_string(0xa5, 0, -1); c.ip = 0xd9f; if (pc86_tick()) return 0; goto L_0d9f;
L_0d9f: /* 0d9f add di,0xffa0 */
  { uint32_t v = pc86_alu(0, c.r[7], 0xffa0, 1); c.r[7] = v; } c.ip = 0xda2; if (pc86_tick()) return 0; goto L_0da2;
L_0da2: /* 0da2 loop 0xd7c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xd7c; if (pc86_tick()) return 0; goto L_0d7c; } c.ip = 0xda4; if (pc86_tick()) return 0; goto L_0da4;
L_0da4: /* 0da4 add di,0x60 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x60, 1); c.r[7] = v; } c.ip = 0xda7; if (pc86_tick()) return 0; goto L_0da7;
L_0da7: /* 0da7 dec dh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(6), 1, 0); R8(6) = v; SETF(F_CF, cf); } c.ip = 0xda9; if (pc86_tick()) return 0; goto L_0da9;
L_0da9: /* 0da9 jnz 0xd79 */
  if (pc86_cond(5)) { c.ip = 0xd79; if (pc86_tick()) return 0; goto L_0d79; } c.ip = 0xdab; if (pc86_tick()) return 0; goto L_0dab;
L_0dab: /* 0dab ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0dac: /* 0dac mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xdaf; if (pc86_tick()) return 0; goto L_0daf;
L_0daf: /* 0daf mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xdb1; if (pc86_tick()) return 0; goto L_0db1;
L_0db1: /* 0db1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xdb3; if (pc86_tick()) return 0; goto L_0db3;
L_0db3: /* 0db3 cld */
  SETF(F_DF, 0); c.ip = 0xdb4; if (pc86_tick()) return 0; goto L_0db4;
L_0db4: /* 0db4 mov di,0x68d4 */
  c.r[7] = 0x68d4; c.ip = 0xdb7; if (pc86_tick()) return 0; goto L_0db7;
L_0db7: /* 0db7 mov si,0x68f4 */
  c.r[6] = 0x68f4; c.ip = 0xdba; if (pc86_tick()) return 0; goto L_0dba;
L_0dba: /* 0dba mov bx,0x6354 */
  c.r[3] = 0x6354; c.ip = 0xdbd; if (pc86_tick()) return 0; goto L_0dbd;
L_0dbd: /* 0dbd mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0xdbf; if (pc86_tick()) return 0; goto L_0dbf;
L_0dbf: /* 0dbf mov cx,0x3e0 */
  c.r[1] = 0x3e0; c.ip = 0xdc2; if (pc86_tick()) return 0; goto L_0dc2;
L_0dc2: /* 0dc2 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xdc3; if (pc86_tick()) return 0; goto L_0dc3;
L_0dc3: /* 0dc3 cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0xdc4; if (pc86_tick()) return 0; goto L_0dc4;
L_0dc4: /* 0dc4 jnz 0xdcd */
  if (pc86_cond(5)) { c.ip = 0xdcd; if (pc86_tick()) return 0; goto L_0dcd; } c.ip = 0xdc6; if (pc86_tick()) return 0; goto L_0dc6;
L_0dc6: /* 0dc6 nop */
  ; c.ip = 0xdc7; if (pc86_tick()) return 0; goto L_0dc7;
L_0dc7: /* 0dc7 nop */
  ; c.ip = 0xdc8; if (pc86_tick()) return 0; goto L_0dc8;
L_0dc8: /* 0dc8 nop */
  ; c.ip = 0xdc9; if (pc86_tick()) return 0; goto L_0dc9;
L_0dc9: /* 0dc9 dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xdca; if (pc86_tick()) return 0; goto L_0dca;
L_0dca: /* 0dca jnz 0xdc2 */
  if (pc86_cond(5)) { c.ip = 0xdc2; if (pc86_tick()) return 0; goto L_0dc2; } c.ip = 0xdcc; if (pc86_tick()) return 0; goto L_0dcc;
L_0dcc: /* 0dcc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0dcd: /* 0dcd dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xdce; if (pc86_tick()) return 0; goto L_0dce;
L_0dce: /* 0dce dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xdcf; if (pc86_tick()) return 0; goto L_0dcf;
L_0dcf: /* 0dcf movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xdd0; if (pc86_tick()) return 0; goto L_0dd0;
L_0dd0: /* 0dd0 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xdd1; if (pc86_tick()) return 0; goto L_0dd1;
L_0dd1: /* 0dd1 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xdd3; if (pc86_tick()) return 0; goto L_0dd3;
L_0dd3: /* 0dd3 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0xdd5; if (pc86_tick()) return 0; goto L_0dd5;
L_0dd5: /* 0dd5 jnc 0xddd */
  if (pc86_cond(3)) { c.ip = 0xddd; if (pc86_tick()) return 0; goto L_0ddd; } c.ip = 0xdd7; if (pc86_tick()) return 0; goto L_0dd7;
L_0dd7: /* 0dd7 nop */
  ; c.ip = 0xdd8; if (pc86_tick()) return 0; goto L_0dd8;
L_0dd8: /* 0dd8 nop */
  ; c.ip = 0xdd9; if (pc86_tick()) return 0; goto L_0dd9;
L_0dd9: /* 0dd9 nop */
  ; c.ip = 0xdda; if (pc86_tick()) return 0; goto L_0dda;
L_0dda: /* 0dda mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0xddd; if (pc86_tick()) return 0; goto L_0ddd;
L_0ddd: /* 0ddd inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xdde; if (pc86_tick()) return 0; goto L_0dde;
L_0dde: /* 0dde jmp 0xdc9 */
  c.ip = 0xdc9; if (pc86_tick()) return 0; goto L_0dc9;
L_0de0: /* 0de0 mov si,0x6354 */
  c.r[6] = 0x6354; c.ip = 0xde3; if (pc86_tick()) return 0; goto L_0de3;
L_0de3: /* 0de3 mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0xde6; if (pc86_tick()) return 0; goto L_0de6;
L_0de6: /* 0de6 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xde8; if (pc86_tick()) return 0; goto L_0de8;
L_0de8: /* 0de8 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xdea; if (pc86_tick()) return 0; goto L_0dea;
L_0dea: /* 0dea jc 0xdf3 */
  if (pc86_cond(2)) { c.ip = 0xdf3; if (pc86_tick()) return 0; goto L_0df3; } c.ip = 0xdec; if (pc86_tick()) return 0; goto L_0dec;
L_0dec: /* 0dec nop */
  ; c.ip = 0xded; if (pc86_tick()) return 0; goto L_0ded;
L_0ded: /* 0ded nop */
  ; c.ip = 0xdee; if (pc86_tick()) return 0; goto L_0dee;
L_0dee: /* 0dee nop */
  ; c.ip = 0xdef; if (pc86_tick()) return 0; goto L_0def;
L_0def: /* 0def inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xdf0; if (pc86_tick()) return 0; goto L_0df0;
L_0df0: /* 0df0 loop 0xde8 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xde8; if (pc86_tick()) return 0; goto L_0de8; } c.ip = 0xdf2; if (pc86_tick()) return 0; goto L_0df2;
L_0df2: /* 0df2 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0df3: /* 0df3 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xdf5; if (pc86_tick()) return 0; goto L_0df5;
L_0df5: /* 0df5 sub si,0x20 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xdf8; if (pc86_tick()) return 0; goto L_0df8;
L_0df8: /* 0df8 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xdfa; if (pc86_tick()) return 0; goto L_0dfa;
L_0dfa: /* 0dfa add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xdfd; if (pc86_tick()) return 0; goto L_0dfd;
L_0dfd: /* 0dfd mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xdff; if (pc86_tick()) return 0; goto L_0dff;
L_0dff: /* 0dff mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xe01; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0e(void)
{
  switch (c.ip) {
  case 0xe01: goto L_0e01;
  case 0xe03: goto L_0e03;
  case 0xe06: goto L_0e06;
  case 0xe09: goto L_0e09;
  case 0xe0c: goto L_0e0c;
  case 0xe0d: goto L_0e0d;
  case 0xe10: goto L_0e10;
  case 0xe12: goto L_0e12;
  case 0xe14: goto L_0e14;
  case 0xe17: goto L_0e17;
  case 0xe1a: goto L_0e1a;
  case 0xe1d: goto L_0e1d;
  case 0xe20: goto L_0e20;
  case 0xe23: goto L_0e23;
  case 0xe24: goto L_0e24;
  case 0xe27: goto L_0e27;
  case 0xe28: goto L_0e28;
  case 0xe2a: goto L_0e2a;
  case 0xe2d: goto L_0e2d;
  case 0xe2f: goto L_0e2f;
  case 0xe31: goto L_0e31;
  case 0xe32: goto L_0e32;
  case 0xe35: goto L_0e35;
  case 0xe38: goto L_0e38;
  case 0xe3b: goto L_0e3b;
  case 0xe3d: goto L_0e3d;
  case 0xe40: goto L_0e40;
  case 0xe43: goto L_0e43;
  case 0xe46: goto L_0e46;
  case 0xe48: goto L_0e48;
  case 0xe4a: goto L_0e4a;
  case 0xe4b: goto L_0e4b;
  case 0xe4e: goto L_0e4e;
  case 0xe51: goto L_0e51;
  case 0xe54: goto L_0e54;
  case 0xe56: goto L_0e56;
  case 0xe59: goto L_0e59;
  case 0xe5a: goto L_0e5a;
  case 0xe5d: goto L_0e5d;
  case 0xe5e: goto L_0e5e;
  case 0xe60: goto L_0e60;
  case 0xe62: goto L_0e62;
  case 0xe65: goto L_0e65;
  case 0xe67: goto L_0e67;
  case 0xe6a: goto L_0e6a;
  case 0xe6d: goto L_0e6d;
  case 0xe70: goto L_0e70;
  case 0xe71: goto L_0e71;
  case 0xe74: goto L_0e74;
  case 0xe77: goto L_0e77;
  case 0xe7a: goto L_0e7a;
  case 0xe7b: goto L_0e7b;
  case 0xe7e: goto L_0e7e;
  case 0xe80: goto L_0e80;
  case 0xe82: goto L_0e82;
  case 0xe85: goto L_0e85;
  case 0xe88: goto L_0e88;
  case 0xe8b: goto L_0e8b;
  case 0xe8e: goto L_0e8e;
  case 0xe91: goto L_0e91;
  case 0xe92: goto L_0e92;
  case 0xe95: goto L_0e95;
  case 0xe96: goto L_0e96;
  case 0xe98: goto L_0e98;
  case 0xe9b: goto L_0e9b;
  case 0xe9d: goto L_0e9d;
  case 0xe9f: goto L_0e9f;
  case 0xea0: goto L_0ea0;
  case 0xea3: goto L_0ea3;
  case 0xea6: goto L_0ea6;
  case 0xea9: goto L_0ea9;
  case 0xeab: goto L_0eab;
  case 0xeae: goto L_0eae;
  case 0xeb1: goto L_0eb1;
  case 0xeb4: goto L_0eb4;
  case 0xeb6: goto L_0eb6;
  case 0xeb8: goto L_0eb8;
  case 0xeb9: goto L_0eb9;
  case 0xebc: goto L_0ebc;
  case 0xebf: goto L_0ebf;
  case 0xec2: goto L_0ec2;
  case 0xec4: goto L_0ec4;
  case 0xec7: goto L_0ec7;
  case 0xec8: goto L_0ec8;
  case 0xecb: goto L_0ecb;
  case 0xecc: goto L_0ecc;
  case 0xece: goto L_0ece;
  case 0xed0: goto L_0ed0;
  case 0xed2: goto L_0ed2;
  case 0xed5: goto L_0ed5;
  case 0xed8: goto L_0ed8;
  case 0xedb: goto L_0edb;
  case 0xedc: goto L_0edc;
  case 0xedf: goto L_0edf;
  case 0xee1: goto L_0ee1;
  case 0xee3: goto L_0ee3;
  case 0xee4: goto L_0ee4;
  case 0xee7: goto L_0ee7;
  case 0xeea: goto L_0eea;
  case 0xeed: goto L_0eed;
  case 0xeef: goto L_0eef;
  case 0xef2: goto L_0ef2;
  case 0xef3: goto L_0ef3;
  case 0xef4: goto L_0ef4;
  case 0xef6: goto L_0ef6;
  case 0xef7: goto L_0ef7;
  case 0xef8: goto L_0ef8;
  case 0xef9: goto L_0ef9;
  case 0xefa: goto L_0efa;
  case 0xefc: goto L_0efc;
  case 0xefd: goto L_0efd;
  case 0xefe: goto L_0efe;
  case 0xeff: goto L_0eff;
  default: return 2;
  }
L_0e01: /* 0e01 jmp 0xdef */
  c.ip = 0xdef; if (pc86_tick()) return 0; return 0;
L_0e03: /* 0e03 call 0xf7c */
  pc86_push(0xe06); c.ip = 0xf7c; if (pc86_tick()) return 0; return 0;
L_0e06: /* 0e06 call 0x7a4 */
  pc86_push(0xe09); c.ip = 0x7a4; if (pc86_tick()) return 0; return 0;
L_0e09: /* 0e09 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xe0c; if (pc86_tick()) return 0; goto L_0e0c;
L_0e0c: /* 0e0c push cx */
  pc86_push(c.r[1]); c.ip = 0xe0d; if (pc86_tick()) return 0; goto L_0e0d;
L_0e0d: /* 0e0d mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe10; if (pc86_tick()) return 0; goto L_0e10;
L_0e10: /* 0e10 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe12; if (pc86_tick()) return 0; goto L_0e12;
L_0e12: /* 0e12 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe14; if (pc86_tick()) return 0; goto L_0e14;
L_0e14: /* 0e14 call 0xdac */
  pc86_push(0xe17); c.ip = 0xdac; if (pc86_tick()) return 0; return 0;
L_0e17: /* 0e17 call 0xde0 */
  pc86_push(0xe1a); c.ip = 0xde0; if (pc86_tick()) return 0; return 0;
L_0e1a: /* 0e1a mov bx,0xfff8 */
  c.r[3] = 0xfff8; c.ip = 0xe1d; if (pc86_tick()) return 0; goto L_0e1d;
L_0e1d: /* 0e1d call 0xf34 */
  pc86_push(0xe20); c.ip = 0xf34; if (pc86_tick()) return 0; return 0;
L_0e20: /* 0e20 mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0xe23; if (pc86_tick()) return 0; goto L_0e23;
L_0e23: /* 0e23 push cx */
  pc86_push(c.r[1]); c.ip = 0xe24; if (pc86_tick()) return 0; goto L_0e24;
L_0e24: /* 0e24 call 0x786 */
  pc86_push(0xe27); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_0e27: /* 0e27 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xe28; if (pc86_tick()) return 0; goto L_0e28;
L_0e28: /* 0e28 loop 0xe23 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe23; if (pc86_tick()) return 0; goto L_0e23; } c.ip = 0xe2a; if (pc86_tick()) return 0; goto L_0e2a;
L_0e2a: /* 0e2a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe2d; if (pc86_tick()) return 0; goto L_0e2d;
L_0e2d: /* 0e2d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe2f; if (pc86_tick()) return 0; goto L_0e2f;
L_0e2f: /* 0e2f mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe31; if (pc86_tick()) return 0; goto L_0e31;
L_0e31: /* 0e31 cld */
  SETF(F_DF, 0); c.ip = 0xe32; if (pc86_tick()) return 0; goto L_0e32;
L_0e32: /* 0e32 mov si,0x6374 */
  c.r[6] = 0x6374; c.ip = 0xe35; if (pc86_tick()) return 0; goto L_0e35;
L_0e35: /* 0e35 mov di,0x6d74 */
  c.r[7] = 0x6d74; c.ip = 0xe38; if (pc86_tick()) return 0; goto L_0e38;
L_0e38: /* 0e38 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xe3b; if (pc86_tick()) return 0; goto L_0e3b;
L_0e3b: /* 0e3b rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xe3d; if (pc86_tick()) return 0; goto L_0e3d;
L_0e3d: /* 0e3d call 0xaf5 */
  pc86_push(0xe40); c.ip = 0xaf5; if (pc86_tick()) return 0; return 0;
L_0e40: /* 0e40 call 0x29e9 */
  pc86_push(0xe43); c.ip = 0x29e9; if (pc86_tick()) return 0; return 0;
L_0e43: /* 0e43 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe46; if (pc86_tick()) return 0; goto L_0e46;
L_0e46: /* 0e46 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe48; if (pc86_tick()) return 0; goto L_0e48;
L_0e48: /* 0e48 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe4a; if (pc86_tick()) return 0; goto L_0e4a;
L_0e4a: /* 0e4a cld */
  SETF(F_DF, 0); c.ip = 0xe4b; if (pc86_tick()) return 0; goto L_0e4b;
L_0e4b: /* 0e4b mov si,0x6d74 */
  c.r[6] = 0x6d74; c.ip = 0xe4e; if (pc86_tick()) return 0; goto L_0e4e;
L_0e4e: /* 0e4e mov di,0x6374 */
  c.r[7] = 0x6374; c.ip = 0xe51; if (pc86_tick()) return 0; goto L_0e51;
L_0e51: /* 0e51 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xe54; if (pc86_tick()) return 0; goto L_0e54;
L_0e54: /* 0e54 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xe56; if (pc86_tick()) return 0; goto L_0e56;
L_0e56: /* 0e56 mov ax,word [0x6e7e] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xe59; if (pc86_tick()) return 0; goto L_0e59;
L_0e59: /* 0e59 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0xe5a; if (pc86_tick()) return 0; goto L_0e5a;
L_0e5a: /* 0e5a mov word [0x6e7e],ax */
  WW(c.s[3], (uint16_t)(0x6e7e), c.r[0]); c.ip = 0xe5d; if (pc86_tick()) return 0; goto L_0e5d;
L_0e5d: /* 0e5d pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xe5e; if (pc86_tick()) return 0; goto L_0e5e;
L_0e5e: /* 0e5e loop 0xe0c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe0c; if (pc86_tick()) return 0; goto L_0e0c; } c.ip = 0xe60; if (pc86_tick()) return 0; goto L_0e60;
L_0e60: /* 0e60 mov dh,al */
  R8(6) = R8(0); c.ip = 0xe62; if (pc86_tick()) return 0; goto L_0e62;
L_0e62: /* 0e62 add dh,0x20 */
  { uint32_t v = pc86_alu(0, R8(6), 0x20, 0); R8(6) = v; } c.ip = 0xe65; if (pc86_tick()) return 0; goto L_0e65;
L_0e65: /* 0e65 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xe67; if (pc86_tick()) return 0; goto L_0e67;
L_0e67: /* 0e67 call 0x1f40 */
  pc86_push(0xe6a); c.ip = 0x1f40; if (pc86_tick()) return 0; return 0;
L_0e6a: /* 0e6a call 0xd5d */
  pc86_push(0xe6d); c.ip = 0xd5d; if (pc86_tick()) return 0; return 0;
L_0e6d: /* 0e6d call 0xa54 */
  pc86_push(0xe70); c.ip = 0xa54; if (pc86_tick()) return 0; return 0;
L_0e70: /* 0e70 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0e71: /* 0e71 call 0xf7c */
  pc86_push(0xe74); c.ip = 0xf7c; if (pc86_tick()) return 0; return 0;
L_0e74: /* 0e74 call 0x7a4 */
  pc86_push(0xe77); c.ip = 0x7a4; if (pc86_tick()) return 0; return 0;
L_0e77: /* 0e77 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0xe7a; if (pc86_tick()) return 0; goto L_0e7a;
L_0e7a: /* 0e7a push cx */
  pc86_push(c.r[1]); c.ip = 0xe7b; if (pc86_tick()) return 0; goto L_0e7b;
L_0e7b: /* 0e7b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe7e; if (pc86_tick()) return 0; goto L_0e7e;
L_0e7e: /* 0e7e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe80; if (pc86_tick()) return 0; goto L_0e80;
L_0e80: /* 0e80 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe82; if (pc86_tick()) return 0; goto L_0e82;
L_0e82: /* 0e82 call 0xf11 */
  pc86_push(0xe85); c.ip = 0xf11; if (pc86_tick()) return 0; return 0;
L_0e85: /* 0e85 call 0xedc */
  pc86_push(0xe88); c.ip = 0xedc; if (pc86_tick()) return 0; goto L_0edc;
L_0e88: /* 0e88 mov bx,0x8 */
  c.r[3] = 0x8; c.ip = 0xe8b; if (pc86_tick()) return 0; goto L_0e8b;
L_0e8b: /* 0e8b call 0xf34 */
  pc86_push(0xe8e); c.ip = 0xf34; if (pc86_tick()) return 0; return 0;
L_0e8e: /* 0e8e mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0xe91; if (pc86_tick()) return 0; goto L_0e91;
L_0e91: /* 0e91 push cx */
  pc86_push(c.r[1]); c.ip = 0xe92; if (pc86_tick()) return 0; goto L_0e92;
L_0e92: /* 0e92 call 0x786 */
  pc86_push(0xe95); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_0e95: /* 0e95 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xe96; if (pc86_tick()) return 0; goto L_0e96;
L_0e96: /* 0e96 loop 0xe91 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe91; if (pc86_tick()) return 0; goto L_0e91; } c.ip = 0xe98; if (pc86_tick()) return 0; goto L_0e98;
L_0e98: /* 0e98 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xe9b; if (pc86_tick()) return 0; goto L_0e9b;
L_0e9b: /* 0e9b mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xe9d; if (pc86_tick()) return 0; goto L_0e9d;
L_0e9d: /* 0e9d mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xe9f; if (pc86_tick()) return 0; goto L_0e9f;
L_0e9f: /* 0e9f cld */
  SETF(F_DF, 0); c.ip = 0xea0; if (pc86_tick()) return 0; goto L_0ea0;
L_0ea0: /* 0ea0 mov si,0x6374 */
  c.r[6] = 0x6374; c.ip = 0xea3; if (pc86_tick()) return 0; goto L_0ea3;
L_0ea3: /* 0ea3 mov di,0x6d74 */
  c.r[7] = 0x6d74; c.ip = 0xea6; if (pc86_tick()) return 0; goto L_0ea6;
L_0ea6: /* 0ea6 mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xea9; if (pc86_tick()) return 0; goto L_0ea9;
L_0ea9: /* 0ea9 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xeab; if (pc86_tick()) return 0; goto L_0eab;
L_0eab: /* 0eab call 0xaf5 */
  pc86_push(0xeae); c.ip = 0xaf5; if (pc86_tick()) return 0; return 0;
L_0eae: /* 0eae call 0x29e9 */
  pc86_push(0xeb1); c.ip = 0x29e9; if (pc86_tick()) return 0; return 0;
L_0eb1: /* 0eb1 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xeb4; if (pc86_tick()) return 0; goto L_0eb4;
L_0eb4: /* 0eb4 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xeb6; if (pc86_tick()) return 0; goto L_0eb6;
L_0eb6: /* 0eb6 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xeb8; if (pc86_tick()) return 0; goto L_0eb8;
L_0eb8: /* 0eb8 cld */
  SETF(F_DF, 0); c.ip = 0xeb9; if (pc86_tick()) return 0; goto L_0eb9;
L_0eb9: /* 0eb9 mov si,0x6d74 */
  c.r[6] = 0x6d74; c.ip = 0xebc; if (pc86_tick()) return 0; goto L_0ebc;
L_0ebc: /* 0ebc mov di,0x6374 */
  c.r[7] = 0x6374; c.ip = 0xebf; if (pc86_tick()) return 0; goto L_0ebf;
L_0ebf: /* 0ebf mov cx,0x10 */
  c.r[1] = 0x10; c.ip = 0xec2; if (pc86_tick()) return 0; goto L_0ec2;
L_0ec2: /* 0ec2 rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0xec4; if (pc86_tick()) return 0; goto L_0ec4;
L_0ec4: /* 0ec4 mov ax,word [0x6e7e] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0xec7; if (pc86_tick()) return 0; goto L_0ec7;
L_0ec7: /* 0ec7 dec ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0xec8; if (pc86_tick()) return 0; goto L_0ec8;
L_0ec8: /* 0ec8 mov word [0x6e7e],ax */
  WW(c.s[3], (uint16_t)(0x6e7e), c.r[0]); c.ip = 0xecb; if (pc86_tick()) return 0; goto L_0ecb;
L_0ecb: /* 0ecb pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0xecc; if (pc86_tick()) return 0; goto L_0ecc;
L_0ecc: /* 0ecc loop 0xe7a */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xe7a; if (pc86_tick()) return 0; goto L_0e7a; } c.ip = 0xece; if (pc86_tick()) return 0; goto L_0ece;
L_0ece: /* 0ece mov dh,al */
  R8(6) = R8(0); c.ip = 0xed0; if (pc86_tick()) return 0; goto L_0ed0;
L_0ed0: /* 0ed0 mov dl,0x8 */
  R8(2) = 0x8; c.ip = 0xed2; if (pc86_tick()) return 0; goto L_0ed2;
L_0ed2: /* 0ed2 call 0x1f40 */
  pc86_push(0xed5); c.ip = 0x1f40; if (pc86_tick()) return 0; return 0;
L_0ed5: /* 0ed5 call 0xd5d */
  pc86_push(0xed8); c.ip = 0xd5d; if (pc86_tick()) return 0; return 0;
L_0ed8: /* 0ed8 call 0xa54 */
  pc86_push(0xedb); c.ip = 0xa54; if (pc86_tick()) return 0; return 0;
L_0edb: /* 0edb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0edc: /* 0edc mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xedf; if (pc86_tick()) return 0; goto L_0edf;
L_0edf: /* 0edf mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xee1; if (pc86_tick()) return 0; goto L_0ee1;
L_0ee1: /* 0ee1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xee3; if (pc86_tick()) return 0; goto L_0ee3;
L_0ee3: /* 0ee3 std */
  SETF(F_DF, 1); c.ip = 0xee4; if (pc86_tick()) return 0; goto L_0ee4;
L_0ee4: /* 0ee4 mov di,0x6bd4 */
  c.r[7] = 0x6bd4; c.ip = 0xee7; if (pc86_tick()) return 0; goto L_0ee7;
L_0ee7: /* 0ee7 mov si,0x6bb4 */
  c.r[6] = 0x6bb4; c.ip = 0xeea; if (pc86_tick()) return 0; goto L_0eea;
L_0eea: /* 0eea mov bx,0x6654 */
  c.r[3] = 0x6654; c.ip = 0xeed; if (pc86_tick()) return 0; goto L_0eed;
L_0eed: /* 0eed mov dl,0x1 */
  R8(2) = 0x1; c.ip = 0xeef; if (pc86_tick()) return 0; goto L_0eef;
L_0eef: /* 0eef mov cx,0x400 */
  c.r[1] = 0x400; c.ip = 0xef2; if (pc86_tick()) return 0; goto L_0ef2;
L_0ef2: /* 0ef2 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xef3; if (pc86_tick()) return 0; goto L_0ef3;
L_0ef3: /* 0ef3 cmpsb ('strop', 166) */
  pc86_string(0xa6, 0, -1); c.ip = 0xef4; if (pc86_tick()) return 0; goto L_0ef4;
L_0ef4: /* 0ef4 jnz 0xefe */
  if (pc86_cond(5)) { c.ip = 0xefe; if (pc86_tick()) return 0; goto L_0efe; } c.ip = 0xef6; if (pc86_tick()) return 0; goto L_0ef6;
L_0ef6: /* 0ef6 nop */
  ; c.ip = 0xef7; if (pc86_tick()) return 0; goto L_0ef7;
L_0ef7: /* 0ef7 nop */
  ; c.ip = 0xef8; if (pc86_tick()) return 0; goto L_0ef8;
L_0ef8: /* 0ef8 nop */
  ; c.ip = 0xef9; if (pc86_tick()) return 0; goto L_0ef9;
L_0ef9: /* 0ef9 dec cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xefa; if (pc86_tick()) return 0; goto L_0efa;
L_0efa: /* 0efa jnz 0xef2 */
  if (pc86_cond(5)) { c.ip = 0xef2; if (pc86_tick()) return 0; goto L_0ef2; } c.ip = 0xefc; if (pc86_tick()) return 0; goto L_0efc;
L_0efc: /* 0efc cld */
  SETF(F_DF, 0); c.ip = 0xefd; if (pc86_tick()) return 0; goto L_0efd;
L_0efd: /* 0efd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0efe: /* 0efe inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xeff; if (pc86_tick()) return 0; goto L_0eff;
L_0eff: /* 0eff inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0xf00; if (pc86_tick()) return 0; return 0;
}

static int cga_page_0f(void)
{
  switch (c.ip) {
  case 0xf00: goto L_0f00;
  case 0xf01: goto L_0f01;
  case 0xf02: goto L_0f02;
  case 0xf04: goto L_0f04;
  case 0xf06: goto L_0f06;
  case 0xf08: goto L_0f08;
  case 0xf09: goto L_0f09;
  case 0xf0a: goto L_0f0a;
  case 0xf0b: goto L_0f0b;
  case 0xf0e: goto L_0f0e;
  case 0xf0f: goto L_0f0f;
  case 0xf11: goto L_0f11;
  case 0xf14: goto L_0f14;
  case 0xf17: goto L_0f17;
  case 0xf19: goto L_0f19;
  case 0xf1b: goto L_0f1b;
  case 0xf1d: goto L_0f1d;
  case 0xf1e: goto L_0f1e;
  case 0xf1f: goto L_0f1f;
  case 0xf20: goto L_0f20;
  case 0xf21: goto L_0f21;
  case 0xf23: goto L_0f23;
  case 0xf24: goto L_0f24;
  case 0xf26: goto L_0f26;
  case 0xf29: goto L_0f29;
  case 0xf2b: goto L_0f2b;
  case 0xf2e: goto L_0f2e;
  case 0xf30: goto L_0f30;
  case 0xf32: goto L_0f32;
  case 0xf34: goto L_0f34;
  case 0xf37: goto L_0f37;
  case 0xf39: goto L_0f39;
  case 0xf3c: goto L_0f3c;
  case 0xf3f: goto L_0f3f;
  case 0xf41: goto L_0f41;
  case 0xf42: goto L_0f42;
  case 0xf43: goto L_0f43;
  case 0xf44: goto L_0f44;
  case 0xf47: goto L_0f47;
  case 0xf49: goto L_0f49;
  case 0xf4a: goto L_0f4a;
  case 0xf4b: goto L_0f4b;
  case 0xf4c: goto L_0f4c;
  case 0xf4f: goto L_0f4f;
  case 0xf52: goto L_0f52;
  case 0xf55: goto L_0f55;
  case 0xf57: goto L_0f57;
  case 0xf5a: goto L_0f5a;
  case 0xf5c: goto L_0f5c;
  case 0xf5d: goto L_0f5d;
  case 0xf5e: goto L_0f5e;
  case 0xf5f: goto L_0f5f;
  case 0xf62: goto L_0f62;
  case 0xf64: goto L_0f64;
  case 0xf65: goto L_0f65;
  case 0xf68: goto L_0f68;
  case 0xf6a: goto L_0f6a;
  case 0xf6b: goto L_0f6b;
  case 0xf6c: goto L_0f6c;
  case 0xf6d: goto L_0f6d;
  case 0xf70: goto L_0f70;
  case 0xf72: goto L_0f72;
  case 0xf73: goto L_0f73;
  case 0xf76: goto L_0f76;
  case 0xf79: goto L_0f79;
  case 0xf7b: goto L_0f7b;
  case 0xf7c: goto L_0f7c;
  case 0xf7f: goto L_0f7f;
  case 0xf81: goto L_0f81;
  case 0xf83: goto L_0f83;
  case 0xf86: goto L_0f86;
  case 0xf89: goto L_0f89;
  case 0xf8c: goto L_0f8c;
  case 0xf8e: goto L_0f8e;
  case 0xf91: goto L_0f91;
  case 0xf94: goto L_0f94;
  case 0xf96: goto L_0f96;
  case 0xf97: goto L_0f97;
  case 0xf9b: goto L_0f9b;
  case 0xf9d: goto L_0f9d;
  case 0xf9f: goto L_0f9f;
  case 0xfa1: goto L_0fa1;
  case 0xfa3: goto L_0fa3;
  case 0xfa5: goto L_0fa5;
  case 0xfa7: goto L_0fa7;
  case 0xfa9: goto L_0fa9;
  case 0xfab: goto L_0fab;
  case 0xfae: goto L_0fae;
  case 0xfb0: goto L_0fb0;
  case 0xfb2: goto L_0fb2;
  case 0xfb5: goto L_0fb5;
  case 0xfb7: goto L_0fb7;
  case 0xfb9: goto L_0fb9;
  case 0xfbb: goto L_0fbb;
  case 0xfbc: goto L_0fbc;
  case 0xfbd: goto L_0fbd;
  case 0xfbe: goto L_0fbe;
  case 0xfbf: goto L_0fbf;
  case 0xfc0: goto L_0fc0;
  case 0xfc5: goto L_0fc5;
  case 0xfc8: goto L_0fc8;
  case 0xfcb: goto L_0fcb;
  case 0xfce: goto L_0fce;
  case 0xfd0: goto L_0fd0;
  case 0xfd1: goto L_0fd1;
  case 0xfd2: goto L_0fd2;
  case 0xfd3: goto L_0fd3;
  case 0xfd4: goto L_0fd4;
  case 0xfd8: goto L_0fd8;
  case 0xfda: goto L_0fda;
  case 0xfdc: goto L_0fdc;
  case 0xfde: goto L_0fde;
  case 0xfe0: goto L_0fe0;
  case 0xfe2: goto L_0fe2;
  case 0xfe4: goto L_0fe4;
  case 0xfe6: goto L_0fe6;
  case 0xfe8: goto L_0fe8;
  case 0xfeb: goto L_0feb;
  case 0xfed: goto L_0fed;
  case 0xfef: goto L_0fef;
  case 0xff2: goto L_0ff2;
  case 0xff4: goto L_0ff4;
  case 0xff6: goto L_0ff6;
  case 0xff8: goto L_0ff8;
  case 0xff9: goto L_0ff9;
  case 0xffa: goto L_0ffa;
  case 0xffb: goto L_0ffb;
  case 0xffd: goto L_0ffd;
  case 0xfff: goto L_0fff;
  default: return 2;
  }
L_0f00: /* 0f00 movsb ('strop', 164) */
  pc86_string(0xa4, 0, -1); c.ip = 0xf01; if (pc86_tick()) return 0; goto L_0f01;
L_0f01: /* 0f01 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf02; if (pc86_tick()) return 0; goto L_0f02;
L_0f02: /* 0f02 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xf04; if (pc86_tick()) return 0; goto L_0f04;
L_0f04: /* 0f04 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0xf06; if (pc86_tick()) return 0; goto L_0f06;
L_0f06: /* 0f06 jnc 0xf0e */
  if (pc86_cond(3)) { c.ip = 0xf0e; if (pc86_tick()) return 0; goto L_0f0e; } c.ip = 0xf08; if (pc86_tick()) return 0; goto L_0f08;
L_0f08: /* 0f08 nop */
  ; c.ip = 0xf09; if (pc86_tick()) return 0; goto L_0f09;
L_0f09: /* 0f09 nop */
  ; c.ip = 0xf0a; if (pc86_tick()) return 0; goto L_0f0a;
L_0f0a: /* 0f0a nop */
  ; c.ip = 0xf0b; if (pc86_tick()) return 0; goto L_0f0b;
L_0f0b: /* 0f0b mov byte [bx],0x1 */
  WB(c.s[3], (uint16_t)(c.r[3]), 0x1); c.ip = 0xf0e; if (pc86_tick()) return 0; goto L_0f0e;
L_0f0e: /* 0f0e dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0xf0f; if (pc86_tick()) return 0; goto L_0f0f;
L_0f0f: /* 0f0f jmp 0xef9 */
  c.ip = 0xef9; if (pc86_tick()) return 0; return 0;
L_0f11: /* 0f11 mov si,0x6654 */
  c.r[6] = 0x6654; c.ip = 0xf14; if (pc86_tick()) return 0; goto L_0f14;
L_0f14: /* 0f14 mov cx,0x420 */
  c.r[1] = 0x420; c.ip = 0xf17; if (pc86_tick()) return 0; goto L_0f17;
L_0f17: /* 0f17 mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf19; if (pc86_tick()) return 0; goto L_0f19;
L_0f19: /* 0f19 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0xf1b; if (pc86_tick()) return 0; goto L_0f1b;
L_0f1b: /* 0f1b jc 0xf24 */
  if (pc86_cond(2)) { c.ip = 0xf24; if (pc86_tick()) return 0; goto L_0f24; } c.ip = 0xf1d; if (pc86_tick()) return 0; goto L_0f1d;
L_0f1d: /* 0f1d nop */
  ; c.ip = 0xf1e; if (pc86_tick()) return 0; goto L_0f1e;
L_0f1e: /* 0f1e nop */
  ; c.ip = 0xf1f; if (pc86_tick()) return 0; goto L_0f1f;
L_0f1f: /* 0f1f nop */
  ; c.ip = 0xf20; if (pc86_tick()) return 0; goto L_0f20;
L_0f20: /* 0f20 dec si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0xf21; if (pc86_tick()) return 0; goto L_0f21;
L_0f21: /* 0f21 loop 0xf19 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0xf19; if (pc86_tick()) return 0; goto L_0f19; } c.ip = 0xf23; if (pc86_tick()) return 0; goto L_0f23;
L_0f23: /* 0f23 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f24: /* 0f24 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0xf26; if (pc86_tick()) return 0; goto L_0f26;
L_0f26: /* 0f26 add si,0x20 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xf29; if (pc86_tick()) return 0; goto L_0f29;
L_0f29: /* 0f29 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf2b; if (pc86_tick()) return 0; goto L_0f2b;
L_0f2b: /* 0f2b sub si,0x20 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x20, 1); c.r[6] = v; } c.ip = 0xf2e; if (pc86_tick()) return 0; goto L_0f2e;
L_0f2e: /* 0f2e mov al,0x1 */
  R8(0) = 0x1; c.ip = 0xf30; if (pc86_tick()) return 0; goto L_0f30;
L_0f30: /* 0f30 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0xf32; if (pc86_tick()) return 0; goto L_0f32;
L_0f32: /* 0f32 jmp 0xf20 */
  c.ip = 0xf20; if (pc86_tick()) return 0; goto L_0f20;
L_0f34: /* 0f34 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf37; if (pc86_tick()) return 0; goto L_0f37;
L_0f37: /* 0f37 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf39; if (pc86_tick()) return 0; goto L_0f39;
L_0f39: /* 0f39 mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0xf3c; if (pc86_tick()) return 0; goto L_0f3c;
L_0f3c: /* 0f3c cmp byte [si],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0x0, 0); c.ip = 0xf3f; if (pc86_tick()) return 0; goto L_0f3f;
L_0f3f: /* 0f3f jz 0xf76 */
  if (pc86_cond(4)) { c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76; } c.ip = 0xf41; if (pc86_tick()) return 0; goto L_0f41;
L_0f41: /* 0f41 nop */
  ; c.ip = 0xf42; if (pc86_tick()) return 0; goto L_0f42;
L_0f42: /* 0f42 nop */
  ; c.ip = 0xf43; if (pc86_tick()) return 0; goto L_0f43;
L_0f43: /* 0f43 nop */
  ; c.ip = 0xf44; if (pc86_tick()) return 0; goto L_0f44;
L_0f44: /* 0f44 cmp byte [si],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6])), 0xff, 0); c.ip = 0xf47; if (pc86_tick()) return 0; goto L_0f47;
L_0f47: /* 0f47 jz 0xf7b */
  if (pc86_cond(4)) { c.ip = 0xf7b; if (pc86_tick()) return 0; goto L_0f7b; } c.ip = 0xf49; if (pc86_tick()) return 0; goto L_0f49;
L_0f49: /* 0f49 nop */
  ; c.ip = 0xf4a; if (pc86_tick()) return 0; goto L_0f4a;
L_0f4a: /* 0f4a nop */
  ; c.ip = 0xf4b; if (pc86_tick()) return 0; goto L_0f4b;
L_0f4b: /* 0f4b nop */
  ; c.ip = 0xf4c; if (pc86_tick()) return 0; goto L_0f4c;
L_0f4c: /* 0f4c add word [si+0x1e],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), v); } c.ip = 0xf4f; if (pc86_tick()) return 0; goto L_0f4f;
L_0f4f: /* 0f4f add word [si+0x18],bx */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[6] + 0x18)), c.r[3], 1); WW(c.s[3], (uint16_t)(c.r[6] + 0x18), v); } c.ip = 0xf52; if (pc86_tick()) return 0; goto L_0f52;
L_0f52: /* 0f52 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0xf55; if (pc86_tick()) return 0; goto L_0f55;
L_0f55: /* 0f55 add ax,bx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[3], 1); c.r[0] = v; } c.ip = 0xf57; if (pc86_tick()) return 0; goto L_0f57;
L_0f57: /* 0f57 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0xf5a; if (pc86_tick()) return 0; goto L_0f5a;
L_0f5a: /* 0f5a jz 0xf65 */
  if (pc86_cond(4)) { c.ip = 0xf65; if (pc86_tick()) return 0; goto L_0f65; } c.ip = 0xf5c; if (pc86_tick()) return 0; goto L_0f5c;
L_0f5c: /* 0f5c nop */
  ; c.ip = 0xf5d; if (pc86_tick()) return 0; goto L_0f5d;
L_0f5d: /* 0f5d nop */
  ; c.ip = 0xf5e; if (pc86_tick()) return 0; goto L_0f5e;
L_0f5e: /* 0f5e nop */
  ; c.ip = 0xf5f; if (pc86_tick()) return 0; goto L_0f5f;
L_0f5f: /* 0f5f mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xf62; if (pc86_tick()) return 0; goto L_0f62;
L_0f62: /* 0f62 jmp 0xf76 */
  c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76;
L_0f64: /* 0f64 nop */
  ; c.ip = 0xf65; if (pc86_tick()) return 0; goto L_0f65;
L_0f65: /* 0f65 cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0xf68; if (pc86_tick()) return 0; goto L_0f68;
L_0f68: /* 0f68 jc 0xf73 */
  if (pc86_cond(2)) { c.ip = 0xf73; if (pc86_tick()) return 0; goto L_0f73; } c.ip = 0xf6a; if (pc86_tick()) return 0; goto L_0f6a;
L_0f6a: /* 0f6a nop */
  ; c.ip = 0xf6b; if (pc86_tick()) return 0; goto L_0f6b;
L_0f6b: /* 0f6b nop */
  ; c.ip = 0xf6c; if (pc86_tick()) return 0; goto L_0f6c;
L_0f6c: /* 0f6c nop */
  ; c.ip = 0xf6d; if (pc86_tick()) return 0; goto L_0f6d;
L_0f6d: /* 0f6d mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0xf70; if (pc86_tick()) return 0; goto L_0f70;
L_0f70: /* 0f70 jmp 0xf76 */
  c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76;
L_0f72: /* 0f72 nop */
  ; c.ip = 0xf73; if (pc86_tick()) return 0; goto L_0f73;
L_0f73: /* 0f73 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0xf76; if (pc86_tick()) return 0; goto L_0f76;
L_0f76: /* 0f76 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0xf79; if (pc86_tick()) return 0; goto L_0f79;
L_0f79: /* 0f79 jmp 0xf3c */
  c.ip = 0xf3c; if (pc86_tick()) return 0; goto L_0f3c;
L_0f7b: /* 0f7b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f7c: /* 0f7c mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0xf7f; if (pc86_tick()) return 0; goto L_0f7f;
L_0f7f: /* 0f7f mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0xf81; if (pc86_tick()) return 0; goto L_0f81;
L_0f81: /* 0f81 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0xf83; if (pc86_tick()) return 0; goto L_0f83;
L_0f83: /* 0f83 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0xf86; if (pc86_tick()) return 0; goto L_0f86;
L_0f86: /* 0f86 mov di,0x6254 */
  c.r[7] = 0x6254; c.ip = 0xf89; if (pc86_tick()) return 0; goto L_0f89;
L_0f89: /* 0f89 mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0xf8c; if (pc86_tick()) return 0; goto L_0f8c;
L_0f8c: /* 0f8c rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0xf8e; if (pc86_tick()) return 0; goto L_0f8e;
L_0f8e: /* 0f8e mov di,0x6654 */
  c.r[7] = 0x6654; c.ip = 0xf91; if (pc86_tick()) return 0; goto L_0f91;
L_0f91: /* 0f91 mov cx,0x80 */
  c.r[1] = 0x80; c.ip = 0xf94; if (pc86_tick()) return 0; goto L_0f94;
L_0f94: /* 0f94 rep stosw ('strop', 171) */
  pc86_string(0xab, 0xf3, -1); c.ip = 0xf96; if (pc86_tick()) return 0; goto L_0f96;
L_0f96: /* 0f96 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0f97: /* 0f97 and dx,0xf8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0xf8, 1); c.r[2] = v; } c.ip = 0xf9b; if (pc86_tick()) return 0; goto L_0f9b;
L_0f9b: /* 0f9b add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xf9d; if (pc86_tick()) return 0; goto L_0f9d;
L_0f9d: /* 0f9d add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xf9f; if (pc86_tick()) return 0; goto L_0f9f;
L_0f9f: /* 0f9f mov al,bl */
  R8(0) = R8(3); c.ip = 0xfa1; if (pc86_tick()) return 0; goto L_0fa1;
L_0fa1: /* 0fa1 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfa3; if (pc86_tick()) return 0; goto L_0fa3;
L_0fa3: /* 0fa3 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfa5; if (pc86_tick()) return 0; goto L_0fa5;
L_0fa5: /* 0fa5 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfa7; if (pc86_tick()) return 0; goto L_0fa7;
L_0fa7: /* 0fa7 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xfa9; if (pc86_tick()) return 0; goto L_0fa9;
L_0fa9: /* 0fa9 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0xfab; if (pc86_tick()) return 0; goto L_0fab;
L_0fab: /* 0fab mov bx,0x67d4 */
  c.r[3] = 0x67d4; c.ip = 0xfae; if (pc86_tick()) return 0; goto L_0fae;
L_0fae: /* 0fae add bx,dx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[2], 1); c.r[3] = v; } c.ip = 0xfb0; if (pc86_tick()) return 0; goto L_0fb0;
L_0fb0: /* 0fb0 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xfb2; if (pc86_tick()) return 0; goto L_0fb2;
L_0fb2: /* 0fb2 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xfb5; if (pc86_tick()) return 0; goto L_0fb5;
L_0fb5: /* 0fb5 mov bl,al */
  R8(3) = R8(0); c.ip = 0xfb7; if (pc86_tick()) return 0; goto L_0fb7;
L_0fb7: /* 0fb7 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xfb9; if (pc86_tick()) return 0; goto L_0fb9;
L_0fb9: /* 0fb9 and al,0x40 */
  { uint32_t v = pc86_alu(4, R8(0), 0x40, 0); R8(0) = v; } c.ip = 0xfbb; if (pc86_tick()) return 0; goto L_0fbb;
L_0fbb: /* 0fbb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_0fbc: /* 0fbc push ax */
  pc86_push(c.r[0]); c.ip = 0xfbd; if (pc86_tick()) return 0; goto L_0fbd;
L_0fbd: /* 0fbd push cx */
  pc86_push(c.r[1]); c.ip = 0xfbe; if (pc86_tick()) return 0; goto L_0fbe;
L_0fbe: /* 0fbe push bx */
  pc86_push(c.r[3]); c.ip = 0xfbf; if (pc86_tick()) return 0; goto L_0fbf;
L_0fbf: /* 0fbf push dx */
  pc86_push(c.r[2]); c.ip = 0xfc0; if (pc86_tick()) return 0; goto L_0fc0;
L_0fc0: /* 0fc0 mov byte [0x6dba],0x0 */
  WB(c.s[3], (uint16_t)(0x6dba), 0x0); c.ip = 0xfc5; if (pc86_tick()) return 0; goto L_0fc5;
L_0fc5: /* 0fc5 add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0xfc8; if (pc86_tick()) return 0; goto L_0fc8;
L_0fc8: /* 0fc8 mov cx,0x1 */
  c.r[1] = 0x1; c.ip = 0xfcb; if (pc86_tick()) return 0; goto L_0fcb;
L_0fcb: /* 0fcb test dl,0x4 */
  pc86_alu(4, R8(2), 0x4, 0); c.ip = 0xfce; if (pc86_tick()) return 0; goto L_0fce;
L_0fce: /* 0fce jz 0xfd4 */
  if (pc86_cond(4)) { c.ip = 0xfd4; if (pc86_tick()) return 0; goto L_0fd4; } c.ip = 0xfd0; if (pc86_tick()) return 0; goto L_0fd0;
L_0fd0: /* 0fd0 nop */
  ; c.ip = 0xfd1; if (pc86_tick()) return 0; goto L_0fd1;
L_0fd1: /* 0fd1 nop */
  ; c.ip = 0xfd2; if (pc86_tick()) return 0; goto L_0fd2;
L_0fd2: /* 0fd2 nop */
  ; c.ip = 0xfd3; if (pc86_tick()) return 0; goto L_0fd3;
L_0fd3: /* 0fd3 inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0xfd4; if (pc86_tick()) return 0; goto L_0fd4;
L_0fd4: /* 0fd4 and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0xfd8; if (pc86_tick()) return 0; goto L_0fd8;
L_0fd8: /* 0fd8 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xfda; if (pc86_tick()) return 0; goto L_0fda;
L_0fda: /* 0fda add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0xfdc; if (pc86_tick()) return 0; goto L_0fdc;
L_0fdc: /* 0fdc mov al,bl */
  R8(0) = R8(3); c.ip = 0xfde; if (pc86_tick()) return 0; goto L_0fde;
L_0fde: /* 0fde shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfe0; if (pc86_tick()) return 0; goto L_0fe0;
L_0fe0: /* 0fe0 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfe2; if (pc86_tick()) return 0; goto L_0fe2;
L_0fe2: /* 0fe2 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0xfe4; if (pc86_tick()) return 0; goto L_0fe4;
L_0fe4: /* 0fe4 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0xfe6; if (pc86_tick()) return 0; goto L_0fe6;
L_0fe6: /* 0fe6 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0xfe8; if (pc86_tick()) return 0; goto L_0fe8;
L_0fe8: /* 0fe8 mov bx,0x67d4 */
  c.r[3] = 0x67d4; c.ip = 0xfeb; if (pc86_tick()) return 0; goto L_0feb;
L_0feb: /* 0feb add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0xfed; if (pc86_tick()) return 0; goto L_0fed;
L_0fed: /* 0fed mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0xfef; if (pc86_tick()) return 0; goto L_0fef;
L_0fef: /* 0fef mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0xff2; if (pc86_tick()) return 0; goto L_0ff2;
L_0ff2: /* 0ff2 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0xff4; if (pc86_tick()) return 0; goto L_0ff4;
L_0ff4: /* 0ff4 and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0xff6; if (pc86_tick()) return 0; goto L_0ff6;
L_0ff6: /* 0ff6 jz 0x1021 */
  if (pc86_cond(4)) { c.ip = 0x1021; if (pc86_tick()) return 0; return 0; } c.ip = 0xff8; if (pc86_tick()) return 0; goto L_0ff8;
L_0ff8: /* 0ff8 nop */
  ; c.ip = 0xff9; if (pc86_tick()) return 0; goto L_0ff9;
L_0ff9: /* 0ff9 nop */
  ; c.ip = 0xffa; if (pc86_tick()) return 0; goto L_0ffa;
L_0ffa: /* 0ffa nop */
  ; c.ip = 0xffb; if (pc86_tick()) return 0; goto L_0ffb;
L_0ffb: /* 0ffb mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0xffd; if (pc86_tick()) return 0; goto L_0ffd;
L_0ffd: /* 0ffd mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0xfff; if (pc86_tick()) return 0; goto L_0fff;
L_0fff: /* 0fff and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1001; if (pc86_tick()) return 0; return 0;
}

static int cga_page_10(void)
{
  switch (c.ip) {
  case 0x1001: goto L_1001;
  case 0x1003: goto L_1003;
  case 0x1004: goto L_1004;
  case 0x1006: goto L_1006;
  case 0x1008: goto L_1008;
  case 0x100a: goto L_100a;
  case 0x100c: goto L_100c;
  case 0x100d: goto L_100d;
  case 0x100f: goto L_100f;
  case 0x1011: goto L_1011;
  case 0x1013: goto L_1013;
  case 0x1015: goto L_1015;
  case 0x1018: goto L_1018;
  case 0x101c: goto L_101c;
  case 0x101e: goto L_101e;
  case 0x1020: goto L_1020;
  case 0x1021: goto L_1021;
  case 0x1023: goto L_1023;
  case 0x1025: goto L_1025;
  case 0x1027: goto L_1027;
  case 0x1029: goto L_1029;
  case 0x102a: goto L_102a;
  case 0x102c: goto L_102c;
  case 0x102e: goto L_102e;
  case 0x1030: goto L_1030;
  case 0x1032: goto L_1032;
  case 0x1035: goto L_1035;
  case 0x1039: goto L_1039;
  case 0x103b: goto L_103b;
  case 0x103d: goto L_103d;
  case 0x103e: goto L_103e;
  case 0x103f: goto L_103f;
  case 0x1040: goto L_1040;
  case 0x1041: goto L_1041;
  case 0x1042: goto L_1042;
  case 0x1047: goto L_1047;
  case 0x104a: goto L_104a;
  case 0x104d: goto L_104d;
  case 0x1051: goto L_1051;
  case 0x1053: goto L_1053;
  case 0x1054: goto L_1054;
  case 0x1055: goto L_1055;
  case 0x1056: goto L_1056;
  case 0x1057: goto L_1057;
  case 0x105b: goto L_105b;
  case 0x105d: goto L_105d;
  case 0x105f: goto L_105f;
  case 0x1061: goto L_1061;
  case 0x1063: goto L_1063;
  case 0x1065: goto L_1065;
  case 0x1067: goto L_1067;
  case 0x1069: goto L_1069;
  case 0x106b: goto L_106b;
  case 0x106e: goto L_106e;
  case 0x1070: goto L_1070;
  case 0x1072: goto L_1072;
  case 0x1075: goto L_1075;
  case 0x1077: goto L_1077;
  case 0x1079: goto L_1079;
  case 0x107b: goto L_107b;
  case 0x107c: goto L_107c;
  case 0x107d: goto L_107d;
  case 0x107e: goto L_107e;
  case 0x1080: goto L_1080;
  case 0x1082: goto L_1082;
  case 0x1084: goto L_1084;
  case 0x1086: goto L_1086;
  case 0x1087: goto L_1087;
  case 0x1089: goto L_1089;
  case 0x108b: goto L_108b;
  case 0x108d: goto L_108d;
  case 0x108f: goto L_108f;
  case 0x1090: goto L_1090;
  case 0x1092: goto L_1092;
  case 0x1094: goto L_1094;
  case 0x1096: goto L_1096;
  case 0x1098: goto L_1098;
  case 0x109b: goto L_109b;
  case 0x109d: goto L_109d;
  case 0x109f: goto L_109f;
  case 0x10a1: goto L_10a1;
  case 0x10a3: goto L_10a3;
  case 0x10a5: goto L_10a5;
  case 0x10a6: goto L_10a6;
  case 0x10a8: goto L_10a8;
  case 0x10aa: goto L_10aa;
  case 0x10ab: goto L_10ab;
  case 0x10ad: goto L_10ad;
  case 0x10af: goto L_10af;
  case 0x10b1: goto L_10b1;
  case 0x10b3: goto L_10b3;
  case 0x10b7: goto L_10b7;
  case 0x10b9: goto L_10b9;
  case 0x10ba: goto L_10ba;
  case 0x10bc: goto L_10bc;
  case 0x10be: goto L_10be;
  case 0x10c0: goto L_10c0;
  case 0x10c2: goto L_10c2;
  case 0x10c3: goto L_10c3;
  case 0x10c5: goto L_10c5;
  case 0x10c7: goto L_10c7;
  case 0x10c9: goto L_10c9;
  case 0x10cb: goto L_10cb;
  case 0x10ce: goto L_10ce;
  case 0x10d0: goto L_10d0;
  case 0x10d2: goto L_10d2;
  case 0x10d4: goto L_10d4;
  case 0x10d5: goto L_10d5;
  case 0x10d7: goto L_10d7;
  case 0x10d9: goto L_10d9;
  case 0x10dd: goto L_10dd;
  case 0x10e2: goto L_10e2;
  case 0x10e4: goto L_10e4;
  case 0x10e5: goto L_10e5;
  case 0x10e6: goto L_10e6;
  case 0x10e7: goto L_10e7;
  case 0x10ec: goto L_10ec;
  case 0x10ee: goto L_10ee;
  case 0x10ef: goto L_10ef;
  case 0x10f0: goto L_10f0;
  case 0x10f1: goto L_10f1;
  case 0x10f2: goto L_10f2;
  case 0x10f3: goto L_10f3;
  case 0x10f4: goto L_10f4;
  case 0x10f5: goto L_10f5;
  case 0x10f6: goto L_10f6;
  case 0x10f7: goto L_10f7;
  case 0x10fa: goto L_10fa;
  case 0x10fd: goto L_10fd;
  default: return 2;
  }
L_1001: /* 1001 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1003; if (pc86_tick()) return 0; goto L_1003;
L_1003: /* 1003 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1004; if (pc86_tick()) return 0; goto L_1004;
L_1004: /* 1004 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1006; if (pc86_tick()) return 0; goto L_1006;
L_1006: /* 1006 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1008; if (pc86_tick()) return 0; goto L_1008;
L_1008: /* 1008 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x100a; if (pc86_tick()) return 0; goto L_100a;
L_100a: /* 100a or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x100c; if (pc86_tick()) return 0; goto L_100c;
L_100c: /* 100c inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x100d; if (pc86_tick()) return 0; goto L_100d;
L_100d: /* 100d mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x100f; if (pc86_tick()) return 0; goto L_100f;
L_100f: /* 100f mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1011; if (pc86_tick()) return 0; goto L_1011;
L_1011: /* 1011 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1013; if (pc86_tick()) return 0; goto L_1013;
L_1013: /* 1013 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1015; if (pc86_tick()) return 0; goto L_1015;
L_1015: /* 1015 add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x1018; if (pc86_tick()) return 0; goto L_1018;
L_1018: /* 1018 mov byte [0x6dba],dl */
  WB(c.s[3], (uint16_t)(0x6dba), R8(2)); c.ip = 0x101c; if (pc86_tick()) return 0; goto L_101c;
L_101c: /* 101c sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x101e; if (pc86_tick()) return 0; goto L_101e;
L_101e: /* 101e jmp 0x107e */
  c.ip = 0x107e; if (pc86_tick()) return 0; goto L_107e;
L_1020: /* 1020 nop */
  ; c.ip = 0x1021; if (pc86_tick()) return 0; goto L_1021;
L_1021: /* 1021 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1023; if (pc86_tick()) return 0; goto L_1023;
L_1023: /* 1023 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1025; if (pc86_tick()) return 0; goto L_1025;
L_1025: /* 1025 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1027; if (pc86_tick()) return 0; goto L_1027;
L_1027: /* 1027 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1029; if (pc86_tick()) return 0; goto L_1029;
L_1029: /* 1029 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x102a; if (pc86_tick()) return 0; goto L_102a;
L_102a: /* 102a mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x102c; if (pc86_tick()) return 0; goto L_102c;
L_102c: /* 102c mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x102e; if (pc86_tick()) return 0; goto L_102e;
L_102e: /* 102e and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x1030; if (pc86_tick()) return 0; goto L_1030;
L_1030: /* 1030 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1032; if (pc86_tick()) return 0; goto L_1032;
L_1032: /* 1032 add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x1035; if (pc86_tick()) return 0; goto L_1035;
L_1035: /* 1035 mov byte [0x6dba],dl */
  WB(c.s[3], (uint16_t)(0x6dba), R8(2)); c.ip = 0x1039; if (pc86_tick()) return 0; goto L_1039;
L_1039: /* 1039 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x103b; if (pc86_tick()) return 0; goto L_103b;
L_103b: /* 103b jmp 0x10ba */
  c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba;
L_103d: /* 103d nop */
  ; c.ip = 0x103e; if (pc86_tick()) return 0; goto L_103e;
L_103e: /* 103e push ax */
  pc86_push(c.r[0]); c.ip = 0x103f; if (pc86_tick()) return 0; goto L_103f;
L_103f: /* 103f push cx */
  pc86_push(c.r[1]); c.ip = 0x1040; if (pc86_tick()) return 0; goto L_1040;
L_1040: /* 1040 push bx */
  pc86_push(c.r[3]); c.ip = 0x1041; if (pc86_tick()) return 0; goto L_1041;
L_1041: /* 1041 push dx */
  pc86_push(c.r[2]); c.ip = 0x1042; if (pc86_tick()) return 0; goto L_1042;
L_1042: /* 1042 mov byte [0x6dad],0x0 */
  WB(c.s[3], (uint16_t)(0x6dad), 0x0); c.ip = 0x1047; if (pc86_tick()) return 0; goto L_1047;
L_1047: /* 1047 add bl,0x4 */
  { uint32_t v = pc86_alu(0, R8(3), 0x4, 0); R8(3) = v; } c.ip = 0x104a; if (pc86_tick()) return 0; goto L_104a;
L_104a: /* 104a mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x104d; if (pc86_tick()) return 0; goto L_104d;
L_104d: /* 104d test dx,0x4 */
  pc86_alu(4, c.r[2], 0x4, 1); c.ip = 0x1051; if (pc86_tick()) return 0; goto L_1051;
L_1051: /* 1051 jz 0x1057 */
  if (pc86_cond(4)) { c.ip = 0x1057; if (pc86_tick()) return 0; goto L_1057; } c.ip = 0x1053; if (pc86_tick()) return 0; goto L_1053;
L_1053: /* 1053 nop */
  ; c.ip = 0x1054; if (pc86_tick()) return 0; goto L_1054;
L_1054: /* 1054 nop */
  ; c.ip = 0x1055; if (pc86_tick()) return 0; goto L_1055;
L_1055: /* 1055 nop */
  ; c.ip = 0x1056; if (pc86_tick()) return 0; goto L_1056;
L_1056: /* 1056 inc cx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[1], 1, 1); c.r[1] = v; SETF(F_CF, cf); } c.ip = 0x1057; if (pc86_tick()) return 0; goto L_1057;
L_1057: /* 1057 and dx,0x1f8 */
  { uint32_t v = pc86_alu(4, c.r[2], 0x1f8, 1); c.r[2] = v; } c.ip = 0x105b; if (pc86_tick()) return 0; goto L_105b;
L_105b: /* 105b add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x105d; if (pc86_tick()) return 0; goto L_105d;
L_105d: /* 105d add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x105f; if (pc86_tick()) return 0; goto L_105f;
L_105f: /* 105f mov al,bl */
  R8(0) = R8(3); c.ip = 0x1061; if (pc86_tick()) return 0; goto L_1061;
L_1061: /* 1061 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1063; if (pc86_tick()) return 0; goto L_1063;
L_1063: /* 1063 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1065; if (pc86_tick()) return 0; goto L_1065;
L_1065: /* 1065 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x1067; if (pc86_tick()) return 0; goto L_1067;
L_1067: /* 1067 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1069; if (pc86_tick()) return 0; goto L_1069;
L_1069: /* 1069 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x106b; if (pc86_tick()) return 0; goto L_106b;
L_106b: /* 106b mov bx,0x67d4 */
  c.r[3] = 0x67d4; c.ip = 0x106e; if (pc86_tick()) return 0; goto L_106e;
L_106e: /* 106e add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1070; if (pc86_tick()) return 0; goto L_1070;
L_1070: /* 1070 mov di,dx */
  c.r[7] = c.r[2]; c.ip = 0x1072; if (pc86_tick()) return 0; goto L_1072;
L_1072: /* 1072 mov bx,0x0 */
  c.r[3] = 0x0; c.ip = 0x1075; if (pc86_tick()) return 0; goto L_1075;
L_1075: /* 1075 sub dl,dl */
  { uint32_t v = pc86_alu(5, R8(2), R8(2), 0); R8(2) = v; } c.ip = 0x1077; if (pc86_tick()) return 0; goto L_1077;
L_1077: /* 1077 and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x1079; if (pc86_tick()) return 0; goto L_1079;
L_1079: /* 1079 jz 0x10ba */
  if (pc86_cond(4)) { c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba; } c.ip = 0x107b; if (pc86_tick()) return 0; goto L_107b;
L_107b: /* 107b nop */
  ; c.ip = 0x107c; if (pc86_tick()) return 0; goto L_107c;
L_107c: /* 107c nop */
  ; c.ip = 0x107d; if (pc86_tick()) return 0; goto L_107d;
L_107d: /* 107d nop */
  ; c.ip = 0x107e; if (pc86_tick()) return 0; goto L_107e;
L_107e: /* 107e mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1080; if (pc86_tick()) return 0; goto L_1080;
L_1080: /* 1080 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1082; if (pc86_tick()) return 0; goto L_1082;
L_1082: /* 1082 and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x1084; if (pc86_tick()) return 0; goto L_1084;
L_1084: /* 1084 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1086; if (pc86_tick()) return 0; goto L_1086;
L_1086: /* 1086 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1087; if (pc86_tick()) return 0; goto L_1087;
L_1087: /* 1087 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1089; if (pc86_tick()) return 0; goto L_1089;
L_1089: /* 1089 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x108b; if (pc86_tick()) return 0; goto L_108b;
L_108b: /* 108b and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x108d; if (pc86_tick()) return 0; goto L_108d;
L_108d: /* 108d or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x108f; if (pc86_tick()) return 0; goto L_108f;
L_108f: /* 108f inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1090; if (pc86_tick()) return 0; goto L_1090;
L_1090: /* 1090 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1092; if (pc86_tick()) return 0; goto L_1092;
L_1092: /* 1092 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1094; if (pc86_tick()) return 0; goto L_1094;
L_1094: /* 1094 and al,0x6d */
  { uint32_t v = pc86_alu(4, R8(0), 0x6d, 0); R8(0) = v; } c.ip = 0x1096; if (pc86_tick()) return 0; goto L_1096;
L_1096: /* 1096 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x1098; if (pc86_tick()) return 0; goto L_1098;
L_1098: /* 1098 add di,0x1e */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1e, 1); c.r[7] = v; } c.ip = 0x109b; if (pc86_tick()) return 0; goto L_109b;
L_109b: /* 109b loop 0x107e */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x107e; if (pc86_tick()) return 0; goto L_107e; } c.ip = 0x109d; if (pc86_tick()) return 0; goto L_109d;
L_109d: /* 109d mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x109f; if (pc86_tick()) return 0; goto L_109f;
L_109f: /* 109f mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10a1; if (pc86_tick()) return 0; goto L_10a1;
L_10a1: /* 10a1 and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x10a3; if (pc86_tick()) return 0; goto L_10a3;
L_10a3: /* 10a3 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10a5; if (pc86_tick()) return 0; goto L_10a5;
L_10a5: /* 10a5 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10a6; if (pc86_tick()) return 0; goto L_10a6;
L_10a6: /* 10a6 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10a8; if (pc86_tick()) return 0; goto L_10a8;
L_10a8: /* 10a8 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x10aa; if (pc86_tick()) return 0; goto L_10aa;
L_10aa: /* 10aa inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10ab; if (pc86_tick()) return 0; goto L_10ab;
L_10ab: /* 10ab mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10ad; if (pc86_tick()) return 0; goto L_10ad;
L_10ad: /* 10ad mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10af; if (pc86_tick()) return 0; goto L_10af;
L_10af: /* 10af and al,0x7d */
  { uint32_t v = pc86_alu(4, R8(0), 0x7d, 0); R8(0) = v; } c.ip = 0x10b1; if (pc86_tick()) return 0; goto L_10b1;
L_10b1: /* 10b1 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10b3; if (pc86_tick()) return 0; goto L_10b3;
L_10b3: /* 10b3 mov byte [0x6dad],dl */
  WB(c.s[3], (uint16_t)(0x6dad), R8(2)); c.ip = 0x10b7; if (pc86_tick()) return 0; goto L_10b7;
L_10b7: /* 10b7 jmp 0x10dd */
  c.ip = 0x10dd; if (pc86_tick()) return 0; goto L_10dd;
L_10b9: /* 10b9 nop */
  ; c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba;
L_10ba: /* 10ba mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10bc; if (pc86_tick()) return 0; goto L_10bc;
L_10bc: /* 10bc mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10be; if (pc86_tick()) return 0; goto L_10be;
L_10be: /* 10be and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x10c0; if (pc86_tick()) return 0; goto L_10c0;
L_10c0: /* 10c0 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10c2; if (pc86_tick()) return 0; goto L_10c2;
L_10c2: /* 10c2 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10c3; if (pc86_tick()) return 0; goto L_10c3;
L_10c3: /* 10c3 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10c5; if (pc86_tick()) return 0; goto L_10c5;
L_10c5: /* 10c5 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x10c7; if (pc86_tick()) return 0; goto L_10c7;
L_10c7: /* 10c7 and al,0x6f */
  { uint32_t v = pc86_alu(4, R8(0), 0x6f, 0); R8(0) = v; } c.ip = 0x10c9; if (pc86_tick()) return 0; goto L_10c9;
L_10c9: /* 10c9 or dl,al */
  { uint32_t v = pc86_alu(1, R8(2), R8(0), 0); R8(2) = v; } c.ip = 0x10cb; if (pc86_tick()) return 0; goto L_10cb;
L_10cb: /* 10cb add di,0x1f */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1f, 1); c.r[7] = v; } c.ip = 0x10ce; if (pc86_tick()) return 0; goto L_10ce;
L_10ce: /* 10ce loop 0x10ba */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x10ba; if (pc86_tick()) return 0; goto L_10ba; } c.ip = 0x10d0; if (pc86_tick()) return 0; goto L_10d0;
L_10d0: /* 10d0 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10d2; if (pc86_tick()) return 0; goto L_10d2;
L_10d2: /* 10d2 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x10d4; if (pc86_tick()) return 0; goto L_10d4;
L_10d4: /* 10d4 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x10d5; if (pc86_tick()) return 0; goto L_10d5;
L_10d5: /* 10d5 mov bl,byte [di] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x10d7; if (pc86_tick()) return 0; goto L_10d7;
L_10d7: /* 10d7 or dl,byte [bx] */
  { uint32_t v = pc86_alu(1, R8(2), RB(c.s[3], (uint16_t)(c.r[3])), 0); R8(2) = v; } c.ip = 0x10d9; if (pc86_tick()) return 0; goto L_10d9;
L_10d9: /* 10d9 mov byte [0x6dad],dl */
  WB(c.s[3], (uint16_t)(0x6dad), R8(2)); c.ip = 0x10dd; if (pc86_tick()) return 0; goto L_10dd;
L_10dd: /* 10dd test byte [0x6dad],0x40 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6dad)), 0x40, 0); c.ip = 0x10e2; if (pc86_tick()) return 0; goto L_10e2;
L_10e2: /* 10e2 jnz 0x1112 */
  if (pc86_cond(5)) { c.ip = 0x1112; if (pc86_tick()) return 0; return 0; } c.ip = 0x10e4; if (pc86_tick()) return 0; goto L_10e4;
L_10e4: /* 10e4 nop */
  ; c.ip = 0x10e5; if (pc86_tick()) return 0; goto L_10e5;
L_10e5: /* 10e5 nop */
  ; c.ip = 0x10e6; if (pc86_tick()) return 0; goto L_10e6;
L_10e6: /* 10e6 nop */
  ; c.ip = 0x10e7; if (pc86_tick()) return 0; goto L_10e7;
L_10e7: /* 10e7 cmp byte [0x6e94],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6e94)), 0x0, 0); c.ip = 0x10ec; if (pc86_tick()) return 0; goto L_10ec;
L_10ec: /* 10ec jz 0x1112 */
  if (pc86_cond(4)) { c.ip = 0x1112; if (pc86_tick()) return 0; return 0; } c.ip = 0x10ee; if (pc86_tick()) return 0; goto L_10ee;
L_10ee: /* 10ee nop */
  ; c.ip = 0x10ef; if (pc86_tick()) return 0; goto L_10ef;
L_10ef: /* 10ef nop */
  ; c.ip = 0x10f0; if (pc86_tick()) return 0; goto L_10f0;
L_10f0: /* 10f0 nop */
  ; c.ip = 0x10f1; if (pc86_tick()) return 0; goto L_10f1;
L_10f1: /* 10f1 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x10f2; if (pc86_tick()) return 0; goto L_10f2;
L_10f2: /* 10f2 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x10f3; if (pc86_tick()) return 0; goto L_10f3;
L_10f3: /* 10f3 push bx */
  pc86_push(c.r[3]); c.ip = 0x10f4; if (pc86_tick()) return 0; goto L_10f4;
L_10f4: /* 10f4 push dx */
  pc86_push(c.r[2]); c.ip = 0x10f5; if (pc86_tick()) return 0; goto L_10f5;
L_10f5: /* 10f5 push si */
  pc86_push(c.r[6]); c.ip = 0x10f6; if (pc86_tick()) return 0; goto L_10f6;
L_10f6: /* 10f6 push di */
  pc86_push(c.r[7]); c.ip = 0x10f7; if (pc86_tick()) return 0; goto L_10f7;
L_10f7: /* 10f7 mov di,0x70d5 */
  c.r[7] = 0x70d5; c.ip = 0x10fa; if (pc86_tick()) return 0; goto L_10fa;
L_10fa: /* 10fa mov byte [di+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[7] + 0x2), R8(3)); c.ip = 0x10fd; if (pc86_tick()) return 0; goto L_10fd;
L_10fd: /* 10fd mov word [di+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[7] + 0x4), c.r[2]); c.ip = 0x1100; if (pc86_tick()) return 0; return 0;
}

static int cga_page_11(void)
{
  switch (c.ip) {
  case 0x1100: goto L_1100;
  case 0x1103: goto L_1103;
  case 0x1106: goto L_1106;
  case 0x1107: goto L_1107;
  case 0x1108: goto L_1108;
  case 0x110a: goto L_110a;
  case 0x110b: goto L_110b;
  case 0x110c: goto L_110c;
  case 0x110d: goto L_110d;
  case 0x1112: goto L_1112;
  case 0x1113: goto L_1113;
  case 0x1114: goto L_1114;
  case 0x1115: goto L_1115;
  case 0x1116: goto L_1116;
  case 0x1117: goto L_1117;
  case 0x111a: goto L_111a;
  case 0x111d: goto L_111d;
  case 0x111f: goto L_111f;
  case 0x1122: goto L_1122;
  case 0x1124: goto L_1124;
  case 0x1126: goto L_1126;
  case 0x1127: goto L_1127;
  case 0x1129: goto L_1129;
  case 0x112b: goto L_112b;
  case 0x112c: goto L_112c;
  case 0x112d: goto L_112d;
  case 0x112f: goto L_112f;
  case 0x1130: goto L_1130;
  case 0x1135: goto L_1135;
  case 0x1137: goto L_1137;
  case 0x1138: goto L_1138;
  case 0x1139: goto L_1139;
  case 0x113a: goto L_113a;
  case 0x113b: goto L_113b;
  case 0x113e: goto L_113e;
  case 0x1141: goto L_1141;
  case 0x1143: goto L_1143;
  case 0x1146: goto L_1146;
  case 0x1148: goto L_1148;
  case 0x114a: goto L_114a;
  case 0x114b: goto L_114b;
  case 0x114c: goto L_114c;
  case 0x114d: goto L_114d;
  case 0x114f: goto L_114f;
  case 0x1152: goto L_1152;
  case 0x1154: goto L_1154;
  case 0x1156: goto L_1156;
  case 0x1157: goto L_1157;
  case 0x1158: goto L_1158;
  case 0x1159: goto L_1159;
  case 0x115c: goto L_115c;
  case 0x115f: goto L_115f;
  case 0x1162: goto L_1162;
  case 0x1164: goto L_1164;
  case 0x1166: goto L_1166;
  case 0x1167: goto L_1167;
  case 0x1168: goto L_1168;
  case 0x1169: goto L_1169;
  case 0x116c: goto L_116c;
  case 0x116f: goto L_116f;
  case 0x1171: goto L_1171;
  case 0x1172: goto L_1172;
  case 0x1173: goto L_1173;
  case 0x1174: goto L_1174;
  case 0x1179: goto L_1179;
  case 0x117b: goto L_117b;
  case 0x117c: goto L_117c;
  case 0x117d: goto L_117d;
  case 0x117e: goto L_117e;
  case 0x1181: goto L_1181;
  case 0x1184: goto L_1184;
  case 0x1186: goto L_1186;
  case 0x1188: goto L_1188;
  case 0x118a: goto L_118a;
  case 0x118c: goto L_118c;
  case 0x118e: goto L_118e;
  case 0x118f: goto L_118f;
  case 0x1190: goto L_1190;
  case 0x1191: goto L_1191;
  case 0x1193: goto L_1193;
  case 0x1194: goto L_1194;
  case 0x1196: goto L_1196;
  case 0x1198: goto L_1198;
  case 0x1199: goto L_1199;
  case 0x119c: goto L_119c;
  case 0x119e: goto L_119e;
  case 0x11a0: goto L_11a0;
  case 0x11a1: goto L_11a1;
  case 0x11a2: goto L_11a2;
  case 0x11a3: goto L_11a3;
  case 0x11a6: goto L_11a6;
  case 0x11a8: goto L_11a8;
  case 0x11aa: goto L_11aa;
  case 0x11ab: goto L_11ab;
  case 0x11ac: goto L_11ac;
  case 0x11ad: goto L_11ad;
  case 0x11b0: goto L_11b0;
  case 0x11b2: goto L_11b2;
  case 0x11b4: goto L_11b4;
  case 0x11b5: goto L_11b5;
  case 0x11b6: goto L_11b6;
  case 0x11b7: goto L_11b7;
  case 0x11ba: goto L_11ba;
  case 0x11bc: goto L_11bc;
  case 0x11be: goto L_11be;
  case 0x11c0: goto L_11c0;
  case 0x11c2: goto L_11c2;
  case 0x11c3: goto L_11c3;
  case 0x11c4: goto L_11c4;
  case 0x11c5: goto L_11c5;
  case 0x11c7: goto L_11c7;
  case 0x11c8: goto L_11c8;
  case 0x11ca: goto L_11ca;
  case 0x11cc: goto L_11cc;
  case 0x11cd: goto L_11cd;
  case 0x11d0: goto L_11d0;
  case 0x11d2: goto L_11d2;
  case 0x11d4: goto L_11d4;
  case 0x11d6: goto L_11d6;
  case 0x11d7: goto L_11d7;
  case 0x11d8: goto L_11d8;
  case 0x11d9: goto L_11d9;
  case 0x11db: goto L_11db;
  case 0x11de: goto L_11de;
  case 0x11e0: goto L_11e0;
  case 0x11e1: goto L_11e1;
  case 0x11e2: goto L_11e2;
  case 0x11e3: goto L_11e3;
  case 0x11e5: goto L_11e5;
  case 0x11e8: goto L_11e8;
  case 0x11ea: goto L_11ea;
  case 0x11ec: goto L_11ec;
  case 0x11ed: goto L_11ed;
  case 0x11ee: goto L_11ee;
  case 0x11ef: goto L_11ef;
  case 0x11f2: goto L_11f2;
  case 0x11f4: goto L_11f4;
  case 0x11f6: goto L_11f6;
  case 0x11f7: goto L_11f7;
  case 0x11f8: goto L_11f8;
  case 0x11f9: goto L_11f9;
  case 0x11fc: goto L_11fc;
  case 0x11fe: goto L_11fe;
  default: return 2;
  }
L_1100: /* 1100 mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x1103; if (pc86_tick()) return 0; goto L_1103;
L_1103: /* 1103 call 0x113e */
  pc86_push(0x1106); c.ip = 0x113e; if (pc86_tick()) return 0; goto L_113e;
L_1106: /* 1106 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1107; if (pc86_tick()) return 0; goto L_1107;
L_1107: /* 1107 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1108; if (pc86_tick()) return 0; goto L_1108;
L_1108: /* 1108 jnz 0x1112 */
  if (pc86_cond(5)) { c.ip = 0x1112; if (pc86_tick()) return 0; goto L_1112; } c.ip = 0x110a; if (pc86_tick()) return 0; goto L_110a;
L_110a: /* 110a nop */
  ; c.ip = 0x110b; if (pc86_tick()) return 0; goto L_110b;
L_110b: /* 110b nop */
  ; c.ip = 0x110c; if (pc86_tick()) return 0; goto L_110c;
L_110c: /* 110c nop */
  ; c.ip = 0x110d; if (pc86_tick()) return 0; goto L_110d;
L_110d: /* 110d or byte [0x6dad],0x40 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(0x6dad)), 0x40, 0); WB(c.s[3], (uint16_t)(0x6dad), v); } c.ip = 0x1112; if (pc86_tick()) return 0; goto L_1112;
L_1112: /* 1112 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1113; if (pc86_tick()) return 0; goto L_1113;
L_1113: /* 1113 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1114; if (pc86_tick()) return 0; goto L_1114;
L_1114: /* 1114 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1115; if (pc86_tick()) return 0; goto L_1115;
L_1115: /* 1115 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x1116; if (pc86_tick()) return 0; goto L_1116;
L_1116: /* 1116 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1117: /* 1117 mov di,0x0 */
  c.r[7] = 0x0; c.ip = 0x111a; if (pc86_tick()) return 0; goto L_111a;
L_111a: /* 111a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x111d; if (pc86_tick()) return 0; goto L_111d;
L_111d: /* 111d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x111f; if (pc86_tick()) return 0; goto L_111f;
L_111f: /* 111f mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1122; if (pc86_tick()) return 0; goto L_1122;
L_1122: /* 1122 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1124; if (pc86_tick()) return 0; goto L_1124;
L_1124: /* 1124 mov byte [di],ah */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(4)); c.ip = 0x1126; if (pc86_tick()) return 0; goto L_1126;
L_1126: /* 1126 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1127; if (pc86_tick()) return 0; goto L_1127;
L_1127: /* 1127 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1129; if (pc86_tick()) return 0; goto L_1129;
L_1129: /* 1129 jnz 0x1124 */
  if (pc86_cond(5)) { c.ip = 0x1124; if (pc86_tick()) return 0; goto L_1124; } c.ip = 0x112b; if (pc86_tick()) return 0; goto L_112b;
L_112b: /* 112b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x112c; if (pc86_tick()) return 0; goto L_112c;
L_112c: /* 112c inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x112d; if (pc86_tick()) return 0; goto L_112d;
L_112d: /* 112d loop 0x1122 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1122; if (pc86_tick()) return 0; goto L_1122; } c.ip = 0x112f; if (pc86_tick()) return 0; goto L_112f;
L_112f: /* 112f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1130: /* 1130 cmp byte [0x6dbb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbb)), 0x0, 0); c.ip = 0x1135; if (pc86_tick()) return 0; goto L_1135;
L_1135: /* 1135 jz 0x113b */
  if (pc86_cond(4)) { c.ip = 0x113b; if (pc86_tick()) return 0; goto L_113b; } c.ip = 0x1137; if (pc86_tick()) return 0; goto L_1137;
L_1137: /* 1137 nop */
  ; c.ip = 0x1138; if (pc86_tick()) return 0; goto L_1138;
L_1138: /* 1138 nop */
  ; c.ip = 0x1139; if (pc86_tick()) return 0; goto L_1139;
L_1139: /* 1139 nop */
  ; c.ip = 0x113a; if (pc86_tick()) return 0; goto L_113a;
L_113a: /* 113a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_113b: /* 113b mov di,0x6ec4 */
  c.r[7] = 0x6ec4; c.ip = 0x113e; if (pc86_tick()) return 0; goto L_113e;
L_113e: /* 113e mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x1141; if (pc86_tick()) return 0; goto L_1141;
L_1141: /* 1141 add al,0x11 */
  { uint32_t v = pc86_alu(0, R8(0), 0x11, 0); R8(0) = v; } c.ip = 0x1143; if (pc86_tick()) return 0; goto L_1143;
L_1143: /* 1143 mov ah,byte [si+0x2] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1146; if (pc86_tick()) return 0; goto L_1146;
L_1146: /* 1146 cmp al,ah */
  pc86_alu(7, R8(0), R8(4), 0); c.ip = 0x1148; if (pc86_tick()) return 0; goto L_1148;
L_1148: /* 1148 jc 0x1194 */
  if (pc86_cond(2)) { c.ip = 0x1194; if (pc86_tick()) return 0; goto L_1194; } c.ip = 0x114a; if (pc86_tick()) return 0; goto L_114a;
L_114a: /* 114a nop */
  ; c.ip = 0x114b; if (pc86_tick()) return 0; goto L_114b;
L_114b: /* 114b nop */
  ; c.ip = 0x114c; if (pc86_tick()) return 0; goto L_114c;
L_114c: /* 114c nop */
  ; c.ip = 0x114d; if (pc86_tick()) return 0; goto L_114d;
L_114d: /* 114d sub al,0xc */
  { uint32_t v = pc86_alu(5, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x114f; if (pc86_tick()) return 0; goto L_114f;
L_114f: /* 114f add ah,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(4) = v; } c.ip = 0x1152; if (pc86_tick()) return 0; goto L_1152;
L_1152: /* 1152 cmp ah,al */
  pc86_alu(7, R8(4), R8(0), 0); c.ip = 0x1154; if (pc86_tick()) return 0; goto L_1154;
L_1154: /* 1154 jc 0x1194 */
  if (pc86_cond(2)) { c.ip = 0x1194; if (pc86_tick()) return 0; goto L_1194; } c.ip = 0x1156; if (pc86_tick()) return 0; goto L_1156;
L_1156: /* 1156 nop */
  ; c.ip = 0x1157; if (pc86_tick()) return 0; goto L_1157;
L_1157: /* 1157 nop */
  ; c.ip = 0x1158; if (pc86_tick()) return 0; goto L_1158;
L_1158: /* 1158 nop */
  ; c.ip = 0x1159; if (pc86_tick()) return 0; goto L_1159;
L_1159: /* 1159 mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x115c; if (pc86_tick()) return 0; goto L_115c;
L_115c: /* 115c add ax,0x14 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x14, 1); c.r[0] = v; } c.ip = 0x115f; if (pc86_tick()) return 0; goto L_115f;
L_115f: /* 115f mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1162; if (pc86_tick()) return 0; goto L_1162;
L_1162: /* 1162 cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x1164; if (pc86_tick()) return 0; goto L_1164;
L_1164: /* 1164 jc 0x1194 */
  if (pc86_cond(2)) { c.ip = 0x1194; if (pc86_tick()) return 0; goto L_1194; } c.ip = 0x1166; if (pc86_tick()) return 0; goto L_1166;
L_1166: /* 1166 nop */
  ; c.ip = 0x1167; if (pc86_tick()) return 0; goto L_1167;
L_1167: /* 1167 nop */
  ; c.ip = 0x1168; if (pc86_tick()) return 0; goto L_1168;
L_1168: /* 1168 nop */
  ; c.ip = 0x1169; if (pc86_tick()) return 0; goto L_1169;
L_1169: /* 1169 mov ax,word [di+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x116c; if (pc86_tick()) return 0; goto L_116c;
L_116c: /* 116c cmp byte [di],0x1 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[7])), 0x1, 0); c.ip = 0x116f; if (pc86_tick()) return 0; goto L_116f;
L_116f: /* 116f jnz 0x1181 */
  if (pc86_cond(5)) { c.ip = 0x1181; if (pc86_tick()) return 0; goto L_1181; } c.ip = 0x1171; if (pc86_tick()) return 0; goto L_1171;
L_1171: /* 1171 nop */
  ; c.ip = 0x1172; if (pc86_tick()) return 0; goto L_1172;
L_1172: /* 1172 nop */
  ; c.ip = 0x1173; if (pc86_tick()) return 0; goto L_1173;
L_1173: /* 1173 nop */
  ; c.ip = 0x1174; if (pc86_tick()) return 0; goto L_1174;
L_1174: /* 1174 cmp byte [0x6dae],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dae)), 0x0, 0); c.ip = 0x1179; if (pc86_tick()) return 0; goto L_1179;
L_1179: /* 1179 jz 0x1181 */
  if (pc86_cond(4)) { c.ip = 0x1181; if (pc86_tick()) return 0; goto L_1181; } c.ip = 0x117b; if (pc86_tick()) return 0; goto L_117b;
L_117b: /* 117b nop */
  ; c.ip = 0x117c; if (pc86_tick()) return 0; goto L_117c;
L_117c: /* 117c nop */
  ; c.ip = 0x117d; if (pc86_tick()) return 0; goto L_117d;
L_117d: /* 117d nop */
  ; c.ip = 0x117e; if (pc86_tick()) return 0; goto L_117e;
L_117e: /* 117e add ax,0x8 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x8, 1); c.r[0] = v; } c.ip = 0x1181; if (pc86_tick()) return 0; goto L_1181;
L_1181: /* 1181 mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x1184; if (pc86_tick()) return 0; goto L_1184;
L_1184: /* 1184 dec cl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(1), 1, 0); R8(1) = v; SETF(F_CF, cf); } c.ip = 0x1186; if (pc86_tick()) return 0; goto L_1186;
L_1186: /* 1186 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x1188; if (pc86_tick()) return 0; goto L_1188;
L_1188: /* 1188 add bx,cx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[1], 1); c.r[3] = v; } c.ip = 0x118a; if (pc86_tick()) return 0; goto L_118a;
L_118a: /* 118a cmp bx,ax */
  pc86_alu(7, c.r[3], c.r[0], 1); c.ip = 0x118c; if (pc86_tick()) return 0; goto L_118c;
L_118c: /* 118c jc 0x1194 */
  if (pc86_cond(2)) { c.ip = 0x1194; if (pc86_tick()) return 0; goto L_1194; } c.ip = 0x118e; if (pc86_tick()) return 0; goto L_118e;
L_118e: /* 118e nop */
  ; c.ip = 0x118f; if (pc86_tick()) return 0; goto L_118f;
L_118f: /* 118f nop */
  ; c.ip = 0x1190; if (pc86_tick()) return 0; goto L_1190;
L_1190: /* 1190 nop */
  ; c.ip = 0x1191; if (pc86_tick()) return 0; goto L_1191;
L_1191: /* 1191 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1193; if (pc86_tick()) return 0; goto L_1193;
L_1193: /* 1193 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1194: /* 1194 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1196; if (pc86_tick()) return 0; goto L_1196;
L_1196: /* 1196 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1198; if (pc86_tick()) return 0; goto L_1198;
L_1198: /* 1198 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1199: /* 1199 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x119c; if (pc86_tick()) return 0; goto L_119c;
L_119c: /* 119c cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x119e; if (pc86_tick()) return 0; goto L_119e;
L_119e: /* 119e jnc 0x11c8 */
  if (pc86_cond(3)) { c.ip = 0x11c8; if (pc86_tick()) return 0; goto L_11c8; } c.ip = 0x11a0; if (pc86_tick()) return 0; goto L_11a0;
L_11a0: /* 11a0 nop */
  ; c.ip = 0x11a1; if (pc86_tick()) return 0; goto L_11a1;
L_11a1: /* 11a1 nop */
  ; c.ip = 0x11a2; if (pc86_tick()) return 0; goto L_11a2;
L_11a2: /* 11a2 nop */
  ; c.ip = 0x11a3; if (pc86_tick()) return 0; goto L_11a3;
L_11a3: /* 11a3 add al,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(0) = v; } c.ip = 0x11a6; if (pc86_tick()) return 0; goto L_11a6;
L_11a6: /* 11a6 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x11a8; if (pc86_tick()) return 0; goto L_11a8;
L_11a8: /* 11a8 jc 0x11c8 */
  if (pc86_cond(2)) { c.ip = 0x11c8; if (pc86_tick()) return 0; goto L_11c8; } c.ip = 0x11aa; if (pc86_tick()) return 0; goto L_11aa;
L_11aa: /* 11aa nop */
  ; c.ip = 0x11ab; if (pc86_tick()) return 0; goto L_11ab;
L_11ab: /* 11ab nop */
  ; c.ip = 0x11ac; if (pc86_tick()) return 0; goto L_11ac;
L_11ac: /* 11ac nop */
  ; c.ip = 0x11ad; if (pc86_tick()) return 0; goto L_11ad;
L_11ad: /* 11ad mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x11b0; if (pc86_tick()) return 0; goto L_11b0;
L_11b0: /* 11b0 cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x11b2; if (pc86_tick()) return 0; goto L_11b2;
L_11b2: /* 11b2 jc 0x11c8 */
  if (pc86_cond(2)) { c.ip = 0x11c8; if (pc86_tick()) return 0; goto L_11c8; } c.ip = 0x11b4; if (pc86_tick()) return 0; goto L_11b4;
L_11b4: /* 11b4 nop */
  ; c.ip = 0x11b5; if (pc86_tick()) return 0; goto L_11b5;
L_11b5: /* 11b5 nop */
  ; c.ip = 0x11b6; if (pc86_tick()) return 0; goto L_11b6;
L_11b6: /* 11b6 nop */
  ; c.ip = 0x11b7; if (pc86_tick()) return 0; goto L_11b7;
L_11b7: /* 11b7 mov cl,byte [si+0x10] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x11ba; if (pc86_tick()) return 0; goto L_11ba;
L_11ba: /* 11ba sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x11bc; if (pc86_tick()) return 0; goto L_11bc;
L_11bc: /* 11bc add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x11be; if (pc86_tick()) return 0; goto L_11be;
L_11be: /* 11be cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x11c0; if (pc86_tick()) return 0; goto L_11c0;
L_11c0: /* 11c0 jc 0x11c8 */
  if (pc86_cond(2)) { c.ip = 0x11c8; if (pc86_tick()) return 0; goto L_11c8; } c.ip = 0x11c2; if (pc86_tick()) return 0; goto L_11c2;
L_11c2: /* 11c2 nop */
  ; c.ip = 0x11c3; if (pc86_tick()) return 0; goto L_11c3;
L_11c3: /* 11c3 nop */
  ; c.ip = 0x11c4; if (pc86_tick()) return 0; goto L_11c4;
L_11c4: /* 11c4 nop */
  ; c.ip = 0x11c5; if (pc86_tick()) return 0; goto L_11c5;
L_11c5: /* 11c5 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x11c7; if (pc86_tick()) return 0; goto L_11c7;
L_11c7: /* 11c7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_11c8: /* 11c8 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x11ca; if (pc86_tick()) return 0; goto L_11ca;
L_11ca: /* 11ca dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x11cc; if (pc86_tick()) return 0; goto L_11cc;
L_11cc: /* 11cc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_11cd: /* 11cd mov al,byte [0x6f26] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6f26)); c.ip = 0x11d0; if (pc86_tick()) return 0; goto L_11d0;
L_11d0: /* 11d0 mov ah,al */
  R8(4) = R8(0); c.ip = 0x11d2; if (pc86_tick()) return 0; goto L_11d2;
L_11d2: /* 11d2 sub al,0x4 */
  { uint32_t v = pc86_alu(5, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x11d4; if (pc86_tick()) return 0; goto L_11d4;
L_11d4: /* 11d4 jnc 0x11db */
  if (pc86_cond(3)) { c.ip = 0x11db; if (pc86_tick()) return 0; goto L_11db; } c.ip = 0x11d6; if (pc86_tick()) return 0; goto L_11d6;
L_11d6: /* 11d6 nop */
  ; c.ip = 0x11d7; if (pc86_tick()) return 0; goto L_11d7;
L_11d7: /* 11d7 nop */
  ; c.ip = 0x11d8; if (pc86_tick()) return 0; goto L_11d8;
L_11d8: /* 11d8 nop */
  ; c.ip = 0x11d9; if (pc86_tick()) return 0; goto L_11d9;
L_11d9: /* 11d9 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x11db; if (pc86_tick()) return 0; goto L_11db;
L_11db: /* 11db add ah,0x20 */
  { uint32_t v = pc86_alu(0, R8(4), 0x20, 0); R8(4) = v; } c.ip = 0x11de; if (pc86_tick()) return 0; goto L_11de;
L_11de: /* 11de jnc 0x11e5 */
  if (pc86_cond(3)) { c.ip = 0x11e5; if (pc86_tick()) return 0; goto L_11e5; } c.ip = 0x11e0; if (pc86_tick()) return 0; goto L_11e0;
L_11e0: /* 11e0 nop */
  ; c.ip = 0x11e1; if (pc86_tick()) return 0; goto L_11e1;
L_11e1: /* 11e1 nop */
  ; c.ip = 0x11e2; if (pc86_tick()) return 0; goto L_11e2;
L_11e2: /* 11e2 nop */
  ; c.ip = 0x11e3; if (pc86_tick()) return 0; goto L_11e3;
L_11e3: /* 11e3 mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x11e5; if (pc86_tick()) return 0; goto L_11e5;
L_11e5: /* 11e5 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x11e8; if (pc86_tick()) return 0; goto L_11e8;
L_11e8: /* 11e8 cmp ah,bl */
  pc86_alu(7, R8(4), R8(3), 0); c.ip = 0x11ea; if (pc86_tick()) return 0; goto L_11ea;
L_11ea: /* 11ea jc 0x1229 */
  if (pc86_cond(2)) { c.ip = 0x1229; if (pc86_tick()) return 0; return 0; } c.ip = 0x11ec; if (pc86_tick()) return 0; goto L_11ec;
L_11ec: /* 11ec nop */
  ; c.ip = 0x11ed; if (pc86_tick()) return 0; goto L_11ed;
L_11ed: /* 11ed nop */
  ; c.ip = 0x11ee; if (pc86_tick()) return 0; goto L_11ee;
L_11ee: /* 11ee nop */
  ; c.ip = 0x11ef; if (pc86_tick()) return 0; goto L_11ef;
L_11ef: /* 11ef add bl,byte [si+0xe] */
  { uint32_t v = pc86_alu(0, R8(3), RB(c.s[3], (uint16_t)(c.r[6] + 0xe)), 0); R8(3) = v; } c.ip = 0x11f2; if (pc86_tick()) return 0; goto L_11f2;
L_11f2: /* 11f2 cmp bl,al */
  pc86_alu(7, R8(3), R8(0), 0); c.ip = 0x11f4; if (pc86_tick()) return 0; goto L_11f4;
L_11f4: /* 11f4 jc 0x1229 */
  if (pc86_cond(2)) { c.ip = 0x1229; if (pc86_tick()) return 0; return 0; } c.ip = 0x11f6; if (pc86_tick()) return 0; goto L_11f6;
L_11f6: /* 11f6 nop */
  ; c.ip = 0x11f7; if (pc86_tick()) return 0; goto L_11f7;
L_11f7: /* 11f7 nop */
  ; c.ip = 0x11f8; if (pc86_tick()) return 0; goto L_11f8;
L_11f8: /* 11f8 nop */
  ; c.ip = 0x11f9; if (pc86_tick()) return 0; goto L_11f9;
L_11f9: /* 11f9 mov ax,word [0x6f28] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6f28)); c.ip = 0x11fc; if (pc86_tick()) return 0; goto L_11fc;
L_11fc: /* 11fc mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x11fe; if (pc86_tick()) return 0; goto L_11fe;
L_11fe: /* 11fe sub ax,0x4 */
  { uint32_t v = pc86_alu(5, c.r[0], 0x4, 1); c.r[0] = v; } c.ip = 0x1201; if (pc86_tick()) return 0; return 0;
}

static int cga_page_12(void)
{
  switch (c.ip) {
  case 0x1201: goto L_1201;
  case 0x1204: goto L_1204;
  case 0x1206: goto L_1206;
  case 0x1207: goto L_1207;
  case 0x1208: goto L_1208;
  case 0x1209: goto L_1209;
  case 0x120b: goto L_120b;
  case 0x120e: goto L_120e;
  case 0x1211: goto L_1211;
  case 0x1213: goto L_1213;
  case 0x1215: goto L_1215;
  case 0x1216: goto L_1216;
  case 0x1217: goto L_1217;
  case 0x1218: goto L_1218;
  case 0x121b: goto L_121b;
  case 0x121d: goto L_121d;
  case 0x121f: goto L_121f;
  case 0x1221: goto L_1221;
  case 0x1223: goto L_1223;
  case 0x1224: goto L_1224;
  case 0x1225: goto L_1225;
  case 0x1226: goto L_1226;
  case 0x1228: goto L_1228;
  case 0x1229: goto L_1229;
  case 0x122b: goto L_122b;
  case 0x122d: goto L_122d;
  case 0x122e: goto L_122e;
  case 0x122f: goto L_122f;
  case 0x1230: goto L_1230;
  case 0x1235: goto L_1235;
  case 0x1237: goto L_1237;
  case 0x1238: goto L_1238;
  case 0x1239: goto L_1239;
  case 0x123a: goto L_123a;
  case 0x123d: goto L_123d;
  case 0x1240: goto L_1240;
  case 0x1242: goto L_1242;
  case 0x1243: goto L_1243;
  case 0x1244: goto L_1244;
  case 0x1245: goto L_1245;
  case 0x1248: goto L_1248;
  case 0x124b: goto L_124b;
  case 0x124c: goto L_124c;
  case 0x124f: goto L_124f;
  case 0x1251: goto L_1251;
  case 0x1252: goto L_1252;
  case 0x1253: goto L_1253;
  case 0x1254: goto L_1254;
  case 0x1257: goto L_1257;
  case 0x1259: goto L_1259;
  case 0x125a: goto L_125a;
  case 0x125b: goto L_125b;
  case 0x125c: goto L_125c;
  case 0x125d: goto L_125d;
  case 0x125e: goto L_125e;
  case 0x125f: goto L_125f;
  case 0x1261: goto L_1261;
  case 0x1262: goto L_1262;
  case 0x1265: goto L_1265;
  case 0x1266: goto L_1266;
  case 0x1268: goto L_1268;
  case 0x1269: goto L_1269;
  case 0x126a: goto L_126a;
  case 0x126c: goto L_126c;
  case 0x126e: goto L_126e;
  case 0x126f: goto L_126f;
  case 0x1272: goto L_1272;
  case 0x1274: goto L_1274;
  case 0x1276: goto L_1276;
  case 0x1277: goto L_1277;
  case 0x1278: goto L_1278;
  case 0x1279: goto L_1279;
  case 0x127b: goto L_127b;
  case 0x127d: goto L_127d;
  case 0x1280: goto L_1280;
  case 0x1282: goto L_1282;
  case 0x1284: goto L_1284;
  case 0x1286: goto L_1286;
  case 0x1288: goto L_1288;
  case 0x128c: goto L_128c;
  case 0x128e: goto L_128e;
  case 0x128f: goto L_128f;
  case 0x1291: goto L_1291;
  case 0x1293: goto L_1293;
  case 0x1295: goto L_1295;
  case 0x1297: goto L_1297;
  case 0x1299: goto L_1299;
  case 0x129b: goto L_129b;
  case 0x129c: goto L_129c;
  case 0x129d: goto L_129d;
  case 0x129e: goto L_129e;
  case 0x12a0: goto L_12a0;
  case 0x12a2: goto L_12a2;
  case 0x12a4: goto L_12a4;
  case 0x12a5: goto L_12a5;
  case 0x12a6: goto L_12a6;
  case 0x12a7: goto L_12a7;
  case 0x12aa: goto L_12aa;
  case 0x12ac: goto L_12ac;
  case 0x12ae: goto L_12ae;
  case 0x12af: goto L_12af;
  case 0x12b0: goto L_12b0;
  case 0x12b1: goto L_12b1;
  case 0x12b3: goto L_12b3;
  case 0x12b5: goto L_12b5;
  case 0x12b7: goto L_12b7;
  case 0x12b9: goto L_12b9;
  case 0x12bb: goto L_12bb;
  case 0x12bd: goto L_12bd;
  case 0x12bf: goto L_12bf;
  case 0x12c0: goto L_12c0;
  case 0x12c1: goto L_12c1;
  case 0x12c2: goto L_12c2;
  case 0x12c4: goto L_12c4;
  case 0x12c5: goto L_12c5;
  case 0x12c7: goto L_12c7;
  case 0x12c9: goto L_12c9;
  case 0x12ca: goto L_12ca;
  case 0x12cd: goto L_12cd;
  case 0x12d0: goto L_12d0;
  case 0x12d3: goto L_12d3;
  case 0x12d8: goto L_12d8;
  case 0x12da: goto L_12da;
  case 0x12db: goto L_12db;
  case 0x12dc: goto L_12dc;
  case 0x12dd: goto L_12dd;
  case 0x12de: goto L_12de;
  case 0x12e3: goto L_12e3;
  case 0x12e5: goto L_12e5;
  case 0x12e6: goto L_12e6;
  case 0x12e7: goto L_12e7;
  case 0x12e8: goto L_12e8;
  case 0x12ec: goto L_12ec;
  case 0x12f1: goto L_12f1;
  case 0x12f3: goto L_12f3;
  case 0x12f4: goto L_12f4;
  case 0x12f5: goto L_12f5;
  case 0x12f6: goto L_12f6;
  case 0x12fa: goto L_12fa;
  case 0x12fb: goto L_12fb;
  default: return 2;
  }
L_1201: /* 1201 test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x1204; if (pc86_tick()) return 0; goto L_1204;
L_1204: /* 1204 jz 0x120b */
  if (pc86_cond(4)) { c.ip = 0x120b; if (pc86_tick()) return 0; goto L_120b; } c.ip = 0x1206; if (pc86_tick()) return 0; goto L_1206;
L_1206: /* 1206 nop */
  ; c.ip = 0x1207; if (pc86_tick()) return 0; goto L_1207;
L_1207: /* 1207 nop */
  ; c.ip = 0x1208; if (pc86_tick()) return 0; goto L_1208;
L_1208: /* 1208 nop */
  ; c.ip = 0x1209; if (pc86_tick()) return 0; goto L_1209;
L_1209: /* 1209 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x120b; if (pc86_tick()) return 0; goto L_120b;
L_120b: /* 120b add bx,0x1d */
  { uint32_t v = pc86_alu(0, c.r[3], 0x1d, 1); c.r[3] = v; } c.ip = 0x120e; if (pc86_tick()) return 0; goto L_120e;
L_120e: /* 120e mov cx,word [si+0x4] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1211; if (pc86_tick()) return 0; goto L_1211;
L_1211: /* 1211 cmp bx,cx */
  pc86_alu(7, c.r[3], c.r[1], 1); c.ip = 0x1213; if (pc86_tick()) return 0; goto L_1213;
L_1213: /* 1213 jc 0x1229 */
  if (pc86_cond(2)) { c.ip = 0x1229; if (pc86_tick()) return 0; goto L_1229; } c.ip = 0x1215; if (pc86_tick()) return 0; goto L_1215;
L_1215: /* 1215 nop */
  ; c.ip = 0x1216; if (pc86_tick()) return 0; goto L_1216;
L_1216: /* 1216 nop */
  ; c.ip = 0x1217; if (pc86_tick()) return 0; goto L_1217;
L_1217: /* 1217 nop */
  ; c.ip = 0x1218; if (pc86_tick()) return 0; goto L_1218;
L_1218: /* 1218 mov dl,byte [si+0x10] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x10)); c.ip = 0x121b; if (pc86_tick()) return 0; goto L_121b;
L_121b: /* 121b sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x121d; if (pc86_tick()) return 0; goto L_121d;
L_121d: /* 121d add cx,dx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[2], 1); c.r[1] = v; } c.ip = 0x121f; if (pc86_tick()) return 0; goto L_121f;
L_121f: /* 121f cmp cx,ax */
  pc86_alu(7, c.r[1], c.r[0], 1); c.ip = 0x1221; if (pc86_tick()) return 0; goto L_1221;
L_1221: /* 1221 jc 0x1229 */
  if (pc86_cond(2)) { c.ip = 0x1229; if (pc86_tick()) return 0; goto L_1229; } c.ip = 0x1223; if (pc86_tick()) return 0; goto L_1223;
L_1223: /* 1223 nop */
  ; c.ip = 0x1224; if (pc86_tick()) return 0; goto L_1224;
L_1224: /* 1224 nop */
  ; c.ip = 0x1225; if (pc86_tick()) return 0; goto L_1225;
L_1225: /* 1225 nop */
  ; c.ip = 0x1226; if (pc86_tick()) return 0; goto L_1226;
L_1226: /* 1226 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1228; if (pc86_tick()) return 0; goto L_1228;
L_1228: /* 1228 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1229: /* 1229 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x122b; if (pc86_tick()) return 0; goto L_122b;
L_122b: /* 122b dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x122d; if (pc86_tick()) return 0; goto L_122d;
L_122d: /* 122d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_122e: /* 122e push si */
  pc86_push(c.r[6]); c.ip = 0x122f; if (pc86_tick()) return 0; goto L_122f;
L_122f: /* 122f pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1230; if (pc86_tick()) return 0; goto L_1230;
L_1230: /* 1230 test byte [0x6e94],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6e94)), 0x80, 0); c.ip = 0x1235; if (pc86_tick()) return 0; goto L_1235;
L_1235: /* 1235 jz 0x1245 */
  if (pc86_cond(4)) { c.ip = 0x1245; if (pc86_tick()) return 0; goto L_1245; } c.ip = 0x1237; if (pc86_tick()) return 0; goto L_1237;
L_1237: /* 1237 nop */
  ; c.ip = 0x1238; if (pc86_tick()) return 0; goto L_1238;
L_1238: /* 1238 nop */
  ; c.ip = 0x1239; if (pc86_tick()) return 0; goto L_1239;
L_1239: /* 1239 nop */
  ; c.ip = 0x123a; if (pc86_tick()) return 0; goto L_123a;
L_123a: /* 123a mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x123d; if (pc86_tick()) return 0; goto L_123d;
L_123d: /* 123d call 0x113e */
  pc86_push(0x1240); c.ip = 0x113e; if (pc86_tick()) return 0; return 0;
L_1240: /* 1240 jz 0x125d */
  if (pc86_cond(4)) { c.ip = 0x125d; if (pc86_tick()) return 0; goto L_125d; } c.ip = 0x1242; if (pc86_tick()) return 0; goto L_1242;
L_1242: /* 1242 nop */
  ; c.ip = 0x1243; if (pc86_tick()) return 0; goto L_1243;
L_1243: /* 1243 nop */
  ; c.ip = 0x1244; if (pc86_tick()) return 0; goto L_1244;
L_1244: /* 1244 nop */
  ; c.ip = 0x1245; if (pc86_tick()) return 0; goto L_1245;
L_1245: /* 1245 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x1248; if (pc86_tick()) return 0; goto L_1248;
L_1248: /* 1248 mov si,0x6f54 */
  c.r[6] = 0x6f54; c.ip = 0x124b; if (pc86_tick()) return 0; goto L_124b;
L_124b: /* 124b push cx */
  pc86_push(c.r[1]); c.ip = 0x124c; if (pc86_tick()) return 0; goto L_124c;
L_124c: /* 124c test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x124f; if (pc86_tick()) return 0; goto L_124f;
L_124f: /* 124f jz 0x1262 */
  if (pc86_cond(4)) { c.ip = 0x1262; if (pc86_tick()) return 0; goto L_1262; } c.ip = 0x1251; if (pc86_tick()) return 0; goto L_1251;
L_1251: /* 1251 nop */
  ; c.ip = 0x1252; if (pc86_tick()) return 0; goto L_1252;
L_1252: /* 1252 nop */
  ; c.ip = 0x1253; if (pc86_tick()) return 0; goto L_1253;
L_1253: /* 1253 nop */
  ; c.ip = 0x1254; if (pc86_tick()) return 0; goto L_1254;
L_1254: /* 1254 call 0x113e */
  pc86_push(0x1257); c.ip = 0x113e; if (pc86_tick()) return 0; return 0;
L_1257: /* 1257 jnz 0x1262 */
  if (pc86_cond(5)) { c.ip = 0x1262; if (pc86_tick()) return 0; goto L_1262; } c.ip = 0x1259; if (pc86_tick()) return 0; goto L_1259;
L_1259: /* 1259 nop */
  ; c.ip = 0x125a; if (pc86_tick()) return 0; goto L_125a;
L_125a: /* 125a nop */
  ; c.ip = 0x125b; if (pc86_tick()) return 0; goto L_125b;
L_125b: /* 125b nop */
  ; c.ip = 0x125c; if (pc86_tick()) return 0; goto L_125c;
L_125c: /* 125c pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x125d; if (pc86_tick()) return 0; goto L_125d;
L_125d: /* 125d push di */
  pc86_push(c.r[7]); c.ip = 0x125e; if (pc86_tick()) return 0; goto L_125e;
L_125e: /* 125e pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x125f; if (pc86_tick()) return 0; goto L_125f;
L_125f: /* 125f sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1261; if (pc86_tick()) return 0; goto L_1261;
L_1261: /* 1261 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1262: /* 1262 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x1265; if (pc86_tick()) return 0; goto L_1265;
L_1265: /* 1265 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1266; if (pc86_tick()) return 0; goto L_1266;
L_1266: /* 1266 loop 0x124b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x124b; if (pc86_tick()) return 0; goto L_124b; } c.ip = 0x1268; if (pc86_tick()) return 0; goto L_1268;
L_1268: /* 1268 push di */
  pc86_push(c.r[7]); c.ip = 0x1269; if (pc86_tick()) return 0; goto L_1269;
L_1269: /* 1269 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x126a; if (pc86_tick()) return 0; goto L_126a;
L_126a: /* 126a sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x126c; if (pc86_tick()) return 0; goto L_126c;
L_126c: /* 126c dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x126e; if (pc86_tick()) return 0; goto L_126e;
L_126e: /* 126e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_126f: /* 126f mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x1272; if (pc86_tick()) return 0; goto L_1272;
L_1272: /* 1272 cmp al,bl */
  pc86_alu(7, R8(0), R8(3), 0); c.ip = 0x1274; if (pc86_tick()) return 0; goto L_1274;
L_1274: /* 1274 jnc 0x12c5 */
  if (pc86_cond(3)) { c.ip = 0x12c5; if (pc86_tick()) return 0; goto L_12c5; } c.ip = 0x1276; if (pc86_tick()) return 0; goto L_1276;
L_1276: /* 1276 nop */
  ; c.ip = 0x1277; if (pc86_tick()) return 0; goto L_1277;
L_1277: /* 1277 nop */
  ; c.ip = 0x1278; if (pc86_tick()) return 0; goto L_1278;
L_1278: /* 1278 nop */
  ; c.ip = 0x1279; if (pc86_tick()) return 0; goto L_1279;
L_1279: /* 1279 mov ch,bl */
  R8(5) = R8(3); c.ip = 0x127b; if (pc86_tick()) return 0; goto L_127b;
L_127b: /* 127b mov bl,byte [si] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x127d; if (pc86_tick()) return 0; goto L_127d;
L_127d: /* 127d and bl,0x7f */
  { uint32_t v = pc86_alu(4, R8(3), 0x7f, 0); R8(3) = v; } c.ip = 0x1280; if (pc86_tick()) return 0; goto L_1280;
L_1280: /* 1280 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1282; if (pc86_tick()) return 0; goto L_1282;
L_1282: /* 1282 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1284; if (pc86_tick()) return 0; goto L_1284;
L_1284: /* 1284 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1286; if (pc86_tick()) return 0; goto L_1286;
L_1286: /* 1286 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1288; if (pc86_tick()) return 0; goto L_1288;
L_1288: /* 1288 add bx,0x8372 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8372, 1); c.r[3] = v; } c.ip = 0x128c; if (pc86_tick()) return 0; goto L_128c;
L_128c: /* 128c mov ah,byte [bx] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x128e; if (pc86_tick()) return 0; goto L_128e;
L_128e: /* 128e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x128f; if (pc86_tick()) return 0; goto L_128f;
L_128f: /* 128f mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1291; if (pc86_tick()) return 0; goto L_1291;
L_1291: /* 1291 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1293; if (pc86_tick()) return 0; goto L_1293;
L_1293: /* 1293 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1295; if (pc86_tick()) return 0; goto L_1295;
L_1295: /* 1295 add ah,ah */
  { uint32_t v = pc86_alu(0, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1297; if (pc86_tick()) return 0; goto L_1297;
L_1297: /* 1297 add ah,al */
  { uint32_t v = pc86_alu(0, R8(4), R8(0), 0); R8(4) = v; } c.ip = 0x1299; if (pc86_tick()) return 0; goto L_1299;
L_1299: /* 1299 jnc 0x12a0 */
  if (pc86_cond(3)) { c.ip = 0x12a0; if (pc86_tick()) return 0; goto L_12a0; } c.ip = 0x129b; if (pc86_tick()) return 0; goto L_129b;
L_129b: /* 129b nop */
  ; c.ip = 0x129c; if (pc86_tick()) return 0; goto L_129c;
L_129c: /* 129c nop */
  ; c.ip = 0x129d; if (pc86_tick()) return 0; goto L_129d;
L_129d: /* 129d nop */
  ; c.ip = 0x129e; if (pc86_tick()) return 0; goto L_129e;
L_129e: /* 129e mov ah,0xff */
  R8(4) = 0xff; c.ip = 0x12a0; if (pc86_tick()) return 0; goto L_12a0;
L_12a0: /* 12a0 cmp ah,ch */
  pc86_alu(7, R8(4), R8(5), 0); c.ip = 0x12a2; if (pc86_tick()) return 0; goto L_12a2;
L_12a2: /* 12a2 jc 0x12c5 */
  if (pc86_cond(2)) { c.ip = 0x12c5; if (pc86_tick()) return 0; goto L_12c5; } c.ip = 0x12a4; if (pc86_tick()) return 0; goto L_12a4;
L_12a4: /* 12a4 nop */
  ; c.ip = 0x12a5; if (pc86_tick()) return 0; goto L_12a5;
L_12a5: /* 12a5 nop */
  ; c.ip = 0x12a6; if (pc86_tick()) return 0; goto L_12a6;
L_12a6: /* 12a6 nop */
  ; c.ip = 0x12a7; if (pc86_tick()) return 0; goto L_12a7;
L_12a7: /* 12a7 mov ax,word [si+0x18] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x18)); c.ip = 0x12aa; if (pc86_tick()) return 0; goto L_12aa;
L_12aa: /* 12aa cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x12ac; if (pc86_tick()) return 0; goto L_12ac;
L_12ac: /* 12ac jnc 0x12c5 */
  if (pc86_cond(3)) { c.ip = 0x12c5; if (pc86_tick()) return 0; goto L_12c5; } c.ip = 0x12ae; if (pc86_tick()) return 0; goto L_12ae;
L_12ae: /* 12ae nop */
  ; c.ip = 0x12af; if (pc86_tick()) return 0; goto L_12af;
L_12af: /* 12af nop */
  ; c.ip = 0x12b0; if (pc86_tick()) return 0; goto L_12b0;
L_12b0: /* 12b0 nop */
  ; c.ip = 0x12b1; if (pc86_tick()) return 0; goto L_12b1;
L_12b1: /* 12b1 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x12b3; if (pc86_tick()) return 0; goto L_12b3;
L_12b3: /* 12b3 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12b5; if (pc86_tick()) return 0; goto L_12b5;
L_12b5: /* 12b5 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12b7; if (pc86_tick()) return 0; goto L_12b7;
L_12b7: /* 12b7 add cx,cx */
  { uint32_t v = pc86_alu(0, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x12b9; if (pc86_tick()) return 0; goto L_12b9;
L_12b9: /* 12b9 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x12bb; if (pc86_tick()) return 0; goto L_12bb;
L_12bb: /* 12bb cmp ax,dx */
  pc86_alu(7, c.r[0], c.r[2], 1); c.ip = 0x12bd; if (pc86_tick()) return 0; goto L_12bd;
L_12bd: /* 12bd jc 0x12c5 */
  if (pc86_cond(2)) { c.ip = 0x12c5; if (pc86_tick()) return 0; goto L_12c5; } c.ip = 0x12bf; if (pc86_tick()) return 0; goto L_12bf;
L_12bf: /* 12bf nop */
  ; c.ip = 0x12c0; if (pc86_tick()) return 0; goto L_12c0;
L_12c0: /* 12c0 nop */
  ; c.ip = 0x12c1; if (pc86_tick()) return 0; goto L_12c1;
L_12c1: /* 12c1 nop */
  ; c.ip = 0x12c2; if (pc86_tick()) return 0; goto L_12c2;
L_12c2: /* 12c2 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x12c4; if (pc86_tick()) return 0; goto L_12c4;
L_12c4: /* 12c4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12c5: /* 12c5 sub al,al */
  { uint32_t v = pc86_alu(5, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x12c7; if (pc86_tick()) return 0; goto L_12c7;
L_12c7: /* 12c7 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x12c9; if (pc86_tick()) return 0; goto L_12c9;
L_12c9: /* 12c9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12ca: /* 12ca call 0x13be */
  pc86_push(0x12cd); c.ip = 0x13be; if (pc86_tick()) return 0; return 0;
L_12cd: /* 12cd mov al,byte [0x6dae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dae)); c.ip = 0x12d0; if (pc86_tick()) return 0; goto L_12d0;
L_12d0: /* 12d0 mov byte [0x6daf],al */
  WB(c.s[3], (uint16_t)(0x6daf), R8(0)); c.ip = 0x12d3; if (pc86_tick()) return 0; goto L_12d3;
L_12d3: /* 12d3 cmp byte [0x6dbb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbb)), 0x0, 0); c.ip = 0x12d8; if (pc86_tick()) return 0; goto L_12d8;
L_12d8: /* 12d8 jz 0x12de */
  if (pc86_cond(4)) { c.ip = 0x12de; if (pc86_tick()) return 0; goto L_12de; } c.ip = 0x12da; if (pc86_tick()) return 0; goto L_12da;
L_12da: /* 12da nop */
  ; c.ip = 0x12db; if (pc86_tick()) return 0; goto L_12db;
L_12db: /* 12db nop */
  ; c.ip = 0x12dc; if (pc86_tick()) return 0; goto L_12dc;
L_12dc: /* 12dc nop */
  ; c.ip = 0x12dd; if (pc86_tick()) return 0; goto L_12dd;
L_12dd: /* 12dd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12de: /* 12de cmp byte [0x6db0],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6db0)), 0x0, 0); c.ip = 0x12e3; if (pc86_tick()) return 0; goto L_12e3;
L_12e3: /* 12e3 jz 0x12fb */
  if (pc86_cond(4)) { c.ip = 0x12fb; if (pc86_tick()) return 0; goto L_12fb; } c.ip = 0x12e5; if (pc86_tick()) return 0; goto L_12e5;
L_12e5: /* 12e5 nop */
  ; c.ip = 0x12e6; if (pc86_tick()) return 0; goto L_12e6;
L_12e6: /* 12e6 nop */
  ; c.ip = 0x12e7; if (pc86_tick()) return 0; goto L_12e7;
L_12e7: /* 12e7 nop */
  ; c.ip = 0x12e8; if (pc86_tick()) return 0; goto L_12e8;
L_12e8: /* 12e8 mov byte [si+0x8],0xb */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xb); c.ip = 0x12ec; if (pc86_tick()) return 0; goto L_12ec;
L_12ec: /* 12ec cmp byte [0x6dbf],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbf)), 0x0, 0); c.ip = 0x12f1; if (pc86_tick()) return 0; goto L_12f1;
L_12f1: /* 12f1 jz 0x12fa */
  if (pc86_cond(4)) { c.ip = 0x12fa; if (pc86_tick()) return 0; goto L_12fa; } c.ip = 0x12f3; if (pc86_tick()) return 0; goto L_12f3;
L_12f3: /* 12f3 nop */
  ; c.ip = 0x12f4; if (pc86_tick()) return 0; goto L_12f4;
L_12f4: /* 12f4 nop */
  ; c.ip = 0x12f5; if (pc86_tick()) return 0; goto L_12f5;
L_12f5: /* 12f5 nop */
  ; c.ip = 0x12f6; if (pc86_tick()) return 0; goto L_12f6;
L_12f6: /* 12f6 mov byte [si+0x8],0x17 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x17); c.ip = 0x12fa; if (pc86_tick()) return 0; goto L_12fa;
L_12fa: /* 12fa ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_12fb: /* 12fb cmp byte [0x6db1],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6db1)), 0x0, 0); c.ip = 0x1300; if (pc86_tick()) return 0; return 0;
}

static int cga_page_13(void)
{
  switch (c.ip) {
  case 0x1300: goto L_1300;
  case 0x1302: goto L_1302;
  case 0x1303: goto L_1303;
  case 0x1304: goto L_1304;
  case 0x1305: goto L_1305;
  case 0x1309: goto L_1309;
  case 0x130e: goto L_130e;
  case 0x1310: goto L_1310;
  case 0x1314: goto L_1314;
  case 0x1315: goto L_1315;
  case 0x131a: goto L_131a;
  case 0x131c: goto L_131c;
  case 0x131d: goto L_131d;
  case 0x131e: goto L_131e;
  case 0x131f: goto L_131f;
  case 0x1323: goto L_1323;
  case 0x1326: goto L_1326;
  case 0x1329: goto L_1329;
  case 0x132b: goto L_132b;
  case 0x132d: goto L_132d;
  case 0x1331: goto L_1331;
  case 0x1332: goto L_1332;
  case 0x1337: goto L_1337;
  case 0x1339: goto L_1339;
  case 0x133a: goto L_133a;
  case 0x133b: goto L_133b;
  case 0x133c: goto L_133c;
  case 0x133f: goto L_133f;
  case 0x1341: goto L_1341;
  case 0x1343: goto L_1343;
  case 0x1346: goto L_1346;
  case 0x1348: goto L_1348;
  case 0x1349: goto L_1349;
  case 0x134a: goto L_134a;
  case 0x134b: goto L_134b;
  case 0x134e: goto L_134e;
  case 0x1350: goto L_1350;
  case 0x1355: goto L_1355;
  case 0x1357: goto L_1357;
  case 0x1358: goto L_1358;
  case 0x1359: goto L_1359;
  case 0x135a: goto L_135a;
  case 0x135c: goto L_135c;
  case 0x1360: goto L_1360;
  case 0x1362: goto L_1362;
  case 0x1363: goto L_1363;
  case 0x1364: goto L_1364;
  case 0x1365: goto L_1365;
  case 0x1367: goto L_1367;
  case 0x136a: goto L_136a;
  case 0x136b: goto L_136b;
  case 0x1370: goto L_1370;
  case 0x1372: goto L_1372;
  case 0x1373: goto L_1373;
  case 0x1374: goto L_1374;
  case 0x1375: goto L_1375;
  case 0x1379: goto L_1379;
  case 0x137e: goto L_137e;
  case 0x1380: goto L_1380;
  case 0x1381: goto L_1381;
  case 0x1382: goto L_1382;
  case 0x1383: goto L_1383;
  case 0x1387: goto L_1387;
  case 0x1388: goto L_1388;
  case 0x138b: goto L_138b;
  case 0x138d: goto L_138d;
  case 0x138f: goto L_138f;
  case 0x1391: goto L_1391;
  case 0x1392: goto L_1392;
  case 0x1393: goto L_1393;
  case 0x1394: goto L_1394;
  case 0x1397: goto L_1397;
  case 0x1399: goto L_1399;
  case 0x139b: goto L_139b;
  case 0x139d: goto L_139d;
  case 0x139e: goto L_139e;
  case 0x139f: goto L_139f;
  case 0x13a0: goto L_13a0;
  case 0x13a3: goto L_13a3;
  case 0x13a5: goto L_13a5;
  case 0x13a8: goto L_13a8;
  case 0x13aa: goto L_13aa;
  case 0x13ac: goto L_13ac;
  case 0x13ae: goto L_13ae;
  case 0x13b3: goto L_13b3;
  case 0x13b5: goto L_13b5;
  case 0x13b6: goto L_13b6;
  case 0x13b7: goto L_13b7;
  case 0x13b8: goto L_13b8;
  case 0x13ba: goto L_13ba;
  case 0x13bd: goto L_13bd;
  case 0x13be: goto L_13be;
  case 0x13c3: goto L_13c3;
  case 0x13c8: goto L_13c8;
  case 0x13cb: goto L_13cb;
  case 0x13cd: goto L_13cd;
  case 0x13cf: goto L_13cf;
  case 0x13d2: goto L_13d2;
  case 0x13d5: goto L_13d5;
  case 0x13d8: goto L_13d8;
  case 0x13db: goto L_13db;
  case 0x13dd: goto L_13dd;
  case 0x13df: goto L_13df;
  case 0x13e2: goto L_13e2;
  case 0x13e7: goto L_13e7;
  case 0x13eb: goto L_13eb;
  case 0x13ee: goto L_13ee;
  case 0x13f1: goto L_13f1;
  case 0x13f5: goto L_13f5;
  case 0x13f7: goto L_13f7;
  case 0x13fa: goto L_13fa;
  case 0x13fc: goto L_13fc;
  case 0x13fd: goto L_13fd;
  case 0x13fe: goto L_13fe;
  case 0x13ff: goto L_13ff;
  default: return 2;
  }
L_1300: /* 1300 jz 0x1315 */
  if (pc86_cond(4)) { c.ip = 0x1315; if (pc86_tick()) return 0; goto L_1315; } c.ip = 0x1302; if (pc86_tick()) return 0; goto L_1302;
L_1302: /* 1302 nop */
  ; c.ip = 0x1303; if (pc86_tick()) return 0; goto L_1303;
L_1303: /* 1303 nop */
  ; c.ip = 0x1304; if (pc86_tick()) return 0; goto L_1304;
L_1304: /* 1304 nop */
  ; c.ip = 0x1305; if (pc86_tick()) return 0; goto L_1305;
L_1305: /* 1305 mov byte [si+0x8],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xa); c.ip = 0x1309; if (pc86_tick()) return 0; goto L_1309;
L_1309: /* 1309 cmp byte [0x6dbf],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbf)), 0x0, 0); c.ip = 0x130e; if (pc86_tick()) return 0; goto L_130e;
L_130e: /* 130e jz 0x12fa */
  if (pc86_cond(4)) { c.ip = 0x12fa; if (pc86_tick()) return 0; return 0; } c.ip = 0x1310; if (pc86_tick()) return 0; goto L_1310;
L_1310: /* 1310 mov byte [si+0x8],0x16 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x16); c.ip = 0x1314; if (pc86_tick()) return 0; goto L_1314;
L_1314: /* 1314 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1315: /* 1315 cmp byte [0x6db3],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6db3)), 0x0, 0); c.ip = 0x131a; if (pc86_tick()) return 0; goto L_131a;
L_131a: /* 131a jz 0x1332 */
  if (pc86_cond(4)) { c.ip = 0x1332; if (pc86_tick()) return 0; goto L_1332; } c.ip = 0x131c; if (pc86_tick()) return 0; goto L_131c;
L_131c: /* 131c nop */
  ; c.ip = 0x131d; if (pc86_tick()) return 0; goto L_131d;
L_131d: /* 131d nop */
  ; c.ip = 0x131e; if (pc86_tick()) return 0; goto L_131e;
L_131e: /* 131e nop */
  ; c.ip = 0x131f; if (pc86_tick()) return 0; goto L_131f;
L_131f: /* 131f mov byte [si+0x8],0xc */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0xc); c.ip = 0x1323; if (pc86_tick()) return 0; goto L_1323;
L_1323: /* 1323 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1326; if (pc86_tick()) return 0; goto L_1326;
L_1326: /* 1326 xor al,byte [si+0x4] */
  { uint32_t v = pc86_alu(6, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x4)), 0); R8(0) = v; } c.ip = 0x1329; if (pc86_tick()) return 0; goto L_1329;
L_1329: /* 1329 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x132b; if (pc86_tick()) return 0; goto L_132b;
L_132b: /* 132b jz 0x12fa */
  if (pc86_cond(4)) { c.ip = 0x12fa; if (pc86_tick()) return 0; return 0; } c.ip = 0x132d; if (pc86_tick()) return 0; goto L_132d;
L_132d: /* 132d mov byte [si+0x8],0x18 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x18); c.ip = 0x1331; if (pc86_tick()) return 0; goto L_1331;
L_1331: /* 1331 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1332: /* 1332 cmp byte [0x6dae],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dae)), 0x0, 0); c.ip = 0x1337; if (pc86_tick()) return 0; goto L_1337;
L_1337: /* 1337 jz 0x136b */
  if (pc86_cond(4)) { c.ip = 0x136b; if (pc86_tick()) return 0; goto L_136b; } c.ip = 0x1339; if (pc86_tick()) return 0; goto L_1339;
L_1339: /* 1339 nop */
  ; c.ip = 0x133a; if (pc86_tick()) return 0; goto L_133a;
L_133a: /* 133a nop */
  ; c.ip = 0x133b; if (pc86_tick()) return 0; goto L_133b;
L_133b: /* 133b nop */
  ; c.ip = 0x133c; if (pc86_tick()) return 0; goto L_133c;
L_133c: /* 133c mov al,byte [0x6dbe] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbe)); c.ip = 0x133f; if (pc86_tick()) return 0; goto L_133f;
L_133f: /* 133f inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1341; if (pc86_tick()) return 0; goto L_1341;
L_1341: /* 1341 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1343; if (pc86_tick()) return 0; goto L_1343;
L_1343: /* 1343 mov byte [0x6dbe],al */
  WB(c.s[3], (uint16_t)(0x6dbe), R8(0)); c.ip = 0x1346; if (pc86_tick()) return 0; goto L_1346;
L_1346: /* 1346 jnz 0x134e */
  if (pc86_cond(5)) { c.ip = 0x134e; if (pc86_tick()) return 0; goto L_134e; } c.ip = 0x1348; if (pc86_tick()) return 0; goto L_1348;
L_1348: /* 1348 nop */
  ; c.ip = 0x1349; if (pc86_tick()) return 0; goto L_1349;
L_1349: /* 1349 nop */
  ; c.ip = 0x134a; if (pc86_tick()) return 0; goto L_134a;
L_134a: /* 134a nop */
  ; c.ip = 0x134b; if (pc86_tick()) return 0; goto L_134b;
L_134b: /* 134b call 0x2a1f */
  pc86_push(0x134e); c.ip = 0x2a1f; if (pc86_tick()) return 0; return 0;
L_134e: /* 134e mov ah,0x7 */
  R8(4) = 0x7; c.ip = 0x1350; if (pc86_tick()) return 0; goto L_1350;
L_1350: /* 1350 cmp byte [0x6dbf],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbf)), 0x0, 0); c.ip = 0x1355; if (pc86_tick()) return 0; goto L_1355;
L_1355: /* 1355 jz 0x135c */
  if (pc86_cond(4)) { c.ip = 0x135c; if (pc86_tick()) return 0; goto L_135c; } c.ip = 0x1357; if (pc86_tick()) return 0; goto L_1357;
L_1357: /* 1357 nop */
  ; c.ip = 0x1358; if (pc86_tick()) return 0; goto L_1358;
L_1358: /* 1358 nop */
  ; c.ip = 0x1359; if (pc86_tick()) return 0; goto L_1359;
L_1359: /* 1359 nop */
  ; c.ip = 0x135a; if (pc86_tick()) return 0; goto L_135a;
L_135a: /* 135a mov ah,0x13 */
  R8(4) = 0x13; c.ip = 0x135c; if (pc86_tick()) return 0; goto L_135c;
L_135c: /* 135c test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x1360; if (pc86_tick()) return 0; goto L_1360;
L_1360: /* 1360 jz 0x1367 */
  if (pc86_cond(4)) { c.ip = 0x1367; if (pc86_tick()) return 0; goto L_1367; } c.ip = 0x1362; if (pc86_tick()) return 0; goto L_1362;
L_1362: /* 1362 nop */
  ; c.ip = 0x1363; if (pc86_tick()) return 0; goto L_1363;
L_1363: /* 1363 nop */
  ; c.ip = 0x1364; if (pc86_tick()) return 0; goto L_1364;
L_1364: /* 1364 nop */
  ; c.ip = 0x1365; if (pc86_tick()) return 0; goto L_1365;
L_1365: /* 1365 inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x1367; if (pc86_tick()) return 0; goto L_1367;
L_1367: /* 1367 mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x136a; if (pc86_tick()) return 0; goto L_136a;
L_136a: /* 136a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_136b: /* 136b cmp word [0x6db4],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x6db4)), 0x0, 1); c.ip = 0x1370; if (pc86_tick()) return 0; goto L_1370;
L_1370: /* 1370 jz 0x1388 */
  if (pc86_cond(4)) { c.ip = 0x1388; if (pc86_tick()) return 0; goto L_1388; } c.ip = 0x1372; if (pc86_tick()) return 0; goto L_1372;
L_1372: /* 1372 nop */
  ; c.ip = 0x1373; if (pc86_tick()) return 0; goto L_1373;
L_1373: /* 1373 nop */
  ; c.ip = 0x1374; if (pc86_tick()) return 0; goto L_1374;
L_1374: /* 1374 nop */
  ; c.ip = 0x1375; if (pc86_tick()) return 0; goto L_1375;
L_1375: /* 1375 mov byte [si+0x8],0x6 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x6); c.ip = 0x1379; if (pc86_tick()) return 0; goto L_1379;
L_1379: /* 1379 cmp byte [0x6dbf],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbf)), 0x0, 0); c.ip = 0x137e; if (pc86_tick()) return 0; goto L_137e;
L_137e: /* 137e jz 0x13bd */
  if (pc86_cond(4)) { c.ip = 0x13bd; if (pc86_tick()) return 0; goto L_13bd; } c.ip = 0x1380; if (pc86_tick()) return 0; goto L_1380;
L_1380: /* 1380 nop */
  ; c.ip = 0x1381; if (pc86_tick()) return 0; goto L_1381;
L_1381: /* 1381 nop */
  ; c.ip = 0x1382; if (pc86_tick()) return 0; goto L_1382;
L_1382: /* 1382 nop */
  ; c.ip = 0x1383; if (pc86_tick()) return 0; goto L_1383;
L_1383: /* 1383 mov byte [si+0x8],0x15 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x15); c.ip = 0x1387; if (pc86_tick()) return 0; goto L_1387;
L_1387: /* 1387 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1388: /* 1388 mov al,byte [0x6dbe] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbe)); c.ip = 0x138b; if (pc86_tick()) return 0; goto L_138b;
L_138b: /* 138b inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x138d; if (pc86_tick()) return 0; goto L_138d;
L_138d: /* 138d cmp al,0x14 */
  pc86_alu(7, R8(0), 0x14, 0); c.ip = 0x138f; if (pc86_tick()) return 0; goto L_138f;
L_138f: /* 138f jc 0x1399 */
  if (pc86_cond(2)) { c.ip = 0x1399; if (pc86_tick()) return 0; goto L_1399; } c.ip = 0x1391; if (pc86_tick()) return 0; goto L_1391;
L_1391: /* 1391 nop */
  ; c.ip = 0x1392; if (pc86_tick()) return 0; goto L_1392;
L_1392: /* 1392 nop */
  ; c.ip = 0x1393; if (pc86_tick()) return 0; goto L_1393;
L_1393: /* 1393 nop */
  ; c.ip = 0x1394; if (pc86_tick()) return 0; goto L_1394;
L_1394: /* 1394 call 0x2a1f */
  pc86_push(0x1397); c.ip = 0x2a1f; if (pc86_tick()) return 0; return 0;
L_1397: /* 1397 mov al,0x4 */
  R8(0) = 0x4; c.ip = 0x1399; if (pc86_tick()) return 0; goto L_1399;
L_1399: /* 1399 cmp al,0xc */
  pc86_alu(7, R8(0), 0xc, 0); c.ip = 0x139b; if (pc86_tick()) return 0; goto L_139b;
L_139b: /* 139b jnz 0x13a5 */
  if (pc86_cond(5)) { c.ip = 0x13a5; if (pc86_tick()) return 0; goto L_13a5; } c.ip = 0x139d; if (pc86_tick()) return 0; goto L_139d;
L_139d: /* 139d nop */
  ; c.ip = 0x139e; if (pc86_tick()) return 0; goto L_139e;
L_139e: /* 139e nop */
  ; c.ip = 0x139f; if (pc86_tick()) return 0; goto L_139f;
L_139f: /* 139f nop */
  ; c.ip = 0x13a0; if (pc86_tick()) return 0; goto L_13a0;
L_13a0: /* 13a0 call 0x2a1f */
  pc86_push(0x13a3); c.ip = 0x2a1f; if (pc86_tick()) return 0; return 0;
L_13a3: /* 13a3 mov al,0xc */
  R8(0) = 0xc; c.ip = 0x13a5; if (pc86_tick()) return 0; goto L_13a5;
L_13a5: /* 13a5 mov byte [0x6dbe],al */
  WB(c.s[3], (uint16_t)(0x6dbe), R8(0)); c.ip = 0x13a8; if (pc86_tick()) return 0; goto L_13a8;
L_13a8: /* 13a8 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x13aa; if (pc86_tick()) return 0; goto L_13aa;
L_13aa: /* 13aa shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x13ac; if (pc86_tick()) return 0; goto L_13ac;
L_13ac: /* 13ac add al,0x1 */
  { uint32_t v = pc86_alu(0, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x13ae; if (pc86_tick()) return 0; goto L_13ae;
L_13ae: /* 13ae cmp byte [0x6dbf],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbf)), 0x0, 0); c.ip = 0x13b3; if (pc86_tick()) return 0; goto L_13b3;
L_13b3: /* 13b3 jz 0x13ba */
  if (pc86_cond(4)) { c.ip = 0x13ba; if (pc86_tick()) return 0; goto L_13ba; } c.ip = 0x13b5; if (pc86_tick()) return 0; goto L_13b5;
L_13b5: /* 13b5 nop */
  ; c.ip = 0x13b6; if (pc86_tick()) return 0; goto L_13b6;
L_13b6: /* 13b6 nop */
  ; c.ip = 0x13b7; if (pc86_tick()) return 0; goto L_13b7;
L_13b7: /* 13b7 nop */
  ; c.ip = 0x13b8; if (pc86_tick()) return 0; goto L_13b8;
L_13b8: /* 13b8 add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x13ba; if (pc86_tick()) return 0; goto L_13ba;
L_13ba: /* 13ba mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x13bd; if (pc86_tick()) return 0; goto L_13bd;
L_13bd: /* 13bd ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_13be: /* 13be mov byte [0x6db0],0x0 */
  WB(c.s[3], (uint16_t)(0x6db0), 0x0); c.ip = 0x13c3; if (pc86_tick()) return 0; goto L_13c3;
L_13c3: /* 13c3 mov byte [0x6db1],0x0 */
  WB(c.s[3], (uint16_t)(0x6db1), 0x0); c.ip = 0x13c8; if (pc86_tick()) return 0; goto L_13c8;
L_13c8: /* 13c8 mov al,byte [0x6dbb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbb)); c.ip = 0x13cb; if (pc86_tick()) return 0; goto L_13cb;
L_13cb: /* 13cb or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13cd; if (pc86_tick()) return 0; goto L_13cd;
L_13cd: /* 13cd jz 0x13d2 */
  if (pc86_cond(4)) { c.ip = 0x13d2; if (pc86_tick()) return 0; goto L_13d2; } c.ip = 0x13cf; if (pc86_tick()) return 0; goto L_13cf;
L_13cf: /* 13cf jmp 0x17dc */
  c.ip = 0x17dc; if (pc86_tick()) return 0; return 0;
L_13d2: /* 13d2 mov al,byte [0x6e8a] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8a)); c.ip = 0x13d5; if (pc86_tick()) return 0; goto L_13d5;
L_13d5: /* 13d5 mov byte [0x6db2],al */
  WB(c.s[3], (uint16_t)(0x6db2), R8(0)); c.ip = 0x13d8; if (pc86_tick()) return 0; goto L_13d8;
L_13d8: /* 13d8 mov al,byte [0x6db3] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db3)); c.ip = 0x13db; if (pc86_tick()) return 0; goto L_13db;
L_13db: /* 13db or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x13dd; if (pc86_tick()) return 0; goto L_13dd;
L_13dd: /* 13dd jz 0x13e2 */
  if (pc86_cond(4)) { c.ip = 0x13e2; if (pc86_tick()) return 0; goto L_13e2; } c.ip = 0x13df; if (pc86_tick()) return 0; goto L_13df;
L_13df: /* 13df jmp 0x16f5 */
  c.ip = 0x16f5; if (pc86_tick()) return 0; return 0;
L_13e2: /* 13e2 mov byte [0x6db4],0x0 */
  WB(c.s[3], (uint16_t)(0x6db4), 0x0); c.ip = 0x13e7; if (pc86_tick()) return 0; goto L_13e7;
L_13e7: /* 13e7 mov dl,byte [0x6db8] */
  R8(2) = RB(c.s[3], (uint16_t)(0x6db8)); c.ip = 0x13eb; if (pc86_tick()) return 0; goto L_13eb;
L_13eb: /* 13eb mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x13ee; if (pc86_tick()) return 0; goto L_13ee;
L_13ee: /* 13ee mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x13f1; if (pc86_tick()) return 0; goto L_13f1;
L_13f1: /* 13f1 mov bx,word [0x6db6] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6db6)); c.ip = 0x13f5; if (pc86_tick()) return 0; goto L_13f5;
L_13f5: /* 13f5 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x13f7; if (pc86_tick()) return 0; goto L_13f7;
L_13f7: /* 13f7 test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x13fa; if (pc86_tick()) return 0; goto L_13fa;
L_13fa: /* 13fa jz 0x1401 */
  if (pc86_cond(4)) { c.ip = 0x1401; if (pc86_tick()) return 0; return 0; } c.ip = 0x13fc; if (pc86_tick()) return 0; goto L_13fc;
L_13fc: /* 13fc nop */
  ; c.ip = 0x13fd; if (pc86_tick()) return 0; goto L_13fd;
L_13fd: /* 13fd nop */
  ; c.ip = 0x13fe; if (pc86_tick()) return 0; goto L_13fe;
L_13fe: /* 13fe nop */
  ; c.ip = 0x13ff; if (pc86_tick()) return 0; goto L_13ff;
L_13ff: /* 13ff dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x1401; if (pc86_tick()) return 0; return 0;
}

static int cga_page_14(void)
{
  switch (c.ip) {
  case 0x1401: goto L_1401;
  case 0x1403: goto L_1403;
  case 0x1405: goto L_1405;
  case 0x1407: goto L_1407;
  case 0x1409: goto L_1409;
  case 0x140b: goto L_140b;
  case 0x140e: goto L_140e;
  case 0x1411: goto L_1411;
  case 0x1413: goto L_1413;
  case 0x1415: goto L_1415;
  case 0x1416: goto L_1416;
  case 0x1417: goto L_1417;
  case 0x1418: goto L_1418;
  case 0x141b: goto L_141b;
  case 0x141e: goto L_141e;
  case 0x1420: goto L_1420;
  case 0x1422: goto L_1422;
  case 0x1423: goto L_1423;
  case 0x1424: goto L_1424;
  case 0x1425: goto L_1425;
  case 0x142a: goto L_142a;
  case 0x142c: goto L_142c;
  case 0x142d: goto L_142d;
  case 0x1430: goto L_1430;
  case 0x1432: goto L_1432;
  case 0x1435: goto L_1435;
  case 0x1437: goto L_1437;
  case 0x1439: goto L_1439;
  case 0x143a: goto L_143a;
  case 0x143b: goto L_143b;
  case 0x143c: goto L_143c;
  case 0x143e: goto L_143e;
  case 0x1441: goto L_1441;
  case 0x1443: goto L_1443;
  case 0x1445: goto L_1445;
  case 0x1447: goto L_1447;
  case 0x1448: goto L_1448;
  case 0x1449: goto L_1449;
  case 0x144a: goto L_144a;
  case 0x144d: goto L_144d;
  case 0x1452: goto L_1452;
  case 0x1455: goto L_1455;
  case 0x1457: goto L_1457;
  case 0x145a: goto L_145a;
  case 0x145d: goto L_145d;
  case 0x1461: goto L_1461;
  case 0x1464: goto L_1464;
  case 0x1466: goto L_1466;
  case 0x1467: goto L_1467;
  case 0x1468: goto L_1468;
  case 0x1469: goto L_1469;
  case 0x146c: goto L_146c;
  case 0x146e: goto L_146e;
  case 0x1470: goto L_1470;
  case 0x1471: goto L_1471;
  case 0x1472: goto L_1472;
  case 0x1473: goto L_1473;
  case 0x1479: goto L_1479;
  case 0x147e: goto L_147e;
  case 0x147f: goto L_147f;
  case 0x1483: goto L_1483;
  case 0x1487: goto L_1487;
  case 0x1489: goto L_1489;
  case 0x148a: goto L_148a;
  case 0x148b: goto L_148b;
  case 0x148c: goto L_148c;
  case 0x148f: goto L_148f;
  case 0x1491: goto L_1491;
  case 0x1492: goto L_1492;
  case 0x1493: goto L_1493;
  case 0x1494: goto L_1494;
  case 0x1499: goto L_1499;
  case 0x149c: goto L_149c;
  case 0x14a0: goto L_14a0;
  case 0x14a3: goto L_14a3;
  case 0x14a5: goto L_14a5;
  case 0x14a7: goto L_14a7;
  case 0x14a9: goto L_14a9;
  case 0x14aa: goto L_14aa;
  case 0x14ab: goto L_14ab;
  case 0x14ac: goto L_14ac;
  case 0x14b1: goto L_14b1;
  case 0x14b2: goto L_14b2;
  case 0x14b4: goto L_14b4;
  case 0x14b6: goto L_14b6;
  case 0x14b7: goto L_14b7;
  case 0x14b8: goto L_14b8;
  case 0x14b9: goto L_14b9;
  case 0x14be: goto L_14be;
  case 0x14c1: goto L_14c1;
  case 0x14c3: goto L_14c3;
  case 0x14c5: goto L_14c5;
  case 0x14c6: goto L_14c6;
  case 0x14c7: goto L_14c7;
  case 0x14c8: goto L_14c8;
  case 0x14cb: goto L_14cb;
  case 0x14d0: goto L_14d0;
  case 0x14d3: goto L_14d3;
  case 0x14d6: goto L_14d6;
  case 0x14d8: goto L_14d8;
  case 0x14da: goto L_14da;
  case 0x14db: goto L_14db;
  case 0x14dc: goto L_14dc;
  case 0x14dd: goto L_14dd;
  case 0x14e0: goto L_14e0;
  case 0x14e3: goto L_14e3;
  case 0x14e5: goto L_14e5;
  case 0x14e8: goto L_14e8;
  case 0x14ea: goto L_14ea;
  case 0x14ec: goto L_14ec;
  case 0x14ed: goto L_14ed;
  case 0x14ee: goto L_14ee;
  case 0x14ef: goto L_14ef;
  case 0x14f2: goto L_14f2;
  case 0x14f4: goto L_14f4;
  case 0x14f5: goto L_14f5;
  case 0x14f8: goto L_14f8;
  case 0x14fb: goto L_14fb;
  case 0x14fd: goto L_14fd;
  case 0x14ff: goto L_14ff;
  default: return 2;
  }
L_1401: /* 1401 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x1403; if (pc86_tick()) return 0; goto L_1403;
L_1403: /* 1403 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x1405; if (pc86_tick()) return 0; goto L_1405;
L_1405: /* 1405 mov ah,dl */
  R8(4) = R8(2); c.ip = 0x1407; if (pc86_tick()) return 0; goto L_1407;
L_1407: /* 1407 mov dl,dh */
  R8(2) = R8(6); c.ip = 0x1409; if (pc86_tick()) return 0; goto L_1409;
L_1409: /* 1409 mov dh,al */
  R8(6) = R8(0); c.ip = 0x140b; if (pc86_tick()) return 0; goto L_140b;
L_140b: /* 140b mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x140e; if (pc86_tick()) return 0; goto L_140e;
L_140e: /* 140e mov al,byte [0x6dae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dae)); c.ip = 0x1411; if (pc86_tick()) return 0; goto L_1411;
L_1411: /* 1411 cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x1413; if (pc86_tick()) return 0; goto L_1413;
L_1413: /* 1413 jz 0x142d */
  if (pc86_cond(4)) { c.ip = 0x142d; if (pc86_tick()) return 0; goto L_142d; } c.ip = 0x1415; if (pc86_tick()) return 0; goto L_1415;
L_1415: /* 1415 nop */
  ; c.ip = 0x1416; if (pc86_tick()) return 0; goto L_1416;
L_1416: /* 1416 nop */
  ; c.ip = 0x1417; if (pc86_tick()) return 0; goto L_1417;
L_1417: /* 1417 nop */
  ; c.ip = 0x1418; if (pc86_tick()) return 0; goto L_1418;
L_1418: /* 1418 call 0xfbc */
  pc86_push(0x141b); c.ip = 0xfbc; if (pc86_tick()) return 0; return 0;
L_141b: /* 141b mov al,byte [0x6dba] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dba)); c.ip = 0x141e; if (pc86_tick()) return 0; goto L_141e;
L_141e: /* 141e cmp al,0x0 */
  pc86_alu(7, R8(0), 0x0, 0); c.ip = 0x1420; if (pc86_tick()) return 0; goto L_1420;
L_1420: /* 1420 jnz 0x1430 */
  if (pc86_cond(5)) { c.ip = 0x1430; if (pc86_tick()) return 0; goto L_1430; } c.ip = 0x1422; if (pc86_tick()) return 0; goto L_1422;
L_1422: /* 1422 nop */
  ; c.ip = 0x1423; if (pc86_tick()) return 0; goto L_1423;
L_1423: /* 1423 nop */
  ; c.ip = 0x1424; if (pc86_tick()) return 0; goto L_1424;
L_1424: /* 1424 nop */
  ; c.ip = 0x1425; if (pc86_tick()) return 0; goto L_1425;
L_1425: /* 1425 mov byte [0x6dae],0x0 */
  WB(c.s[3], (uint16_t)(0x6dae), 0x0); c.ip = 0x142a; if (pc86_tick()) return 0; goto L_142a;
L_142a: /* 142a jmp 0x1430 */
  c.ip = 0x1430; if (pc86_tick()) return 0; goto L_1430;
L_142c: /* 142c nop */
  ; c.ip = 0x142d; if (pc86_tick()) return 0; goto L_142d;
L_142d: /* 142d call 0x103e */
  pc86_push(0x1430); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_1430: /* 1430 mov bh,0xf0 */
  R8(7) = 0xf0; c.ip = 0x1432; if (pc86_tick()) return 0; goto L_1432;
L_1432: /* 1432 mov al,byte [0x6db7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db7)); c.ip = 0x1435; if (pc86_tick()) return 0; goto L_1435;
L_1435: /* 1435 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1437; if (pc86_tick()) return 0; goto L_1437;
L_1437: /* 1437 jns 0x143e */
  if (pc86_cond(9)) { c.ip = 0x143e; if (pc86_tick()) return 0; goto L_143e; } c.ip = 0x1439; if (pc86_tick()) return 0; goto L_1439;
L_1439: /* 1439 nop */
  ; c.ip = 0x143a; if (pc86_tick()) return 0; goto L_143a;
L_143a: /* 143a nop */
  ; c.ip = 0x143b; if (pc86_tick()) return 0; goto L_143b;
L_143b: /* 143b nop */
  ; c.ip = 0x143c; if (pc86_tick()) return 0; goto L_143c;
L_143c: /* 143c mov bh,0xe0 */
  R8(7) = 0xe0; c.ip = 0x143e; if (pc86_tick()) return 0; goto L_143e;
L_143e: /* 143e mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x1441; if (pc86_tick()) return 0; goto L_1441;
L_1441: /* 1441 mov cl,al */
  R8(1) = R8(0); c.ip = 0x1443; if (pc86_tick()) return 0; goto L_1443;
L_1443: /* 1443 and al,bh */
  { uint32_t v = pc86_alu(4, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x1445; if (pc86_tick()) return 0; goto L_1445;
L_1445: /* 1445 jz 0x144d */
  if (pc86_cond(4)) { c.ip = 0x144d; if (pc86_tick()) return 0; goto L_144d; } c.ip = 0x1447; if (pc86_tick()) return 0; goto L_1447;
L_1447: /* 1447 nop */
  ; c.ip = 0x1448; if (pc86_tick()) return 0; goto L_1448;
L_1448: /* 1448 nop */
  ; c.ip = 0x1449; if (pc86_tick()) return 0; goto L_1449;
L_1449: /* 1449 nop */
  ; c.ip = 0x144a; if (pc86_tick()) return 0; goto L_144a;
L_144a: /* 144a jmp 0x1511 */
  c.ip = 0x1511; if (pc86_tick()) return 0; return 0;
L_144d: /* 144d mov byte [0x6db4],0xff */
  WB(c.s[3], (uint16_t)(0x6db4), 0xff); c.ip = 0x1452; if (pc86_tick()) return 0; goto L_1452;
L_1452: /* 1452 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x1455; if (pc86_tick()) return 0; goto L_1455;
L_1455: /* 1455 jz 0x145a */
  if (pc86_cond(4)) { c.ip = 0x145a; if (pc86_tick()) return 0; goto L_145a; } c.ip = 0x1457; if (pc86_tick()) return 0; goto L_1457;
L_1457: /* 1457 jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x145a; if (pc86_tick()) return 0; goto L_145a; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_145a: /* 145a mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x145d; if (pc86_tick()) return 0; goto L_145d;
L_145d: /* 145d mov byte [0x6db8],ah */
  WB(c.s[3], (uint16_t)(0x6db8), R8(4)); c.ip = 0x1461; if (pc86_tick()) return 0; goto L_1461;
L_1461: /* 1461 test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x1464; if (pc86_tick()) return 0; goto L_1464;
L_1464: /* 1464 jz 0x147f */
  if (pc86_cond(4)) { c.ip = 0x147f; if (pc86_tick()) return 0; goto L_147f; } c.ip = 0x1466; if (pc86_tick()) return 0; goto L_1466;
L_1466: /* 1466 nop */
  ; c.ip = 0x1467; if (pc86_tick()) return 0; goto L_1467;
L_1467: /* 1467 nop */
  ; c.ip = 0x1468; if (pc86_tick()) return 0; goto L_1468;
L_1468: /* 1468 nop */
  ; c.ip = 0x1469; if (pc86_tick()) return 0; goto L_1469;
L_1469: /* 1469 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x146c; if (pc86_tick()) return 0; goto L_146c;
L_146c: /* 146c and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x146e; if (pc86_tick()) return 0; goto L_146e;
L_146e: /* 146e jz 0x147f */
  if (pc86_cond(4)) { c.ip = 0x147f; if (pc86_tick()) return 0; goto L_147f; } c.ip = 0x1470; if (pc86_tick()) return 0; goto L_1470;
L_1470: /* 1470 nop */
  ; c.ip = 0x1471; if (pc86_tick()) return 0; goto L_1471;
L_1471: /* 1471 nop */
  ; c.ip = 0x1472; if (pc86_tick()) return 0; goto L_1472;
L_1472: /* 1472 nop */
  ; c.ip = 0x1473; if (pc86_tick()) return 0; goto L_1473;
L_1473: /* 1473 mov word [0x6db6],0x100 */
  WW(c.s[3], (uint16_t)(0x6db6), 0x100); c.ip = 0x1479; if (pc86_tick()) return 0; goto L_1479;
L_1479: /* 1479 mov byte [0x6db3],0xff */
  WB(c.s[3], (uint16_t)(0x6db3), 0xff); c.ip = 0x147e; if (pc86_tick()) return 0; goto L_147e;
L_147e: /* 147e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_147f: /* 147f mov dx,word [0x6db6] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6db6)); c.ip = 0x1483; if (pc86_tick()) return 0; goto L_1483;
L_1483: /* 1483 add dx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x80, 1); c.r[2] = v; } c.ip = 0x1487; if (pc86_tick()) return 0; goto L_1487;
L_1487: /* 1487 js 0x149c */
  if (pc86_cond(8)) { c.ip = 0x149c; if (pc86_tick()) return 0; goto L_149c; } c.ip = 0x1489; if (pc86_tick()) return 0; goto L_1489;
L_1489: /* 1489 nop */
  ; c.ip = 0x148a; if (pc86_tick()) return 0; goto L_148a;
L_148a: /* 148a nop */
  ; c.ip = 0x148b; if (pc86_tick()) return 0; goto L_148b;
L_148b: /* 148b nop */
  ; c.ip = 0x148c; if (pc86_tick()) return 0; goto L_148c;
L_148c: /* 148c cmp dh,0x8 */
  pc86_alu(7, R8(6), 0x8, 0); c.ip = 0x148f; if (pc86_tick()) return 0; goto L_148f;
L_148f: /* 148f jc 0x149c */
  if (pc86_cond(2)) { c.ip = 0x149c; if (pc86_tick()) return 0; goto L_149c; } c.ip = 0x1491; if (pc86_tick()) return 0; goto L_1491;
L_1491: /* 1491 nop */
  ; c.ip = 0x1492; if (pc86_tick()) return 0; goto L_1492;
L_1492: /* 1492 nop */
  ; c.ip = 0x1493; if (pc86_tick()) return 0; goto L_1493;
L_1493: /* 1493 nop */
  ; c.ip = 0x1494; if (pc86_tick()) return 0; goto L_1494;
L_1494: /* 1494 mov byte [0x6db8],0x0 */
  WB(c.s[3], (uint16_t)(0x6db8), 0x0); c.ip = 0x1499; if (pc86_tick()) return 0; goto L_1499;
L_1499: /* 1499 mov dx,0x800 */
  c.r[2] = 0x800; c.ip = 0x149c; if (pc86_tick()) return 0; goto L_149c;
L_149c: /* 149c mov word [0x6db6],dx */
  WW(c.s[3], (uint16_t)(0x6db6), c.r[2]); c.ip = 0x14a0; if (pc86_tick()) return 0; goto L_14a0;
L_14a0: /* 14a0 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x14a3; if (pc86_tick()) return 0; goto L_14a3;
L_14a3: /* 14a3 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x14a5; if (pc86_tick()) return 0; goto L_14a5;
L_14a5: /* 14a5 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x14a7; if (pc86_tick()) return 0; goto L_14a7;
L_14a7: /* 14a7 jnz 0x14b2 */
  if (pc86_cond(5)) { c.ip = 0x14b2; if (pc86_tick()) return 0; goto L_14b2; } c.ip = 0x14a9; if (pc86_tick()) return 0; goto L_14a9;
L_14a9: /* 14a9 nop */
  ; c.ip = 0x14aa; if (pc86_tick()) return 0; goto L_14aa;
L_14aa: /* 14aa nop */
  ; c.ip = 0x14ab; if (pc86_tick()) return 0; goto L_14ab;
L_14ab: /* 14ab nop */
  ; c.ip = 0x14ac; if (pc86_tick()) return 0; goto L_14ac;
L_14ac: /* 14ac mov byte [0x6dbe],0x2 */
  WB(c.s[3], (uint16_t)(0x6dbe), 0x2); c.ip = 0x14b1; if (pc86_tick()) return 0; goto L_14b1;
L_14b1: /* 14b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_14b2: /* 14b2 cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x14b4; if (pc86_tick()) return 0; goto L_14b4;
L_14b4: /* 14b4 jnz 0x14cb */
  if (pc86_cond(5)) { c.ip = 0x14cb; if (pc86_tick()) return 0; goto L_14cb; } c.ip = 0x14b6; if (pc86_tick()) return 0; goto L_14b6;
L_14b6: /* 14b6 nop */
  ; c.ip = 0x14b7; if (pc86_tick()) return 0; goto L_14b7;
L_14b7: /* 14b7 nop */
  ; c.ip = 0x14b8; if (pc86_tick()) return 0; goto L_14b8;
L_14b8: /* 14b8 nop */
  ; c.ip = 0x14b9; if (pc86_tick()) return 0; goto L_14b9;
L_14b9: /* 14b9 mov byte [0x6dbf],0x1 */
  WB(c.s[3], (uint16_t)(0x6dbf), 0x1); c.ip = 0x14be; if (pc86_tick()) return 0; goto L_14be;
L_14be: /* 14be mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x14c1; if (pc86_tick()) return 0; goto L_14c1;
L_14c1: /* 14c1 add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x14c3; if (pc86_tick()) return 0; goto L_14c3;
L_14c3: /* 14c3 jc 0x14e0 */
  if (pc86_cond(2)) { c.ip = 0x14e0; if (pc86_tick()) return 0; goto L_14e0; } c.ip = 0x14c5; if (pc86_tick()) return 0; goto L_14c5;
L_14c5: /* 14c5 nop */
  ; c.ip = 0x14c6; if (pc86_tick()) return 0; goto L_14c6;
L_14c6: /* 14c6 nop */
  ; c.ip = 0x14c7; if (pc86_tick()) return 0; goto L_14c7;
L_14c7: /* 14c7 nop */
  ; c.ip = 0x14c8; if (pc86_tick()) return 0; goto L_14c8;
L_14c8: /* 14c8 jmp 0x1831 */
  c.ip = 0x1831; if (pc86_tick()) return 0; return 0;
L_14cb: /* 14cb mov byte [0x6dbf],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbf), 0x0); c.ip = 0x14d0; if (pc86_tick()) return 0; goto L_14d0;
L_14d0: /* 14d0 mov ax,word [si+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x14d3; if (pc86_tick()) return 0; goto L_14d3;
L_14d3: /* 14d3 add ax,0x2 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x2, 1); c.r[0] = v; } c.ip = 0x14d6; if (pc86_tick()) return 0; goto L_14d6;
L_14d6: /* 14d6 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x14d8; if (pc86_tick()) return 0; goto L_14d8;
L_14d8: /* 14d8 jc 0x14e0 */
  if (pc86_cond(2)) { c.ip = 0x14e0; if (pc86_tick()) return 0; goto L_14e0; } c.ip = 0x14da; if (pc86_tick()) return 0; goto L_14da;
L_14da: /* 14da nop */
  ; c.ip = 0x14db; if (pc86_tick()) return 0; goto L_14db;
L_14db: /* 14db nop */
  ; c.ip = 0x14dc; if (pc86_tick()) return 0; goto L_14dc;
L_14dc: /* 14dc nop */
  ; c.ip = 0x14dd; if (pc86_tick()) return 0; goto L_14dd;
L_14dd: /* 14dd jmp 0x1841 */
  c.ip = 0x1841; if (pc86_tick()) return 0; return 0;
L_14e0: /* 14e0 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x14e3; if (pc86_tick()) return 0; goto L_14e3;
L_14e3: /* 14e3 mov bl,al */
  R8(3) = R8(0); c.ip = 0x14e5; if (pc86_tick()) return 0; goto L_14e5;
L_14e5: /* 14e5 mov al,byte [0x6dae] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dae)); c.ip = 0x14e8; if (pc86_tick()) return 0; goto L_14e8;
L_14e8: /* 14e8 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x14ea; if (pc86_tick()) return 0; goto L_14ea;
L_14ea: /* 14ea jz 0x14f5 */
  if (pc86_cond(4)) { c.ip = 0x14f5; if (pc86_tick()) return 0; goto L_14f5; } c.ip = 0x14ec; if (pc86_tick()) return 0; goto L_14ec;
L_14ec: /* 14ec nop */
  ; c.ip = 0x14ed; if (pc86_tick()) return 0; goto L_14ed;
L_14ed: /* 14ed nop */
  ; c.ip = 0x14ee; if (pc86_tick()) return 0; goto L_14ee;
L_14ee: /* 14ee nop */
  ; c.ip = 0x14ef; if (pc86_tick()) return 0; goto L_14ef;
L_14ef: /* 14ef call 0xfbc */
  pc86_push(0x14f2); c.ip = 0xfbc; if (pc86_tick()) return 0; return 0;
L_14f2: /* 14f2 jmp 0x14f8 */
  c.ip = 0x14f8; if (pc86_tick()) return 0; goto L_14f8;
L_14f4: /* 14f4 nop */
  ; c.ip = 0x14f5; if (pc86_tick()) return 0; goto L_14f5;
L_14f5: /* 14f5 call 0x103e */
  pc86_push(0x14f8); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_14f8: /* 14f8 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x14fb; if (pc86_tick()) return 0; goto L_14fb;
L_14fb: /* 14fb mov cl,al */
  R8(1) = R8(0); c.ip = 0x14fd; if (pc86_tick()) return 0; goto L_14fd;
L_14fd: /* 14fd and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x14ff; if (pc86_tick()) return 0; goto L_14ff;
L_14ff: /* 14ff jz 0x1505 */
  if (pc86_cond(4)) { c.ip = 0x1505; if (pc86_tick()) return 0; return 0; } c.ip = 0x1501; if (pc86_tick()) return 0; return 0;
}

static int cga_page_15(void)
{
  switch (c.ip) {
  case 0x1501: goto L_1501;
  case 0x1502: goto L_1502;
  case 0x1503: goto L_1503;
  case 0x1504: goto L_1504;
  case 0x1505: goto L_1505;
  case 0x1508: goto L_1508;
  case 0x150b: goto L_150b;
  case 0x150d: goto L_150d;
  case 0x1510: goto L_1510;
  case 0x1511: goto L_1511;
  case 0x1514: goto L_1514;
  case 0x1516: goto L_1516;
  case 0x1518: goto L_1518;
  case 0x1519: goto L_1519;
  case 0x151a: goto L_151a;
  case 0x151b: goto L_151b;
  case 0x1521: goto L_1521;
  case 0x1524: goto L_1524;
  case 0x1526: goto L_1526;
  case 0x1529: goto L_1529;
  case 0x152e: goto L_152e;
  case 0x1534: goto L_1534;
  case 0x1537: goto L_1537;
  case 0x153a: goto L_153a;
  case 0x153c: goto L_153c;
  case 0x153e: goto L_153e;
  case 0x1541: goto L_1541;
  case 0x1546: goto L_1546;
  case 0x1549: goto L_1549;
  case 0x154b: goto L_154b;
  case 0x154c: goto L_154c;
  case 0x154d: goto L_154d;
  case 0x154e: goto L_154e;
  case 0x1552: goto L_1552;
  case 0x1554: goto L_1554;
  case 0x1556: goto L_1556;
  case 0x1558: goto L_1558;
  case 0x1559: goto L_1559;
  case 0x155a: goto L_155a;
  case 0x155b: goto L_155b;
  case 0x155d: goto L_155d;
  case 0x155f: goto L_155f;
  case 0x1560: goto L_1560;
  case 0x1561: goto L_1561;
  case 0x1562: goto L_1562;
  case 0x1567: goto L_1567;
  case 0x1569: goto L_1569;
  case 0x156a: goto L_156a;
  case 0x156b: goto L_156b;
  case 0x156c: goto L_156c;
  case 0x156f: goto L_156f;
  case 0x1571: goto L_1571;
  case 0x1572: goto L_1572;
  case 0x1575: goto L_1575;
  case 0x1577: goto L_1577;
  case 0x157b: goto L_157b;
  case 0x157e: goto L_157e;
  case 0x1584: goto L_1584;
  case 0x1587: goto L_1587;
  case 0x1589: goto L_1589;
  case 0x158c: goto L_158c;
  case 0x158e: goto L_158e;
  case 0x1590: goto L_1590;
  case 0x1592: goto L_1592;
  case 0x1595: goto L_1595;
  case 0x1598: goto L_1598;
  case 0x159a: goto L_159a;
  case 0x159d: goto L_159d;
  case 0x159f: goto L_159f;
  case 0x15a1: goto L_15a1;
  case 0x15a2: goto L_15a2;
  case 0x15a3: goto L_15a3;
  case 0x15a4: goto L_15a4;
  case 0x15a7: goto L_15a7;
  case 0x15aa: goto L_15aa;
  case 0x15ad: goto L_15ad;
  case 0x15b2: goto L_15b2;
  case 0x15b5: goto L_15b5;
  case 0x15b8: goto L_15b8;
  case 0x15ba: goto L_15ba;
  case 0x15bb: goto L_15bb;
  case 0x15bc: goto L_15bc;
  case 0x15bd: goto L_15bd;
  case 0x15c2: goto L_15c2;
  case 0x15c4: goto L_15c4;
  case 0x15c7: goto L_15c7;
  case 0x15cc: goto L_15cc;
  case 0x15cd: goto L_15cd;
  case 0x15cf: goto L_15cf;
  case 0x15d1: goto L_15d1;
  case 0x15d3: goto L_15d3;
  case 0x15d5: goto L_15d5;
  case 0x15d6: goto L_15d6;
  case 0x15d7: goto L_15d7;
  case 0x15d8: goto L_15d8;
  case 0x15dd: goto L_15dd;
  case 0x15e0: goto L_15e0;
  case 0x15e2: goto L_15e2;
  case 0x15e4: goto L_15e4;
  case 0x15e5: goto L_15e5;
  case 0x15e6: goto L_15e6;
  case 0x15e7: goto L_15e7;
  case 0x15e8: goto L_15e8;
  case 0x15ed: goto L_15ed;
  case 0x15f0: goto L_15f0;
  case 0x15f2: goto L_15f2;
  case 0x15f4: goto L_15f4;
  case 0x15f5: goto L_15f5;
  case 0x15f6: goto L_15f6;
  case 0x15f7: goto L_15f7;
  case 0x15f8: goto L_15f8;
  case 0x15fb: goto L_15fb;
  case 0x15fd: goto L_15fd;
  case 0x15ff: goto L_15ff;
  default: return 2;
  }
L_1501: /* 1501 nop */
  ; c.ip = 0x1502; if (pc86_tick()) return 0; goto L_1502;
L_1502: /* 1502 nop */
  ; c.ip = 0x1503; if (pc86_tick()) return 0; goto L_1503;
L_1503: /* 1503 nop */
  ; c.ip = 0x1504; if (pc86_tick()) return 0; goto L_1504;
L_1504: /* 1504 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1505: /* 1505 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x1508; if (pc86_tick()) return 0; goto L_1508;
L_1508: /* 1508 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x150b; if (pc86_tick()) return 0; goto L_150b;
L_150b: /* 150b jz 0x1510 */
  if (pc86_cond(4)) { c.ip = 0x1510; if (pc86_tick()) return 0; goto L_1510; } c.ip = 0x150d; if (pc86_tick()) return 0; goto L_150d;
L_150d: /* 150d jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x1510; if (pc86_tick()) return 0; goto L_1510; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_1510: /* 1510 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1511: /* 1511 mov ax,word [0x6db6] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6db6)); c.ip = 0x1514; if (pc86_tick()) return 0; goto L_1514;
L_1514: /* 1514 and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1516; if (pc86_tick()) return 0; goto L_1516;
L_1516: /* 1516 jns 0x1537 */
  if (pc86_cond(9)) { c.ip = 0x1537; if (pc86_tick()) return 0; goto L_1537; } c.ip = 0x1518; if (pc86_tick()) return 0; goto L_1518;
L_1518: /* 1518 nop */
  ; c.ip = 0x1519; if (pc86_tick()) return 0; goto L_1519;
L_1519: /* 1519 nop */
  ; c.ip = 0x151a; if (pc86_tick()) return 0; goto L_151a;
L_151a: /* 151a nop */
  ; c.ip = 0x151b; if (pc86_tick()) return 0; goto L_151b;
L_151b: /* 151b mov word [0x6db4],0xff */
  WW(c.s[3], (uint16_t)(0x6db4), 0xff); c.ip = 0x1521; if (pc86_tick()) return 0; goto L_1521;
L_1521: /* 1521 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1524; if (pc86_tick()) return 0; goto L_1524;
L_1524: /* 1524 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x1526; if (pc86_tick()) return 0; goto L_1526;
L_1526: /* 1526 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x1529; if (pc86_tick()) return 0; goto L_1529;
L_1529: /* 1529 mov byte [0x6db8],0x0 */
  WB(c.s[3], (uint16_t)(0x6db8), 0x0); c.ip = 0x152e; if (pc86_tick()) return 0; goto L_152e;
L_152e: /* 152e mov word [0x6db6],0x0 */
  WW(c.s[3], (uint16_t)(0x6db6), 0x0); c.ip = 0x1534; if (pc86_tick()) return 0; goto L_1534;
L_1534: /* 1534 jmp 0x14a0 */
  c.ip = 0x14a0; if (pc86_tick()) return 0; return 0;
L_1537: /* 1537 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x153a; if (pc86_tick()) return 0; goto L_153a;
L_153a: /* 153a and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x153c; if (pc86_tick()) return 0; goto L_153c;
L_153c: /* 153c or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x153e; if (pc86_tick()) return 0; goto L_153e;
L_153e: /* 153e mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x1541; if (pc86_tick()) return 0; goto L_1541;
L_1541: /* 1541 mov byte [0x6db8],0x0 */
  WB(c.s[3], (uint16_t)(0x6db8), 0x0); c.ip = 0x1546; if (pc86_tick()) return 0; goto L_1546;
L_1546: /* 1546 test cl,0x20 */
  pc86_alu(4, R8(1), 0x20, 0); c.ip = 0x1549; if (pc86_tick()) return 0; goto L_1549;
L_1549: /* 1549 jz 0x157e */
  if (pc86_cond(4)) { c.ip = 0x157e; if (pc86_tick()) return 0; goto L_157e; } c.ip = 0x154b; if (pc86_tick()) return 0; goto L_154b;
L_154b: /* 154b nop */
  ; c.ip = 0x154c; if (pc86_tick()) return 0; goto L_154c;
L_154c: /* 154c nop */
  ; c.ip = 0x154d; if (pc86_tick()) return 0; goto L_154d;
L_154d: /* 154d nop */
  ; c.ip = 0x154e; if (pc86_tick()) return 0; goto L_154e;
L_154e: /* 154e mov bx,word [0x6db6] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x6db6)); c.ip = 0x1552; if (pc86_tick()) return 0; goto L_1552;
L_1552: /* 1552 mov al,bh */
  R8(0) = R8(7); c.ip = 0x1554; if (pc86_tick()) return 0; goto L_1554;
L_1554: /* 1554 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1556; if (pc86_tick()) return 0; goto L_1556;
L_1556: /* 1556 js 0x157e */
  if (pc86_cond(8)) { c.ip = 0x157e; if (pc86_tick()) return 0; goto L_157e; } c.ip = 0x1558; if (pc86_tick()) return 0; goto L_1558;
L_1558: /* 1558 nop */
  ; c.ip = 0x1559; if (pc86_tick()) return 0; goto L_1559;
L_1559: /* 1559 nop */
  ; c.ip = 0x155a; if (pc86_tick()) return 0; goto L_155a;
L_155a: /* 155a nop */
  ; c.ip = 0x155b; if (pc86_tick()) return 0; goto L_155b;
L_155b: /* 155b cmp al,0x2 */
  pc86_alu(7, R8(0), 0x2, 0); c.ip = 0x155d; if (pc86_tick()) return 0; goto L_155d;
L_155d: /* 155d jc 0x157e */
  if (pc86_cond(2)) { c.ip = 0x157e; if (pc86_tick()) return 0; goto L_157e; } c.ip = 0x155f; if (pc86_tick()) return 0; goto L_155f;
L_155f: /* 155f nop */
  ; c.ip = 0x1560; if (pc86_tick()) return 0; goto L_1560;
L_1560: /* 1560 nop */
  ; c.ip = 0x1561; if (pc86_tick()) return 0; goto L_1561;
L_1561: /* 1561 nop */
  ; c.ip = 0x1562; if (pc86_tick()) return 0; goto L_1562;
L_1562: /* 1562 test byte [0x6db2],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6db2)), 0x8, 0); c.ip = 0x1567; if (pc86_tick()) return 0; goto L_1567;
L_1567: /* 1567 jz 0x1572 */
  if (pc86_cond(4)) { c.ip = 0x1572; if (pc86_tick()) return 0; goto L_1572; } c.ip = 0x1569; if (pc86_tick()) return 0; goto L_1569;
L_1569: /* 1569 nop */
  ; c.ip = 0x156a; if (pc86_tick()) return 0; goto L_156a;
L_156a: /* 156a nop */
  ; c.ip = 0x156b; if (pc86_tick()) return 0; goto L_156b;
L_156b: /* 156b nop */
  ; c.ip = 0x156c; if (pc86_tick()) return 0; goto L_156c;
L_156c: /* 156c mov cx,0xf800 */
  c.r[1] = 0xf800; c.ip = 0x156f; if (pc86_tick()) return 0; goto L_156f;
L_156f: /* 156f jmp 0x1577 */
  c.ip = 0x1577; if (pc86_tick()) return 0; goto L_1577;
L_1571: /* 1571 nop */
  ; c.ip = 0x1572; if (pc86_tick()) return 0; goto L_1572;
L_1572: /* 1572 mov cx,0xfe */
  c.r[1] = 0xfe; c.ip = 0x1575; if (pc86_tick()) return 0; goto L_1575;
L_1575: /* 1575 sub cx,bx */
  { uint32_t v = pc86_alu(5, c.r[1], c.r[3], 1); c.r[1] = v; } c.ip = 0x1577; if (pc86_tick()) return 0; goto L_1577;
L_1577: /* 1577 mov word [0x6db6],cx */
  WW(c.s[3], (uint16_t)(0x6db6), c.r[1]); c.ip = 0x157b; if (pc86_tick()) return 0; goto L_157b;
L_157b: /* 157b jmp 0x14a0 */
  c.ip = 0x14a0; if (pc86_tick()) return 0; return 0;
L_157e: /* 157e mov word [0x6db6],0x100 */
  WW(c.s[3], (uint16_t)(0x6db6), 0x100); c.ip = 0x1584; if (pc86_tick()) return 0; goto L_1584;
L_1584: /* 1584 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x1587; if (pc86_tick()) return 0; goto L_1587;
L_1587: /* 1587 mov dh,al */
  R8(6) = R8(0); c.ip = 0x1589; if (pc86_tick()) return 0; goto L_1589;
L_1589: /* 1589 mov al,byte [0x6daf] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6daf)); c.ip = 0x158c; if (pc86_tick()) return 0; goto L_158c;
L_158c: /* 158c and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x158e; if (pc86_tick()) return 0; goto L_158e;
L_158e: /* 158e mov al,dh */
  R8(0) = R8(6); c.ip = 0x1590; if (pc86_tick()) return 0; goto L_1590;
L_1590: /* 1590 jz 0x1595 */
  if (pc86_cond(4)) { c.ip = 0x1595; if (pc86_tick()) return 0; goto L_1595; } c.ip = 0x1592; if (pc86_tick()) return 0; goto L_1592;
L_1592: /* 1592 jmp 0x168a */
  c.ip = 0x168a; if (pc86_tick()) return 0; return 0;
L_1595: /* 1595 test dh,0x10 */
  pc86_alu(4, R8(6), 0x10, 0); c.ip = 0x1598; if (pc86_tick()) return 0; goto L_1598;
L_1598: /* 1598 jnz 0x159d */
  if (pc86_cond(5)) { c.ip = 0x159d; if (pc86_tick()) return 0; goto L_159d; } c.ip = 0x159a; if (pc86_tick()) return 0; goto L_159a;
L_159a: /* 159a jmp 0x168a */
  c.ip = 0x168a; if (pc86_tick()) return 0; return 0;
L_159d: /* 159d and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x159f; if (pc86_tick()) return 0; goto L_159f;
L_159f: /* 159f jz 0x15cd */
  if (pc86_cond(4)) { c.ip = 0x15cd; if (pc86_tick()) return 0; goto L_15cd; } c.ip = 0x15a1; if (pc86_tick()) return 0; goto L_15a1;
L_15a1: /* 15a1 nop */
  ; c.ip = 0x15a2; if (pc86_tick()) return 0; goto L_15a2;
L_15a2: /* 15a2 nop */
  ; c.ip = 0x15a3; if (pc86_tick()) return 0; goto L_15a3;
L_15a3: /* 15a3 nop */
  ; c.ip = 0x15a4; if (pc86_tick()) return 0; goto L_15a4;
L_15a4: /* 15a4 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x15a7; if (pc86_tick()) return 0; goto L_15a7;
L_15a7: /* 15a7 add ax,0xe */
  { uint32_t v = pc86_alu(0, c.r[0], 0xe, 1); c.r[0] = v; } c.ip = 0x15aa; if (pc86_tick()) return 0; goto L_15aa;
L_15aa: /* 15aa mov word [0x6dc2],ax */
  WW(c.s[3], (uint16_t)(0x6dc2), c.r[0]); c.ip = 0x15ad; if (pc86_tick()) return 0; goto L_15ad;
L_15ad: /* 15ad mov byte [0x6dbf],0x1 */
  WB(c.s[3], (uint16_t)(0x6dbf), 0x1); c.ip = 0x15b2; if (pc86_tick()) return 0; goto L_15b2;
L_15b2: /* 15b2 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x15b5; if (pc86_tick()) return 0; goto L_15b5;
L_15b5: /* 15b5 test dh,0x1 */
  pc86_alu(4, R8(6), 0x1, 0); c.ip = 0x15b8; if (pc86_tick()) return 0; goto L_15b8;
L_15b8: /* 15b8 jz 0x15c4 */
  if (pc86_cond(4)) { c.ip = 0x15c4; if (pc86_tick()) return 0; goto L_15c4; } c.ip = 0x15ba; if (pc86_tick()) return 0; goto L_15ba;
L_15ba: /* 15ba nop */
  ; c.ip = 0x15bb; if (pc86_tick()) return 0; goto L_15bb;
L_15bb: /* 15bb nop */
  ; c.ip = 0x15bc; if (pc86_tick()) return 0; goto L_15bc;
L_15bc: /* 15bc nop */
  ; c.ip = 0x15bd; if (pc86_tick()) return 0; goto L_15bd;
L_15bd: /* 15bd mov byte [0x6dbf],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbf), 0x0); c.ip = 0x15c2; if (pc86_tick()) return 0; goto L_15c2;
L_15c2: /* 15c2 add al,0x17 */
  { uint32_t v = pc86_alu(0, R8(0), 0x17, 0); R8(0) = v; } c.ip = 0x15c4; if (pc86_tick()) return 0; goto L_15c4;
L_15c4: /* 15c4 mov byte [0x6dc1],al */
  WB(c.s[3], (uint16_t)(0x6dc1), R8(0)); c.ip = 0x15c7; if (pc86_tick()) return 0; goto L_15c7;
L_15c7: /* 15c7 mov byte [0x6db0],0xff */
  WB(c.s[3], (uint16_t)(0x6db0), 0xff); c.ip = 0x15cc; if (pc86_tick()) return 0; goto L_15cc;
L_15cc: /* 15cc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_15cd: /* 15cd mov al,dh */
  R8(0) = R8(6); c.ip = 0x15cf; if (pc86_tick()) return 0; goto L_15cf;
L_15cf: /* 15cf and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x15d1; if (pc86_tick()) return 0; goto L_15d1;
L_15d1: /* 15d1 cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x15d3; if (pc86_tick()) return 0; goto L_15d3;
L_15d3: /* 15d3 jnz 0x1645 */
  if (pc86_cond(5)) { c.ip = 0x1645; if (pc86_tick()) return 0; return 0; } c.ip = 0x15d5; if (pc86_tick()) return 0; goto L_15d5;
L_15d5: /* 15d5 nop */
  ; c.ip = 0x15d6; if (pc86_tick()) return 0; goto L_15d6;
L_15d6: /* 15d6 nop */
  ; c.ip = 0x15d7; if (pc86_tick()) return 0; goto L_15d7;
L_15d7: /* 15d7 nop */
  ; c.ip = 0x15d8; if (pc86_tick()) return 0; goto L_15d8;
L_15d8: /* 15d8 mov byte [0x6db1],0xff */
  WB(c.s[3], (uint16_t)(0x6db1), 0xff); c.ip = 0x15dd; if (pc86_tick()) return 0; goto L_15dd;
L_15dd: /* 15dd mov al,byte [0x6dcc] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcc)); c.ip = 0x15e0; if (pc86_tick()) return 0; goto L_15e0;
L_15e0: /* 15e0 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15e2; if (pc86_tick()) return 0; goto L_15e2;
L_15e2: /* 15e2 jz 0x15e8 */
  if (pc86_cond(4)) { c.ip = 0x15e8; if (pc86_tick()) return 0; goto L_15e8; } c.ip = 0x15e4; if (pc86_tick()) return 0; goto L_15e4;
L_15e4: /* 15e4 nop */
  ; c.ip = 0x15e5; if (pc86_tick()) return 0; goto L_15e5;
L_15e5: /* 15e5 nop */
  ; c.ip = 0x15e6; if (pc86_tick()) return 0; goto L_15e6;
L_15e6: /* 15e6 nop */
  ; c.ip = 0x15e7; if (pc86_tick()) return 0; goto L_15e7;
L_15e7: /* 15e7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_15e8: /* 15e8 mov byte [0x6dcc],0xff */
  WB(c.s[3], (uint16_t)(0x6dcc), 0xff); c.ip = 0x15ed; if (pc86_tick()) return 0; goto L_15ed;
L_15ed: /* 15ed mov al,byte [0x6ef4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ef4)); c.ip = 0x15f0; if (pc86_tick()) return 0; goto L_15f0;
L_15f0: /* 15f0 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15f2; if (pc86_tick()) return 0; goto L_15f2;
L_15f2: /* 15f2 jz 0x15f8 */
  if (pc86_cond(4)) { c.ip = 0x15f8; if (pc86_tick()) return 0; goto L_15f8; } c.ip = 0x15f4; if (pc86_tick()) return 0; goto L_15f4;
L_15f4: /* 15f4 nop */
  ; c.ip = 0x15f5; if (pc86_tick()) return 0; goto L_15f5;
L_15f5: /* 15f5 nop */
  ; c.ip = 0x15f6; if (pc86_tick()) return 0; goto L_15f6;
L_15f6: /* 15f6 nop */
  ; c.ip = 0x15f7; if (pc86_tick()) return 0; goto L_15f7;
L_15f7: /* 15f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_15f8: /* 15f8 mov al,byte [0x6e8b] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8b)); c.ip = 0x15fb; if (pc86_tick()) return 0; goto L_15fb;
L_15fb: /* 15fb and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x15fd; if (pc86_tick()) return 0; goto L_15fd;
L_15fd: /* 15fd jnz 0x1603 */
  if (pc86_cond(5)) { c.ip = 0x1603; if (pc86_tick()) return 0; return 0; } c.ip = 0x15ff; if (pc86_tick()) return 0; goto L_15ff;
L_15ff: /* 15ff nop */
  ; c.ip = 0x1600; if (pc86_tick()) return 0; return 0;
}

static int cga_page_16(void)
{
  switch (c.ip) {
  case 0x1600: goto L_1600;
  case 0x1601: goto L_1601;
  case 0x1602: goto L_1602;
  case 0x1603: goto L_1603;
  case 0x1605: goto L_1605;
  case 0x1608: goto L_1608;
  case 0x160e: goto L_160e;
  case 0x1611: goto L_1611;
  case 0x1614: goto L_1614;
  case 0x1617: goto L_1617;
  case 0x161a: goto L_161a;
  case 0x161d: goto L_161d;
  case 0x1623: goto L_1623;
  case 0x1628: goto L_1628;
  case 0x162b: goto L_162b;
  case 0x162e: goto L_162e;
  case 0x1631: goto L_1631;
  case 0x1633: goto L_1633;
  case 0x1635: goto L_1635;
  case 0x1636: goto L_1636;
  case 0x1637: goto L_1637;
  case 0x1638: goto L_1638;
  case 0x1639: goto L_1639;
  case 0x163f: goto L_163f;
  case 0x1644: goto L_1644;
  case 0x1645: goto L_1645;
  case 0x164a: goto L_164a;
  case 0x164f: goto L_164f;
  case 0x1652: goto L_1652;
  case 0x1654: goto L_1654;
  case 0x1655: goto L_1655;
  case 0x1656: goto L_1656;
  case 0x1657: goto L_1657;
  case 0x1658: goto L_1658;
  case 0x165d: goto L_165d;
  case 0x165f: goto L_165f;
  case 0x1660: goto L_1660;
  case 0x1661: goto L_1661;
  case 0x1662: goto L_1662;
  case 0x1663: goto L_1663;
  case 0x1666: goto L_1666;
  case 0x1668: goto L_1668;
  case 0x166a: goto L_166a;
  case 0x166b: goto L_166b;
  case 0x166c: goto L_166c;
  case 0x166d: goto L_166d;
  case 0x166e: goto L_166e;
  case 0x1670: goto L_1670;
  case 0x1673: goto L_1673;
  case 0x1678: goto L_1678;
  case 0x167d: goto L_167d;
  case 0x1680: goto L_1680;
  case 0x1683: goto L_1683;
  case 0x1686: goto L_1686;
  case 0x1689: goto L_1689;
  case 0x168a: goto L_168a;
  case 0x168d: goto L_168d;
  case 0x168f: goto L_168f;
  case 0x1690: goto L_1690;
  case 0x1691: goto L_1691;
  case 0x1692: goto L_1692;
  case 0x1695: goto L_1695;
  case 0x1697: goto L_1697;
  case 0x1698: goto L_1698;
  case 0x1699: goto L_1699;
  case 0x169a: goto L_169a;
  case 0x169f: goto L_169f;
  case 0x16a0: goto L_16a0;
  case 0x16a6: goto L_16a6;
  case 0x16ab: goto L_16ab;
  case 0x16ae: goto L_16ae;
  case 0x16b1: goto L_16b1;
  case 0x16b4: goto L_16b4;
  case 0x16b7: goto L_16b7;
  case 0x16b9: goto L_16b9;
  case 0x16ba: goto L_16ba;
  case 0x16bb: goto L_16bb;
  case 0x16bc: goto L_16bc;
  case 0x16bf: goto L_16bf;
  case 0x16c2: goto L_16c2;
  case 0x16c4: goto L_16c4;
  case 0x16c5: goto L_16c5;
  case 0x16c6: goto L_16c6;
  case 0x16c7: goto L_16c7;
  case 0x16ca: goto L_16ca;
  case 0x16cc: goto L_16cc;
  case 0x16ce: goto L_16ce;
  case 0x16cf: goto L_16cf;
  case 0x16d0: goto L_16d0;
  case 0x16d1: goto L_16d1;
  case 0x16d4: goto L_16d4;
  case 0x16d6: goto L_16d6;
  case 0x16d8: goto L_16d8;
  case 0x16da: goto L_16da;
  case 0x16db: goto L_16db;
  case 0x16dc: goto L_16dc;
  case 0x16dd: goto L_16dd;
  case 0x16e0: goto L_16e0;
  case 0x16e2: goto L_16e2;
  case 0x16e4: goto L_16e4;
  case 0x16e7: goto L_16e7;
  case 0x16ec: goto L_16ec;
  case 0x16ed: goto L_16ed;
  case 0x16f2: goto L_16f2;
  case 0x16f5: goto L_16f5;
  case 0x16f8: goto L_16f8;
  case 0x16fa: goto L_16fa;
  case 0x16fc: goto L_16fc;
  case 0x16fd: goto L_16fd;
  case 0x16fe: goto L_16fe;
  case 0x16ff: goto L_16ff;
  default: return 2;
  }
L_1600: /* 1600 nop */
  ; c.ip = 0x1601; if (pc86_tick()) return 0; goto L_1601;
L_1601: /* 1601 nop */
  ; c.ip = 0x1602; if (pc86_tick()) return 0; goto L_1602;
L_1602: /* 1602 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1603: /* 1603 dec al */
  if (pc_hook_trainer()) { c.ip = 0x1605; if (pc86_tick()) return 0; goto L_1605; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1605; if (pc86_tick()) return 0; goto L_1605;
L_1605: /* 1605 mov byte [0x6e8b],al */
  WB(c.s[3], (uint16_t)(0x6e8b), R8(0)); c.ip = 0x1608; if (pc86_tick()) return 0; goto L_1608;
L_1608: /* 1608 mov word [0x6ef4],0x2 */
  WW(c.s[3], (uint16_t)(0x6ef4), 0x2); c.ip = 0x160e; if (pc86_tick()) return 0; goto L_160e;
L_160e: /* 160e mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1611; if (pc86_tick()) return 0; goto L_1611;
L_1611: /* 1611 add ax,0x6 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x6, 1); c.r[0] = v; } c.ip = 0x1614; if (pc86_tick()) return 0; goto L_1614;
L_1614: /* 1614 mov word [0x6ef8],ax */
  WW(c.s[3], (uint16_t)(0x6ef8), c.r[0]); c.ip = 0x1617; if (pc86_tick()) return 0; goto L_1617;
L_1617: /* 1617 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x161a; if (pc86_tick()) return 0; goto L_161a;
L_161a: /* 161a mov byte [0x6ef6],al */
  WB(c.s[3], (uint16_t)(0x6ef6), R8(0)); c.ip = 0x161d; if (pc86_tick()) return 0; goto L_161d;
L_161d: /* 161d mov word [0x6dcd],0x8 */
  WW(c.s[3], (uint16_t)(0x6dcd), 0x8); c.ip = 0x1623; if (pc86_tick()) return 0; goto L_1623;
L_1623: /* 1623 mov byte [0x6efc],0x20 */
  WB(c.s[3], (uint16_t)(0x6efc), 0x20); c.ip = 0x1628; if (pc86_tick()) return 0; goto L_1628;
L_1628: /* 1628 mov ax,0x6de2 */
  c.r[0] = 0x6de2; c.ip = 0x162b; if (pc86_tick()) return 0; goto L_162b;
L_162b: /* 162b mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x162e; if (pc86_tick()) return 0; goto L_162e;
L_162e: /* 162e mov al,byte [0x6dbf] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbf)); c.ip = 0x1631; if (pc86_tick()) return 0; goto L_1631;
L_1631: /* 1631 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1633; if (pc86_tick()) return 0; goto L_1633;
L_1633: /* 1633 jnz 0x1639 */
  if (pc86_cond(5)) { c.ip = 0x1639; if (pc86_tick()) return 0; goto L_1639; } c.ip = 0x1635; if (pc86_tick()) return 0; goto L_1635;
L_1635: /* 1635 nop */
  ; c.ip = 0x1636; if (pc86_tick()) return 0; goto L_1636;
L_1636: /* 1636 nop */
  ; c.ip = 0x1637; if (pc86_tick()) return 0; goto L_1637;
L_1637: /* 1637 nop */
  ; c.ip = 0x1638; if (pc86_tick()) return 0; goto L_1638;
L_1638: /* 1638 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1639: /* 1639 mov word [0x6dcd],0xfff8 */
  WW(c.s[3], (uint16_t)(0x6dcd), 0xfff8); c.ip = 0x163f; if (pc86_tick()) return 0; goto L_163f;
L_163f: /* 163f mov byte [0x6efc],0x21 */
  WB(c.s[3], (uint16_t)(0x6efc), 0x21); c.ip = 0x1644; if (pc86_tick()) return 0; goto L_1644;
L_1644: /* 1644 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1645: /* 1645 mov byte [0x6dcc],0x0 */
  WB(c.s[3], (uint16_t)(0x6dcc), 0x0); c.ip = 0x164a; if (pc86_tick()) return 0; goto L_164a;
L_164a: /* 164a mov byte [0x6dbe],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbe), 0x0); c.ip = 0x164f; if (pc86_tick()) return 0; goto L_164f;
L_164f: /* 164f test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x1652; if (pc86_tick()) return 0; goto L_1652;
L_1652: /* 1652 jnz 0x1658 */
  if (pc86_cond(5)) { c.ip = 0x1658; if (pc86_tick()) return 0; goto L_1658; } c.ip = 0x1654; if (pc86_tick()) return 0; goto L_1654;
L_1654: /* 1654 nop */
  ; c.ip = 0x1655; if (pc86_tick()) return 0; goto L_1655;
L_1655: /* 1655 nop */
  ; c.ip = 0x1656; if (pc86_tick()) return 0; goto L_1656;
L_1656: /* 1656 nop */
  ; c.ip = 0x1657; if (pc86_tick()) return 0; goto L_1657;
L_1657: /* 1657 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1658: /* 1658 test byte [0x6f24],0xff */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6f24)), 0xff, 0); c.ip = 0x165d; if (pc86_tick()) return 0; goto L_165d;
L_165d: /* 165d jz 0x1663 */
  if (pc86_cond(4)) { c.ip = 0x1663; if (pc86_tick()) return 0; goto L_1663; } c.ip = 0x165f; if (pc86_tick()) return 0; goto L_165f;
L_165f: /* 165f nop */
  ; c.ip = 0x1660; if (pc86_tick()) return 0; goto L_1660;
L_1660: /* 1660 nop */
  ; c.ip = 0x1661; if (pc86_tick()) return 0; goto L_1661;
L_1661: /* 1661 nop */
  ; c.ip = 0x1662; if (pc86_tick()) return 0; goto L_1662;
L_1662: /* 1662 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1663: /* 1663 mov al,byte [0x6e8d] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6e8d)); c.ip = 0x1666; if (pc86_tick()) return 0; goto L_1666;
L_1666: /* 1666 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1668; if (pc86_tick()) return 0; goto L_1668;
L_1668: /* 1668 jnz 0x166e */
  if (pc86_cond(5)) { c.ip = 0x166e; if (pc86_tick()) return 0; goto L_166e; } c.ip = 0x166a; if (pc86_tick()) return 0; goto L_166a;
L_166a: /* 166a nop */
  ; c.ip = 0x166b; if (pc86_tick()) return 0; goto L_166b;
L_166b: /* 166b nop */
  ; c.ip = 0x166c; if (pc86_tick()) return 0; goto L_166c;
L_166c: /* 166c nop */
  ; c.ip = 0x166d; if (pc86_tick()) return 0; goto L_166d;
L_166d: /* 166d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_166e: /* 166e dec al */
  if (pc_hook_trainer()) { c.ip = 0x1670; if (pc86_tick()) return 0; goto L_1670; }
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1670; if (pc86_tick()) return 0; goto L_1670;
L_1670: /* 1670 mov byte [0x6e8d],al */
  WB(c.s[3], (uint16_t)(0x6e8d), R8(0)); c.ip = 0x1673; if (pc86_tick()) return 0; goto L_1673;
L_1673: /* 1673 mov byte [0x6f24],0x3 */
  WB(c.s[3], (uint16_t)(0x6f24), 0x3); c.ip = 0x1678; if (pc86_tick()) return 0; goto L_1678;
L_1678: /* 1678 mov byte [0x6dc7],0x2d */
  WB(c.s[3], (uint16_t)(0x6dc7), 0x2d); c.ip = 0x167d; if (pc86_tick()) return 0; goto L_167d;
L_167d: /* 167d mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1680; if (pc86_tick()) return 0; goto L_1680;
L_1680: /* 1680 mov byte [0x6f26],al */
  WB(c.s[3], (uint16_t)(0x6f26), R8(0)); c.ip = 0x1683; if (pc86_tick()) return 0; goto L_1683;
L_1683: /* 1683 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1686; if (pc86_tick()) return 0; goto L_1686;
L_1686: /* 1686 mov word [0x6f28],ax */
  WW(c.s[3], (uint16_t)(0x6f28), c.r[0]); c.ip = 0x1689; if (pc86_tick()) return 0; goto L_1689;
L_1689: /* 1689 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_168a: /* 168a test dh,0x8 */
  pc86_alu(4, R8(6), 0x8, 0); c.ip = 0x168d; if (pc86_tick()) return 0; goto L_168d;
L_168d: /* 168d jz 0x16b4 */
  if (pc86_cond(4)) { c.ip = 0x16b4; if (pc86_tick()) return 0; goto L_16b4; } c.ip = 0x168f; if (pc86_tick()) return 0; goto L_168f;
L_168f: /* 168f nop */
  ; c.ip = 0x1690; if (pc86_tick()) return 0; goto L_1690;
L_1690: /* 1690 nop */
  ; c.ip = 0x1691; if (pc86_tick()) return 0; goto L_1691;
L_1691: /* 1691 nop */
  ; c.ip = 0x1692; if (pc86_tick()) return 0; goto L_1692;
L_1692: /* 1692 test cl,0x2 */
  pc86_alu(4, R8(1), 0x2, 0); c.ip = 0x1695; if (pc86_tick()) return 0; goto L_1695;
L_1695: /* 1695 jz 0x16a0 */
  if (pc86_cond(4)) { c.ip = 0x16a0; if (pc86_tick()) return 0; goto L_16a0; } c.ip = 0x1697; if (pc86_tick()) return 0; goto L_1697;
L_1697: /* 1697 nop */
  ; c.ip = 0x1698; if (pc86_tick()) return 0; goto L_1698;
L_1698: /* 1698 nop */
  ; c.ip = 0x1699; if (pc86_tick()) return 0; goto L_1699;
L_1699: /* 1699 nop */
  ; c.ip = 0x169a; if (pc86_tick()) return 0; goto L_169a;
L_169a: /* 169a mov byte [0x6db3],0xff */
  WB(c.s[3], (uint16_t)(0x6db3), 0xff); c.ip = 0x169f; if (pc86_tick()) return 0; goto L_169f;
L_169f: /* 169f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16a0: /* 16a0 mov word [0x6db6],0xfa80 */
  if (pc_hook_no_jump()) { c.ip = 0x16b4; if (pc86_tick()) return 0; goto L_16b4; }
  WW(c.s[3], (uint16_t)(0x6db6), 0xfa80); c.ip = 0x16a6; if (pc86_tick()) return 0; goto L_16a6;
L_16a6: /* 16a6 mov byte [0x6db8],0x0 */
  WB(c.s[3], (uint16_t)(0x6db8), 0x0); c.ip = 0x16ab; if (pc86_tick()) return 0; goto L_16ab;
L_16ab: /* 16ab mov ax,0x6e2f */
  c.r[0] = 0x6e2f; c.ip = 0x16ae; if (pc86_tick()) return 0; goto L_16ae;
L_16ae: /* 16ae mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x16b1; if (pc86_tick()) return 0; goto L_16b1;
L_16b1: /* 16b1 jmp 0x14a0 */
  c.ip = 0x14a0; if (pc86_tick()) return 0; return 0;
L_16b4: /* 16b4 test dh,0x4 */
  pc86_alu(4, R8(6), 0x4, 0); c.ip = 0x16b7; if (pc86_tick()) return 0; goto L_16b7;
L_16b7: /* 16b7 jnz 0x16bf */
  if (pc86_cond(5)) { c.ip = 0x16bf; if (pc86_tick()) return 0; goto L_16bf; } c.ip = 0x16b9; if (pc86_tick()) return 0; goto L_16b9;
L_16b9: /* 16b9 nop */
  ; c.ip = 0x16ba; if (pc86_tick()) return 0; goto L_16ba;
L_16ba: /* 16ba nop */
  ; c.ip = 0x16bb; if (pc86_tick()) return 0; goto L_16bb;
L_16bb: /* 16bb nop */
  ; c.ip = 0x16bc; if (pc86_tick()) return 0; goto L_16bc;
L_16bc: /* 16bc jmp 0x14a0 */
  c.ip = 0x14a0; if (pc86_tick()) return 0; return 0;
L_16bf: /* 16bf test cl,0x80 */
  pc86_alu(4, R8(1), 0x80, 0); c.ip = 0x16c2; if (pc86_tick()) return 0; goto L_16c2;
L_16c2: /* 16c2 jz 0x16ed */
  if (pc86_cond(4)) { c.ip = 0x16ed; if (pc86_tick()) return 0; goto L_16ed; } c.ip = 0x16c4; if (pc86_tick()) return 0; goto L_16c4;
L_16c4: /* 16c4 nop */
  ; c.ip = 0x16c5; if (pc86_tick()) return 0; goto L_16c5;
L_16c5: /* 16c5 nop */
  ; c.ip = 0x16c6; if (pc86_tick()) return 0; goto L_16c6;
L_16c6: /* 16c6 nop */
  ; c.ip = 0x16c7; if (pc86_tick()) return 0; goto L_16c7;
L_16c7: /* 16c7 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x16ca; if (pc86_tick()) return 0; goto L_16ca;
L_16ca: /* 16ca and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x16cc; if (pc86_tick()) return 0; goto L_16cc;
L_16cc: /* 16cc jnz 0x16ed */
  if (pc86_cond(5)) { c.ip = 0x16ed; if (pc86_tick()) return 0; goto L_16ed; } c.ip = 0x16ce; if (pc86_tick()) return 0; goto L_16ce;
L_16ce: /* 16ce nop */
  ; c.ip = 0x16cf; if (pc86_tick()) return 0; goto L_16cf;
L_16cf: /* 16cf nop */
  ; c.ip = 0x16d0; if (pc86_tick()) return 0; goto L_16d0;
L_16d0: /* 16d0 nop */
  ; c.ip = 0x16d1; if (pc86_tick()) return 0; goto L_16d1;
L_16d1: /* 16d1 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x16d4; if (pc86_tick()) return 0; goto L_16d4;
L_16d4: /* 16d4 and al,0x1f */
  { uint32_t v = pc86_alu(4, R8(0), 0x1f, 0); R8(0) = v; } c.ip = 0x16d6; if (pc86_tick()) return 0; goto L_16d6;
L_16d6: /* 16d6 cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x16d8; if (pc86_tick()) return 0; goto L_16d8;
L_16d8: /* 16d8 jnc 0x16ed */
  if (pc86_cond(3)) { c.ip = 0x16ed; if (pc86_tick()) return 0; goto L_16ed; } c.ip = 0x16da; if (pc86_tick()) return 0; goto L_16da;
L_16da: /* 16da nop */
  ; c.ip = 0x16db; if (pc86_tick()) return 0; goto L_16db;
L_16db: /* 16db nop */
  ; c.ip = 0x16dc; if (pc86_tick()) return 0; goto L_16dc;
L_16dc: /* 16dc nop */
  ; c.ip = 0x16dd; if (pc86_tick()) return 0; goto L_16dd;
L_16dd: /* 16dd mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x16e0; if (pc86_tick()) return 0; goto L_16e0;
L_16e0: /* 16e0 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x16e2; if (pc86_tick()) return 0; goto L_16e2;
L_16e2: /* 16e2 or al,0x4 */
  { uint32_t v = pc86_alu(1, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x16e4; if (pc86_tick()) return 0; goto L_16e4;
L_16e4: /* 16e4 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x16e7; if (pc86_tick()) return 0; goto L_16e7;
L_16e7: /* 16e7 mov byte [0x6db3],0xff */
  WB(c.s[3], (uint16_t)(0x6db3), 0xff); c.ip = 0x16ec; if (pc86_tick()) return 0; goto L_16ec;
L_16ec: /* 16ec ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_16ed: /* 16ed mov byte [0x6dae],0xff */
  WB(c.s[3], (uint16_t)(0x6dae), 0xff); c.ip = 0x16f2; if (pc86_tick()) return 0; goto L_16f2;
L_16f2: /* 16f2 jmp 0x14a0 */
  c.ip = 0x14a0; if (pc86_tick()) return 0; return 0;
L_16f5: /* 16f5 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x16f8; if (pc86_tick()) return 0; goto L_16f8;
L_16f8: /* 16f8 and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x16fa; if (pc86_tick()) return 0; goto L_16fa;
L_16fa: /* 16fa jnz 0x1705 */
  if (pc86_cond(5)) { c.ip = 0x1705; if (pc86_tick()) return 0; return 0; } c.ip = 0x16fc; if (pc86_tick()) return 0; goto L_16fc;
L_16fc: /* 16fc nop */
  ; c.ip = 0x16fd; if (pc86_tick()) return 0; goto L_16fd;
L_16fd: /* 16fd nop */
  ; c.ip = 0x16fe; if (pc86_tick()) return 0; goto L_16fe;
L_16fe: /* 16fe nop */
  ; c.ip = 0x16ff; if (pc86_tick()) return 0; goto L_16ff;
L_16ff: /* 16ff mov byte [0x6dbe],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbe), 0x0); c.ip = 0x1704; if (pc86_tick()) return 0; return 0;
}

static int cga_page_17(void)
{
  switch (c.ip) {
  case 0x1704: goto L_1704;
  case 0x1705: goto L_1705;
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
  case 0x171c: goto L_171c;
  case 0x171f: goto L_171f;
  case 0x1721: goto L_1721;
  case 0x1724: goto L_1724;
  case 0x1727: goto L_1727;
  case 0x172a: goto L_172a;
  case 0x172c: goto L_172c;
  case 0x172e: goto L_172e;
  case 0x1730: goto L_1730;
  case 0x1731: goto L_1731;
  case 0x1732: goto L_1732;
  case 0x1733: goto L_1733;
  case 0x1736: goto L_1736;
  case 0x1738: goto L_1738;
  case 0x1739: goto L_1739;
  case 0x173a: goto L_173a;
  case 0x173b: goto L_173b;
  case 0x1740: goto L_1740;
  case 0x1741: goto L_1741;
  case 0x1744: goto L_1744;
  case 0x1746: goto L_1746;
  case 0x1747: goto L_1747;
  case 0x1748: goto L_1748;
  case 0x1749: goto L_1749;
  case 0x174c: goto L_174c;
  case 0x174f: goto L_174f;
  case 0x1751: goto L_1751;
  case 0x1754: goto L_1754;
  case 0x1757: goto L_1757;
  case 0x1759: goto L_1759;
  case 0x175a: goto L_175a;
  case 0x175b: goto L_175b;
  case 0x175c: goto L_175c;
  case 0x175f: goto L_175f;
  case 0x1761: goto L_1761;
  case 0x1763: goto L_1763;
  case 0x1764: goto L_1764;
  case 0x1765: goto L_1765;
  case 0x1766: goto L_1766;
  case 0x1769: goto L_1769;
  case 0x176d: goto L_176d;
  case 0x1772: goto L_1772;
  case 0x1773: goto L_1773;
  case 0x1776: goto L_1776;
  case 0x1778: goto L_1778;
  case 0x177a: goto L_177a;
  case 0x177b: goto L_177b;
  case 0x177c: goto L_177c;
  case 0x177d: goto L_177d;
  case 0x177e: goto L_177e;
  case 0x1780: goto L_1780;
  case 0x1783: goto L_1783;
  case 0x1785: goto L_1785;
  case 0x1786: goto L_1786;
  case 0x1787: goto L_1787;
  case 0x1788: goto L_1788;
  case 0x178a: goto L_178a;
  case 0x178c: goto L_178c;
  case 0x178f: goto L_178f;
  case 0x1791: goto L_1791;
  case 0x1792: goto L_1792;
  case 0x1794: goto L_1794;
  case 0x1796: goto L_1796;
  case 0x1798: goto L_1798;
  case 0x179b: goto L_179b;
  case 0x179d: goto L_179d;
  case 0x17a0: goto L_17a0;
  case 0x17a3: goto L_17a3;
  case 0x17a6: goto L_17a6;
  case 0x17a8: goto L_17a8;
  case 0x17aa: goto L_17aa;
  case 0x17ac: goto L_17ac;
  case 0x17ad: goto L_17ad;
  case 0x17ae: goto L_17ae;
  case 0x17af: goto L_17af;
  case 0x17b0: goto L_17b0;
  case 0x17b3: goto L_17b3;
  case 0x17b6: goto L_17b6;
  case 0x17b8: goto L_17b8;
  case 0x17bb: goto L_17bb;
  case 0x17bd: goto L_17bd;
  case 0x17bf: goto L_17bf;
  case 0x17c1: goto L_17c1;
  case 0x17c2: goto L_17c2;
  case 0x17c3: goto L_17c3;
  case 0x17c4: goto L_17c4;
  case 0x17c5: goto L_17c5;
  case 0x17ca: goto L_17ca;
  case 0x17cd: goto L_17cd;
  case 0x17cf: goto L_17cf;
  case 0x17d1: goto L_17d1;
  case 0x17d2: goto L_17d2;
  case 0x17d3: goto L_17d3;
  case 0x17d4: goto L_17d4;
  case 0x17d5: goto L_17d5;
  case 0x17db: goto L_17db;
  case 0x17dc: goto L_17dc;
  case 0x17e0: goto L_17e0;
  case 0x17e4: goto L_17e4;
  case 0x17e6: goto L_17e6;
  case 0x17e7: goto L_17e7;
  case 0x17e8: goto L_17e8;
  case 0x17e9: goto L_17e9;
  case 0x17ed: goto L_17ed;
  case 0x17f0: goto L_17f0;
  case 0x17f3: goto L_17f3;
  case 0x17f6: goto L_17f6;
  case 0x17f9: goto L_17f9;
  case 0x17fc: goto L_17fc;
  case 0x17ff: goto L_17ff;
  default: return 2;
  }
L_1704: /* 1704 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1705: /* 1705 and al,0xc */
  { uint32_t v = pc86_alu(4, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1707; if (pc86_tick()) return 0; goto L_1707;
L_1707: /* 1707 jz 0x1773 */
  if (pc86_cond(4)) { c.ip = 0x1773; if (pc86_tick()) return 0; goto L_1773; } c.ip = 0x1709; if (pc86_tick()) return 0; goto L_1709;
L_1709: /* 1709 nop */
  ; c.ip = 0x170a; if (pc86_tick()) return 0; goto L_170a;
L_170a: /* 170a nop */
  ; c.ip = 0x170b; if (pc86_tick()) return 0; goto L_170b;
L_170b: /* 170b nop */
  ; c.ip = 0x170c; if (pc86_tick()) return 0; goto L_170c;
L_170c: /* 170c mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x170f; if (pc86_tick()) return 0; goto L_170f;
L_170f: /* 170f cmp al,0x8 */
  pc86_alu(7, R8(0), 0x8, 0); c.ip = 0x1711; if (pc86_tick()) return 0; goto L_1711;
L_1711: /* 1711 jnz 0x171c */
  if (pc86_cond(5)) { c.ip = 0x171c; if (pc86_tick()) return 0; goto L_171c; } c.ip = 0x1713; if (pc86_tick()) return 0; goto L_1713;
L_1713: /* 1713 nop */
  ; c.ip = 0x1714; if (pc86_tick()) return 0; goto L_1714;
L_1714: /* 1714 nop */
  ; c.ip = 0x1715; if (pc86_tick()) return 0; goto L_1715;
L_1715: /* 1715 nop */
  ; c.ip = 0x1716; if (pc86_tick()) return 0; goto L_1716;
L_1716: /* 1716 mov cx,0xfffe */
  c.r[1] = 0xfffe; c.ip = 0x1719; if (pc86_tick()) return 0; goto L_1719;
L_1719: /* 1719 jmp 0x171f */
  c.ip = 0x171f; if (pc86_tick()) return 0; goto L_171f;
L_171b: /* 171b nop */
  ; c.ip = 0x171c; if (pc86_tick()) return 0; goto L_171c;
L_171c: /* 171c mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x171f; if (pc86_tick()) return 0; goto L_171f;
L_171f: /* 171f add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x1721; if (pc86_tick()) return 0; goto L_1721;
L_1721: /* 1721 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1724; if (pc86_tick()) return 0; goto L_1724;
L_1724: /* 1724 call 0x103e */
  pc86_push(0x1727); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_1727: /* 1727 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x172a; if (pc86_tick()) return 0; goto L_172a;
L_172a: /* 172a mov cl,al */
  R8(1) = R8(0); c.ip = 0x172c; if (pc86_tick()) return 0; goto L_172c;
L_172c: /* 172c and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x172e; if (pc86_tick()) return 0; goto L_172e;
L_172e: /* 172e jz 0x1749 */
  if (pc86_cond(4)) { c.ip = 0x1749; if (pc86_tick()) return 0; goto L_1749; } c.ip = 0x1730; if (pc86_tick()) return 0; goto L_1730;
L_1730: /* 1730 nop */
  ; c.ip = 0x1731; if (pc86_tick()) return 0; goto L_1731;
L_1731: /* 1731 nop */
  ; c.ip = 0x1732; if (pc86_tick()) return 0; goto L_1732;
L_1732: /* 1732 nop */
  ; c.ip = 0x1733; if (pc86_tick()) return 0; goto L_1733;
L_1733: /* 1733 test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x1736; if (pc86_tick()) return 0; goto L_1736;
L_1736: /* 1736 jnz 0x1741 */
  if (pc86_cond(5)) { c.ip = 0x1741; if (pc86_tick()) return 0; goto L_1741; } c.ip = 0x1738; if (pc86_tick()) return 0; goto L_1738;
L_1738: /* 1738 nop */
  ; c.ip = 0x1739; if (pc86_tick()) return 0; goto L_1739;
L_1739: /* 1739 nop */
  ; c.ip = 0x173a; if (pc86_tick()) return 0; goto L_173a;
L_173a: /* 173a nop */
  ; c.ip = 0x173b; if (pc86_tick()) return 0; goto L_173b;
L_173b: /* 173b mov byte [0x6db3],0x0 */
  WB(c.s[3], (uint16_t)(0x6db3), 0x0); c.ip = 0x1740; if (pc86_tick()) return 0; goto L_1740;
L_1740: /* 1740 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1741: /* 1741 test cl,0x10 */
  pc86_alu(4, R8(1), 0x10, 0); c.ip = 0x1744; if (pc86_tick()) return 0; goto L_1744;
L_1744: /* 1744 jz 0x1773 */
  if (pc86_cond(4)) { c.ip = 0x1773; if (pc86_tick()) return 0; goto L_1773; } c.ip = 0x1746; if (pc86_tick()) return 0; goto L_1746;
L_1746: /* 1746 nop */
  ; c.ip = 0x1747; if (pc86_tick()) return 0; goto L_1747;
L_1747: /* 1747 nop */
  ; c.ip = 0x1748; if (pc86_tick()) return 0; goto L_1748;
L_1748: /* 1748 nop */
  ; c.ip = 0x1749; if (pc86_tick()) return 0; goto L_1749;
L_1749: /* 1749 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x174c; if (pc86_tick()) return 0; goto L_174c;
L_174c: /* 174c test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x174f; if (pc86_tick()) return 0; goto L_174f;
L_174f: /* 174f jz 0x1754 */
  if (pc86_cond(4)) { c.ip = 0x1754; if (pc86_tick()) return 0; goto L_1754; } c.ip = 0x1751; if (pc86_tick()) return 0; goto L_1751;
L_1751: /* 1751 jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x1754; if (pc86_tick()) return 0; goto L_1754; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_1754: /* 1754 test cl,0x82 */
  pc86_alu(4, R8(1), 0x82, 0); c.ip = 0x1757; if (pc86_tick()) return 0; goto L_1757;
L_1757: /* 1757 jnz 0x1773 */
  if (pc86_cond(5)) { c.ip = 0x1773; if (pc86_tick()) return 0; goto L_1773; } c.ip = 0x1759; if (pc86_tick()) return 0; goto L_1759;
L_1759: /* 1759 nop */
  ; c.ip = 0x175a; if (pc86_tick()) return 0; goto L_175a;
L_175a: /* 175a nop */
  ; c.ip = 0x175b; if (pc86_tick()) return 0; goto L_175b;
L_175b: /* 175b nop */
  ; c.ip = 0x175c; if (pc86_tick()) return 0; goto L_175c;
L_175c: /* 175c mov dx,0x100 */
  c.r[2] = 0x100; c.ip = 0x175f; if (pc86_tick()) return 0; goto L_175f;
L_175f: /* 175f or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1761; if (pc86_tick()) return 0; goto L_1761;
L_1761: /* 1761 jns 0x1769 */
  if (pc86_cond(9)) { c.ip = 0x1769; if (pc86_tick()) return 0; goto L_1769; } c.ip = 0x1763; if (pc86_tick()) return 0; goto L_1763;
L_1763: /* 1763 nop */
  ; c.ip = 0x1764; if (pc86_tick()) return 0; goto L_1764;
L_1764: /* 1764 nop */
  ; c.ip = 0x1765; if (pc86_tick()) return 0; goto L_1765;
L_1765: /* 1765 nop */
  ; c.ip = 0x1766; if (pc86_tick()) return 0; goto L_1766;
L_1766: /* 1766 mov dx,0xfd00 */
  c.r[2] = 0xfd00; c.ip = 0x1769; if (pc86_tick()) return 0; goto L_1769;
L_1769: /* 1769 mov word [0x6db6],dx */
  WW(c.s[3], (uint16_t)(0x6db6), c.r[2]); c.ip = 0x176d; if (pc86_tick()) return 0; goto L_176d;
L_176d: /* 176d mov byte [0x6db3],0x0 */
  WB(c.s[3], (uint16_t)(0x6db3), 0x0); c.ip = 0x1772; if (pc86_tick()) return 0; goto L_1772;
L_1772: /* 1772 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1773: /* 1773 mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x1776; if (pc86_tick()) return 0; goto L_1776;
L_1776: /* 1776 and al,0x3 */
  { uint32_t v = pc86_alu(4, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x1778; if (pc86_tick()) return 0; goto L_1778;
L_1778: /* 1778 jnz 0x177e */
  if (pc86_cond(5)) { c.ip = 0x177e; if (pc86_tick()) return 0; goto L_177e; } c.ip = 0x177a; if (pc86_tick()) return 0; goto L_177a;
L_177a: /* 177a nop */
  ; c.ip = 0x177b; if (pc86_tick()) return 0; goto L_177b;
L_177b: /* 177b nop */
  ; c.ip = 0x177c; if (pc86_tick()) return 0; goto L_177c;
L_177c: /* 177c nop */
  ; c.ip = 0x177d; if (pc86_tick()) return 0; goto L_177d;
L_177d: /* 177d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_177e: /* 177e cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x1780; if (pc86_tick()) return 0; goto L_1780;
L_1780: /* 1780 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x1783; if (pc86_tick()) return 0; goto L_1783;
L_1783: /* 1783 jz 0x1792 */
  if (pc86_cond(4)) { c.ip = 0x1792; if (pc86_tick()) return 0; goto L_1792; } c.ip = 0x1785; if (pc86_tick()) return 0; goto L_1785;
L_1785: /* 1785 nop */
  ; c.ip = 0x1786; if (pc86_tick()) return 0; goto L_1786;
L_1786: /* 1786 nop */
  ; c.ip = 0x1787; if (pc86_tick()) return 0; goto L_1787;
L_1787: /* 1787 nop */
  ; c.ip = 0x1788; if (pc86_tick()) return 0; goto L_1788;
L_1788: /* 1788 add al,0xfe */
  { uint32_t v = pc86_alu(0, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x178a; if (pc86_tick()) return 0; goto L_178a;
L_178a: /* 178a jc 0x178f */
  if (pc86_cond(2)) { c.ip = 0x178f; if (pc86_tick()) return 0; goto L_178f; } c.ip = 0x178c; if (pc86_tick()) return 0; goto L_178c;
L_178c: /* 178c jmp 0x1831 */
  c.ip = 0x1831; if (pc86_tick()) return 0; return 0;
L_178f: /* 178f jmp 0x179b */
  c.ip = 0x179b; if (pc86_tick()) return 0; goto L_179b;
L_1791: /* 1791 nop */
  ; c.ip = 0x1792; if (pc86_tick()) return 0; goto L_1792;
L_1792: /* 1792 add al,0x2 */
  { uint32_t v = pc86_alu(0, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x1794; if (pc86_tick()) return 0; goto L_1794;
L_1794: /* 1794 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x1796; if (pc86_tick()) return 0; goto L_1796;
L_1796: /* 1796 jc 0x179b */
  if (pc86_cond(2)) { c.ip = 0x179b; if (pc86_tick()) return 0; goto L_179b; } c.ip = 0x1798; if (pc86_tick()) return 0; goto L_1798;
L_1798: /* 1798 jmp 0x1841 */
  c.ip = 0x1841; if (pc86_tick()) return 0; return 0;
L_179b: /* 179b mov bl,al */
  R8(3) = R8(0); c.ip = 0x179d; if (pc86_tick()) return 0; goto L_179d;
L_179d: /* 179d mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x17a0; if (pc86_tick()) return 0; goto L_17a0;
L_17a0: /* 17a0 call 0x103e */
  pc86_push(0x17a3); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_17a3: /* 17a3 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x17a6; if (pc86_tick()) return 0; goto L_17a6;
L_17a6: /* 17a6 mov cl,al */
  R8(1) = R8(0); c.ip = 0x17a8; if (pc86_tick()) return 0; goto L_17a8;
L_17a8: /* 17a8 and al,0x60 */
  { uint32_t v = pc86_alu(4, R8(0), 0x60, 0); R8(0) = v; } c.ip = 0x17aa; if (pc86_tick()) return 0; goto L_17aa;
L_17aa: /* 17aa jz 0x17b0 */
  if (pc86_cond(4)) { c.ip = 0x17b0; if (pc86_tick()) return 0; goto L_17b0; } c.ip = 0x17ac; if (pc86_tick()) return 0; goto L_17ac;
L_17ac: /* 17ac nop */
  ; c.ip = 0x17ad; if (pc86_tick()) return 0; goto L_17ad;
L_17ad: /* 17ad nop */
  ; c.ip = 0x17ae; if (pc86_tick()) return 0; goto L_17ae;
L_17ae: /* 17ae nop */
  ; c.ip = 0x17af; if (pc86_tick()) return 0; goto L_17af;
L_17af: /* 17af ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17b0: /* 17b0 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x17b3; if (pc86_tick()) return 0; goto L_17b3;
L_17b3: /* 17b3 test cl,0x4 */
  pc86_alu(4, R8(1), 0x4, 0); c.ip = 0x17b6; if (pc86_tick()) return 0; goto L_17b6;
L_17b6: /* 17b6 jz 0x17bb */
  if (pc86_cond(4)) { c.ip = 0x17bb; if (pc86_tick()) return 0; goto L_17bb; } c.ip = 0x17b8; if (pc86_tick()) return 0; goto L_17b8;
L_17b8: /* 17b8 jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x17bb; if (pc86_tick()) return 0; goto L_17bb; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_17bb: /* 17bb mov al,cl */
  R8(0) = R8(1); c.ip = 0x17bd; if (pc86_tick()) return 0; goto L_17bd;
L_17bd: /* 17bd and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x17bf; if (pc86_tick()) return 0; goto L_17bf;
L_17bf: /* 17bf jz 0x17c5 */
  if (pc86_cond(4)) { c.ip = 0x17c5; if (pc86_tick()) return 0; goto L_17c5; } c.ip = 0x17c1; if (pc86_tick()) return 0; goto L_17c1;
L_17c1: /* 17c1 nop */
  ; c.ip = 0x17c2; if (pc86_tick()) return 0; goto L_17c2;
L_17c2: /* 17c2 nop */
  ; c.ip = 0x17c3; if (pc86_tick()) return 0; goto L_17c3;
L_17c3: /* 17c3 nop */
  ; c.ip = 0x17c4; if (pc86_tick()) return 0; goto L_17c4;
L_17c4: /* 17c4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17c5: /* 17c5 mov byte [0x6db3],0x0 */
  WB(c.s[3], (uint16_t)(0x6db3), 0x0); c.ip = 0x17ca; if (pc86_tick()) return 0; goto L_17ca;
L_17ca: /* 17ca mov al,byte [0x6db2] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db2)); c.ip = 0x17cd; if (pc86_tick()) return 0; goto L_17cd;
L_17cd: /* 17cd test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x17cf; if (pc86_tick()) return 0; goto L_17cf;
L_17cf: /* 17cf jnz 0x17d5 */
  if (pc86_cond(5)) { c.ip = 0x17d5; if (pc86_tick()) return 0; goto L_17d5; } c.ip = 0x17d1; if (pc86_tick()) return 0; goto L_17d1;
L_17d1: /* 17d1 nop */
  ; c.ip = 0x17d2; if (pc86_tick()) return 0; goto L_17d2;
L_17d2: /* 17d2 nop */
  ; c.ip = 0x17d3; if (pc86_tick()) return 0; goto L_17d3;
L_17d3: /* 17d3 nop */
  ; c.ip = 0x17d4; if (pc86_tick()) return 0; goto L_17d4;
L_17d4: /* 17d4 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17d5: /* 17d5 mov word [0x6db6],0xfd00 */
  WW(c.s[3], (uint16_t)(0x6db6), 0xfd00); c.ip = 0x17db; if (pc86_tick()) return 0; goto L_17db;
L_17db: /* 17db ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_17dc: /* 17dc mov byte [si+0x8],0x19 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x19); c.ip = 0x17e0; if (pc86_tick()) return 0; goto L_17e0;
L_17e0: /* 17e0 test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x17e4; if (pc86_tick()) return 0; goto L_17e4;
L_17e4: /* 17e4 jz 0x17ed */
  if (pc86_cond(4)) { c.ip = 0x17ed; if (pc86_tick()) return 0; goto L_17ed; } c.ip = 0x17e6; if (pc86_tick()) return 0; goto L_17e6;
L_17e6: /* 17e6 nop */
  ; c.ip = 0x17e7; if (pc86_tick()) return 0; goto L_17e7;
L_17e7: /* 17e7 nop */
  ; c.ip = 0x17e8; if (pc86_tick()) return 0; goto L_17e8;
L_17e8: /* 17e8 nop */
  ; c.ip = 0x17e9; if (pc86_tick()) return 0; goto L_17e9;
L_17e9: /* 17e9 mov byte [si+0x8],0x1a */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x1a); c.ip = 0x17ed; if (pc86_tick()) return 0; goto L_17ed;
L_17ed: /* 17ed mov al,byte [0x6dc0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dc0)); c.ip = 0x17f0; if (pc86_tick()) return 0; goto L_17f0;
L_17f0: /* 17f0 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x17f3; if (pc86_tick()) return 0; goto L_17f3;
L_17f3: /* 17f3 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x17f6; if (pc86_tick()) return 0; goto L_17f6;
L_17f6: /* 17f6 mov al,byte [0x6db8] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db8)); c.ip = 0x17f9; if (pc86_tick()) return 0; goto L_17f9;
L_17f9: /* 17f9 mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x17fc; if (pc86_tick()) return 0; goto L_17fc;
L_17fc: /* 17fc mov bl,byte [si+0x5] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x17ff; if (pc86_tick()) return 0; goto L_17ff;
L_17ff: /* 17ff mov cx,word [0x6db6] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x6db6)); c.ip = 0x1803; if (pc86_tick()) return 0; return 0;
}

static int cga_page_18(void)
{
  switch (c.ip) {
  case 0x1803: goto L_1803;
  case 0x1805: goto L_1805;
  case 0x1807: goto L_1807;
  case 0x1809: goto L_1809;
  case 0x180a: goto L_180a;
  case 0x180b: goto L_180b;
  case 0x180c: goto L_180c;
  case 0x180e: goto L_180e;
  case 0x1810: goto L_1810;
  case 0x1812: goto L_1812;
  case 0x1815: goto L_1815;
  case 0x1818: goto L_1818;
  case 0x181b: goto L_181b;
  case 0x181f: goto L_181f;
  case 0x1823: goto L_1823;
  case 0x1826: goto L_1826;
  case 0x1828: goto L_1828;
  case 0x1829: goto L_1829;
  case 0x182a: goto L_182a;
  case 0x182b: goto L_182b;
  case 0x1830: goto L_1830;
  case 0x1831: goto L_1831;
  case 0x1836: goto L_1836;
  case 0x183b: goto L_183b;
  case 0x1840: goto L_1840;
  case 0x1841: goto L_1841;
  case 0x1846: goto L_1846;
  case 0x184b: goto L_184b;
  case 0x1850: goto L_1850;
  case 0x1851: goto L_1851;
  case 0x1854: goto L_1854;
  case 0x1856: goto L_1856;
  case 0x1858: goto L_1858;
  case 0x1859: goto L_1859;
  case 0x185a: goto L_185a;
  case 0x185b: goto L_185b;
  case 0x185c: goto L_185c;
  case 0x185f: goto L_185f;
  case 0x1862: goto L_1862;
  case 0x1867: goto L_1867;
  case 0x186d: goto L_186d;
  case 0x1870: goto L_1870;
  case 0x1872: goto L_1872;
  case 0x1874: goto L_1874;
  case 0x1875: goto L_1875;
  case 0x1876: goto L_1876;
  case 0x1877: goto L_1877;
  case 0x187c: goto L_187c;
  case 0x187d: goto L_187d;
  case 0x1882: goto L_1882;
  case 0x1883: goto L_1883;
  case 0x1886: goto L_1886;
  case 0x1888: goto L_1888;
  case 0x188a: goto L_188a;
  case 0x188b: goto L_188b;
  case 0x188c: goto L_188c;
  case 0x188d: goto L_188d;
  case 0x1890: goto L_1890;
  case 0x1892: goto L_1892;
  case 0x1893: goto L_1893;
  case 0x1894: goto L_1894;
  case 0x1895: goto L_1895;
  case 0x1898: goto L_1898;
  case 0x189a: goto L_189a;
  case 0x189d: goto L_189d;
  case 0x18a0: goto L_18a0;
  case 0x18a3: goto L_18a3;
  case 0x18a7: goto L_18a7;
  case 0x18a9: goto L_18a9;
  case 0x18ac: goto L_18ac;
  case 0x18ae: goto L_18ae;
  case 0x18af: goto L_18af;
  case 0x18b0: goto L_18b0;
  case 0x18b1: goto L_18b1;
  case 0x18b2: goto L_18b2;
  case 0x18b5: goto L_18b5;
  case 0x18b7: goto L_18b7;
  case 0x18b8: goto L_18b8;
  case 0x18b9: goto L_18b9;
  case 0x18ba: goto L_18ba;
  case 0x18bc: goto L_18bc;
  case 0x18be: goto L_18be;
  case 0x18bf: goto L_18bf;
  case 0x18c0: goto L_18c0;
  case 0x18c1: goto L_18c1;
  case 0x18c4: goto L_18c4;
  case 0x18c6: goto L_18c6;
  case 0x18c9: goto L_18c9;
  case 0x18ca: goto L_18ca;
  case 0x18cd: goto L_18cd;
  case 0x18cf: goto L_18cf;
  case 0x18d1: goto L_18d1;
  case 0x18d2: goto L_18d2;
  case 0x18d3: goto L_18d3;
  case 0x18d4: goto L_18d4;
  case 0x18d7: goto L_18d7;
  case 0x18dc: goto L_18dc;
  case 0x18dd: goto L_18dd;
  case 0x18e0: goto L_18e0;
  case 0x18e2: goto L_18e2;
  case 0x18e4: goto L_18e4;
  case 0x18e5: goto L_18e5;
  case 0x18e6: goto L_18e6;
  case 0x18e7: goto L_18e7;
  case 0x18e9: goto L_18e9;
  case 0x18eb: goto L_18eb;
  case 0x18ec: goto L_18ec;
  case 0x18ed: goto L_18ed;
  case 0x18ee: goto L_18ee;
  case 0x18f1: goto L_18f1;
  case 0x18f4: goto L_18f4;
  case 0x18f8: goto L_18f8;
  case 0x18fa: goto L_18fa;
  case 0x18fc: goto L_18fc;
  case 0x18fd: goto L_18fd;
  case 0x18fe: goto L_18fe;
  case 0x18ff: goto L_18ff;
  default: return 2;
  }
L_1803: /* 1803 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1805; if (pc86_tick()) return 0; goto L_1805;
L_1805: /* 1805 or cx,cx */
  { uint32_t v = pc86_alu(1, c.r[1], c.r[1], 1); c.r[1] = v; } c.ip = 0x1807; if (pc86_tick()) return 0; goto L_1807;
L_1807: /* 1807 jns 0x180e */
  if (pc86_cond(9)) { c.ip = 0x180e; if (pc86_tick()) return 0; goto L_180e; } c.ip = 0x1809; if (pc86_tick()) return 0; goto L_1809;
L_1809: /* 1809 nop */
  ; c.ip = 0x180a; if (pc86_tick()) return 0; goto L_180a;
L_180a: /* 180a nop */
  ; c.ip = 0x180b; if (pc86_tick()) return 0; goto L_180b;
L_180b: /* 180b nop */
  ; c.ip = 0x180c; if (pc86_tick()) return 0; goto L_180c;
L_180c: /* 180c dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x180e; if (pc86_tick()) return 0; goto L_180e;
L_180e: /* 180e add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x1810; if (pc86_tick()) return 0; goto L_1810;
L_1810: /* 1810 adc bl,bh */
  { uint32_t v = pc86_alu(2, R8(3), R8(7), 0); R8(3) = v; } c.ip = 0x1812; if (pc86_tick()) return 0; goto L_1812;
L_1812: /* 1812 mov byte [0x6db8],al */
  WB(c.s[3], (uint16_t)(0x6db8), R8(0)); c.ip = 0x1815; if (pc86_tick()) return 0; goto L_1815;
L_1815: /* 1815 mov byte [si+0x4],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(4)); c.ip = 0x1818; if (pc86_tick()) return 0; goto L_1818;
L_1818: /* 1818 mov byte [si+0x5],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(3)); c.ip = 0x181b; if (pc86_tick()) return 0; goto L_181b;
L_181b: /* 181b add cx,0x80 */
  { uint32_t v = pc86_alu(0, c.r[1], 0x80, 1); c.r[1] = v; } c.ip = 0x181f; if (pc86_tick()) return 0; goto L_181f;
L_181f: /* 181f mov word [0x6db6],cx */
  WW(c.s[3], (uint16_t)(0x6db6), c.r[1]); c.ip = 0x1823; if (pc86_tick()) return 0; goto L_1823;
L_1823: /* 1823 cmp bl,0x1 */
  pc86_alu(7, R8(3), 0x1, 0); c.ip = 0x1826; if (pc86_tick()) return 0; goto L_1826;
L_1826: /* 1826 jnz 0x1830 */
  if (pc86_cond(5)) { c.ip = 0x1830; if (pc86_tick()) return 0; goto L_1830; } c.ip = 0x1828; if (pc86_tick()) return 0; goto L_1828;
L_1828: /* 1828 nop */
  ; c.ip = 0x1829; if (pc86_tick()) return 0; goto L_1829;
L_1829: /* 1829 nop */
  ; c.ip = 0x182a; if (pc86_tick()) return 0; goto L_182a;
L_182a: /* 182a nop */
  ; c.ip = 0x182b; if (pc86_tick()) return 0; goto L_182b;
L_182b: /* 182b mov byte [0x6dd8],0xff */
  WB(c.s[3], (uint16_t)(0x6dd8), 0xff); c.ip = 0x1830; if (pc86_tick()) return 0; goto L_1830;
L_1830: /* 1830 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1831: /* 1831 mov byte [0x6dbc],0xff */
  WB(c.s[3], (uint16_t)(0x6dbc), 0xff); c.ip = 0x1836; if (pc86_tick()) return 0; goto L_1836;
L_1836: /* 1836 mov byte [0x6dbd],0x0 */
  WB(c.s[3], (uint16_t)(0x6dbd), 0x0); c.ip = 0x183b; if (pc86_tick()) return 0; goto L_183b;
L_183b: /* 183b mov word [si+0x2],0xe2 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe2); c.ip = 0x1840; if (pc86_tick()) return 0; goto L_1840;
L_1840: /* 1840 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1841: /* 1841 mov byte [0x6dbc],0xff */
  WB(c.s[3], (uint16_t)(0x6dbc), 0xff); c.ip = 0x1846; if (pc86_tick()) return 0; goto L_1846;
L_1846: /* 1846 mov byte [0x6dbd],0x1 */
  WB(c.s[3], (uint16_t)(0x6dbd), 0x1); c.ip = 0x184b; if (pc86_tick()) return 0; goto L_184b;
L_184b: /* 184b mov word [si+0x2],0x4 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x4); c.ip = 0x1850; if (pc86_tick()) return 0; goto L_1850;
L_1850: /* 1850 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1851: /* 1851 mov al,byte [0x6dbb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbb)); c.ip = 0x1854; if (pc86_tick()) return 0; goto L_1854;
L_1854: /* 1854 or al,al */
  { uint32_t v = pc86_alu(1, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1856; if (pc86_tick()) return 0; goto L_1856;
L_1856: /* 1856 jz 0x185c */
  if (pc86_cond(4)) { c.ip = 0x185c; if (pc86_tick()) return 0; goto L_185c; } c.ip = 0x1858; if (pc86_tick()) return 0; goto L_1858;
L_1858: /* 1858 nop */
  ; c.ip = 0x1859; if (pc86_tick()) return 0; goto L_1859;
L_1859: /* 1859 nop */
  ; c.ip = 0x185a; if (pc86_tick()) return 0; goto L_185a;
L_185a: /* 185a nop */
  ; c.ip = 0x185b; if (pc86_tick()) return 0; goto L_185b;
L_185b: /* 185b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_185c: /* 185c mov ax,0x6def */
  c.r[0] = 0x6def; c.ip = 0x185f; if (pc86_tick()) return 0; goto L_185f;
L_185f: /* 185f mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x1862; if (pc86_tick()) return 0; goto L_1862;
L_1862: /* 1862 mov byte [0x6dbb],0xff */
  WB(c.s[3], (uint16_t)(0x6dbb), 0xff); c.ip = 0x1867; if (pc86_tick()) return 0; goto L_1867;
L_1867: /* 1867 mov word [0x6db6],0xfc00 */
  WW(c.s[3], (uint16_t)(0x6db6), 0xfc00); c.ip = 0x186d; if (pc86_tick()) return 0; goto L_186d;
L_186d: /* 186d mov al,byte [0x6ec6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0x1870; if (pc86_tick()) return 0; goto L_1870;
L_1870: /* 1870 cmp al,0x80 */
  pc86_alu(7, R8(0), 0x80, 0); c.ip = 0x1872; if (pc86_tick()) return 0; goto L_1872;
L_1872: /* 1872 jnc 0x187d */
  if (pc86_cond(3)) { c.ip = 0x187d; if (pc86_tick()) return 0; goto L_187d; } c.ip = 0x1874; if (pc86_tick()) return 0; goto L_1874;
L_1874: /* 1874 nop */
  ; c.ip = 0x1875; if (pc86_tick()) return 0; goto L_1875;
L_1875: /* 1875 nop */
  ; c.ip = 0x1876; if (pc86_tick()) return 0; goto L_1876;
L_1876: /* 1876 nop */
  ; c.ip = 0x1877; if (pc86_tick()) return 0; goto L_1877;
L_1877: /* 1877 mov byte [0x6dc0],0x3 */
  WB(c.s[3], (uint16_t)(0x6dc0), 0x3); c.ip = 0x187c; if (pc86_tick()) return 0; goto L_187c;
L_187c: /* 187c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_187d: /* 187d mov byte [0x6dc0],0xfd */
  WB(c.s[3], (uint16_t)(0x6dc0), 0xfd); c.ip = 0x1882; if (pc86_tick()) return 0; goto L_1882;
L_1882: /* 1882 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1883: /* 1883 mov al,byte [0x6dcd] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcd)); c.ip = 0x1886; if (pc86_tick()) return 0; goto L_1886;
L_1886: /* 1886 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1888; if (pc86_tick()) return 0; goto L_1888;
L_1888: /* 1888 jns 0x18b2 */
  if (pc86_cond(9)) { c.ip = 0x18b2; if (pc86_tick()) return 0; goto L_18b2; } c.ip = 0x188a; if (pc86_tick()) return 0; goto L_188a;
L_188a: /* 188a nop */
  ; c.ip = 0x188b; if (pc86_tick()) return 0; goto L_188b;
L_188b: /* 188b nop */
  ; c.ip = 0x188c; if (pc86_tick()) return 0; goto L_188c;
L_188c: /* 188c nop */
  ; c.ip = 0x188d; if (pc86_tick()) return 0; goto L_188d;
L_188d: /* 188d add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x1890; if (pc86_tick()) return 0; goto L_1890;
L_1890: /* 1890 jnc 0x18c6 */
  if (pc86_cond(3)) { c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6; } c.ip = 0x1892; if (pc86_tick()) return 0; goto L_1892;
L_1892: /* 1892 nop */
  ; c.ip = 0x1893; if (pc86_tick()) return 0; goto L_1893;
L_1893: /* 1893 nop */
  ; c.ip = 0x1894; if (pc86_tick()) return 0; goto L_1894;
L_1894: /* 1894 nop */
  ; c.ip = 0x1895; if (pc86_tick()) return 0; goto L_1895;
L_1895: /* 1895 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1898; if (pc86_tick()) return 0; goto L_1898;
L_1898: /* 1898 add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x189a; if (pc86_tick()) return 0; goto L_189a;
L_189a: /* 189a mov byte [0x6dc4],al */
  WB(c.s[3], (uint16_t)(0x6dc4), R8(0)); c.ip = 0x189d; if (pc86_tick()) return 0; goto L_189d;
L_189d: /* 189d mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x18a0; if (pc86_tick()) return 0; goto L_18a0;
L_18a0: /* 18a0 add dx,0x5 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x5, 1); c.r[2] = v; } c.ip = 0x18a3; if (pc86_tick()) return 0; goto L_18a3;
L_18a3: /* 18a3 mov word [0x6dc5],dx */
  WW(c.s[3], (uint16_t)(0x6dc5), c.r[2]); c.ip = 0x18a7; if (pc86_tick()) return 0; goto L_18a7;
L_18a7: /* 18a7 mov bl,al */
  R8(3) = R8(0); c.ip = 0x18a9; if (pc86_tick()) return 0; goto L_18a9;
L_18a9: /* 18a9 call 0xf97 */
  pc86_push(0x18ac); c.ip = 0xf97; if (pc86_tick()) return 0; return 0;
L_18ac: /* 18ac jnz 0x18c6 */
  if (pc86_cond(5)) { c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6; } c.ip = 0x18ae; if (pc86_tick()) return 0; goto L_18ae;
L_18ae: /* 18ae nop */
  ; c.ip = 0x18af; if (pc86_tick()) return 0; goto L_18af;
L_18af: /* 18af nop */
  ; c.ip = 0x18b0; if (pc86_tick()) return 0; goto L_18b0;
L_18b0: /* 18b0 nop */
  ; c.ip = 0x18b1; if (pc86_tick()) return 0; goto L_18b1;
L_18b1: /* 18b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18b2: /* 18b2 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x18b5; if (pc86_tick()) return 0; goto L_18b5;
L_18b5: /* 18b5 jc 0x18c6 */
  if (pc86_cond(2)) { c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6; } c.ip = 0x18b7; if (pc86_tick()) return 0; goto L_18b7;
L_18b7: /* 18b7 nop */
  ; c.ip = 0x18b8; if (pc86_tick()) return 0; goto L_18b8;
L_18b8: /* 18b8 nop */
  ; c.ip = 0x18b9; if (pc86_tick()) return 0; goto L_18b9;
L_18b9: /* 18b9 nop */
  ; c.ip = 0x18ba; if (pc86_tick()) return 0; goto L_18ba;
L_18ba: /* 18ba cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x18bc; if (pc86_tick()) return 0; goto L_18bc;
L_18bc: /* 18bc jnc 0x18c6 */
  if (pc86_cond(3)) { c.ip = 0x18c6; if (pc86_tick()) return 0; goto L_18c6; } c.ip = 0x18be; if (pc86_tick()) return 0; goto L_18be;
L_18be: /* 18be nop */
  ; c.ip = 0x18bf; if (pc86_tick()) return 0; goto L_18bf;
L_18bf: /* 18bf nop */
  ; c.ip = 0x18c0; if (pc86_tick()) return 0; goto L_18c0;
L_18c0: /* 18c0 nop */
  ; c.ip = 0x18c1; if (pc86_tick()) return 0; goto L_18c1;
L_18c1: /* 18c1 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x18c4; if (pc86_tick()) return 0; goto L_18c4;
L_18c4: /* 18c4 jmp 0x1898 */
  c.ip = 0x1898; if (pc86_tick()) return 0; goto L_1898;
L_18c6: /* 18c6 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x18c9; if (pc86_tick()) return 0; goto L_18c9;
L_18c9: /* 18c9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18ca: /* 18ca mov al,byte [0x6dc7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dc7)); c.ip = 0x18cd; if (pc86_tick()) return 0; goto L_18cd;
L_18cd: /* 18cd dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x18cf; if (pc86_tick()) return 0; goto L_18cf;
L_18cf: /* 18cf jnz 0x18dd */
  if (pc86_cond(5)) { c.ip = 0x18dd; if (pc86_tick()) return 0; goto L_18dd; } c.ip = 0x18d1; if (pc86_tick()) return 0; goto L_18d1;
L_18d1: /* 18d1 nop */
  ; c.ip = 0x18d2; if (pc86_tick()) return 0; goto L_18d2;
L_18d2: /* 18d2 nop */
  ; c.ip = 0x18d3; if (pc86_tick()) return 0; goto L_18d3;
L_18d3: /* 18d3 nop */
  ; c.ip = 0x18d4; if (pc86_tick()) return 0; goto L_18d4;
L_18d4: /* 18d4 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x18d7; if (pc86_tick()) return 0; goto L_18d7;
L_18d7: /* 18d7 mov byte [0x6dcb],0x0 */
  WB(c.s[3], (uint16_t)(0x6dcb), 0x0); c.ip = 0x18dc; if (pc86_tick()) return 0; goto L_18dc;
L_18dc: /* 18dc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_18dd: /* 18dd mov byte [0x6dc7],al */
  WB(c.s[3], (uint16_t)(0x6dc7), R8(0)); c.ip = 0x18e0; if (pc86_tick()) return 0; goto L_18e0;
L_18e0: /* 18e0 cmp al,0xa */
  pc86_alu(7, R8(0), 0xa, 0); c.ip = 0x18e2; if (pc86_tick()) return 0; goto L_18e2;
L_18e2: /* 18e2 jc 0x1909 */
  if (pc86_cond(2)) { c.ip = 0x1909; if (pc86_tick()) return 0; return 0; } c.ip = 0x18e4; if (pc86_tick()) return 0; goto L_18e4;
L_18e4: /* 18e4 nop */
  ; c.ip = 0x18e5; if (pc86_tick()) return 0; goto L_18e5;
L_18e5: /* 18e5 nop */
  ; c.ip = 0x18e6; if (pc86_tick()) return 0; goto L_18e6;
L_18e6: /* 18e6 nop */
  ; c.ip = 0x18e7; if (pc86_tick()) return 0; goto L_18e7;
L_18e7: /* 18e7 cmp al,0xb */
  pc86_alu(7, R8(0), 0xb, 0); c.ip = 0x18e9; if (pc86_tick()) return 0; goto L_18e9;
L_18e9: /* 18e9 jnz 0x18f4 */
  if (pc86_cond(5)) { c.ip = 0x18f4; if (pc86_tick()) return 0; goto L_18f4; } c.ip = 0x18eb; if (pc86_tick()) return 0; goto L_18eb;
L_18eb: /* 18eb nop */
  ; c.ip = 0x18ec; if (pc86_tick()) return 0; goto L_18ec;
L_18ec: /* 18ec nop */
  ; c.ip = 0x18ed; if (pc86_tick()) return 0; goto L_18ed;
L_18ed: /* 18ed nop */
  ; c.ip = 0x18ee; if (pc86_tick()) return 0; goto L_18ee;
L_18ee: /* 18ee mov ax,0x6e61 */
  c.r[0] = 0x6e61; c.ip = 0x18f1; if (pc86_tick()) return 0; goto L_18f1;
L_18f1: /* 18f1 mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x18f4; if (pc86_tick()) return 0; goto L_18f4;
L_18f4: /* 18f4 mov byte [si+0x8],0x22 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x22); c.ip = 0x18f8; if (pc86_tick()) return 0; goto L_18f8;
L_18f8: /* 18f8 test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x18fa; if (pc86_tick()) return 0; goto L_18fa;
L_18fa: /* 18fa jz 0x1903 */
  if (pc86_cond(4)) { c.ip = 0x1903; if (pc86_tick()) return 0; return 0; } c.ip = 0x18fc; if (pc86_tick()) return 0; goto L_18fc;
L_18fc: /* 18fc nop */
  ; c.ip = 0x18fd; if (pc86_tick()) return 0; goto L_18fd;
L_18fd: /* 18fd nop */
  ; c.ip = 0x18fe; if (pc86_tick()) return 0; goto L_18fe;
L_18fe: /* 18fe nop */
  ; c.ip = 0x18ff; if (pc86_tick()) return 0; goto L_18ff;
L_18ff: /* 18ff mov byte [si+0x8],0x23 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x23); c.ip = 0x1903; if (pc86_tick()) return 0; return 0;
}

static int cga_page_19(void)
{
  switch (c.ip) {
  case 0x1903: goto L_1903;
  case 0x1908: goto L_1908;
  case 0x1909: goto L_1909;
  case 0x190b: goto L_190b;
  case 0x190d: goto L_190d;
  case 0x1910: goto L_1910;
  case 0x1912: goto L_1912;
  case 0x1914: goto L_1914;
  case 0x1917: goto L_1917;
  case 0x1919: goto L_1919;
  case 0x191b: goto L_191b;
  case 0x191e: goto L_191e;
  case 0x1920: goto L_1920;
  case 0x1923: goto L_1923;
  case 0x1926: goto L_1926;
  case 0x1929: goto L_1929;
  case 0x192c: goto L_192c;
  case 0x1931: goto L_1931;
  case 0x1932: goto L_1932;
  case 0x1935: goto L_1935;
  case 0x1938: goto L_1938;
  case 0x1939: goto L_1939;
  case 0x193b: goto L_193b;
  case 0x193c: goto L_193c;
  case 0x193d: goto L_193d;
  case 0x193e: goto L_193e;
  case 0x1941: goto L_1941;
  case 0x1942: goto L_1942;
  case 0x1945: goto L_1945;
  case 0x1948: goto L_1948;
  case 0x1949: goto L_1949;
  case 0x194c: goto L_194c;
  case 0x194e: goto L_194e;
  case 0x1951: goto L_1951;
  case 0x1952: goto L_1952;
  case 0x1955: goto L_1955;
  case 0x1957: goto L_1957;
  case 0x195a: goto L_195a;
  case 0x195c: goto L_195c;
  case 0x195f: goto L_195f;
  case 0x1963: goto L_1963;
  case 0x1966: goto L_1966;
  case 0x1967: goto L_1967;
  case 0x1969: goto L_1969;
  case 0x196c: goto L_196c;
  case 0x196e: goto L_196e;
  case 0x1970: goto L_1970;
  case 0x1976: goto L_1976;
  case 0x1979: goto L_1979;
  case 0x197c: goto L_197c;
  case 0x1982: goto L_1982;
  case 0x1985: goto L_1985;
  case 0x1988: goto L_1988;
  case 0x198e: goto L_198e;
  case 0x198f: goto L_198f;
  case 0x1992: goto L_1992;
  case 0x1995: goto L_1995;
  case 0x1998: goto L_1998;
  case 0x199b: goto L_199b;
  case 0x199e: goto L_199e;
  case 0x19a3: goto L_19a3;
  case 0x19a6: goto L_19a6;
  case 0x19a9: goto L_19a9;
  case 0x19ac: goto L_19ac;
  case 0x19af: goto L_19af;
  case 0x19b2: goto L_19b2;
  case 0x19b5: goto L_19b5;
  case 0x19b8: goto L_19b8;
  case 0x19bb: goto L_19bb;
  case 0x19be: goto L_19be;
  case 0x19c3: goto L_19c3;
  case 0x19c5: goto L_19c5;
  case 0x19c6: goto L_19c6;
  case 0x19c9: goto L_19c9;
  case 0x19cb: goto L_19cb;
  case 0x19ce: goto L_19ce;
  case 0x19d0: goto L_19d0;
  case 0x19d4: goto L_19d4;
  case 0x19d6: goto L_19d6;
  case 0x19d8: goto L_19d8;
  case 0x19db: goto L_19db;
  case 0x19de: goto L_19de;
  case 0x19e0: goto L_19e0;
  case 0x19e3: goto L_19e3;
  case 0x19e6: goto L_19e6;
  case 0x19e8: goto L_19e8;
  case 0x19ea: goto L_19ea;
  case 0x19ee: goto L_19ee;
  case 0x19f0: goto L_19f0;
  case 0x19f2: goto L_19f2;
  case 0x19f6: goto L_19f6;
  case 0x19f8: goto L_19f8;
  case 0x19f9: goto L_19f9;
  case 0x19fb: goto L_19fb;
  case 0x19fe: goto L_19fe;
  default: return 2;
  }
L_1903: /* 1903 mov byte [0x6dcb],0x0 */
  WB(c.s[3], (uint16_t)(0x6dcb), 0x0); c.ip = 0x1908; if (pc86_tick()) return 0; goto L_1908;
L_1908: /* 1908 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1909: /* 1909 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x190b; if (pc86_tick()) return 0; goto L_190b;
L_190b: /* 190b shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x190d; if (pc86_tick()) return 0; goto L_190d;
L_190d: /* 190d mov di,0x717e */
  c.r[7] = 0x717e; c.ip = 0x1910; if (pc86_tick()) return 0; goto L_1910;
L_1910: /* 1910 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1912; if (pc86_tick()) return 0; goto L_1912;
L_1912: /* 1912 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1914; if (pc86_tick()) return 0; goto L_1914;
L_1914: /* 1914 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x1917; if (pc86_tick()) return 0; goto L_1917;
L_1917: /* 1917 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x1919; if (pc86_tick()) return 0; goto L_1919;
L_1919: /* 1919 jc 0x1903 */
  if (pc86_cond(2)) { c.ip = 0x1903; if (pc86_tick()) return 0; goto L_1903; } c.ip = 0x191b; if (pc86_tick()) return 0; goto L_191b;
L_191b: /* 191b mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x191e; if (pc86_tick()) return 0; goto L_191e;
L_191e: /* 191e add al,0xc */
  { uint32_t v = pc86_alu(0, R8(0), 0xc, 0); R8(0) = v; } c.ip = 0x1920; if (pc86_tick()) return 0; goto L_1920;
L_1920: /* 1920 mov byte [0x6dc8],al */
  WB(c.s[3], (uint16_t)(0x6dc8), R8(0)); c.ip = 0x1923; if (pc86_tick()) return 0; goto L_1923;
L_1923: /* 1923 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x1926; if (pc86_tick()) return 0; goto L_1926;
L_1926: /* 1926 add ax,0xa */
  { uint32_t v = pc86_alu(0, c.r[0], 0xa, 1); c.r[0] = v; } c.ip = 0x1929; if (pc86_tick()) return 0; goto L_1929;
L_1929: /* 1929 mov word [0x6dc9],ax */
  WW(c.s[3], (uint16_t)(0x6dc9), c.r[0]); c.ip = 0x192c; if (pc86_tick()) return 0; goto L_192c;
L_192c: /* 192c mov byte [0x6dcb],0xff */
  WB(c.s[3], (uint16_t)(0x6dcb), 0xff); c.ip = 0x1931; if (pc86_tick()) return 0; goto L_1931;
L_1931: /* 1931 push si */
  pc86_push(c.r[6]); c.ip = 0x1932; if (pc86_tick()) return 0; goto L_1932;
L_1932: /* 1932 mov si,0x6ec4 */
  c.r[6] = 0x6ec4; c.ip = 0x1935; if (pc86_tick()) return 0; goto L_1935;
L_1935: /* 1935 call 0x11cd */
  pc86_push(0x1938); c.ip = 0x11cd; if (pc86_tick()) return 0; return 0;
L_1938: /* 1938 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1939; if (pc86_tick()) return 0; goto L_1939;
L_1939: /* 1939 jnz 0x1941 */
  if (pc86_cond(5)) { c.ip = 0x1941; if (pc86_tick()) return 0; goto L_1941; } c.ip = 0x193b; if (pc86_tick()) return 0; goto L_193b;
L_193b: /* 193b nop */
  ; c.ip = 0x193c; if (pc86_tick()) return 0; goto L_193c;
L_193c: /* 193c nop */
  ; c.ip = 0x193d; if (pc86_tick()) return 0; goto L_193d;
L_193d: /* 193d nop */
  ; c.ip = 0x193e; if (pc86_tick()) return 0; goto L_193e;
L_193e: /* 193e jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x1941; if (pc86_tick()) return 0; goto L_1941; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_1941: /* 1941 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1942: /* 1942 mov ax,0x6e2f */
  c.r[0] = 0x6e2f; c.ip = 0x1945; if (pc86_tick()) return 0; goto L_1945;
L_1945: /* 1945 mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x1948; if (pc86_tick()) return 0; goto L_1948;
L_1948: /* 1948 push ds */
  pc86_push(c.s[3]); c.ip = 0x1949; if (pc86_tick()) return 0; goto L_1949;
L_1949: /* 1949 mov al,byte [0x6dd6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd6)); c.ip = 0x194c; if (pc86_tick()) return 0; goto L_194c;
L_194c: /* 194c mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x194e; if (pc86_tick()) return 0; goto L_194e;
L_194e: /* 194e mov word [0x871e],ax */
  WW(c.s[3], (uint16_t)(0x871e), c.r[0]); c.ip = 0x1951; if (pc86_tick()) return 0; goto L_1951;
L_1951: /* 1951 push ax */
  pc86_push(c.r[0]); c.ip = 0x1952; if (pc86_tick()) return 0; goto L_1952;
L_1952: /* 1952 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1955; if (pc86_tick()) return 0; goto L_1955;
L_1955: /* 1955 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1957; if (pc86_tick()) return 0; goto L_1957;
L_1957: /* 1957 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x195a; if (pc86_tick()) return 0; goto L_195a;
L_195a: /* 195a mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x195c; if (pc86_tick()) return 0; goto L_195c;
L_195c: /* 195c mov dx,0x1000 */
  c.r[2] = 0x1000; c.ip = 0x195f; if (pc86_tick()) return 0; goto L_195f;
L_195f: /* 195f mov word [0x2905],dx */
  WW(c.s[3], (uint16_t)(0x2905), c.r[2]); c.ip = 0x1963; if (pc86_tick()) return 0; goto L_1963;
L_1963: /* 1963 call 0x77c */
  pc86_push(0x1966); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_1966: /* 1966 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x1967; if (pc86_tick()) return 0; goto L_1967;
L_1967: /* 1967 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1969; if (pc86_tick()) return 0; goto L_1969;
L_1969: /* 1969 mov bx,0x28cc */
  c.r[3] = 0x28cc; c.ip = 0x196c; if (pc86_tick()) return 0; goto L_196c;
L_196c: /* 196c add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x196e; if (pc86_tick()) return 0; goto L_196e;
L_196e: /* 196e mov bx,word [bx] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1970; if (pc86_tick()) return 0; goto L_1970;
L_1970: /* 1970 mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0x1976; if (pc86_tick()) return 0; goto L_1976;
L_1976: /* 1976 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x1979; if (pc86_tick()) return 0; goto L_1979;
L_1979: /* 1979 call 0x1e41 */
  pc86_push(0x197c); c.ip = 0x1e41; if (pc86_tick()) return 0; return 0;
L_197c: /* 197c mov word [0x28ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x28ca), 0x5555); c.ip = 0x1982; if (pc86_tick()) return 0; goto L_1982;
L_1982: /* 1982 mov di,0xf08 */
  c.r[7] = 0xf08; c.ip = 0x1985; if (pc86_tick()) return 0; goto L_1985;
L_1985: /* 1985 call 0x1e33 */
  pc86_push(0x1988); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1988: /* 1988 mov word [0x28ca],0xffff */
  WW(c.s[3], (uint16_t)(0x28ca), 0xffff); c.ip = 0x198e; if (pc86_tick()) return 0; goto L_198e;
L_198e: /* 198e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x198f; if (pc86_tick()) return 0; goto L_198f;
L_198f: /* 198f call 0x1a43 */
  pc86_push(0x1992); c.ip = 0x1a43; if (pc86_tick()) return 0; return 0;
L_1992: /* 1992 call 0x1af1 */
  pc86_push(0x1995); c.ip = 0x1af1; if (pc86_tick()) return 0; return 0;
L_1995: /* 1995 call 0x1b1f */
  pc86_push(0x1998); c.ip = 0x1b1f; if (pc86_tick()) return 0; return 0;
L_1998: /* 1998 call 0x1b7c */
  pc86_push(0x199b); c.ip = 0x1b7c; if (pc86_tick()) return 0; return 0;
L_199b: /* 199b call 0x19c6 */
  pc86_push(0x199e); c.ip = 0x19c6; if (pc86_tick()) return 0; goto L_19c6;
L_199e: /* 199e mov byte [0x6e89],0x0 */
  pc_hook_menu(1);
  WB(c.s[3], (uint16_t)(0x6e89), 0x0); c.ip = 0x19a3; if (pc86_tick()) return 0; goto L_19a3;
L_19a3: /* 19a3 call 0x786 */
  pc86_push(0x19a6); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_19a6: /* 19a6 call 0x1b1f */
  pc86_push(0x19a9); c.ip = 0x1b1f; if (pc86_tick()) return 0; return 0;
L_19a9: /* 19a9 call 0x786 */
  pc86_push(0x19ac); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_19ac: /* 19ac call 0x1aa8 */
  pc86_push(0x19af); c.ip = 0x1aa8; if (pc86_tick()) return 0; return 0;
L_19af: /* 19af call 0x19c6 */
  pc86_push(0x19b2); c.ip = 0x19c6; if (pc86_tick()) return 0; goto L_19c6;
L_19b2: /* 19b2 call 0x786 */
  pc86_push(0x19b5); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_19b5: /* 19b5 call 0x1b1f */
  pc86_push(0x19b8); c.ip = 0x1b1f; if (pc86_tick()) return 0; return 0;
L_19b8: /* 19b8 call 0x1b7c */
  pc86_push(0x19bb); c.ip = 0x1b7c; if (pc86_tick()) return 0; return 0;
L_19bb: /* 19bb call 0x786 */
  pc86_push(0x19be); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_19be: /* 19be cmp byte [0x6e89],0x39 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6e89)), 0x39, 0); c.ip = 0x19c3; if (pc86_tick()) return 0; goto L_19c3;
L_19c3: /* 19c3 jnz 0x19a3 */
  if (pc86_cond(5)) { c.ip = 0x19a3; if (pc86_tick()) return 0; goto L_19a3; } c.ip = 0x19c5; if (pc86_tick()) return 0; goto L_19c5;
L_19c5: /* 19c5 ret */
  pc_hook_menu(0);
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_19c6: /* 19c6 mov ax,word [0x8720] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8720)); c.ip = 0x19c9; if (pc86_tick()) return 0; goto L_19c9;
L_19c9: /* 19c9 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x19cb; if (pc86_tick()) return 0; goto L_19cb;
L_19cb: /* 19cb and bx,0x1 */
  { uint32_t v = pc86_alu(4, c.r[3], 0x1, 1); c.r[3] = v; } c.ip = 0x19ce; if (pc86_tick()) return 0; goto L_19ce;
L_19ce: /* 19ce add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x19d0; if (pc86_tick()) return 0; goto L_19d0;
L_19d0: /* 19d0 add bx,0x8716 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8716, 1); c.r[3] = v; } c.ip = 0x19d4; if (pc86_tick()) return 0; goto L_19d4;
L_19d4: /* 19d4 mov cx,word [bx] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x19d6; if (pc86_tick()) return 0; goto L_19d6;
L_19d6: /* 19d6 rcr ax,0x1 */
  { uint32_t v = pc86_shift(3, c.r[0], 1, 1); c.r[0] = v; } c.ip = 0x19d8; if (pc86_tick()) return 0; goto L_19d8;
L_19d8: /* 19d8 and ax,0x7 */
  { uint32_t v = pc86_alu(4, c.r[0], 0x7, 1); c.r[0] = v; } c.ip = 0x19db; if (pc86_tick()) return 0; goto L_19db;
L_19db: /* 19db mov di,0x3e0 */
  c.r[7] = 0x3e0; c.ip = 0x19de; if (pc86_tick()) return 0; goto L_19de;
L_19de: /* 19de add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x19e0; if (pc86_tick()) return 0; goto L_19e0;
L_19e0: /* 19e0 mov ax,word [0x8724] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8724)); c.ip = 0x19e3; if (pc86_tick()) return 0; goto L_19e3;
L_19e3: /* 19e3 mov dx,0x50 */
  c.r[2] = 0x50; c.ip = 0x19e6; if (pc86_tick()) return 0; goto L_19e6;
L_19e6: /* 19e6 mul dx */
  c.ip = 0x19e8; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_19e8;
L_19e8: /* 19e8 add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x19ea; if (pc86_tick()) return 0; goto L_19ea;
L_19ea: /* 19ea mov bl,byte [0x8728] */
  R8(3) = RB(c.s[3], (uint16_t)(0x8728)); c.ip = 0x19ee; if (pc86_tick()) return 0; goto L_19ee;
L_19ee: /* 19ee sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x19f0; if (pc86_tick()) return 0; goto L_19f0;
L_19f0: /* 19f0 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x19f2; if (pc86_tick()) return 0; goto L_19f2;
L_19f2: /* 19f2 add bx,0x100 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x100, 1); c.r[3] = v; } c.ip = 0x19f6; if (pc86_tick()) return 0; goto L_19f6;
L_19f6: /* 19f6 mov si,word [bx] */
  c.r[6] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x19f8; if (pc86_tick()) return 0; goto L_19f8;
L_19f8: /* 19f8 push ds */
  pc86_push(c.s[3]); c.ip = 0x19f9; if (pc86_tick()) return 0; goto L_19f9;
L_19f9: /* 19f9 mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x19fb; if (pc86_tick()) return 0; goto L_19fb;
L_19fb: /* 19fb call 0x1a09 */
  pc86_push(0x19fe); c.ip = 0x1a09; if (pc86_tick()) return 0; return 0;
L_19fe: /* 19fe call 0x1a09 */
  pc86_push(0x1a01); c.ip = 0x1a09; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1a(void)
{
  switch (c.ip) {
  case 0x1a01: goto L_1a01;
  case 0x1a04: goto L_1a04;
  case 0x1a07: goto L_1a07;
  case 0x1a08: goto L_1a08;
  case 0x1a09: goto L_1a09;
  case 0x1a0a: goto L_1a0a;
  case 0x1a0d: goto L_1a0d;
  case 0x1a10: goto L_1a10;
  case 0x1a12: goto L_1a12;
  case 0x1a15: goto L_1a15;
  case 0x1a16: goto L_1a16;
  case 0x1a18: goto L_1a18;
  case 0x1a19: goto L_1a19;
  case 0x1a1b: goto L_1a1b;
  case 0x1a1e: goto L_1a1e;
  case 0x1a1f: goto L_1a1f;
  case 0x1a20: goto L_1a20;
  case 0x1a21: goto L_1a21;
  case 0x1a22: goto L_1a22;
  case 0x1a25: goto L_1a25;
  case 0x1a26: goto L_1a26;
  case 0x1a28: goto L_1a28;
  case 0x1a29: goto L_1a29;
  case 0x1a2b: goto L_1a2b;
  case 0x1a2e: goto L_1a2e;
  case 0x1a32: goto L_1a32;
  case 0x1a35: goto L_1a35;
  case 0x1a36: goto L_1a36;
  case 0x1a38: goto L_1a38;
  case 0x1a39: goto L_1a39;
  case 0x1a3b: goto L_1a3b;
  case 0x1a3e: goto L_1a3e;
  case 0x1a42: goto L_1a42;
  case 0x1a43: goto L_1a43;
  case 0x1a47: goto L_1a47;
  case 0x1a49: goto L_1a49;
  case 0x1a4d: goto L_1a4d;
  case 0x1a4f: goto L_1a4f;
  case 0x1a52: goto L_1a52;
  case 0x1a58: goto L_1a58;
  case 0x1a5a: goto L_1a5a;
  case 0x1a5c: goto L_1a5c;
  case 0x1a5f: goto L_1a5f;
  case 0x1a62: goto L_1a62;
  case 0x1a65: goto L_1a65;
  case 0x1a68: goto L_1a68;
  case 0x1a6c: goto L_1a6c;
  case 0x1a6f: goto L_1a6f;
  case 0x1a73: goto L_1a73;
  case 0x1a74: goto L_1a74;
  case 0x1a78: goto L_1a78;
  case 0x1a7a: goto L_1a7a;
  case 0x1a7c: goto L_1a7c;
  case 0x1a7e: goto L_1a7e;
  case 0x1a7f: goto L_1a7f;
  case 0x1a80: goto L_1a80;
  case 0x1a81: goto L_1a81;
  case 0x1a84: goto L_1a84;
  case 0x1a87: goto L_1a87;
  case 0x1a8a: goto L_1a8a;
  case 0x1a8d: goto L_1a8d;
  case 0x1a90: goto L_1a90;
  case 0x1a93: goto L_1a93;
  case 0x1a96: goto L_1a96;
  case 0x1a99: goto L_1a99;
  case 0x1a9d: goto L_1a9d;
  case 0x1aa3: goto L_1aa3;
  case 0x1aa4: goto L_1aa4;
  case 0x1aa7: goto L_1aa7;
  case 0x1aa8: goto L_1aa8;
  case 0x1aad: goto L_1aad;
  case 0x1aaf: goto L_1aaf;
  case 0x1ab0: goto L_1ab0;
  case 0x1ab1: goto L_1ab1;
  case 0x1ab2: goto L_1ab2;
  case 0x1ab4: goto L_1ab4;
  case 0x1ab8: goto L_1ab8;
  case 0x1abc: goto L_1abc;
  case 0x1abe: goto L_1abe;
  case 0x1ac0: goto L_1ac0;
  case 0x1ac2: goto L_1ac2;
  case 0x1ac3: goto L_1ac3;
  case 0x1ac4: goto L_1ac4;
  case 0x1ac5: goto L_1ac5;
  case 0x1ac8: goto L_1ac8;
  case 0x1aca: goto L_1aca;
  case 0x1acd: goto L_1acd;
  case 0x1ad1: goto L_1ad1;
  case 0x1ad4: goto L_1ad4;
  case 0x1ad8: goto L_1ad8;
  case 0x1adb: goto L_1adb;
  case 0x1ade: goto L_1ade;
  case 0x1ae2: goto L_1ae2;
  case 0x1ae5: goto L_1ae5;
  case 0x1ae9: goto L_1ae9;
  case 0x1aeb: goto L_1aeb;
  case 0x1aec: goto L_1aec;
  case 0x1aed: goto L_1aed;
  case 0x1aee: goto L_1aee;
  case 0x1af1: goto L_1af1;
  case 0x1af2: goto L_1af2;
  case 0x1af6: goto L_1af6;
  case 0x1af9: goto L_1af9;
  case 0x1afb: goto L_1afb;
  case 0x1afe: goto L_1afe;
  default: return 2;
  }
L_1a01: /* 1a01 call 0x1a09 */
  pc86_push(0x1a04); c.ip = 0x1a09; if (pc86_tick()) return 0; goto L_1a09;
L_1a04: /* 1a04 call 0x1a09 */
  pc86_push(0x1a07); c.ip = 0x1a09; if (pc86_tick()) return 0; goto L_1a09;
L_1a07: /* 1a07 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1a08; if (pc86_tick()) return 0; goto L_1a08;
L_1a08: /* 1a08 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a09: /* 1a09 push di */
  pc86_push(c.r[7]); c.ip = 0x1a0a; if (pc86_tick()) return 0; goto L_1a0a;
L_1a0a: /* 1a0a mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x1a0d; if (pc86_tick()) return 0; goto L_1a0d;
L_1a0d: /* 1a0d call 0x1a22 */
  pc86_push(0x1a10); c.ip = 0x1a22; if (pc86_tick()) return 0; goto L_1a22;
L_1a10: /* 1a10 loop 0x1a0d */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1a0d; if (pc86_tick()) return 0; goto L_1a0d; } c.ip = 0x1a12; if (pc86_tick()) return 0; goto L_1a12;
L_1a12: /* 1a12 mov bx,word [es:di] */
  c.r[3] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a15; if (pc86_tick()) return 0; goto L_1a15;
L_1a15: /* 1a15 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a16; if (pc86_tick()) return 0; goto L_1a16;
L_1a16: /* 1a16 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a18; if (pc86_tick()) return 0; goto L_1a18;
L_1a18: /* 1a18 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a19; if (pc86_tick()) return 0; goto L_1a19;
L_1a19: /* 1a19 or bx,ax */
  { uint32_t v = pc86_alu(1, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a1b; if (pc86_tick()) return 0; goto L_1a1b;
L_1a1b: /* 1a1b mov word [es:di],bx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[3]); c.ip = 0x1a1e; if (pc86_tick()) return 0; goto L_1a1e;
L_1a1e: /* 1a1e pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1a1f; if (pc86_tick()) return 0; goto L_1a1f;
L_1a1f: /* 1a1f inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1a20; if (pc86_tick()) return 0; goto L_1a20;
L_1a20: /* 1a20 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1a21; if (pc86_tick()) return 0; goto L_1a21;
L_1a21: /* 1a21 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a22: /* 1a22 mov bx,word [es:di] */
  c.r[3] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a25; if (pc86_tick()) return 0; goto L_1a25;
L_1a25: /* 1a25 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a26; if (pc86_tick()) return 0; goto L_1a26;
L_1a26: /* 1a26 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a28; if (pc86_tick()) return 0; goto L_1a28;
L_1a28: /* 1a28 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a29; if (pc86_tick()) return 0; goto L_1a29;
L_1a29: /* 1a29 or bx,ax */
  { uint32_t v = pc86_alu(1, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a2b; if (pc86_tick()) return 0; goto L_1a2b;
L_1a2b: /* 1a2b mov word [es:di],bx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[3]); c.ip = 0x1a2e; if (pc86_tick()) return 0; goto L_1a2e;
L_1a2e: /* 1a2e add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1a32; if (pc86_tick()) return 0; goto L_1a32;
L_1a32: /* 1a32 mov bx,word [es:di] */
  c.r[3] = RW(c.s[0], (uint16_t)(c.r[7])); c.ip = 0x1a35; if (pc86_tick()) return 0; goto L_1a35;
L_1a35: /* 1a35 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a36; if (pc86_tick()) return 0; goto L_1a36;
L_1a36: /* 1a36 and bx,ax */
  { uint32_t v = pc86_alu(4, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a38; if (pc86_tick()) return 0; goto L_1a38;
L_1a38: /* 1a38 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1a39; if (pc86_tick()) return 0; goto L_1a39;
L_1a39: /* 1a39 or bx,ax */
  { uint32_t v = pc86_alu(1, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1a3b; if (pc86_tick()) return 0; goto L_1a3b;
L_1a3b: /* 1a3b mov word [es:di],bx */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[3]); c.ip = 0x1a3e; if (pc86_tick()) return 0; goto L_1a3e;
L_1a3e: /* 1a3e sub di,0x1fb0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x1fb0, 1); c.r[7] = v; } c.ip = 0x1a42; if (pc86_tick()) return 0; goto L_1a42;
L_1a42: /* 1a42 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a43: /* 1a43 mov bx,word [0x871e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x871e)); c.ip = 0x1a47; if (pc86_tick()) return 0; goto L_1a47;
L_1a47: /* 1a47 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x1a49; if (pc86_tick()) return 0; goto L_1a49;
L_1a49: /* 1a49 add bx,0x874c */
  { uint32_t v = pc86_alu(0, c.r[3], 0x874c, 1); c.r[3] = v; } c.ip = 0x1a4d; if (pc86_tick()) return 0; goto L_1a4d;
L_1a4d: /* 1a4d mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1a4f; if (pc86_tick()) return 0; goto L_1a4f;
L_1a4f: /* 1a4f mov word [0x872a],ax */
  WW(c.s[3], (uint16_t)(0x872a), c.r[0]); c.ip = 0x1a52; if (pc86_tick()) return 0; goto L_1a52;
L_1a52: /* 1a52 mov word [0x8730],0x0 */
  WW(c.s[3], (uint16_t)(0x8730), 0x0); c.ip = 0x1a58; if (pc86_tick()) return 0; goto L_1a58;
L_1a58: /* 1a58 mov bx,ax */
  c.r[3] = c.r[0]; c.ip = 0x1a5a; if (pc86_tick()) return 0; goto L_1a5a;
L_1a5a: /* 1a5a mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1a5c; if (pc86_tick()) return 0; goto L_1a5c;
L_1a5c: /* 1a5c mov word [0x8720],ax */
  WW(c.s[3], (uint16_t)(0x8720), c.r[0]); c.ip = 0x1a5f; if (pc86_tick()) return 0; goto L_1a5f;
L_1a5f: /* 1a5f mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1a62; if (pc86_tick()) return 0; goto L_1a62;
L_1a62: /* 1a62 mov word [0x8724],ax */
  WW(c.s[3], (uint16_t)(0x8724), c.r[0]); c.ip = 0x1a65; if (pc86_tick()) return 0; goto L_1a65;
L_1a65: /* 1a65 add bx,0x4 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x4, 1); c.r[3] = v; } c.ip = 0x1a68; if (pc86_tick()) return 0; goto L_1a68;
L_1a68: /* 1a68 mov word [0x872e],bx */
  WW(c.s[3], (uint16_t)(0x872e), c.r[3]); c.ip = 0x1a6c; if (pc86_tick()) return 0; goto L_1a6c;
L_1a6c: /* 1a6c call 0x1a74 */
  pc86_push(0x1a6f); c.ip = 0x1a74; if (pc86_tick()) return 0; goto L_1a74;
L_1a6f: /* 1a6f dec byte [0x8730] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x8730)), 1, 0); WB(c.s[3], (uint16_t)(0x8730), v); SETF(F_CF, cf); } c.ip = 0x1a73; if (pc86_tick()) return 0; goto L_1a73;
L_1a73: /* 1a73 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1a74: /* 1a74 mov bx,word [0x872e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x872e)); c.ip = 0x1a78; if (pc86_tick()) return 0; goto L_1a78;
L_1a78: /* 1a78 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1a7a; if (pc86_tick()) return 0; goto L_1a7a;
L_1a7a: /* 1a7a or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1a7c; if (pc86_tick()) return 0; goto L_1a7c;
L_1a7c: /* 1a7c jz 0x1aa4 */
  if (pc86_cond(4)) { c.ip = 0x1aa4; if (pc86_tick()) return 0; goto L_1aa4; } c.ip = 0x1a7e; if (pc86_tick()) return 0; goto L_1a7e;
L_1a7e: /* 1a7e nop */
  ; c.ip = 0x1a7f; if (pc86_tick()) return 0; goto L_1a7f;
L_1a7f: /* 1a7f nop */
  ; c.ip = 0x1a80; if (pc86_tick()) return 0; goto L_1a80;
L_1a80: /* 1a80 nop */
  ; c.ip = 0x1a81; if (pc86_tick()) return 0; goto L_1a81;
L_1a81: /* 1a81 mov word [0x872c],ax */
  WW(c.s[3], (uint16_t)(0x872c), c.r[0]); c.ip = 0x1a84; if (pc86_tick()) return 0; goto L_1a84;
L_1a84: /* 1a84 mov ax,word [bx+0x2] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x2)); c.ip = 0x1a87; if (pc86_tick()) return 0; goto L_1a87;
L_1a87: /* 1a87 mov word [0x8722],ax */
  WW(c.s[3], (uint16_t)(0x8722), c.r[0]); c.ip = 0x1a8a; if (pc86_tick()) return 0; goto L_1a8a;
L_1a8a: /* 1a8a mov ax,word [bx+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x4)); c.ip = 0x1a8d; if (pc86_tick()) return 0; goto L_1a8d;
L_1a8d: /* 1a8d mov word [0x8726],ax */
  WW(c.s[3], (uint16_t)(0x8726), c.r[0]); c.ip = 0x1a90; if (pc86_tick()) return 0; goto L_1a90;
L_1a90: /* 1a90 mov ax,word [bx+0x6] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3] + 0x6)); c.ip = 0x1a93; if (pc86_tick()) return 0; goto L_1a93;
L_1a93: /* 1a93 mov word [0x8732],ax */
  WW(c.s[3], (uint16_t)(0x8732), c.r[0]); c.ip = 0x1a96; if (pc86_tick()) return 0; goto L_1a96;
L_1a96: /* 1a96 add bx,0x8 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x8, 1); c.r[3] = v; } c.ip = 0x1a99; if (pc86_tick()) return 0; goto L_1a99;
L_1a99: /* 1a99 mov word [0x872e],bx */
  WW(c.s[3], (uint16_t)(0x872e), c.r[3]); c.ip = 0x1a9d; if (pc86_tick()) return 0; goto L_1a9d;
L_1a9d: /* 1a9d mov word [0x8734],0x0 */
  WW(c.s[3], (uint16_t)(0x8734), 0x0); c.ip = 0x1aa3; if (pc86_tick()) return 0; goto L_1aa3;
L_1aa3: /* 1aa3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1aa4: /* 1aa4 mov word [0x8730],ax */
  WW(c.s[3], (uint16_t)(0x8730), c.r[0]); c.ip = 0x1aa7; if (pc86_tick()) return 0; goto L_1aa7;
L_1aa7: /* 1aa7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1aa8: /* 1aa8 cmp word [0x8730],0x0 */
  pc86_alu(7, RW(c.s[3], (uint16_t)(0x8730)), 0x0, 1); c.ip = 0x1aad; if (pc86_tick()) return 0; goto L_1aad;
L_1aad: /* 1aad jz 0x1af1 */
  if (pc86_cond(4)) { c.ip = 0x1af1; if (pc86_tick()) return 0; goto L_1af1; } c.ip = 0x1aaf; if (pc86_tick()) return 0; goto L_1aaf;
L_1aaf: /* 1aaf nop */
  ; c.ip = 0x1ab0; if (pc86_tick()) return 0; goto L_1ab0;
L_1ab0: /* 1ab0 nop */
  ; c.ip = 0x1ab1; if (pc86_tick()) return 0; goto L_1ab1;
L_1ab1: /* 1ab1 nop */
  ; c.ip = 0x1ab2; if (pc86_tick()) return 0; goto L_1ab2;
L_1ab2: /* 1ab2 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x1ab4; if (pc86_tick()) return 0; goto L_1ab4;
L_1ab4: /* 1ab4 mov bx,word [0x8734] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x8734)); c.ip = 0x1ab8; if (pc86_tick()) return 0; goto L_1ab8;
L_1ab8: /* 1ab8 mov si,word [0x8732] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x8732)); c.ip = 0x1abc; if (pc86_tick()) return 0; goto L_1abc;
L_1abc: /* 1abc mov al,byte [bx+si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3] + c.r[6])); c.ip = 0x1abe; if (pc86_tick()) return 0; goto L_1abe;
L_1abe: /* 1abe or ax,ax */
  { uint32_t v = pc86_alu(1, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1ac0; if (pc86_tick()) return 0; goto L_1ac0;
L_1ac0: /* 1ac0 jnz 0x1aca */
  if (pc86_cond(5)) { c.ip = 0x1aca; if (pc86_tick()) return 0; goto L_1aca; } c.ip = 0x1ac2; if (pc86_tick()) return 0; goto L_1ac2;
L_1ac2: /* 1ac2 nop */
  ; c.ip = 0x1ac3; if (pc86_tick()) return 0; goto L_1ac3;
L_1ac3: /* 1ac3 nop */
  ; c.ip = 0x1ac4; if (pc86_tick()) return 0; goto L_1ac4;
L_1ac4: /* 1ac4 nop */
  ; c.ip = 0x1ac5; if (pc86_tick()) return 0; goto L_1ac5;
L_1ac5: /* 1ac5 mov word [0x8734],ax */
  WW(c.s[3], (uint16_t)(0x8734), c.r[0]); c.ip = 0x1ac8; if (pc86_tick()) return 0; goto L_1ac8;
L_1ac8: /* 1ac8 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1aca; if (pc86_tick()) return 0; goto L_1aca;
L_1aca: /* 1aca mov word [0x8728],ax */
  WW(c.s[3], (uint16_t)(0x8728), c.r[0]); c.ip = 0x1acd; if (pc86_tick()) return 0; goto L_1acd;
L_1acd: /* 1acd inc word [0x8734] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x8734)), 1, 1); WW(c.s[3], (uint16_t)(0x8734), v); SETF(F_CF, cf); } c.ip = 0x1ad1; if (pc86_tick()) return 0; goto L_1ad1;
L_1ad1: /* 1ad1 mov ax,word [0x8720] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8720)); c.ip = 0x1ad4; if (pc86_tick()) return 0; goto L_1ad4;
L_1ad4: /* 1ad4 add ax,word [0x8722] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x8722)), 1); c.r[0] = v; } c.ip = 0x1ad8; if (pc86_tick()) return 0; goto L_1ad8;
L_1ad8: /* 1ad8 mov word [0x8720],ax */
  WW(c.s[3], (uint16_t)(0x8720), c.r[0]); c.ip = 0x1adb; if (pc86_tick()) return 0; goto L_1adb;
L_1adb: /* 1adb mov ax,word [0x8724] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x8724)); c.ip = 0x1ade; if (pc86_tick()) return 0; goto L_1ade;
L_1ade: /* 1ade add ax,word [0x8726] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x8726)), 1); c.r[0] = v; } c.ip = 0x1ae2; if (pc86_tick()) return 0; goto L_1ae2;
L_1ae2: /* 1ae2 mov word [0x8724],ax */
  WW(c.s[3], (uint16_t)(0x8724), c.r[0]); c.ip = 0x1ae5; if (pc86_tick()) return 0; goto L_1ae5;
L_1ae5: /* 1ae5 dec word [0x872c] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RW(c.s[3], (uint16_t)(0x872c)), 1, 1); WW(c.s[3], (uint16_t)(0x872c), v); SETF(F_CF, cf); } c.ip = 0x1ae9; if (pc86_tick()) return 0; goto L_1ae9;
L_1ae9: /* 1ae9 jnz 0x1af1 */
  if (pc86_cond(5)) { c.ip = 0x1af1; if (pc86_tick()) return 0; goto L_1af1; } c.ip = 0x1aeb; if (pc86_tick()) return 0; goto L_1aeb;
L_1aeb: /* 1aeb nop */
  ; c.ip = 0x1aec; if (pc86_tick()) return 0; goto L_1aec;
L_1aec: /* 1aec nop */
  ; c.ip = 0x1aed; if (pc86_tick()) return 0; goto L_1aed;
L_1aed: /* 1aed nop */
  ; c.ip = 0x1aee; if (pc86_tick()) return 0; goto L_1aee;
L_1aee: /* 1aee call 0x1a74 */
  pc86_push(0x1af1); c.ip = 0x1a74; if (pc86_tick()) return 0; goto L_1a74;
L_1af1: /* 1af1 push ds */
  pc86_push(c.s[3]); c.ip = 0x1af2; if (pc86_tick()) return 0; goto L_1af2;
L_1af2: /* 1af2 mov bx,word [0x871e] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x871e)); c.ip = 0x1af6; if (pc86_tick()) return 0; goto L_1af6;
L_1af6: /* 1af6 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1af9; if (pc86_tick()) return 0; goto L_1af9;
L_1af9: /* 1af9 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1afb; if (pc86_tick()) return 0; goto L_1afb;
L_1afb: /* 1afb mov di,0x3e0 */
  c.r[7] = 0x3e0; c.ip = 0x1afe; if (pc86_tick()) return 0; goto L_1afe;
L_1afe: /* 1afe mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1b01; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1b(void)
{
  switch (c.ip) {
  case 0x1b01: goto L_1b01;
  case 0x1b05: goto L_1b05;
  case 0x1b07: goto L_1b07;
  case 0x1b08: goto L_1b08;
  case 0x1b09: goto L_1b09;
  case 0x1b0c: goto L_1b0c;
  case 0x1b0e: goto L_1b0e;
  case 0x1b11: goto L_1b11;
  case 0x1b13: goto L_1b13;
  case 0x1b15: goto L_1b15;
  case 0x1b16: goto L_1b16;
  case 0x1b1a: goto L_1b1a;
  case 0x1b1b: goto L_1b1b;
  case 0x1b1d: goto L_1b1d;
  case 0x1b1e: goto L_1b1e;
  case 0x1b1f: goto L_1b1f;
  case 0x1b22: goto L_1b22;
  case 0x1b24: goto L_1b24;
  case 0x1b27: goto L_1b27;
  case 0x1b28: goto L_1b28;
  case 0x1b2b: goto L_1b2b;
  case 0x1b2d: goto L_1b2d;
  case 0x1b2f: goto L_1b2f;
  case 0x1b31: goto L_1b31;
  case 0x1b32: goto L_1b32;
  case 0x1b33: goto L_1b33;
  case 0x1b34: goto L_1b34;
  case 0x1b37: goto L_1b37;
  case 0x1b3a: goto L_1b3a;
  case 0x1b3d: goto L_1b3d;
  case 0x1b40: goto L_1b40;
  case 0x1b43: goto L_1b43;
  case 0x1b46: goto L_1b46;
  case 0x1b47: goto L_1b47;
  case 0x1b48: goto L_1b48;
  case 0x1b4b: goto L_1b4b;
  case 0x1b4e: goto L_1b4e;
  case 0x1b51: goto L_1b51;
  case 0x1b54: goto L_1b54;
  case 0x1b57: goto L_1b57;
  case 0x1b5a: goto L_1b5a;
  case 0x1b5d: goto L_1b5d;
  case 0x1b5e: goto L_1b5e;
  case 0x1b5f: goto L_1b5f;
  case 0x1b62: goto L_1b62;
  case 0x1b63: goto L_1b63;
  case 0x1b64: goto L_1b64;
  case 0x1b65: goto L_1b65;
  case 0x1b66: goto L_1b66;
  case 0x1b67: goto L_1b67;
  case 0x1b68: goto L_1b68;
  case 0x1b69: goto L_1b69;
  case 0x1b6a: goto L_1b6a;
  case 0x1b6e: goto L_1b6e;
  case 0x1b6f: goto L_1b6f;
  case 0x1b70: goto L_1b70;
  case 0x1b71: goto L_1b71;
  case 0x1b72: goto L_1b72;
  case 0x1b73: goto L_1b73;
  case 0x1b74: goto L_1b74;
  case 0x1b75: goto L_1b75;
  case 0x1b76: goto L_1b76;
  case 0x1b79: goto L_1b79;
  case 0x1b7b: goto L_1b7b;
  case 0x1b7c: goto L_1b7c;
  case 0x1b7f: goto L_1b7f;
  case 0x1b80: goto L_1b80;
  case 0x1b83: goto L_1b83;
  case 0x1b85: goto L_1b85;
  case 0x1b87: goto L_1b87;
  case 0x1b89: goto L_1b89;
  case 0x1b8a: goto L_1b8a;
  case 0x1b8b: goto L_1b8b;
  case 0x1b8c: goto L_1b8c;
  case 0x1b8f: goto L_1b8f;
  case 0x1b92: goto L_1b92;
  case 0x1b95: goto L_1b95;
  case 0x1b98: goto L_1b98;
  case 0x1b9b: goto L_1b9b;
  case 0x1b9e: goto L_1b9e;
  case 0x1b9f: goto L_1b9f;
  case 0x1ba0: goto L_1ba0;
  case 0x1ba3: goto L_1ba3;
  case 0x1ba6: goto L_1ba6;
  case 0x1ba9: goto L_1ba9;
  case 0x1bac: goto L_1bac;
  case 0x1baf: goto L_1baf;
  case 0x1bb2: goto L_1bb2;
  case 0x1bb5: goto L_1bb5;
  case 0x1bb6: goto L_1bb6;
  case 0x1bb7: goto L_1bb7;
  case 0x1bba: goto L_1bba;
  case 0x1bbb: goto L_1bbb;
  case 0x1bbc: goto L_1bbc;
  case 0x1bbf: goto L_1bbf;
  case 0x1bc4: goto L_1bc4;
  case 0x1bc9: goto L_1bc9;
  case 0x1bce: goto L_1bce;
  case 0x1bd3: goto L_1bd3;
  case 0x1bd8: goto L_1bd8;
  case 0x1bdd: goto L_1bdd;
  case 0x1be2: goto L_1be2;
  case 0x1be6: goto L_1be6;
  case 0x1be7: goto L_1be7;
  case 0x1bea: goto L_1bea;
  case 0x1bef: goto L_1bef;
  case 0x1bf4: goto L_1bf4;
  case 0x1bf9: goto L_1bf9;
  case 0x1bfe: goto L_1bfe;
  default: return 2;
  }
L_1b01: /* 1b01 add bx,0x2907 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x2907, 1); c.r[3] = v; } c.ip = 0x1b05; if (pc86_tick()) return 0; goto L_1b05;
L_1b05: /* 1b05 mov dl,byte [bx] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1b07; if (pc86_tick()) return 0; goto L_1b07;
L_1b07: /* 1b07 push cx */
  pc86_push(c.r[1]); c.ip = 0x1b08; if (pc86_tick()) return 0; goto L_1b08;
L_1b08: /* 1b08 push di */
  pc86_push(c.r[7]); c.ip = 0x1b09; if (pc86_tick()) return 0; goto L_1b09;
L_1b09: /* 1b09 mov cx,0x6 */
  c.r[1] = 0x6; c.ip = 0x1b0c; if (pc86_tick()) return 0; goto L_1b0c;
L_1b0c: /* 1b0c mov al,dl */
  R8(0) = R8(2); c.ip = 0x1b0e; if (pc86_tick()) return 0; goto L_1b0e;
L_1b0e: /* 1b0e call 0x1e6c */
  pc86_push(0x1b11); c.ip = 0x1e6c; if (pc86_tick()) return 0; return 0;
L_1b11: /* 1b11 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x1b13; if (pc86_tick()) return 0; goto L_1b13;
L_1b13: /* 1b13 loop 0x1b0c */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b0c; if (pc86_tick()) return 0; goto L_1b0c; } c.ip = 0x1b15; if (pc86_tick()) return 0; goto L_1b15;
L_1b15: /* 1b15 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1b16; if (pc86_tick()) return 0; goto L_1b16;
L_1b16: /* 1b16 add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1b1a; if (pc86_tick()) return 0; goto L_1b1a;
L_1b1a: /* 1b1a pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1b1b; if (pc86_tick()) return 0; goto L_1b1b;
L_1b1b: /* 1b1b loop 0x1b07 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b07; if (pc86_tick()) return 0; goto L_1b07; } c.ip = 0x1b1d; if (pc86_tick()) return 0; goto L_1b1d;
L_1b1d: /* 1b1d pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1b1e; if (pc86_tick()) return 0; goto L_1b1e;
L_1b1e: /* 1b1e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b1f: /* 1b1f mov al,byte [0x8714] */
  R8(0) = RB(c.s[3], (uint16_t)(0x8714)); c.ip = 0x1b22; if (pc86_tick()) return 0; goto L_1b22;
L_1b22: /* 1b22 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x1b24; if (pc86_tick()) return 0; goto L_1b24;
L_1b24: /* 1b24 mov byte [0x8714],al */
  WB(c.s[3], (uint16_t)(0x8714), R8(0)); c.ip = 0x1b27; if (pc86_tick()) return 0; goto L_1b27;
L_1b27: /* 1b27 push ds */
  pc86_push(c.s[3]); c.ip = 0x1b28; if (pc86_tick()) return 0; goto L_1b28;
L_1b28: /* 1b28 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1b2b; if (pc86_tick()) return 0; goto L_1b2b;
L_1b2b: /* 1b2b mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b2d; if (pc86_tick()) return 0; goto L_1b2d;
L_1b2d: /* 1b2d and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x1b2f; if (pc86_tick()) return 0; goto L_1b2f;
L_1b2f: /* 1b2f jz 0x1b48 */
  if (pc86_cond(4)) { c.ip = 0x1b48; if (pc86_tick()) return 0; goto L_1b48; } c.ip = 0x1b31; if (pc86_tick()) return 0; goto L_1b31;
L_1b31: /* 1b31 nop */
  ; c.ip = 0x1b32; if (pc86_tick()) return 0; goto L_1b32;
L_1b32: /* 1b32 nop */
  ; c.ip = 0x1b33; if (pc86_tick()) return 0; goto L_1b33;
L_1b33: /* 1b33 nop */
  ; c.ip = 0x1b34; if (pc86_tick()) return 0; goto L_1b34;
L_1b34: /* 1b34 mov si,0x1050 */
  c.r[6] = 0x1050; c.ip = 0x1b37; if (pc86_tick()) return 0; goto L_1b37;
L_1b37: /* 1b37 mov di,0x2a0 */
  c.r[7] = 0x2a0; c.ip = 0x1b3a; if (pc86_tick()) return 0; goto L_1b3a;
L_1b3a: /* 1b3a call 0x1b5f */
  pc86_push(0x1b3d); c.ip = 0x1b5f; if (pc86_tick()) return 0; goto L_1b5f;
L_1b3d: /* 1b3d mov si,0x1400 */
  c.r[6] = 0x1400; c.ip = 0x1b40; if (pc86_tick()) return 0; goto L_1b40;
L_1b40: /* 1b40 mov di,0xb60 */
  c.r[7] = 0xb60; c.ip = 0x1b43; if (pc86_tick()) return 0; goto L_1b43;
L_1b43: /* 1b43 call 0x1b5f */
  pc86_push(0x1b46); c.ip = 0x1b5f; if (pc86_tick()) return 0; goto L_1b5f;
L_1b46: /* 1b46 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1b47; if (pc86_tick()) return 0; goto L_1b47;
L_1b47: /* 1b47 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b48: /* 1b48 mov dx,0x1c */
  c.r[2] = 0x1c; c.ip = 0x1b4b; if (pc86_tick()) return 0; goto L_1b4b;
L_1b4b: /* 1b4b mov si,0x1400 */
  c.r[6] = 0x1400; c.ip = 0x1b4e; if (pc86_tick()) return 0; goto L_1b4e;
L_1b4e: /* 1b4e mov di,0x2a0 */
  c.r[7] = 0x2a0; c.ip = 0x1b51; if (pc86_tick()) return 0; goto L_1b51;
L_1b51: /* 1b51 call 0x1b5f */
  pc86_push(0x1b54); c.ip = 0x1b5f; if (pc86_tick()) return 0; goto L_1b5f;
L_1b54: /* 1b54 mov si,0x1060 */
  c.r[6] = 0x1060; c.ip = 0x1b57; if (pc86_tick()) return 0; goto L_1b57;
L_1b57: /* 1b57 mov di,0xb60 */
  c.r[7] = 0xb60; c.ip = 0x1b5a; if (pc86_tick()) return 0; goto L_1b5a;
L_1b5a: /* 1b5a call 0x1b5f */
  pc86_push(0x1b5d); c.ip = 0x1b5f; if (pc86_tick()) return 0; goto L_1b5f;
L_1b5d: /* 1b5d pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1b5e; if (pc86_tick()) return 0; goto L_1b5e;
L_1b5e: /* 1b5e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b5f: /* 1b5f mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1b62; if (pc86_tick()) return 0; goto L_1b62;
L_1b62: /* 1b62 push di */
  pc86_push(c.r[7]); c.ip = 0x1b63; if (pc86_tick()) return 0; goto L_1b63;
L_1b63: /* 1b63 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1b64; if (pc86_tick()) return 0; goto L_1b64;
L_1b64: /* 1b64 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b65; if (pc86_tick()) return 0; goto L_1b65;
L_1b65: /* 1b65 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b66; if (pc86_tick()) return 0; goto L_1b66;
L_1b66: /* 1b66 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b67; if (pc86_tick()) return 0; goto L_1b67;
L_1b67: /* 1b67 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b68; if (pc86_tick()) return 0; goto L_1b68;
L_1b68: /* 1b68 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b69; if (pc86_tick()) return 0; goto L_1b69;
L_1b69: /* 1b69 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b6a; if (pc86_tick()) return 0; goto L_1b6a;
L_1b6a: /* 1b6a add di,0x1ff4 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x1ff4, 1); c.r[7] = v; } c.ip = 0x1b6e; if (pc86_tick()) return 0; goto L_1b6e;
L_1b6e: /* 1b6e lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1b6f; if (pc86_tick()) return 0; goto L_1b6f;
L_1b6f: /* 1b6f stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b70; if (pc86_tick()) return 0; goto L_1b70;
L_1b70: /* 1b70 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b71; if (pc86_tick()) return 0; goto L_1b71;
L_1b71: /* 1b71 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b72; if (pc86_tick()) return 0; goto L_1b72;
L_1b72: /* 1b72 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b73; if (pc86_tick()) return 0; goto L_1b73;
L_1b73: /* 1b73 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b74; if (pc86_tick()) return 0; goto L_1b74;
L_1b74: /* 1b74 stosw ('strop', 171) */
  pc86_string(0xab, 0, -1); c.ip = 0x1b75; if (pc86_tick()) return 0; goto L_1b75;
L_1b75: /* 1b75 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1b76; if (pc86_tick()) return 0; goto L_1b76;
L_1b76: /* 1b76 add di,0x50 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x50, 1); c.r[7] = v; } c.ip = 0x1b79; if (pc86_tick()) return 0; goto L_1b79;
L_1b79: /* 1b79 loop 0x1b62 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1b62; if (pc86_tick()) return 0; goto L_1b62; } c.ip = 0x1b7b; if (pc86_tick()) return 0; goto L_1b7b;
L_1b7b: /* 1b7b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1b7c: /* 1b7c mov al,byte [0x8714] */
  R8(0) = RB(c.s[3], (uint16_t)(0x8714)); c.ip = 0x1b7f; if (pc86_tick()) return 0; goto L_1b7f;
L_1b7f: /* 1b7f push ds */
  pc86_push(c.s[3]); c.ip = 0x1b80; if (pc86_tick()) return 0; goto L_1b80;
L_1b80: /* 1b80 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1b83; if (pc86_tick()) return 0; goto L_1b83;
L_1b83: /* 1b83 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1b85; if (pc86_tick()) return 0; goto L_1b85;
L_1b85: /* 1b85 and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x1b87; if (pc86_tick()) return 0; goto L_1b87;
L_1b87: /* 1b87 jz 0x1ba0 */
  if (pc86_cond(4)) { c.ip = 0x1ba0; if (pc86_tick()) return 0; goto L_1ba0; } c.ip = 0x1b89; if (pc86_tick()) return 0; goto L_1b89;
L_1b89: /* 1b89 nop */
  ; c.ip = 0x1b8a; if (pc86_tick()) return 0; goto L_1b8a;
L_1b8a: /* 1b8a nop */
  ; c.ip = 0x1b8b; if (pc86_tick()) return 0; goto L_1b8b;
L_1b8b: /* 1b8b nop */
  ; c.ip = 0x1b8c; if (pc86_tick()) return 0; goto L_1b8c;
L_1b8c: /* 1b8c mov si,0x1040 */
  c.r[6] = 0x1040; c.ip = 0x1b8f; if (pc86_tick()) return 0; goto L_1b8f;
L_1b8f: /* 1b8f mov di,0x29e */
  c.r[7] = 0x29e; c.ip = 0x1b92; if (pc86_tick()) return 0; goto L_1b92;
L_1b92: /* 1b92 call 0x1bb7 */
  pc86_push(0x1b95); c.ip = 0x1bb7; if (pc86_tick()) return 0; goto L_1bb7;
L_1b95: /* 1b95 mov si,0x1040 */
  c.r[6] = 0x1040; c.ip = 0x1b98; if (pc86_tick()) return 0; goto L_1b98;
L_1b98: /* 1b98 mov di,0x2ac */
  c.r[7] = 0x2ac; c.ip = 0x1b9b; if (pc86_tick()) return 0; goto L_1b9b;
L_1b9b: /* 1b9b call 0x1bb7 */
  pc86_push(0x1b9e); c.ip = 0x1bb7; if (pc86_tick()) return 0; goto L_1bb7;
L_1b9e: /* 1b9e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1b9f; if (pc86_tick()) return 0; goto L_1b9f;
L_1b9f: /* 1b9f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ba0: /* 1ba0 mov dx,0x28 */
  c.r[2] = 0x28; c.ip = 0x1ba3; if (pc86_tick()) return 0; goto L_1ba3;
L_1ba3: /* 1ba3 mov si,0x12b0 */
  c.r[6] = 0x12b0; c.ip = 0x1ba6; if (pc86_tick()) return 0; goto L_1ba6;
L_1ba6: /* 1ba6 mov di,0x29e */
  c.r[7] = 0x29e; c.ip = 0x1ba9; if (pc86_tick()) return 0; goto L_1ba9;
L_1ba9: /* 1ba9 call 0x1bb7 */
  pc86_push(0x1bac); c.ip = 0x1bb7; if (pc86_tick()) return 0; goto L_1bb7;
L_1bac: /* 1bac mov si,0x12b0 */
  c.r[6] = 0x12b0; c.ip = 0x1baf; if (pc86_tick()) return 0; goto L_1baf;
L_1baf: /* 1baf mov di,0x2ac */
  c.r[7] = 0x2ac; c.ip = 0x1bb2; if (pc86_tick()) return 0; goto L_1bb2;
L_1bb2: /* 1bb2 call 0x1bb7 */
  pc86_push(0x1bb5); c.ip = 0x1bb7; if (pc86_tick()) return 0; goto L_1bb7;
L_1bb5: /* 1bb5 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1bb6; if (pc86_tick()) return 0; goto L_1bb6;
L_1bb6: /* 1bb6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1bb7: /* 1bb7 mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1bba; if (pc86_tick()) return 0; goto L_1bba;
L_1bba: /* 1bba push di */
  pc86_push(c.r[7]); c.ip = 0x1bbb; if (pc86_tick()) return 0; goto L_1bbb;
L_1bbb: /* 1bbb lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1bbc; if (pc86_tick()) return 0; goto L_1bbc;
L_1bbc: /* 1bbc mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1bbf; if (pc86_tick()) return 0; goto L_1bbf;
L_1bbf: /* 1bbf mov word [es:di+0x140],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x140), c.r[0]); c.ip = 0x1bc4; if (pc86_tick()) return 0; goto L_1bc4;
L_1bc4: /* 1bc4 mov word [es:di+0x280],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x280), c.r[0]); c.ip = 0x1bc9; if (pc86_tick()) return 0; goto L_1bc9;
L_1bc9: /* 1bc9 mov word [es:di+0x3c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x3c0), c.r[0]); c.ip = 0x1bce; if (pc86_tick()) return 0; goto L_1bce;
L_1bce: /* 1bce mov word [es:di+0x500],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x500), c.r[0]); c.ip = 0x1bd3; if (pc86_tick()) return 0; goto L_1bd3;
L_1bd3: /* 1bd3 mov word [es:di+0x640],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x640), c.r[0]); c.ip = 0x1bd8; if (pc86_tick()) return 0; goto L_1bd8;
L_1bd8: /* 1bd8 mov word [es:di+0x780],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x780), c.r[0]); c.ip = 0x1bdd; if (pc86_tick()) return 0; goto L_1bdd;
L_1bdd: /* 1bdd mov word [es:di+0x8c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x8c0), c.r[0]); c.ip = 0x1be2; if (pc86_tick()) return 0; goto L_1be2;
L_1be2: /* 1be2 add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1be6; if (pc86_tick()) return 0; goto L_1be6;
L_1be6: /* 1be6 lodsw ('strop', 173) */
  pc86_string(0xad, 0, -1); c.ip = 0x1be7; if (pc86_tick()) return 0; goto L_1be7;
L_1be7: /* 1be7 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1bea; if (pc86_tick()) return 0; goto L_1bea;
L_1bea: /* 1bea mov word [es:di+0x140],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x140), c.r[0]); c.ip = 0x1bef; if (pc86_tick()) return 0; goto L_1bef;
L_1bef: /* 1bef mov word [es:di+0x280],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x280), c.r[0]); c.ip = 0x1bf4; if (pc86_tick()) return 0; goto L_1bf4;
L_1bf4: /* 1bf4 mov word [es:di+0x3c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x3c0), c.r[0]); c.ip = 0x1bf9; if (pc86_tick()) return 0; goto L_1bf9;
L_1bf9: /* 1bf9 mov word [es:di+0x500],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x500), c.r[0]); c.ip = 0x1bfe; if (pc86_tick()) return 0; goto L_1bfe;
L_1bfe: /* 1bfe mov word [es:di+0x640],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x640), c.r[0]); c.ip = 0x1c03; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1c(void)
{
  switch (c.ip) {
  case 0x1c03: goto L_1c03;
  case 0x1c08: goto L_1c08;
  case 0x1c0d: goto L_1c0d;
  case 0x1c0e: goto L_1c0e;
  case 0x1c11: goto L_1c11;
  case 0x1c13: goto L_1c13;
  case 0x1c14: goto L_1c14;
  case 0x1c15: goto L_1c15;
  case 0x1c18: goto L_1c18;
  case 0x1c1a: goto L_1c1a;
  case 0x1c1d: goto L_1c1d;
  case 0x1c1f: goto L_1c1f;
  case 0x1c22: goto L_1c22;
  case 0x1c25: goto L_1c25;
  case 0x1c28: goto L_1c28;
  case 0x1c2b: goto L_1c2b;
  case 0x1c31: goto L_1c31;
  case 0x1c34: goto L_1c34;
  case 0x1c37: goto L_1c37;
  case 0x1c3d: goto L_1c3d;
  case 0x1c40: goto L_1c40;
  case 0x1c43: goto L_1c43;
  case 0x1c46: goto L_1c46;
  case 0x1c48: goto L_1c48;
  case 0x1c4b: goto L_1c4b;
  case 0x1c4e: goto L_1c4e;
  case 0x1c51: goto L_1c51;
  case 0x1c53: goto L_1c53;
  case 0x1c54: goto L_1c54;
  case 0x1c55: goto L_1c55;
  case 0x1c56: goto L_1c56;
  case 0x1c58: goto L_1c58;
  case 0x1c5b: goto L_1c5b;
  case 0x1c5e: goto L_1c5e;
  case 0x1c60: goto L_1c60;
  case 0x1c63: goto L_1c63;
  case 0x1c65: goto L_1c65;
  case 0x1c68: goto L_1c68;
  case 0x1c6b: goto L_1c6b;
  case 0x1c6e: goto L_1c6e;
  case 0x1c71: goto L_1c71;
  case 0x1c77: goto L_1c77;
  case 0x1c7a: goto L_1c7a;
  case 0x1c7d: goto L_1c7d;
  case 0x1c80: goto L_1c80;
  case 0x1c86: goto L_1c86;
  case 0x1c89: goto L_1c89;
  case 0x1c8c: goto L_1c8c;
  case 0x1c8f: goto L_1c8f;
  case 0x1c91: goto L_1c91;
  case 0x1c94: goto L_1c94;
  case 0x1c97: goto L_1c97;
  case 0x1c9a: goto L_1c9a;
  case 0x1c9c: goto L_1c9c;
  case 0x1c9d: goto L_1c9d;
  case 0x1c9e: goto L_1c9e;
  case 0x1c9f: goto L_1c9f;
  case 0x1ca1: goto L_1ca1;
  case 0x1ca4: goto L_1ca4;
  case 0x1ca5: goto L_1ca5;
  case 0x1ca6: goto L_1ca6;
  case 0x1ca7: goto L_1ca7;
  case 0x1ca8: goto L_1ca8;
  case 0x1ca9: goto L_1ca9;
  case 0x1cac: goto L_1cac;
  case 0x1cae: goto L_1cae;
  case 0x1cb1: goto L_1cb1;
  case 0x1cb3: goto L_1cb3;
  case 0x1cb6: goto L_1cb6;
  case 0x1cb9: goto L_1cb9;
  case 0x1cbd: goto L_1cbd;
  case 0x1cbe: goto L_1cbe;
  case 0x1cbf: goto L_1cbf;
  case 0x1cc1: goto L_1cc1;
  case 0x1cc6: goto L_1cc6;
  case 0x1ccc: goto L_1ccc;
  case 0x1ccf: goto L_1ccf;
  case 0x1cd2: goto L_1cd2;
  case 0x1cd5: goto L_1cd5;
  case 0x1cd8: goto L_1cd8;
  case 0x1cde: goto L_1cde;
  case 0x1ce1: goto L_1ce1;
  case 0x1ce4: goto L_1ce4;
  case 0x1cea: goto L_1cea;
  case 0x1ced: goto L_1ced;
  case 0x1cf0: goto L_1cf0;
  case 0x1cf6: goto L_1cf6;
  case 0x1cf9: goto L_1cf9;
  case 0x1cfc: goto L_1cfc;
  default: return 2;
  }
L_1c03: /* 1c03 mov word [es:di+0x780],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x780), c.r[0]); c.ip = 0x1c08; if (pc86_tick()) return 0; goto L_1c08;
L_1c08: /* 1c08 mov word [es:di+0x8c0],ax */
  WW(c.s[0], (uint16_t)(c.r[7] + 0x8c0), c.r[0]); c.ip = 0x1c0d; if (pc86_tick()) return 0; goto L_1c0d;
L_1c0d: /* 1c0d pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1c0e; if (pc86_tick()) return 0; goto L_1c0e;
L_1c0e: /* 1c0e add di,0x50 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x50, 1); c.r[7] = v; } c.ip = 0x1c11; if (pc86_tick()) return 0; goto L_1c11;
L_1c11: /* 1c11 loop 0x1bba */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1bba; if (pc86_tick()) return 0; return 0; } c.ip = 0x1c13; if (pc86_tick()) return 0; goto L_1c13;
L_1c13: /* 1c13 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1c14: /* 1c14 push ds */
  pc86_push(c.s[3]); c.ip = 0x1c15; if (pc86_tick()) return 0; goto L_1c15;
L_1c15: /* 1c15 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1c18; if (pc86_tick()) return 0; goto L_1c18;
L_1c18: /* 1c18 mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1c1a; if (pc86_tick()) return 0; goto L_1c1a;
L_1c1a: /* 1c1a mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1c1d; if (pc86_tick()) return 0; goto L_1c1d;
L_1c1d: /* 1c1d mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1c1f; if (pc86_tick()) return 0; goto L_1c1f;
L_1c1f: /* 1c1f mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0x1c22; if (pc86_tick()) return 0; goto L_1c22;
L_1c22: /* 1c22 mov word [0x2905],ax */
  WW(c.s[3], (uint16_t)(0x2905), c.r[0]); c.ip = 0x1c25; if (pc86_tick()) return 0; goto L_1c25;
L_1c25: /* 1c25 call 0x77c */
  pc86_push(0x1c28); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_1c28: /* 1c28 mov bx,0x2642 */
  c.r[3] = 0x2642; c.ip = 0x1c2b; if (pc86_tick()) return 0; goto L_1c2b;
L_1c2b: /* 1c2b mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0x1c31; if (pc86_tick()) return 0; goto L_1c31;
L_1c31: /* 1c31 mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x1c34; if (pc86_tick()) return 0; goto L_1c34;
L_1c34: /* 1c34 call 0x1e33 */
  pc86_push(0x1c37); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1c37: /* 1c37 mov word [0x28ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x28ca), 0x5555); c.ip = 0x1c3d; if (pc86_tick()) return 0; goto L_1c3d;
L_1c3d: /* 1c3d mov di,0x64e */
  c.r[7] = 0x64e; c.ip = 0x1c40; if (pc86_tick()) return 0; goto L_1c40;
L_1c40: /* 1c40 call 0x1e33 */
  pc86_push(0x1c43); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1c43: /* 1c43 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1c46; if (pc86_tick()) return 0; goto L_1c46;
L_1c46: /* 1c46 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1c48; if (pc86_tick()) return 0; goto L_1c48;
L_1c48: /* 1c48 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1c4b; if (pc86_tick()) return 0; goto L_1c4b;
L_1c4b: /* 1c4b call 0x786 */
  pc86_push(0x1c4e); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1c4e: /* 1c4e call 0x433 */
  pc86_push(0x1c51); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_1c51: /* 1c51 jz 0x1ca4 */
  if (pc86_cond(4)) { c.ip = 0x1ca4; if (pc86_tick()) return 0; goto L_1ca4; } c.ip = 0x1c53; if (pc86_tick()) return 0; goto L_1c53;
L_1c53: /* 1c53 nop */
  ; c.ip = 0x1c54; if (pc86_tick()) return 0; goto L_1c54;
L_1c54: /* 1c54 nop */
  ; c.ip = 0x1c55; if (pc86_tick()) return 0; goto L_1c55;
L_1c55: /* 1c55 nop */
  ; c.ip = 0x1c56; if (pc86_tick()) return 0; goto L_1c56;
L_1c56: /* 1c56 loop 0x1c4b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1c4b; if (pc86_tick()) return 0; goto L_1c4b; } c.ip = 0x1c58; if (pc86_tick()) return 0; goto L_1c58;
L_1c58: /* 1c58 call 0x77c */
  pc86_push(0x1c5b); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_1c5b: /* 1c5b mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1c5e; if (pc86_tick()) return 0; goto L_1c5e;
L_1c5e: /* 1c5e mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1c60; if (pc86_tick()) return 0; goto L_1c60;
L_1c60: /* 1c60 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1c63; if (pc86_tick()) return 0; goto L_1c63;
L_1c63: /* 1c63 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1c65; if (pc86_tick()) return 0; goto L_1c65;
L_1c65: /* 1c65 mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0x1c68; if (pc86_tick()) return 0; goto L_1c68;
L_1c68: /* 1c68 mov word [0x2905],ax */
  WW(c.s[3], (uint16_t)(0x2905), c.r[0]); c.ip = 0x1c6b; if (pc86_tick()) return 0; goto L_1c6b;
L_1c6b: /* 1c6b call 0x77c */
  pc86_push(0x1c6e); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_1c6e: /* 1c6e mov bx,0x27a1 */
  c.r[3] = 0x27a1; c.ip = 0x1c71; if (pc86_tick()) return 0; goto L_1c71;
L_1c71: /* 1c71 mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0x1c77; if (pc86_tick()) return 0; goto L_1c77;
L_1c77: /* 1c77 mov di,0x288 */
  c.r[7] = 0x288; c.ip = 0x1c7a; if (pc86_tick()) return 0; goto L_1c7a;
L_1c7a: /* 1c7a call 0x1e33 */
  pc86_push(0x1c7d); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1c7d: /* 1c7d mov bx,0x2888 */
  c.r[3] = 0x2888; c.ip = 0x1c80; if (pc86_tick()) return 0; goto L_1c80;
L_1c80: /* 1c80 mov word [0x28ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x28ca), 0x5555); c.ip = 0x1c86; if (pc86_tick()) return 0; goto L_1c86;
L_1c86: /* 1c86 mov di,0xc90 */
  c.r[7] = 0xc90; c.ip = 0x1c89; if (pc86_tick()) return 0; goto L_1c89;
L_1c89: /* 1c89 call 0x1e33 */
  pc86_push(0x1c8c); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1c8c: /* 1c8c mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1c8f; if (pc86_tick()) return 0; goto L_1c8f;
L_1c8f: /* 1c8f mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1c91; if (pc86_tick()) return 0; goto L_1c91;
L_1c91: /* 1c91 mov cx,0x1f4 */
  c.r[1] = 0x1f4; c.ip = 0x1c94; if (pc86_tick()) return 0; goto L_1c94;
L_1c94: /* 1c94 call 0x786 */
  pc86_push(0x1c97); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1c97: /* 1c97 call 0x433 */
  pc86_push(0x1c9a); c.ip = 0x433; if (pc86_tick()) return 0; return 0;
L_1c9a: /* 1c9a jz 0x1ca4 */
  if (pc86_cond(4)) { c.ip = 0x1ca4; if (pc86_tick()) return 0; goto L_1ca4; } c.ip = 0x1c9c; if (pc86_tick()) return 0; goto L_1c9c;
L_1c9c: /* 1c9c nop */
  ; c.ip = 0x1c9d; if (pc86_tick()) return 0; goto L_1c9d;
L_1c9d: /* 1c9d nop */
  ; c.ip = 0x1c9e; if (pc86_tick()) return 0; goto L_1c9e;
L_1c9e: /* 1c9e nop */
  ; c.ip = 0x1c9f; if (pc86_tick()) return 0; goto L_1c9f;
L_1c9f: /* 1c9f loop 0x1c94 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1c94; if (pc86_tick()) return 0; goto L_1c94; } c.ip = 0x1ca1; if (pc86_tick()) return 0; goto L_1ca1;
L_1ca1: /* 1ca1 jmp 0x1c15 */
  c.ip = 0x1c15; if (pc86_tick()) return 0; goto L_1c15;
L_1ca4: /* 1ca4 push ds */
  pc86_push(c.s[3]); c.ip = 0x1ca5; if (pc86_tick()) return 0; goto L_1ca5;
L_1ca5: /* 1ca5 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1ca6; if (pc86_tick()) return 0; goto L_1ca6;
L_1ca6: /* 1ca6 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1ca7; if (pc86_tick()) return 0; goto L_1ca7;
L_1ca7: /* 1ca7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ca8: /* 1ca8 push ds */
  pc86_push(c.s[3]); c.ip = 0x1ca9; if (pc86_tick()) return 0; goto L_1ca9;
L_1ca9: /* 1ca9 mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1cac; if (pc86_tick()) return 0; goto L_1cac;
L_1cac: /* 1cac mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1cae; if (pc86_tick()) return 0; goto L_1cae;
L_1cae: /* 1cae mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1cb1; if (pc86_tick()) return 0; goto L_1cb1;
L_1cb1: /* 1cb1 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1cb3; if (pc86_tick()) return 0; goto L_1cb3;
L_1cb3: /* 1cb3 mov di,0x28fb */
  c.r[7] = 0x28fb; c.ip = 0x1cb6; if (pc86_tick()) return 0; goto L_1cb6;
L_1cb6: /* 1cb6 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x1cb9; if (pc86_tick()) return 0; goto L_1cb9;
L_1cb9: /* 1cb9 mov word [di],0x0 */
  WW(c.s[3], (uint16_t)(c.r[7]), 0x0); c.ip = 0x1cbd; if (pc86_tick()) return 0; goto L_1cbd;
L_1cbd: /* 1cbd inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1cbe; if (pc86_tick()) return 0; goto L_1cbe;
L_1cbe: /* 1cbe inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1cbf; if (pc86_tick()) return 0; goto L_1cbf;
L_1cbf: /* 1cbf loop 0x1cb9 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1cb9; if (pc86_tick()) return 0; goto L_1cb9; } c.ip = 0x1cc1; if (pc86_tick()) return 0; goto L_1cc1;
L_1cc1: /* 1cc1 mov byte [0x28f6],0x0 */
  WB(c.s[3], (uint16_t)(0x28f6), 0x0); c.ip = 0x1cc6; if (pc86_tick()) return 0; goto L_1cc6;
L_1cc6: /* 1cc6 mov word [0x28f4],0x0 */
  WW(c.s[3], (uint16_t)(0x28f4), 0x0); c.ip = 0x1ccc; if (pc86_tick()) return 0; goto L_1ccc;
L_1ccc: /* 1ccc mov ax,0x0 */
  c.r[0] = 0x0; c.ip = 0x1ccf; if (pc86_tick()) return 0; goto L_1ccf;
L_1ccf: /* 1ccf mov word [0x2905],ax */
  WW(c.s[3], (uint16_t)(0x2905), c.r[0]); c.ip = 0x1cd2; if (pc86_tick()) return 0; goto L_1cd2;
L_1cd2: /* 1cd2 call 0x77c */
  pc86_push(0x1cd5); c.ip = 0x77c; if (pc86_tick()) return 0; return 0;
L_1cd5: /* 1cd5 mov bx,0x257d */
  c.r[3] = 0x257d; c.ip = 0x1cd8; if (pc86_tick()) return 0; goto L_1cd8;
L_1cd8: /* 1cd8 mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0x1cde; if (pc86_tick()) return 0; goto L_1cde;
L_1cde: /* 1cde mov di,0x8 */
  c.r[7] = 0x8; c.ip = 0x1ce1; if (pc86_tick()) return 0; goto L_1ce1;
L_1ce1: /* 1ce1 call 0x1e33 */
  pc86_push(0x1ce4); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1ce4: /* 1ce4 mov word [0x28ca],0xffff */
  WW(c.s[3], (uint16_t)(0x28ca), 0xffff); c.ip = 0x1cea; if (pc86_tick()) return 0; goto L_1cea;
L_1cea: /* 1cea mov di,0x652 */
  c.r[7] = 0x652; c.ip = 0x1ced; if (pc86_tick()) return 0; goto L_1ced;
L_1ced: /* 1ced call 0x1e41 */
  pc86_push(0x1cf0); c.ip = 0x1e41; if (pc86_tick()) return 0; return 0;
L_1cf0: /* 1cf0 mov word [0x28ca],0x5555 */
  WW(c.s[3], (uint16_t)(0x28ca), 0x5555); c.ip = 0x1cf6; if (pc86_tick()) return 0; goto L_1cf6;
L_1cf6: /* 1cf6 mov di,0xa1c */
  c.r[7] = 0xa1c; c.ip = 0x1cf9; if (pc86_tick()) return 0; goto L_1cf9;
L_1cf9: /* 1cf9 call 0x1e33 */
  pc86_push(0x1cfc); c.ip = 0x1e33; if (pc86_tick()) return 0; return 0;
L_1cfc: /* 1cfc mov word [0x28ca],0xaaaa */
  WW(c.s[3], (uint16_t)(0x28ca), 0xaaaa); c.ip = 0x1d02; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1d(void)
{
  switch (c.ip) {
  case 0x1d02: goto L_1d02;
  case 0x1d05: goto L_1d05;
  case 0x1d08: goto L_1d08;
  case 0x1d0b: goto L_1d0b;
  case 0x1d0d: goto L_1d0d;
  case 0x1d10: goto L_1d10;
  case 0x1d13: goto L_1d13;
  case 0x1d16: goto L_1d16;
  case 0x1d19: goto L_1d19;
  case 0x1d1e: goto L_1d1e;
  case 0x1d20: goto L_1d20;
  case 0x1d21: goto L_1d21;
  case 0x1d22: goto L_1d22;
  case 0x1d23: goto L_1d23;
  case 0x1d26: goto L_1d26;
  case 0x1d28: goto L_1d28;
  case 0x1d29: goto L_1d29;
  case 0x1d2a: goto L_1d2a;
  case 0x1d2e: goto L_1d2e;
  case 0x1d32: goto L_1d32;
  case 0x1d34: goto L_1d34;
  case 0x1d36: goto L_1d36;
  case 0x1d37: goto L_1d37;
  case 0x1d38: goto L_1d38;
  case 0x1d39: goto L_1d39;
  case 0x1d3c: goto L_1d3c;
  case 0x1d3e: goto L_1d3e;
  case 0x1d40: goto L_1d40;
  case 0x1d41: goto L_1d41;
  case 0x1d42: goto L_1d42;
  case 0x1d43: goto L_1d43;
  case 0x1d45: goto L_1d45;
  case 0x1d48: goto L_1d48;
  case 0x1d4a: goto L_1d4a;
  case 0x1d4b: goto L_1d4b;
  case 0x1d4c: goto L_1d4c;
  case 0x1d4d: goto L_1d4d;
  case 0x1d4f: goto L_1d4f;
  case 0x1d51: goto L_1d51;
  case 0x1d53: goto L_1d53;
  case 0x1d54: goto L_1d54;
  case 0x1d55: goto L_1d55;
  case 0x1d56: goto L_1d56;
  case 0x1d58: goto L_1d58;
  case 0x1d5a: goto L_1d5a;
  case 0x1d5b: goto L_1d5b;
  case 0x1d5c: goto L_1d5c;
  case 0x1d5d: goto L_1d5d;
  case 0x1d5f: goto L_1d5f;
  case 0x1d61: goto L_1d61;
  case 0x1d63: goto L_1d63;
  case 0x1d64: goto L_1d64;
  case 0x1d65: goto L_1d65;
  case 0x1d66: goto L_1d66;
  case 0x1d68: goto L_1d68;
  case 0x1d6b: goto L_1d6b;
  case 0x1d6d: goto L_1d6d;
  case 0x1d6e: goto L_1d6e;
  case 0x1d6f: goto L_1d6f;
  case 0x1d70: goto L_1d70;
  case 0x1d72: goto L_1d72;
  case 0x1d74: goto L_1d74;
  case 0x1d76: goto L_1d76;
  case 0x1d77: goto L_1d77;
  case 0x1d78: goto L_1d78;
  case 0x1d79: goto L_1d79;
  case 0x1d7b: goto L_1d7b;
  case 0x1d7d: goto L_1d7d;
  case 0x1d7e: goto L_1d7e;
  case 0x1d7f: goto L_1d7f;
  case 0x1d80: goto L_1d80;
  case 0x1d82: goto L_1d82;
  case 0x1d86: goto L_1d86;
  case 0x1d8a: goto L_1d8a;
  case 0x1d8c: goto L_1d8c;
  case 0x1d8e: goto L_1d8e;
  case 0x1d90: goto L_1d90;
  case 0x1d92: goto L_1d92;
  case 0x1d94: goto L_1d94;
  case 0x1d96: goto L_1d96;
  case 0x1d99: goto L_1d99;
  case 0x1d9b: goto L_1d9b;
  case 0x1d9d: goto L_1d9d;
  case 0x1da0: goto L_1da0;
  case 0x1da4: goto L_1da4;
  case 0x1da6: goto L_1da6;
  case 0x1da9: goto L_1da9;
  case 0x1dad: goto L_1dad;
  case 0x1daf: goto L_1daf;
  case 0x1db1: goto L_1db1;
  case 0x1db4: goto L_1db4;
  case 0x1db6: goto L_1db6;
  case 0x1db8: goto L_1db8;
  case 0x1dba: goto L_1dba;
  case 0x1dbc: goto L_1dbc;
  case 0x1dbf: goto L_1dbf;
  case 0x1dc1: goto L_1dc1;
  case 0x1dc3: goto L_1dc3;
  case 0x1dc7: goto L_1dc7;
  case 0x1dc9: goto L_1dc9;
  case 0x1dcc: goto L_1dcc;
  case 0x1dcd: goto L_1dcd;
  case 0x1dce: goto L_1dce;
  case 0x1dd1: goto L_1dd1;
  case 0x1dd3: goto L_1dd3;
  case 0x1dd6: goto L_1dd6;
  case 0x1dd8: goto L_1dd8;
  case 0x1dda: goto L_1dda;
  case 0x1ddb: goto L_1ddb;
  case 0x1ddc: goto L_1ddc;
  case 0x1ddd: goto L_1ddd;
  case 0x1de2: goto L_1de2;
  case 0x1de4: goto L_1de4;
  case 0x1de5: goto L_1de5;
  case 0x1de7: goto L_1de7;
  case 0x1de9: goto L_1de9;
  case 0x1dea: goto L_1dea;
  case 0x1deb: goto L_1deb;
  case 0x1dec: goto L_1dec;
  case 0x1df1: goto L_1df1;
  case 0x1df3: goto L_1df3;
  case 0x1df4: goto L_1df4;
  case 0x1df5: goto L_1df5;
  case 0x1df6: goto L_1df6;
  case 0x1dfa: goto L_1dfa;
  case 0x1dfe: goto L_1dfe;
  default: return 2;
  }
L_1d02: /* 1d02 mov di,0x17dd */
  c.r[7] = 0x17dd; c.ip = 0x1d05; if (pc86_tick()) return 0; goto L_1d05;
L_1d05: /* 1d05 call 0x1e41 */
  pc86_push(0x1d08); c.ip = 0x1e41; if (pc86_tick()) return 0; return 0;
L_1d08: /* 1d08 mov dx,0x240 */
  c.r[2] = 0x240; c.ip = 0x1d0b; if (pc86_tick()) return 0; goto L_1d0b;
L_1d0b: /* 1d0b mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1d0d; if (pc86_tick()) return 0; goto L_1d0d;
L_1d0d: /* 1d0d call 0x786 */
  pc86_push(0x1d10); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1d10: /* 1d10 call 0x786 */
  pc86_push(0x1d13); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1d13: /* 1d13 call 0x786 */
  pc86_push(0x1d16); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1d16: /* 1d16 call 0x786 */
  pc86_push(0x1d19); c.ip = 0x786; if (pc86_tick()) return 0; return 0;
L_1d19: /* 1d19 cmp byte [0x28f6],0xa */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x28f6)), 0xa, 0); c.ip = 0x1d1e; if (pc86_tick()) return 0; goto L_1d1e;
L_1d1e: /* 1d1e jz 0x1d28 */
  if (pc86_cond(4)) { c.ip = 0x1d28; if (pc86_tick()) return 0; goto L_1d28; } c.ip = 0x1d20; if (pc86_tick()) return 0; goto L_1d20;
L_1d20: /* 1d20 nop */
  ; c.ip = 0x1d21; if (pc86_tick()) return 0; goto L_1d21;
L_1d21: /* 1d21 nop */
  ; c.ip = 0x1d22; if (pc86_tick()) return 0; goto L_1d22;
L_1d22: /* 1d22 nop */
  ; c.ip = 0x1d23; if (pc86_tick()) return 0; goto L_1d23;
L_1d23: /* 1d23 call 0x1d2a */
  pc86_push(0x1d26); c.ip = 0x1d2a; if (pc86_tick()) return 0; goto L_1d2a;
L_1d26: /* 1d26 jmp 0x1d0d */
  c.ip = 0x1d0d; if (pc86_tick()) return 0; goto L_1d0d;
L_1d28: /* 1d28 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1d29; if (pc86_tick()) return 0; goto L_1d29;
L_1d29: /* 1d29 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1d2a: /* 1d2a mov al,byte [es:0x6e8a] */
  R8(0) = RB(c.s[0], (uint16_t)(0x6e8a)); c.ip = 0x1d2e; if (pc86_tick()) return 0; goto L_1d2e;
L_1d2e: /* 1d2e mov bx,word [0x28f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x28f4)); c.ip = 0x1d32; if (pc86_tick()) return 0; goto L_1d32;
L_1d32: /* 1d32 test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x1d34; if (pc86_tick()) return 0; goto L_1d34;
L_1d34: /* 1d34 jz 0x1d3c */
  if (pc86_cond(4)) { c.ip = 0x1d3c; if (pc86_tick()) return 0; goto L_1d3c; } c.ip = 0x1d36; if (pc86_tick()) return 0; goto L_1d36;
L_1d36: /* 1d36 nop */
  ; c.ip = 0x1d37; if (pc86_tick()) return 0; goto L_1d37;
L_1d37: /* 1d37 nop */
  ; c.ip = 0x1d38; if (pc86_tick()) return 0; goto L_1d38;
L_1d38: /* 1d38 nop */
  ; c.ip = 0x1d39; if (pc86_tick()) return 0; goto L_1d39;
L_1d39: /* 1d39 jmp 0x1dcd */
  c.ip = 0x1dcd; if (pc86_tick()) return 0; goto L_1dcd;
L_1d3c: /* 1d3c test al,0x1 */
  pc86_alu(4, R8(0), 0x1, 0); c.ip = 0x1d3e; if (pc86_tick()) return 0; goto L_1d3e;
L_1d3e: /* 1d3e jz 0x1d4f */
  if (pc86_cond(4)) { c.ip = 0x1d4f; if (pc86_tick()) return 0; goto L_1d4f; } c.ip = 0x1d40; if (pc86_tick()) return 0; goto L_1d40;
L_1d40: /* 1d40 nop */
  ; c.ip = 0x1d41; if (pc86_tick()) return 0; goto L_1d41;
L_1d41: /* 1d41 nop */
  ; c.ip = 0x1d42; if (pc86_tick()) return 0; goto L_1d42;
L_1d42: /* 1d42 nop */
  ; c.ip = 0x1d43; if (pc86_tick()) return 0; goto L_1d43;
L_1d43: /* 1d43 inc bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1d45; if (pc86_tick()) return 0; goto L_1d45;
L_1d45: /* 1d45 cmp bl,0x6 */
  pc86_alu(7, R8(3), 0x6, 0); c.ip = 0x1d48; if (pc86_tick()) return 0; goto L_1d48;
L_1d48: /* 1d48 jnz 0x1d4f */
  if (pc86_cond(5)) { c.ip = 0x1d4f; if (pc86_tick()) return 0; goto L_1d4f; } c.ip = 0x1d4a; if (pc86_tick()) return 0; goto L_1d4a;
L_1d4a: /* 1d4a nop */
  ; c.ip = 0x1d4b; if (pc86_tick()) return 0; goto L_1d4b;
L_1d4b: /* 1d4b nop */
  ; c.ip = 0x1d4c; if (pc86_tick()) return 0; goto L_1d4c;
L_1d4c: /* 1d4c nop */
  ; c.ip = 0x1d4d; if (pc86_tick()) return 0; goto L_1d4d;
L_1d4d: /* 1d4d mov bl,0x5 */
  R8(3) = 0x5; c.ip = 0x1d4f; if (pc86_tick()) return 0; goto L_1d4f;
L_1d4f: /* 1d4f test al,0x2 */
  pc86_alu(4, R8(0), 0x2, 0); c.ip = 0x1d51; if (pc86_tick()) return 0; goto L_1d51;
L_1d51: /* 1d51 jz 0x1d5f */
  if (pc86_cond(4)) { c.ip = 0x1d5f; if (pc86_tick()) return 0; goto L_1d5f; } c.ip = 0x1d53; if (pc86_tick()) return 0; goto L_1d53;
L_1d53: /* 1d53 nop */
  ; c.ip = 0x1d54; if (pc86_tick()) return 0; goto L_1d54;
L_1d54: /* 1d54 nop */
  ; c.ip = 0x1d55; if (pc86_tick()) return 0; goto L_1d55;
L_1d55: /* 1d55 nop */
  ; c.ip = 0x1d56; if (pc86_tick()) return 0; goto L_1d56;
L_1d56: /* 1d56 dec bl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(3), 1, 0); R8(3) = v; SETF(F_CF, cf); } c.ip = 0x1d58; if (pc86_tick()) return 0; goto L_1d58;
L_1d58: /* 1d58 jns 0x1d5f */
  if (pc86_cond(9)) { c.ip = 0x1d5f; if (pc86_tick()) return 0; goto L_1d5f; } c.ip = 0x1d5a; if (pc86_tick()) return 0; goto L_1d5a;
L_1d5a: /* 1d5a nop */
  ; c.ip = 0x1d5b; if (pc86_tick()) return 0; goto L_1d5b;
L_1d5b: /* 1d5b nop */
  ; c.ip = 0x1d5c; if (pc86_tick()) return 0; goto L_1d5c;
L_1d5c: /* 1d5c nop */
  ; c.ip = 0x1d5d; if (pc86_tick()) return 0; goto L_1d5d;
L_1d5d: /* 1d5d mov bl,0x0 */
  R8(3) = 0x0; c.ip = 0x1d5f; if (pc86_tick()) return 0; goto L_1d5f;
L_1d5f: /* 1d5f test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x1d61; if (pc86_tick()) return 0; goto L_1d61;
L_1d61: /* 1d61 jz 0x1d72 */
  if (pc86_cond(4)) { c.ip = 0x1d72; if (pc86_tick()) return 0; goto L_1d72; } c.ip = 0x1d63; if (pc86_tick()) return 0; goto L_1d63;
L_1d63: /* 1d63 nop */
  ; c.ip = 0x1d64; if (pc86_tick()) return 0; goto L_1d64;
L_1d64: /* 1d64 nop */
  ; c.ip = 0x1d65; if (pc86_tick()) return 0; goto L_1d65;
L_1d65: /* 1d65 nop */
  ; c.ip = 0x1d66; if (pc86_tick()) return 0; goto L_1d66;
L_1d66: /* 1d66 inc bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1d68; if (pc86_tick()) return 0; goto L_1d68;
L_1d68: /* 1d68 cmp bh,0x5 */
  pc86_alu(7, R8(7), 0x5, 0); c.ip = 0x1d6b; if (pc86_tick()) return 0; goto L_1d6b;
L_1d6b: /* 1d6b jnz 0x1d72 */
  if (pc86_cond(5)) { c.ip = 0x1d72; if (pc86_tick()) return 0; goto L_1d72; } c.ip = 0x1d6d; if (pc86_tick()) return 0; goto L_1d6d;
L_1d6d: /* 1d6d nop */
  ; c.ip = 0x1d6e; if (pc86_tick()) return 0; goto L_1d6e;
L_1d6e: /* 1d6e nop */
  ; c.ip = 0x1d6f; if (pc86_tick()) return 0; goto L_1d6f;
L_1d6f: /* 1d6f nop */
  ; c.ip = 0x1d70; if (pc86_tick()) return 0; goto L_1d70;
L_1d70: /* 1d70 mov bh,0x4 */
  R8(7) = 0x4; c.ip = 0x1d72; if (pc86_tick()) return 0; goto L_1d72;
L_1d72: /* 1d72 test al,0x8 */
  pc86_alu(4, R8(0), 0x8, 0); c.ip = 0x1d74; if (pc86_tick()) return 0; goto L_1d74;
L_1d74: /* 1d74 jz 0x1d82 */
  if (pc86_cond(4)) { c.ip = 0x1d82; if (pc86_tick()) return 0; goto L_1d82; } c.ip = 0x1d76; if (pc86_tick()) return 0; goto L_1d76;
L_1d76: /* 1d76 nop */
  ; c.ip = 0x1d77; if (pc86_tick()) return 0; goto L_1d77;
L_1d77: /* 1d77 nop */
  ; c.ip = 0x1d78; if (pc86_tick()) return 0; goto L_1d78;
L_1d78: /* 1d78 nop */
  ; c.ip = 0x1d79; if (pc86_tick()) return 0; goto L_1d79;
L_1d79: /* 1d79 dec bh */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(7), 1, 0); R8(7) = v; SETF(F_CF, cf); } c.ip = 0x1d7b; if (pc86_tick()) return 0; goto L_1d7b;
L_1d7b: /* 1d7b jns 0x1d82 */
  if (pc86_cond(9)) { c.ip = 0x1d82; if (pc86_tick()) return 0; goto L_1d82; } c.ip = 0x1d7d; if (pc86_tick()) return 0; goto L_1d7d;
L_1d7d: /* 1d7d nop */
  ; c.ip = 0x1d7e; if (pc86_tick()) return 0; goto L_1d7e;
L_1d7e: /* 1d7e nop */
  ; c.ip = 0x1d7f; if (pc86_tick()) return 0; goto L_1d7f;
L_1d7f: /* 1d7f nop */
  ; c.ip = 0x1d80; if (pc86_tick()) return 0; goto L_1d80;
L_1d80: /* 1d80 mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1d82; if (pc86_tick()) return 0; goto L_1d82;
L_1d82: /* 1d82 mov word [0x28f4],bx */
  WW(c.s[3], (uint16_t)(0x28f4), c.r[3]); c.ip = 0x1d86; if (pc86_tick()) return 0; goto L_1d86;
L_1d86: /* 1d86 mov bx,word [0x28f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x28f4)); c.ip = 0x1d8a; if (pc86_tick()) return 0; goto L_1d8a;
L_1d8a: /* 1d8a add bh,bh */
  { uint32_t v = pc86_alu(0, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1d8c; if (pc86_tick()) return 0; goto L_1d8c;
L_1d8c: /* 1d8c mov al,bh */
  R8(0) = R8(7); c.ip = 0x1d8e; if (pc86_tick()) return 0; goto L_1d8e;
L_1d8e: /* 1d8e add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1d90; if (pc86_tick()) return 0; goto L_1d90;
L_1d90: /* 1d90 add al,bh */
  { uint32_t v = pc86_alu(0, R8(0), R8(7), 0); R8(0) = v; } c.ip = 0x1d92; if (pc86_tick()) return 0; goto L_1d92;
L_1d92: /* 1d92 add al,bl */
  { uint32_t v = pc86_alu(0, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x1d94; if (pc86_tick()) return 0; goto L_1d94;
L_1d94: /* 1d94 mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1d96; if (pc86_tick()) return 0; goto L_1d96;
L_1d96: /* 1d96 mov bx,0x28d6 */
  c.r[3] = 0x28d6; c.ip = 0x1d99; if (pc86_tick()) return 0; goto L_1d99;
L_1d99: /* 1d99 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x1d9b; if (pc86_tick()) return 0; goto L_1d9b;
L_1d9b: /* 1d9b mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1d9d; if (pc86_tick()) return 0; goto L_1d9d;
L_1d9d: /* 1d9d mov byte [0x28f7],al */
  WB(c.s[3], (uint16_t)(0x28f7), R8(0)); c.ip = 0x1da0; if (pc86_tick()) return 0; goto L_1da0;
L_1da0: /* 1da0 mov di,word [0x28f8] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x28f8)); c.ip = 0x1da4; if (pc86_tick()) return 0; goto L_1da4;
L_1da4: /* 1da4 mov al,0x40 */
  R8(0) = 0x40; c.ip = 0x1da6; if (pc86_tick()) return 0; goto L_1da6;
L_1da6: /* 1da6 call 0x1e58 */
  pc86_push(0x1da9); c.ip = 0x1e58; if (pc86_tick()) return 0; return 0;
L_1da9: /* 1da9 mov bx,word [0x28f4] */
  c.r[3] = RW(c.s[3], (uint16_t)(0x28f4)); c.ip = 0x1dad; if (pc86_tick()) return 0; goto L_1dad;
L_1dad: /* 1dad mov al,bh */
  R8(0) = R8(7); c.ip = 0x1daf; if (pc86_tick()) return 0; goto L_1daf;
L_1daf: /* 1daf mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1db1; if (pc86_tick()) return 0; goto L_1db1;
L_1db1: /* 1db1 mov dx,0x280 */
  c.r[2] = 0x280; c.ip = 0x1db4; if (pc86_tick()) return 0; goto L_1db4;
L_1db4: /* 1db4 mul dx */
  c.ip = 0x1db6; if (pc86_muldiv(0, c.r[2], 1)) { if (pc86_tick()) return 0; return 0; } if (pc86_tick()) return 0; goto L_1db6;
L_1db6: /* 1db6 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1db8; if (pc86_tick()) return 0; goto L_1db8;
L_1db8: /* 1db8 add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1dba; if (pc86_tick()) return 0; goto L_1dba;
L_1dba: /* 1dba mov bh,0x0 */
  R8(7) = 0x0; c.ip = 0x1dbc; if (pc86_tick()) return 0; goto L_1dbc;
L_1dbc: /* 1dbc mov di,0xb5c */
  c.r[7] = 0xb5c; c.ip = 0x1dbf; if (pc86_tick()) return 0; goto L_1dbf;
L_1dbf: /* 1dbf add di,ax */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[0], 1); c.r[7] = v; } c.ip = 0x1dc1; if (pc86_tick()) return 0; goto L_1dc1;
L_1dc1: /* 1dc1 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1dc3; if (pc86_tick()) return 0; goto L_1dc3;
L_1dc3: /* 1dc3 mov word [0x28f8],di */
  WW(c.s[3], (uint16_t)(0x28f8), c.r[7]); c.ip = 0x1dc7; if (pc86_tick()) return 0; goto L_1dc7;
L_1dc7: /* 1dc7 mov al,0x3e */
  R8(0) = 0x3e; c.ip = 0x1dc9; if (pc86_tick()) return 0; goto L_1dc9;
L_1dc9: /* 1dc9 call 0x1e58 */
  pc86_push(0x1dcc); c.ip = 0x1e58; if (pc86_tick()) return 0; return 0;
L_1dcc: /* 1dcc ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1dcd: /* 1dcd push es */
  pc86_push(c.s[0]); c.ip = 0x1dce; if (pc86_tick()) return 0; goto L_1dce;
L_1dce: /* 1dce mov ax,0xb800 */
  c.r[0] = 0xb800; c.ip = 0x1dd1; if (pc86_tick()) return 0; goto L_1dd1;
L_1dd1: /* 1dd1 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1dd3; if (pc86_tick()) return 0; goto L_1dd3;
L_1dd3: /* 1dd3 mov al,byte [0x28f7] */
  R8(0) = RB(c.s[3], (uint16_t)(0x28f7)); c.ip = 0x1dd6; if (pc86_tick()) return 0; goto L_1dd6;
L_1dd6: /* 1dd6 cmp al,0x3d */
  pc86_alu(7, R8(0), 0x3d, 0); c.ip = 0x1dd8; if (pc86_tick()) return 0; goto L_1dd8;
L_1dd8: /* 1dd8 jnz 0x1de5 */
  if (pc86_cond(5)) { c.ip = 0x1de5; if (pc86_tick()) return 0; goto L_1de5; } c.ip = 0x1dda; if (pc86_tick()) return 0; goto L_1dda;
L_1dda: /* 1dda nop */
  ; c.ip = 0x1ddb; if (pc86_tick()) return 0; goto L_1ddb;
L_1ddb: /* 1ddb nop */
  ; c.ip = 0x1ddc; if (pc86_tick()) return 0; goto L_1ddc;
L_1ddc: /* 1ddc nop */
  ; c.ip = 0x1ddd; if (pc86_tick()) return 0; goto L_1ddd;
L_1ddd: /* 1ddd mov byte [0x28f6],0xa */
  WB(c.s[3], (uint16_t)(0x28f6), 0xa); c.ip = 0x1de2; if (pc86_tick()) return 0; goto L_1de2;
L_1de2: /* 1de2 jmp 0x1e29 */
  c.ip = 0x1e29; if (pc86_tick()) return 0; return 0;
L_1de4: /* 1de4 nop */
  ; c.ip = 0x1de5; if (pc86_tick()) return 0; goto L_1de5;
L_1de5: /* 1de5 cmp al,0x3c */
  pc86_alu(7, R8(0), 0x3c, 0); c.ip = 0x1de7; if (pc86_tick()) return 0; goto L_1de7;
L_1de7: /* 1de7 jnz 0x1e07 */
  if (pc86_cond(5)) { c.ip = 0x1e07; if (pc86_tick()) return 0; return 0; } c.ip = 0x1de9; if (pc86_tick()) return 0; goto L_1de9;
L_1de9: /* 1de9 nop */
  ; c.ip = 0x1dea; if (pc86_tick()) return 0; goto L_1dea;
L_1dea: /* 1dea nop */
  ; c.ip = 0x1deb; if (pc86_tick()) return 0; goto L_1deb;
L_1deb: /* 1deb nop */
  ; c.ip = 0x1dec; if (pc86_tick()) return 0; goto L_1dec;
L_1dec: /* 1dec cmp byte [0x28f6],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x28f6)), 0x0, 0); c.ip = 0x1df1; if (pc86_tick()) return 0; goto L_1df1;
L_1df1: /* 1df1 jz 0x1e29 */
  if (pc86_cond(4)) { c.ip = 0x1e29; if (pc86_tick()) return 0; return 0; } c.ip = 0x1df3; if (pc86_tick()) return 0; goto L_1df3;
L_1df3: /* 1df3 nop */
  ; c.ip = 0x1df4; if (pc86_tick()) return 0; goto L_1df4;
L_1df4: /* 1df4 nop */
  ; c.ip = 0x1df5; if (pc86_tick()) return 0; goto L_1df5;
L_1df5: /* 1df5 nop */
  ; c.ip = 0x1df6; if (pc86_tick()) return 0; goto L_1df6;
L_1df6: /* 1df6 dec byte [0x28f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x28f6)), 1, 0); WB(c.s[3], (uint16_t)(0x28f6), v); SETF(F_CF, cf); } c.ip = 0x1dfa; if (pc86_tick()) return 0; goto L_1dfa;
L_1dfa: /* 1dfa mov bl,byte [0x28f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x28f6)); c.ip = 0x1dfe; if (pc86_tick()) return 0; goto L_1dfe;
L_1dfe: /* 1dfe mov al,0x3b */
  R8(0) = 0x3b; c.ip = 0x1e00; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1e(void)
{
  switch (c.ip) {
  case 0x1e00: goto L_1e00;
  case 0x1e04: goto L_1e04;
  case 0x1e06: goto L_1e06;
  case 0x1e07: goto L_1e07;
  case 0x1e0b: goto L_1e0b;
  case 0x1e0d: goto L_1e0d;
  case 0x1e0e: goto L_1e0e;
  case 0x1e10: goto L_1e10;
  case 0x1e12: goto L_1e12;
  case 0x1e15: goto L_1e15;
  case 0x1e17: goto L_1e17;
  case 0x1e1a: goto L_1e1a;
  case 0x1e1b: goto L_1e1b;
  case 0x1e1d: goto L_1e1d;
  case 0x1e1f: goto L_1e1f;
  case 0x1e23: goto L_1e23;
  case 0x1e25: goto L_1e25;
  case 0x1e29: goto L_1e29;
  case 0x1e2a: goto L_1e2a;
  case 0x1e30: goto L_1e30;
  case 0x1e32: goto L_1e32;
  case 0x1e33: goto L_1e33;
  case 0x1e34: goto L_1e34;
  case 0x1e37: goto L_1e37;
  case 0x1e38: goto L_1e38;
  case 0x1e3c: goto L_1e3c;
  case 0x1e3e: goto L_1e3e;
  case 0x1e40: goto L_1e40;
  case 0x1e41: goto L_1e41;
  case 0x1e43: goto L_1e43;
  case 0x1e44: goto L_1e44;
  case 0x1e46: goto L_1e46;
  case 0x1e48: goto L_1e48;
  case 0x1e49: goto L_1e49;
  case 0x1e4a: goto L_1e4a;
  case 0x1e4b: goto L_1e4b;
  case 0x1e4d: goto L_1e4d;
  case 0x1e4f: goto L_1e4f;
  case 0x1e50: goto L_1e50;
  case 0x1e51: goto L_1e51;
  case 0x1e52: goto L_1e52;
  case 0x1e55: goto L_1e55;
  case 0x1e57: goto L_1e57;
  case 0x1e58: goto L_1e58;
  case 0x1e59: goto L_1e59;
  case 0x1e5a: goto L_1e5a;
  case 0x1e5b: goto L_1e5b;
  case 0x1e5e: goto L_1e5e;
  case 0x1e60: goto L_1e60;
  case 0x1e63: goto L_1e63;
  case 0x1e65: goto L_1e65;
  case 0x1e66: goto L_1e66;
  case 0x1e69: goto L_1e69;
  case 0x1e6a: goto L_1e6a;
  case 0x1e6b: goto L_1e6b;
  case 0x1e6c: goto L_1e6c;
  case 0x1e6d: goto L_1e6d;
  case 0x1e6e: goto L_1e6e;
  case 0x1e70: goto L_1e70;
  case 0x1e72: goto L_1e72;
  case 0x1e74: goto L_1e74;
  case 0x1e76: goto L_1e76;
  case 0x1e78: goto L_1e78;
  case 0x1e7c: goto L_1e7c;
  case 0x1e7e: goto L_1e7e;
  case 0x1e81: goto L_1e81;
  case 0x1e83: goto L_1e83;
  case 0x1e87: goto L_1e87;
  case 0x1e8a: goto L_1e8a;
  case 0x1e8b: goto L_1e8b;
  case 0x1e8c: goto L_1e8c;
  case 0x1e90: goto L_1e90;
  case 0x1e92: goto L_1e92;
  case 0x1e96: goto L_1e96;
  case 0x1e99: goto L_1e99;
  case 0x1e9a: goto L_1e9a;
  case 0x1e9b: goto L_1e9b;
  case 0x1e9f: goto L_1e9f;
  case 0x1ea1: goto L_1ea1;
  case 0x1ea2: goto L_1ea2;
  case 0x1ea3: goto L_1ea3;
  case 0x1ea4: goto L_1ea4;
  case 0x1ea5: goto L_1ea5;
  case 0x1ea6: goto L_1ea6;
  case 0x1ea7: goto L_1ea7;
  case 0x1eaa: goto L_1eaa;
  case 0x1eac: goto L_1eac;
  case 0x1eae: goto L_1eae;
  case 0x1eb1: goto L_1eb1;
  case 0x1eb4: goto L_1eb4;
  case 0x1eb6: goto L_1eb6;
  case 0x1eb8: goto L_1eb8;
  case 0x1eb9: goto L_1eb9;
  case 0x1eba: goto L_1eba;
  case 0x1ebb: goto L_1ebb;
  case 0x1ebe: goto L_1ebe;
  case 0x1ec0: goto L_1ec0;
  case 0x1ec3: goto L_1ec3;
  case 0x1ec6: goto L_1ec6;
  case 0x1ec8: goto L_1ec8;
  case 0x1ecb: goto L_1ecb;
  case 0x1ecd: goto L_1ecd;
  case 0x1ed0: goto L_1ed0;
  case 0x1ed2: goto L_1ed2;
  case 0x1ed3: goto L_1ed3;
  case 0x1ed4: goto L_1ed4;
  case 0x1ed7: goto L_1ed7;
  case 0x1ed9: goto L_1ed9;
  case 0x1eda: goto L_1eda;
  case 0x1edb: goto L_1edb;
  case 0x1ede: goto L_1ede;
  case 0x1ee0: goto L_1ee0;
  case 0x1ee3: goto L_1ee3;
  case 0x1ee5: goto L_1ee5;
  case 0x1ee8: goto L_1ee8;
  case 0x1eeb: goto L_1eeb;
  case 0x1eed: goto L_1eed;
  case 0x1eee: goto L_1eee;
  case 0x1eef: goto L_1eef;
  case 0x1ef2: goto L_1ef2;
  case 0x1ef4: goto L_1ef4;
  case 0x1ef7: goto L_1ef7;
  case 0x1efa: goto L_1efa;
  case 0x1efd: goto L_1efd;
  case 0x1eff: goto L_1eff;
  default: return 2;
  }
L_1e00: /* 1e00 dec byte [0x28f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(0x28f6)), 1, 0); WB(c.s[3], (uint16_t)(0x28f6), v); SETF(F_CF, cf); } c.ip = 0x1e04; if (pc86_tick()) return 0; goto L_1e04;
L_1e04: /* 1e04 jmp 0x1e0b */
  c.ip = 0x1e0b; if (pc86_tick()) return 0; goto L_1e0b;
L_1e06: /* 1e06 nop */
  ; c.ip = 0x1e07; if (pc86_tick()) return 0; goto L_1e07;
L_1e07: /* 1e07 mov bl,byte [0x28f6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x28f6)); c.ip = 0x1e0b; if (pc86_tick()) return 0; goto L_1e0b;
L_1e0b: /* 1e0b mov bh,al */
  R8(7) = R8(0); c.ip = 0x1e0d; if (pc86_tick()) return 0; goto L_1e0d;
L_1e0d: /* 1e0d push bx */
  pc86_push(c.r[3]); c.ip = 0x1e0e; if (pc86_tick()) return 0; goto L_1e0e;
L_1e0e: /* 1e0e add bl,bl */
  { uint32_t v = pc86_alu(0, R8(3), R8(3), 0); R8(3) = v; } c.ip = 0x1e10; if (pc86_tick()) return 0; goto L_1e10;
L_1e10: /* 1e10 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1e12; if (pc86_tick()) return 0; goto L_1e12;
L_1e12: /* 1e12 mov di,0x17dd */
  c.r[7] = 0x17dd; c.ip = 0x1e15; if (pc86_tick()) return 0; goto L_1e15;
L_1e15: /* 1e15 add di,bx */
  { uint32_t v = pc86_alu(0, c.r[7], c.r[3], 1); c.r[7] = v; } c.ip = 0x1e17; if (pc86_tick()) return 0; goto L_1e17;
L_1e17: /* 1e17 call 0x1e6c */
  pc86_push(0x1e1a); c.ip = 0x1e6c; if (pc86_tick()) return 0; goto L_1e6c;
L_1e1a: /* 1e1a pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1e1b; if (pc86_tick()) return 0; goto L_1e1b;
L_1e1b: /* 1e1b mov al,bh */
  R8(0) = R8(7); c.ip = 0x1e1d; if (pc86_tick()) return 0; goto L_1e1d;
L_1e1d: /* 1e1d sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x1e1f; if (pc86_tick()) return 0; goto L_1e1f;
L_1e1f: /* 1e1f add bx,0x28fb */
  { uint32_t v = pc86_alu(0, c.r[3], 0x28fb, 1); c.r[3] = v; } c.ip = 0x1e23; if (pc86_tick()) return 0; goto L_1e23;
L_1e23: /* 1e23 mov byte [bx],al */
  WB(c.s[3], (uint16_t)(c.r[3]), R8(0)); c.ip = 0x1e25; if (pc86_tick()) return 0; goto L_1e25;
L_1e25: /* 1e25 inc byte [0x28f6] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RB(c.s[3], (uint16_t)(0x28f6)), 1, 0); WB(c.s[3], (uint16_t)(0x28f6), v); SETF(F_CF, cf); } c.ip = 0x1e29; if (pc86_tick()) return 0; goto L_1e29;
L_1e29: /* 1e29 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1e2a; if (pc86_tick()) return 0; goto L_1e2a;
L_1e2a: /* 1e2a test byte [es:0x6e8a],0x10 */
  pc86_alu(4, RB(c.s[0], (uint16_t)(0x6e8a)), 0x10, 0); c.ip = 0x1e30; if (pc86_tick()) return 0; goto L_1e30;
L_1e30: /* 1e30 jnz 0x1e2a */
  if (pc86_cond(5)) { c.ip = 0x1e2a; if (pc86_tick()) return 0; goto L_1e2a; } c.ip = 0x1e32; if (pc86_tick()) return 0; goto L_1e32;
L_1e32: /* 1e32 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e33: /* 1e33 push di */
  pc86_push(c.r[7]); c.ip = 0x1e34; if (pc86_tick()) return 0; goto L_1e34;
L_1e34: /* 1e34 call 0x1e41 */
  pc86_push(0x1e37); c.ip = 0x1e41; if (pc86_tick()) return 0; goto L_1e41;
L_1e37: /* 1e37 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1e38; if (pc86_tick()) return 0; goto L_1e38;
L_1e38: /* 1e38 add di,0x140 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x140, 1); c.r[7] = v; } c.ip = 0x1e3c; if (pc86_tick()) return 0; goto L_1e3c;
L_1e3c: /* 1e3c cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1e3e; if (pc86_tick()) return 0; goto L_1e3e;
L_1e3e: /* 1e3e jnz 0x1e33 */
  if (pc86_cond(5)) { c.ip = 0x1e33; if (pc86_tick()) return 0; goto L_1e33; } c.ip = 0x1e40; if (pc86_tick()) return 0; goto L_1e40;
L_1e40: /* 1e40 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e41: /* 1e41 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x1e43; if (pc86_tick()) return 0; goto L_1e43;
L_1e43: /* 1e43 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1e44; if (pc86_tick()) return 0; goto L_1e44;
L_1e44: /* 1e44 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1e46; if (pc86_tick()) return 0; goto L_1e46;
L_1e46: /* 1e46 jz 0x1e57 */
  if (pc86_cond(4)) { c.ip = 0x1e57; if (pc86_tick()) return 0; goto L_1e57; } c.ip = 0x1e48; if (pc86_tick()) return 0; goto L_1e48;
L_1e48: /* 1e48 nop */
  ; c.ip = 0x1e49; if (pc86_tick()) return 0; goto L_1e49;
L_1e49: /* 1e49 nop */
  ; c.ip = 0x1e4a; if (pc86_tick()) return 0; goto L_1e4a;
L_1e4a: /* 1e4a nop */
  ; c.ip = 0x1e4b; if (pc86_tick()) return 0; goto L_1e4b;
L_1e4b: /* 1e4b cmp al,0xfe */
  pc86_alu(7, R8(0), 0xfe, 0); c.ip = 0x1e4d; if (pc86_tick()) return 0; goto L_1e4d;
L_1e4d: /* 1e4d jz 0x1e57 */
  if (pc86_cond(4)) { c.ip = 0x1e57; if (pc86_tick()) return 0; goto L_1e57; } c.ip = 0x1e4f; if (pc86_tick()) return 0; goto L_1e4f;
L_1e4f: /* 1e4f nop */
  ; c.ip = 0x1e50; if (pc86_tick()) return 0; goto L_1e50;
L_1e50: /* 1e50 nop */
  ; c.ip = 0x1e51; if (pc86_tick()) return 0; goto L_1e51;
L_1e51: /* 1e51 nop */
  ; c.ip = 0x1e52; if (pc86_tick()) return 0; goto L_1e52;
L_1e52: /* 1e52 call 0x1e6c */
  pc86_push(0x1e55); c.ip = 0x1e6c; if (pc86_tick()) return 0; goto L_1e6c;
L_1e55: /* 1e55 jmp 0x1e41 */
  c.ip = 0x1e41; if (pc86_tick()) return 0; goto L_1e41;
L_1e57: /* 1e57 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e58: /* 1e58 push ds */
  pc86_push(c.s[3]); c.ip = 0x1e59; if (pc86_tick()) return 0; goto L_1e59;
L_1e59: /* 1e59 push es */
  pc86_push(c.s[0]); c.ip = 0x1e5a; if (pc86_tick()) return 0; goto L_1e5a;
L_1e5a: /* 1e5a push dx */
  pc86_push(c.r[2]); c.ip = 0x1e5b; if (pc86_tick()) return 0; goto L_1e5b;
L_1e5b: /* 1e5b mov dx,0xac1 */
  c.r[2] = 0xac1; c.ip = 0x1e5e; if (pc86_tick()) return 0; goto L_1e5e;
L_1e5e: /* 1e5e mov ds,dx */
  c.s[3] = c.r[2]; c.ip = 0x1e60; if (pc86_tick()) return 0; goto L_1e60;
L_1e60: /* 1e60 mov dx,0xb800 */
  c.r[2] = 0xb800; c.ip = 0x1e63; if (pc86_tick()) return 0; goto L_1e63;
L_1e63: /* 1e63 mov es,dx */
  c.s[0] = c.r[2]; c.ip = 0x1e65; if (pc86_tick()) return 0; goto L_1e65;
L_1e65: /* 1e65 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x1e66; if (pc86_tick()) return 0; goto L_1e66;
L_1e66: /* 1e66 call 0x1e6c */
  pc86_push(0x1e69); c.ip = 0x1e6c; if (pc86_tick()) return 0; goto L_1e6c;
L_1e69: /* 1e69 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x1e6a; if (pc86_tick()) return 0; goto L_1e6a;
L_1e6a: /* 1e6a pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1e6b; if (pc86_tick()) return 0; goto L_1e6b;
L_1e6b: /* 1e6b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1e6c: /* 1e6c push di */
  pc86_push(c.r[7]); c.ip = 0x1e6d; if (pc86_tick()) return 0; goto L_1e6d;
L_1e6d: /* 1e6d push cx */
  pc86_push(c.r[1]); c.ip = 0x1e6e; if (pc86_tick()) return 0; goto L_1e6e;
L_1e6e: /* 1e6e mov ah,0x0 */
  R8(4) = 0x0; c.ip = 0x1e70; if (pc86_tick()) return 0; goto L_1e70;
L_1e70: /* 1e70 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1e72; if (pc86_tick()) return 0; goto L_1e72;
L_1e72: /* 1e72 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1e74; if (pc86_tick()) return 0; goto L_1e74;
L_1e74: /* 1e74 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1e76; if (pc86_tick()) return 0; goto L_1e76;
L_1e76: /* 1e76 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x1e78; if (pc86_tick()) return 0; goto L_1e78;
L_1e78: /* 1e78 add ax,word [0x2905] */
  { uint32_t v = pc86_alu(0, c.r[0], RW(c.s[3], (uint16_t)(0x2905)), 1); c.r[0] = v; } c.ip = 0x1e7c; if (pc86_tick()) return 0; goto L_1e7c;
L_1e7c: /* 1e7c mov si,ax */
  c.r[6] = c.r[0]; c.ip = 0x1e7e; if (pc86_tick()) return 0; goto L_1e7e;
L_1e7e: /* 1e7e mov cx,0x4 */
  c.r[1] = 0x4; c.ip = 0x1e81; if (pc86_tick()) return 0; goto L_1e81;
L_1e81: /* 1e81 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1e83; if (pc86_tick()) return 0; goto L_1e83;
L_1e83: /* 1e83 and ax,word [0x28ca] */
  { uint32_t v = pc86_alu(4, c.r[0], RW(c.s[3], (uint16_t)(0x28ca)), 1); c.r[0] = v; } c.ip = 0x1e87; if (pc86_tick()) return 0; goto L_1e87;
L_1e87: /* 1e87 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1e8a; if (pc86_tick()) return 0; goto L_1e8a;
L_1e8a: /* 1e8a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1e8b; if (pc86_tick()) return 0; goto L_1e8b;
L_1e8b: /* 1e8b inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1e8c; if (pc86_tick()) return 0; goto L_1e8c;
L_1e8c: /* 1e8c add di,0x2000 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x2000, 1); c.r[7] = v; } c.ip = 0x1e90; if (pc86_tick()) return 0; goto L_1e90;
L_1e90: /* 1e90 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1e92; if (pc86_tick()) return 0; goto L_1e92;
L_1e92: /* 1e92 and ax,word [0x28ca] */
  { uint32_t v = pc86_alu(4, c.r[0], RW(c.s[3], (uint16_t)(0x28ca)), 1); c.r[0] = v; } c.ip = 0x1e96; if (pc86_tick()) return 0; goto L_1e96;
L_1e96: /* 1e96 mov word [es:di],ax */
  WW(c.s[0], (uint16_t)(c.r[7]), c.r[0]); c.ip = 0x1e99; if (pc86_tick()) return 0; goto L_1e99;
L_1e99: /* 1e99 inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1e9a; if (pc86_tick()) return 0; goto L_1e9a;
L_1e9a: /* 1e9a inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1e9b; if (pc86_tick()) return 0; goto L_1e9b;
L_1e9b: /* 1e9b sub di,0x1fb0 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x1fb0, 1); c.r[7] = v; } c.ip = 0x1e9f; if (pc86_tick()) return 0; goto L_1e9f;
L_1e9f: /* 1e9f loop 0x1e81 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1e81; if (pc86_tick()) return 0; goto L_1e81; } c.ip = 0x1ea1; if (pc86_tick()) return 0; goto L_1ea1;
L_1ea1: /* 1ea1 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x1ea2; if (pc86_tick()) return 0; goto L_1ea2;
L_1ea2: /* 1ea2 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x1ea3; if (pc86_tick()) return 0; goto L_1ea3;
L_1ea3: /* 1ea3 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1ea4; if (pc86_tick()) return 0; goto L_1ea4;
L_1ea4: /* 1ea4 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1ea5; if (pc86_tick()) return 0; goto L_1ea5;
L_1ea5: /* 1ea5 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1ea6: /* 1ea6 push ds */
  pc86_push(c.s[3]); c.ip = 0x1ea7; if (pc86_tick()) return 0; goto L_1ea7;
L_1ea7: /* 1ea7 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x1eaa; if (pc86_tick()) return 0; goto L_1eaa;
L_1eaa: /* 1eaa mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1eac; if (pc86_tick()) return 0; goto L_1eac;
L_1eac: /* 1eac mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1eae; if (pc86_tick()) return 0; goto L_1eae;
L_1eae: /* 1eae mov di,0x2785 */
  c.r[7] = 0x2785; c.ip = 0x1eb1; if (pc86_tick()) return 0; goto L_1eb1;
L_1eb1: /* 1eb1 mov si,0x2769 */
  c.r[6] = 0x2769; c.ip = 0x1eb4; if (pc86_tick()) return 0; goto L_1eb4;
L_1eb4: /* 1eb4 cmp si,bx */
  pc86_alu(7, c.r[6], c.r[3], 1); c.ip = 0x1eb6; if (pc86_tick()) return 0; goto L_1eb6;
L_1eb6: /* 1eb6 jz 0x1ec8 */
  if (pc86_cond(4)) { c.ip = 0x1ec8; if (pc86_tick()) return 0; goto L_1ec8; } c.ip = 0x1eb8; if (pc86_tick()) return 0; goto L_1eb8;
L_1eb8: /* 1eb8 nop */
  ; c.ip = 0x1eb9; if (pc86_tick()) return 0; goto L_1eb9;
L_1eb9: /* 1eb9 nop */
  ; c.ip = 0x1eba; if (pc86_tick()) return 0; goto L_1eba;
L_1eba: /* 1eba nop */
  ; c.ip = 0x1ebb; if (pc86_tick()) return 0; goto L_1ebb;
L_1ebb: /* 1ebb mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x1ebe; if (pc86_tick()) return 0; goto L_1ebe;
L_1ebe: /* 1ebe rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1ec0; if (pc86_tick()) return 0; goto L_1ec0;
L_1ec0: /* 1ec0 sub di,0x36 */
  { uint32_t v = pc86_alu(5, c.r[7], 0x36, 1); c.r[7] = v; } c.ip = 0x1ec3; if (pc86_tick()) return 0; goto L_1ec3;
L_1ec3: /* 1ec3 sub si,0x36 */
  { uint32_t v = pc86_alu(5, c.r[6], 0x36, 1); c.r[6] = v; } c.ip = 0x1ec6; if (pc86_tick()) return 0; goto L_1ec6;
L_1ec6: /* 1ec6 jmp 0x1eb4 */
  c.ip = 0x1eb4; if (pc86_tick()) return 0; goto L_1eb4;
L_1ec8: /* 1ec8 mov cx,0xd */
  c.r[1] = 0xd; c.ip = 0x1ecb; if (pc86_tick()) return 0; goto L_1ecb;
L_1ecb: /* 1ecb rep movsw ('strop', 165) */
  pc86_string(0xa5, 0xf3, -1); c.ip = 0x1ecd; if (pc86_tick()) return 0; goto L_1ecd;
L_1ecd: /* 1ecd mov ax,word [0x290c] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x290c)); c.ip = 0x1ed0; if (pc86_tick()) return 0; goto L_1ed0;
L_1ed0: /* 1ed0 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1ed2; if (pc86_tick()) return 0; goto L_1ed2;
L_1ed2: /* 1ed2 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1ed3; if (pc86_tick()) return 0; goto L_1ed3;
L_1ed3: /* 1ed3 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1ed4; if (pc86_tick()) return 0; goto L_1ed4;
L_1ed4: /* 1ed4 mov ax,word [0x290e] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x290e)); c.ip = 0x1ed7; if (pc86_tick()) return 0; goto L_1ed7;
L_1ed7: /* 1ed7 mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1ed9; if (pc86_tick()) return 0; goto L_1ed9;
L_1ed9: /* 1ed9 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1eda; if (pc86_tick()) return 0; goto L_1eda;
L_1eda: /* 1eda inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1edb; if (pc86_tick()) return 0; goto L_1edb;
L_1edb: /* 1edb mov ax,word [0x2910] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x2910)); c.ip = 0x1ede; if (pc86_tick()) return 0; goto L_1ede;
L_1ede: /* 1ede mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x1ee0; if (pc86_tick()) return 0; goto L_1ee0;
L_1ee0: /* 1ee0 add bx,0xc */
  { uint32_t v = pc86_alu(0, c.r[3], 0xc, 1); c.r[3] = v; } c.ip = 0x1ee3; if (pc86_tick()) return 0; goto L_1ee3;
L_1ee3: /* 1ee3 mov di,bx */
  c.r[7] = c.r[3]; c.ip = 0x1ee5; if (pc86_tick()) return 0; goto L_1ee5;
L_1ee5: /* 1ee5 mov si,0x28fb */
  c.r[6] = 0x28fb; c.ip = 0x1ee8; if (pc86_tick()) return 0; goto L_1ee8;
L_1ee8: /* 1ee8 mov cx,0xa */
  c.r[1] = 0xa; c.ip = 0x1eeb; if (pc86_tick()) return 0; goto L_1eeb;
L_1eeb: /* 1eeb rep movsb ('strop', 164) */
  pc86_string(0xa4, 0xf3, -1); c.ip = 0x1eed; if (pc86_tick()) return 0; goto L_1eed;
L_1eed: /* 1eed pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x1eee; if (pc86_tick()) return 0; goto L_1eee;
L_1eee: /* 1eee ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1eef: /* 1eef mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x1ef2; if (pc86_tick()) return 0; goto L_1ef2;
L_1ef2: /* 1ef2 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1ef4; if (pc86_tick()) return 0; goto L_1ef4;
L_1ef4: /* 1ef4 mov si,0x26a5 */
  c.r[6] = 0x26a5; c.ip = 0x1ef7; if (pc86_tick()) return 0; goto L_1ef7;
L_1ef7: /* 1ef7 mov cx,0x8 */
  c.r[1] = 0x8; c.ip = 0x1efa; if (pc86_tick()) return 0; goto L_1efa;
L_1efa: /* 1efa mov di,0x290c */
  c.r[7] = 0x290c; c.ip = 0x1efd; if (pc86_tick()) return 0; goto L_1efd;
L_1efd: /* 1efd mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1eff; if (pc86_tick()) return 0; goto L_1eff;
L_1eff: /* 1eff cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x1f01; if (pc86_tick()) return 0; return 0;
}

static int cga_page_1f(void)
{
  switch (c.ip) {
  case 0x1f01: goto L_1f01;
  case 0x1f03: goto L_1f03;
  case 0x1f04: goto L_1f04;
  case 0x1f05: goto L_1f05;
  case 0x1f06: goto L_1f06;
  case 0x1f08: goto L_1f08;
  case 0x1f09: goto L_1f09;
  case 0x1f0a: goto L_1f0a;
  case 0x1f0b: goto L_1f0b;
  case 0x1f0c: goto L_1f0c;
  case 0x1f0f: goto L_1f0f;
  case 0x1f10: goto L_1f10;
  case 0x1f11: goto L_1f11;
  case 0x1f13: goto L_1f13;
  case 0x1f15: goto L_1f15;
  case 0x1f17: goto L_1f17;
  case 0x1f18: goto L_1f18;
  case 0x1f19: goto L_1f19;
  case 0x1f1a: goto L_1f1a;
  case 0x1f1c: goto L_1f1c;
  case 0x1f1d: goto L_1f1d;
  case 0x1f1e: goto L_1f1e;
  case 0x1f1f: goto L_1f1f;
  case 0x1f20: goto L_1f20;
  case 0x1f22: goto L_1f22;
  case 0x1f24: goto L_1f24;
  case 0x1f25: goto L_1f25;
  case 0x1f26: goto L_1f26;
  case 0x1f29: goto L_1f29;
  case 0x1f2b: goto L_1f2b;
  case 0x1f2e: goto L_1f2e;
  case 0x1f30: goto L_1f30;
  case 0x1f31: goto L_1f31;
  case 0x1f32: goto L_1f32;
  case 0x1f33: goto L_1f33;
  case 0x1f36: goto L_1f36;
  case 0x1f37: goto L_1f37;
  case 0x1f3a: goto L_1f3a;
  case 0x1f3d: goto L_1f3d;
  case 0x1f3f: goto L_1f3f;
  case 0x1f40: goto L_1f40;
  case 0x1f43: goto L_1f43;
  case 0x1f45: goto L_1f45;
  case 0x1f47: goto L_1f47;
  case 0x1f4b: goto L_1f4b;
  case 0x1f4d: goto L_1f4d;
  case 0x1f4f: goto L_1f4f;
  case 0x1f51: goto L_1f51;
  case 0x1f52: goto L_1f52;
  case 0x1f53: goto L_1f53;
  case 0x1f54: goto L_1f54;
  case 0x1f55: goto L_1f55;
  case 0x1f57: goto L_1f57;
  case 0x1f59: goto L_1f59;
  case 0x1f5a: goto L_1f5a;
  case 0x1f5b: goto L_1f5b;
  case 0x1f5c: goto L_1f5c;
  case 0x1f5f: goto L_1f5f;
  case 0x1f61: goto L_1f61;
  case 0x1f63: goto L_1f63;
  case 0x1f65: goto L_1f65;
  case 0x1f67: goto L_1f67;
  case 0x1f69: goto L_1f69;
  case 0x1f6a: goto L_1f6a;
  case 0x1f6b: goto L_1f6b;
  case 0x1f6c: goto L_1f6c;
  case 0x1f6d: goto L_1f6d;
  case 0x1f6f: goto L_1f6f;
  case 0x1f71: goto L_1f71;
  case 0x1f72: goto L_1f72;
  case 0x1f73: goto L_1f73;
  case 0x1f74: goto L_1f74;
  case 0x1f75: goto L_1f75;
  case 0x1f76: goto L_1f76;
  case 0x1f78: goto L_1f78;
  case 0x1f7a: goto L_1f7a;
  case 0x1f7d: goto L_1f7d;
  case 0x1f7f: goto L_1f7f;
  case 0x1f81: goto L_1f81;
  case 0x1f82: goto L_1f82;
  case 0x1f83: goto L_1f83;
  case 0x1f84: goto L_1f84;
  case 0x1f87: goto L_1f87;
  case 0x1f8b: goto L_1f8b;
  case 0x1f8d: goto L_1f8d;
  case 0x1f8e: goto L_1f8e;
  case 0x1f8f: goto L_1f8f;
  case 0x1f90: goto L_1f90;
  case 0x1f95: goto L_1f95;
  case 0x1f97: goto L_1f97;
  case 0x1f98: goto L_1f98;
  case 0x1f99: goto L_1f99;
  case 0x1f9a: goto L_1f9a;
  case 0x1f9d: goto L_1f9d;
  case 0x1fa0: goto L_1fa0;
  case 0x1fa4: goto L_1fa4;
  case 0x1fa6: goto L_1fa6;
  case 0x1fa7: goto L_1fa7;
  case 0x1fa9: goto L_1fa9;
  case 0x1fab: goto L_1fab;
  case 0x1fac: goto L_1fac;
  case 0x1fad: goto L_1fad;
  case 0x1fae: goto L_1fae;
  case 0x1fb1: goto L_1fb1;
  case 0x1fb3: goto L_1fb3;
  case 0x1fb4: goto L_1fb4;
  case 0x1fb5: goto L_1fb5;
  case 0x1fb6: goto L_1fb6;
  case 0x1fb9: goto L_1fb9;
  case 0x1fbc: goto L_1fbc;
  case 0x1fbe: goto L_1fbe;
  case 0x1fbf: goto L_1fbf;
  case 0x1fc0: goto L_1fc0;
  case 0x1fc1: goto L_1fc1;
  case 0x1fc4: goto L_1fc4;
  case 0x1fc6: goto L_1fc6;
  case 0x1fc9: goto L_1fc9;
  case 0x1fcb: goto L_1fcb;
  case 0x1fcd: goto L_1fcd;
  case 0x1fd0: goto L_1fd0;
  case 0x1fd3: goto L_1fd3;
  case 0x1fd6: goto L_1fd6;
  case 0x1fda: goto L_1fda;
  case 0x1fdc: goto L_1fdc;
  case 0x1fde: goto L_1fde;
  case 0x1fe0: goto L_1fe0;
  case 0x1fe2: goto L_1fe2;
  case 0x1fe4: goto L_1fe4;
  case 0x1fe8: goto L_1fe8;
  case 0x1fea: goto L_1fea;
  case 0x1feb: goto L_1feb;
  case 0x1fec: goto L_1fec;
  case 0x1fed: goto L_1fed;
  case 0x1ff0: goto L_1ff0;
  case 0x1ff3: goto L_1ff3;
  case 0x1ff6: goto L_1ff6;
  case 0x1ffb: goto L_1ffb;
  case 0x1ffe: goto L_1ffe;
  default: return 2;
  }
L_1f01: /* 1f01 jc 0x1f32 */
  if (pc86_cond(2)) { c.ip = 0x1f32; if (pc86_tick()) return 0; goto L_1f32; } c.ip = 0x1f03; if (pc86_tick()) return 0; goto L_1f03;
L_1f03: /* 1f03 nop */
  ; c.ip = 0x1f04; if (pc86_tick()) return 0; goto L_1f04;
L_1f04: /* 1f04 nop */
  ; c.ip = 0x1f05; if (pc86_tick()) return 0; goto L_1f05;
L_1f05: /* 1f05 nop */
  ; c.ip = 0x1f06; if (pc86_tick()) return 0; goto L_1f06;
L_1f06: /* 1f06 jnz 0x1f26 */
  if (pc86_cond(5)) { c.ip = 0x1f26; if (pc86_tick()) return 0; goto L_1f26; } c.ip = 0x1f08; if (pc86_tick()) return 0; goto L_1f08;
L_1f08: /* 1f08 nop */
  ; c.ip = 0x1f09; if (pc86_tick()) return 0; goto L_1f09;
L_1f09: /* 1f09 nop */
  ; c.ip = 0x1f0a; if (pc86_tick()) return 0; goto L_1f0a;
L_1f0a: /* 1f0a nop */
  ; c.ip = 0x1f0b; if (pc86_tick()) return 0; goto L_1f0b;
L_1f0b: /* 1f0b push si */
  pc86_push(c.r[6]); c.ip = 0x1f0c; if (pc86_tick()) return 0; goto L_1f0c;
L_1f0c: /* 1f0c mov bx,0x5 */
  c.r[3] = 0x5; c.ip = 0x1f0f; if (pc86_tick()) return 0; goto L_1f0f;
L_1f0f: /* 1f0f inc si */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[6], 1, 1); c.r[6] = v; SETF(F_CF, cf); } c.ip = 0x1f10; if (pc86_tick()) return 0; goto L_1f10;
L_1f10: /* 1f10 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x1f11; if (pc86_tick()) return 0; goto L_1f11;
L_1f11: /* 1f11 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x1f13; if (pc86_tick()) return 0; goto L_1f13;
L_1f13: /* 1f13 cmp al,byte [di] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[7])), 0); c.ip = 0x1f15; if (pc86_tick()) return 0; goto L_1f15;
L_1f15: /* 1f15 jc 0x1f31 */
  if (pc86_cond(2)) { c.ip = 0x1f31; if (pc86_tick()) return 0; goto L_1f31; } c.ip = 0x1f17; if (pc86_tick()) return 0; goto L_1f17;
L_1f17: /* 1f17 nop */
  ; c.ip = 0x1f18; if (pc86_tick()) return 0; goto L_1f18;
L_1f18: /* 1f18 nop */
  ; c.ip = 0x1f19; if (pc86_tick()) return 0; goto L_1f19;
L_1f19: /* 1f19 nop */
  ; c.ip = 0x1f1a; if (pc86_tick()) return 0; goto L_1f1a;
L_1f1a: /* 1f1a jnz 0x1f25 */
  if (pc86_cond(5)) { c.ip = 0x1f25; if (pc86_tick()) return 0; goto L_1f25; } c.ip = 0x1f1c; if (pc86_tick()) return 0; goto L_1f1c;
L_1f1c: /* 1f1c nop */
  ; c.ip = 0x1f1d; if (pc86_tick()) return 0; goto L_1f1d;
L_1f1d: /* 1f1d nop */
  ; c.ip = 0x1f1e; if (pc86_tick()) return 0; goto L_1f1e;
L_1f1e: /* 1f1e nop */
  ; c.ip = 0x1f1f; if (pc86_tick()) return 0; goto L_1f1f;
L_1f1f: /* 1f1f dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x1f20; if (pc86_tick()) return 0; goto L_1f20;
L_1f20: /* 1f20 jnz 0x1f0f */
  if (pc86_cond(5)) { c.ip = 0x1f0f; if (pc86_tick()) return 0; goto L_1f0f; } c.ip = 0x1f22; if (pc86_tick()) return 0; goto L_1f22;
L_1f22: /* 1f22 jmp 0x1f31 */
  c.ip = 0x1f31; if (pc86_tick()) return 0; goto L_1f31;
L_1f24: /* 1f24 nop */
  ; c.ip = 0x1f25; if (pc86_tick()) return 0; goto L_1f25;
L_1f25: /* 1f25 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1f26; if (pc86_tick()) return 0; goto L_1f26;
L_1f26: /* 1f26 add si,0x1c */
  { uint32_t v = pc86_alu(0, c.r[6], 0x1c, 1); c.r[6] = v; } c.ip = 0x1f29; if (pc86_tick()) return 0; goto L_1f29;
L_1f29: /* 1f29 loop 0x1efa */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x1efa; if (pc86_tick()) return 0; return 0; } c.ip = 0x1f2b; if (pc86_tick()) return 0; goto L_1f2b;
L_1f2b: /* 1f2b mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f2e; if (pc86_tick()) return 0; goto L_1f2e;
L_1f2e: /* 1f2e mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f30; if (pc86_tick()) return 0; goto L_1f30;
L_1f30: /* 1f30 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f31: /* 1f31 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x1f32; if (pc86_tick()) return 0; goto L_1f32;
L_1f32: /* 1f32 push si */
  pc86_push(c.r[6]); c.ip = 0x1f33; if (pc86_tick()) return 0; goto L_1f33;
L_1f33: /* 1f33 call 0x1ca8 */
  pc86_push(0x1f36); c.ip = 0x1ca8; if (pc86_tick()) return 0; return 0;
L_1f36: /* 1f36 pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x1f37; if (pc86_tick()) return 0; goto L_1f37;
L_1f37: /* 1f37 call 0x1ea6 */
  pc86_push(0x1f3a); c.ip = 0x1ea6; if (pc86_tick()) return 0; return 0;
L_1f3a: /* 1f3a mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f3d; if (pc86_tick()) return 0; goto L_1f3d;
L_1f3d: /* 1f3d mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f3f; if (pc86_tick()) return 0; goto L_1f3f;
L_1f3f: /* 1f3f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f40: /* 1f40 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x1f43; if (pc86_tick()) return 0; goto L_1f43;
L_1f43: /* 1f43 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x1f45; if (pc86_tick()) return 0; goto L_1f45;
L_1f45: /* 1f45 mov es,ax */
  c.s[0] = c.r[0]; c.ip = 0x1f47; if (pc86_tick()) return 0; goto L_1f47;
L_1f47: /* 1f47 mov di,word [0x6daa] */
  c.r[7] = RW(c.s[3], (uint16_t)(0x6daa)); c.ip = 0x1f4b; if (pc86_tick()) return 0; goto L_1f4b;
L_1f4b: /* 1f4b mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1f4d; if (pc86_tick()) return 0; goto L_1f4d;
L_1f4d: /* 1f4d cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1f4f; if (pc86_tick()) return 0; goto L_1f4f;
L_1f4f: /* 1f4f jnz 0x1f55 */
  if (pc86_cond(5)) { c.ip = 0x1f55; if (pc86_tick()) return 0; goto L_1f55; } c.ip = 0x1f51; if (pc86_tick()) return 0; goto L_1f51;
L_1f51: /* 1f51 nop */
  ; c.ip = 0x1f52; if (pc86_tick()) return 0; goto L_1f52;
L_1f52: /* 1f52 nop */
  ; c.ip = 0x1f53; if (pc86_tick()) return 0; goto L_1f53;
L_1f53: /* 1f53 nop */
  ; c.ip = 0x1f54; if (pc86_tick()) return 0; goto L_1f54;
L_1f54: /* 1f54 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f55: /* 1f55 cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x1f57; if (pc86_tick()) return 0; goto L_1f57;
L_1f57: /* 1f57 jnc 0x1f61 */
  if (pc86_cond(3)) { c.ip = 0x1f61; if (pc86_tick()) return 0; goto L_1f61; } c.ip = 0x1f59; if (pc86_tick()) return 0; goto L_1f59;
L_1f59: /* 1f59 nop */
  ; c.ip = 0x1f5a; if (pc86_tick()) return 0; goto L_1f5a;
L_1f5a: /* 1f5a nop */
  ; c.ip = 0x1f5b; if (pc86_tick()) return 0; goto L_1f5b;
L_1f5b: /* 1f5b nop */
  ; c.ip = 0x1f5c; if (pc86_tick()) return 0; goto L_1f5c;
L_1f5c: /* 1f5c add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x1f5f; if (pc86_tick()) return 0; goto L_1f5f;
L_1f5f: /* 1f5f jmp 0x1f4b */
  c.ip = 0x1f4b; if (pc86_tick()) return 0; goto L_1f4b;
L_1f61: /* 1f61 add dh,dl */
  { uint32_t v = pc86_alu(0, R8(6), R8(2), 0); R8(6) = v; } c.ip = 0x1f63; if (pc86_tick()) return 0; goto L_1f63;
L_1f63: /* 1f63 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x1f65; if (pc86_tick()) return 0; goto L_1f65;
L_1f65: /* 1f65 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x1f67; if (pc86_tick()) return 0; goto L_1f67;
L_1f67: /* 1f67 jnz 0x1f6d */
  if (pc86_cond(5)) { c.ip = 0x1f6d; if (pc86_tick()) return 0; goto L_1f6d; } c.ip = 0x1f69; if (pc86_tick()) return 0; goto L_1f69;
L_1f69: /* 1f69 nop */
  ; c.ip = 0x1f6a; if (pc86_tick()) return 0; goto L_1f6a;
L_1f6a: /* 1f6a nop */
  ; c.ip = 0x1f6b; if (pc86_tick()) return 0; goto L_1f6b;
L_1f6b: /* 1f6b nop */
  ; c.ip = 0x1f6c; if (pc86_tick()) return 0; goto L_1f6c;
L_1f6c: /* 1f6c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f6d: /* 1f6d cmp al,dh */
  pc86_alu(7, R8(0), R8(6), 0); c.ip = 0x1f6f; if (pc86_tick()) return 0; goto L_1f6f;
L_1f6f: /* 1f6f jc 0x1f75 */
  if (pc86_cond(2)) { c.ip = 0x1f75; if (pc86_tick()) return 0; goto L_1f75; } c.ip = 0x1f71; if (pc86_tick()) return 0; goto L_1f71;
L_1f71: /* 1f71 nop */
  ; c.ip = 0x1f72; if (pc86_tick()) return 0; goto L_1f72;
L_1f72: /* 1f72 nop */
  ; c.ip = 0x1f73; if (pc86_tick()) return 0; goto L_1f73;
L_1f73: /* 1f73 nop */
  ; c.ip = 0x1f74; if (pc86_tick()) return 0; goto L_1f74;
L_1f74: /* 1f74 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_1f75: /* 1f75 push dx */
  pc86_push(c.r[2]); c.ip = 0x1f76; if (pc86_tick()) return 0; goto L_1f76;
L_1f76: /* 1f76 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x1f78; if (pc86_tick()) return 0; goto L_1f78;
L_1f78: /* 1f78 mov dl,al */
  R8(2) = R8(0); c.ip = 0x1f7a; if (pc86_tick()) return 0; goto L_1f7a;
L_1f7a: /* 1f7a mov al,byte [di+0x1] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x1f7d; if (pc86_tick()) return 0; goto L_1f7d;
L_1f7d: /* 1f7d and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x1f7f; if (pc86_tick()) return 0; goto L_1f7f;
L_1f7f: /* 1f7f jns 0x1f87 */
  if (pc86_cond(9)) { c.ip = 0x1f87; if (pc86_tick()) return 0; goto L_1f87; } c.ip = 0x1f81; if (pc86_tick()) return 0; goto L_1f81;
L_1f81: /* 1f81 nop */
  ; c.ip = 0x1f82; if (pc86_tick()) return 0; goto L_1f82;
L_1f82: /* 1f82 nop */
  ; c.ip = 0x1f83; if (pc86_tick()) return 0; goto L_1f83;
L_1f83: /* 1f83 nop */
  ; c.ip = 0x1f84; if (pc86_tick()) return 0; goto L_1f84;
L_1f84: /* 1f84 jmp 0x2095 */
  c.ip = 0x2095; if (pc86_tick()) return 0; return 0;
L_1f87: /* 1f87 test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x1f8b; if (pc86_tick()) return 0; goto L_1f8b;
L_1f8b: /* 1f8b jz 0x1fa7 */
  if (pc86_cond(4)) { c.ip = 0x1fa7; if (pc86_tick()) return 0; goto L_1fa7; } c.ip = 0x1f8d; if (pc86_tick()) return 0; goto L_1f8d;
L_1f8d: /* 1f8d nop */
  ; c.ip = 0x1f8e; if (pc86_tick()) return 0; goto L_1f8e;
L_1f8e: /* 1f8e nop */
  ; c.ip = 0x1f8f; if (pc86_tick()) return 0; goto L_1f8f;
L_1f8f: /* 1f8f nop */
  ; c.ip = 0x1f90; if (pc86_tick()) return 0; goto L_1f90;
L_1f90: /* 1f90 cmp byte [0x6e94],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6e94)), 0x0, 0); c.ip = 0x1f95; if (pc86_tick()) return 0; goto L_1f95;
L_1f95: /* 1f95 jz 0x1f9d */
  if (pc86_cond(4)) { c.ip = 0x1f9d; if (pc86_tick()) return 0; goto L_1f9d; } c.ip = 0x1f97; if (pc86_tick()) return 0; goto L_1f97;
L_1f97: /* 1f97 nop */
  ; c.ip = 0x1f98; if (pc86_tick()) return 0; goto L_1f98;
L_1f98: /* 1f98 nop */
  ; c.ip = 0x1f99; if (pc86_tick()) return 0; goto L_1f99;
L_1f99: /* 1f99 nop */
  ; c.ip = 0x1f9a; if (pc86_tick()) return 0; goto L_1f9a;
L_1f9a: /* 1f9a jmp 0x2095 */
  c.ip = 0x2095; if (pc86_tick()) return 0; return 0;
L_1f9d: /* 1f9d mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x1fa0; if (pc86_tick()) return 0; goto L_1fa0;
L_1fa0: /* 1fa0 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x1fa4; if (pc86_tick()) return 0; goto L_1fa4;
L_1fa4: /* 1fa4 jmp 0x1fc4 */
  c.ip = 0x1fc4; if (pc86_tick()) return 0; goto L_1fc4;
L_1fa6: /* 1fa6 nop */
  ; c.ip = 0x1fa7; if (pc86_tick()) return 0; goto L_1fa7;
L_1fa7: /* 1fa7 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x1fa9; if (pc86_tick()) return 0; goto L_1fa9;
L_1fa9: /* 1fa9 jnc 0x1fb9 */
  if (pc86_cond(3)) { c.ip = 0x1fb9; if (pc86_tick()) return 0; goto L_1fb9; } c.ip = 0x1fab; if (pc86_tick()) return 0; goto L_1fab;
L_1fab: /* 1fab nop */
  ; c.ip = 0x1fac; if (pc86_tick()) return 0; goto L_1fac;
L_1fac: /* 1fac nop */
  ; c.ip = 0x1fad; if (pc86_tick()) return 0; goto L_1fad;
L_1fad: /* 1fad nop */
  ; c.ip = 0x1fae; if (pc86_tick()) return 0; goto L_1fae;
L_1fae: /* 1fae call 0x20bc */
  pc86_push(0x1fb1); c.ip = 0x20bc; if (pc86_tick()) return 0; return 0;
L_1fb1: /* 1fb1 jz 0x1fc4 */
  if (pc86_cond(4)) { c.ip = 0x1fc4; if (pc86_tick()) return 0; goto L_1fc4; } c.ip = 0x1fb3; if (pc86_tick()) return 0; goto L_1fb3;
L_1fb3: /* 1fb3 nop */
  ; c.ip = 0x1fb4; if (pc86_tick()) return 0; goto L_1fb4;
L_1fb4: /* 1fb4 nop */
  ; c.ip = 0x1fb5; if (pc86_tick()) return 0; goto L_1fb5;
L_1fb5: /* 1fb5 nop */
  ; c.ip = 0x1fb6; if (pc86_tick()) return 0; goto L_1fb6;
L_1fb6: /* 1fb6 jmp 0x2095 */
  c.ip = 0x2095; if (pc86_tick()) return 0; return 0;
L_1fb9: /* 1fb9 call 0x209c */
  pc86_push(0x1fbc); c.ip = 0x209c; if (pc86_tick()) return 0; return 0;
L_1fbc: /* 1fbc jz 0x1fc4 */
  if (pc86_cond(4)) { c.ip = 0x1fc4; if (pc86_tick()) return 0; goto L_1fc4; } c.ip = 0x1fbe; if (pc86_tick()) return 0; goto L_1fbe;
L_1fbe: /* 1fbe nop */
  ; c.ip = 0x1fbf; if (pc86_tick()) return 0; goto L_1fbf;
L_1fbf: /* 1fbf nop */
  ; c.ip = 0x1fc0; if (pc86_tick()) return 0; goto L_1fc0;
L_1fc0: /* 1fc0 nop */
  ; c.ip = 0x1fc1; if (pc86_tick()) return 0; goto L_1fc1;
L_1fc1: /* 1fc1 jmp 0x2095 */
  c.ip = 0x2095; if (pc86_tick()) return 0; return 0;
L_1fc4: /* 1fc4 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x1fc6; if (pc86_tick()) return 0; goto L_1fc6;
L_1fc6: /* 1fc6 mov al,byte [di+0x3] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x3)); c.ip = 0x1fc9; if (pc86_tick()) return 0; goto L_1fc9;
L_1fc9: /* 1fc9 mov dh,al */
  R8(6) = R8(0); c.ip = 0x1fcb; if (pc86_tick()) return 0; goto L_1fcb;
L_1fcb: /* 1fcb and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x1fcd; if (pc86_tick()) return 0; goto L_1fcd;
L_1fcd: /* 1fcd mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x1fd0; if (pc86_tick()) return 0; goto L_1fd0;
L_1fd0: /* 1fd0 mov byte [si+0x1c],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x1c), R8(0)); c.ip = 0x1fd3; if (pc86_tick()) return 0; goto L_1fd3;
L_1fd3: /* 1fd3 and dh,0x7 */
  { uint32_t v = pc86_alu(4, R8(6), 0x7, 0); R8(6) = v; } c.ip = 0x1fd6; if (pc86_tick()) return 0; goto L_1fd6;
L_1fd6: /* 1fd6 sub dl,byte [0x6e7e] */
  { uint32_t v = pc86_alu(5, R8(2), RB(c.s[3], (uint16_t)(0x6e7e)), 0); R8(2) = v; } c.ip = 0x1fda; if (pc86_tick()) return 0; goto L_1fda;
L_1fda: /* 1fda add dl,dh */
  { uint32_t v = pc86_alu(0, R8(2), R8(6), 0); R8(2) = v; } c.ip = 0x1fdc; if (pc86_tick()) return 0; goto L_1fdc;
L_1fdc: /* 1fdc sub dh,dh */
  { uint32_t v = pc86_alu(5, R8(6), R8(6), 0); R8(6) = v; } c.ip = 0x1fde; if (pc86_tick()) return 0; goto L_1fde;
L_1fde: /* 1fde add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1fe0; if (pc86_tick()) return 0; goto L_1fe0;
L_1fe0: /* 1fe0 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1fe2; if (pc86_tick()) return 0; goto L_1fe2;
L_1fe2: /* 1fe2 add dx,dx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[2], 1); c.r[2] = v; } c.ip = 0x1fe4; if (pc86_tick()) return 0; goto L_1fe4;
L_1fe4: /* 1fe4 test byte [di+0x2],0x2 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[7] + 0x2)), 0x2, 0); c.ip = 0x1fe8; if (pc86_tick()) return 0; goto L_1fe8;
L_1fe8: /* 1fe8 jnz 0x1ff0 */
  if (pc86_cond(5)) { c.ip = 0x1ff0; if (pc86_tick()) return 0; goto L_1ff0; } c.ip = 0x1fea; if (pc86_tick()) return 0; goto L_1fea;
L_1fea: /* 1fea nop */
  ; c.ip = 0x1feb; if (pc86_tick()) return 0; goto L_1feb;
L_1feb: /* 1feb nop */
  ; c.ip = 0x1fec; if (pc86_tick()) return 0; goto L_1fec;
L_1fec: /* 1fec nop */
  ; c.ip = 0x1fed; if (pc86_tick()) return 0; goto L_1fed;
L_1fed: /* 1fed add dx,0x3 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x3, 1); c.r[2] = v; } c.ip = 0x1ff0; if (pc86_tick()) return 0; goto L_1ff0;
L_1ff0: /* 1ff0 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x1ff3; if (pc86_tick()) return 0; goto L_1ff3;
L_1ff3: /* 1ff3 mov word [si+0x1e],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x1e), c.r[2]); c.ip = 0x1ff6; if (pc86_tick()) return 0; goto L_1ff6;
L_1ff6: /* 1ff6 mov word [si+0xc],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0xc), 0x0); c.ip = 0x1ffb; if (pc86_tick()) return 0; goto L_1ffb;
L_1ffb: /* 1ffb mov bl,byte [di+0x1] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[7] + 0x1)); c.ip = 0x1ffe; if (pc86_tick()) return 0; goto L_1ffe;
L_1ffe: /* 1ffe sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x2000; if (pc86_tick()) return 0; return 0;
}

static int cga_page_20(void)
{
  switch (c.ip) {
  case 0x2000: goto L_2000;
  case 0x2002: goto L_2002;
  case 0x2004: goto L_2004;
  case 0x2006: goto L_2006;
  case 0x200a: goto L_200a;
  case 0x200c: goto L_200c;
  case 0x200f: goto L_200f;
  case 0x2010: goto L_2010;
  case 0x2012: goto L_2012;
  case 0x2015: goto L_2015;
  case 0x2016: goto L_2016;
  case 0x2018: goto L_2018;
  case 0x201b: goto L_201b;
  case 0x201e: goto L_201e;
  case 0x201f: goto L_201f;
  case 0x2020: goto L_2020;
  case 0x2022: goto L_2022;
  case 0x2025: goto L_2025;
  case 0x2028: goto L_2028;
  case 0x202b: goto L_202b;
  case 0x202e: goto L_202e;
  case 0x2030: goto L_2030;
  case 0x2032: goto L_2032;
  case 0x2033: goto L_2033;
  case 0x2034: goto L_2034;
  case 0x2035: goto L_2035;
  case 0x2038: goto L_2038;
  case 0x203b: goto L_203b;
  case 0x203d: goto L_203d;
  case 0x203f: goto L_203f;
  case 0x2041: goto L_2041;
  case 0x2042: goto L_2042;
  case 0x2043: goto L_2043;
  case 0x2044: goto L_2044;
  case 0x2048: goto L_2048;
  case 0x204a: goto L_204a;
  case 0x204b: goto L_204b;
  case 0x204c: goto L_204c;
  case 0x204d: goto L_204d;
  case 0x204f: goto L_204f;
  case 0x2052: goto L_2052;
  case 0x2055: goto L_2055;
  case 0x2057: goto L_2057;
  case 0x2059: goto L_2059;
  case 0x205c: goto L_205c;
  case 0x205f: goto L_205f;
  case 0x2061: goto L_2061;
  case 0x2063: goto L_2063;
  case 0x2065: goto L_2065;
  case 0x2067: goto L_2067;
  case 0x2069: goto L_2069;
  case 0x206b: goto L_206b;
  case 0x206e: goto L_206e;
  case 0x2072: goto L_2072;
  case 0x2074: goto L_2074;
  case 0x2076: goto L_2076;
  case 0x2078: goto L_2078;
  case 0x207a: goto L_207a;
  case 0x207c: goto L_207c;
  case 0x207e: goto L_207e;
  case 0x2080: goto L_2080;
  case 0x2082: goto L_2082;
  case 0x2085: goto L_2085;
  case 0x2088: goto L_2088;
  case 0x208c: goto L_208c;
  case 0x2090: goto L_2090;
  case 0x2095: goto L_2095;
  case 0x2096: goto L_2096;
  case 0x2099: goto L_2099;
  case 0x209c: goto L_209c;
  case 0x209d: goto L_209d;
  case 0x20a0: goto L_20a0;
  case 0x20a3: goto L_20a3;
  case 0x20a5: goto L_20a5;
  case 0x20a7: goto L_20a7;
  case 0x20a9: goto L_20a9;
  case 0x20aa: goto L_20aa;
  case 0x20ab: goto L_20ab;
  case 0x20ac: goto L_20ac;
  case 0x20ad: goto L_20ad;
  case 0x20b1: goto L_20b1;
  case 0x20b2: goto L_20b2;
  case 0x20b5: goto L_20b5;
  case 0x20b7: goto L_20b7;
  case 0x20b9: goto L_20b9;
  case 0x20ba: goto L_20ba;
  case 0x20bb: goto L_20bb;
  case 0x20bc: goto L_20bc;
  case 0x20bd: goto L_20bd;
  case 0x20c0: goto L_20c0;
  case 0x20c3: goto L_20c3;
  case 0x20c5: goto L_20c5;
  case 0x20c7: goto L_20c7;
  case 0x20c9: goto L_20c9;
  case 0x20ca: goto L_20ca;
  case 0x20cb: goto L_20cb;
  case 0x20cc: goto L_20cc;
  case 0x20cf: goto L_20cf;
  case 0x20d1: goto L_20d1;
  case 0x20d2: goto L_20d2;
  case 0x20d3: goto L_20d3;
  case 0x20d4: goto L_20d4;
  case 0x20d7: goto L_20d7;
  case 0x20d9: goto L_20d9;
  case 0x20dc: goto L_20dc;
  case 0x20df: goto L_20df;
  case 0x20e1: goto L_20e1;
  case 0x20e3: goto L_20e3;
  case 0x20e5: goto L_20e5;
  case 0x20e6: goto L_20e6;
  case 0x20e7: goto L_20e7;
  case 0x20e8: goto L_20e8;
  case 0x20e9: goto L_20e9;
  case 0x20ed: goto L_20ed;
  case 0x20ee: goto L_20ee;
  case 0x20f1: goto L_20f1;
  case 0x20f3: goto L_20f3;
  case 0x20f5: goto L_20f5;
  case 0x20f6: goto L_20f6;
  case 0x20f7: goto L_20f7;
  case 0x20f8: goto L_20f8;
  case 0x20fb: goto L_20fb;
  case 0x20fd: goto L_20fd;
  default: return 2;
  }
L_2000: /* 2000 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x2002; if (pc86_tick()) return 0; goto L_2002;
L_2002: /* 2002 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x2004; if (pc86_tick()) return 0; goto L_2004;
L_2004: /* 2004 add bx,bx */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[3], 1); c.r[3] = v; } c.ip = 0x2006; if (pc86_tick()) return 0; goto L_2006;
L_2006: /* 2006 add bx,0x836c */
  { uint32_t v = pc86_alu(0, c.r[3], 0x836c, 1); c.r[3] = v; } c.ip = 0x200a; if (pc86_tick()) return 0; goto L_200a;
L_200a: /* 200a mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x200c; if (pc86_tick()) return 0; goto L_200c;
L_200c: /* 200c mov byte [si+0xe],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0xe), R8(0)); c.ip = 0x200f; if (pc86_tick()) return 0; goto L_200f;
L_200f: /* 200f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2010; if (pc86_tick()) return 0; goto L_2010;
L_2010: /* 2010 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2012; if (pc86_tick()) return 0; goto L_2012;
L_2012: /* 2012 mov byte [si+0x10],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x10), R8(0)); c.ip = 0x2015; if (pc86_tick()) return 0; goto L_2015;
L_2015: /* 2015 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2016; if (pc86_tick()) return 0; goto L_2016;
L_2016: /* 2016 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2018; if (pc86_tick()) return 0; goto L_2018;
L_2018: /* 2018 mov word [si+0x20],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x20), c.r[0]); c.ip = 0x201b; if (pc86_tick()) return 0; goto L_201b;
L_201b: /* 201b mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x201e; if (pc86_tick()) return 0; goto L_201e;
L_201e: /* 201e inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x201f; if (pc86_tick()) return 0; goto L_201f;
L_201f: /* 201f inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2020; if (pc86_tick()) return 0; goto L_2020;
L_2020: /* 2020 mov ax,word [bx] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2022; if (pc86_tick()) return 0; goto L_2022;
L_2022: /* 2022 mov word [si+0x22],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x22), c.r[0]); c.ip = 0x2025; if (pc86_tick()) return 0; goto L_2025;
L_2025: /* 2025 mov word [si+0x12],di */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x12), c.r[7]); c.ip = 0x2028; if (pc86_tick()) return 0; goto L_2028;
L_2028: /* 2028 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x202b; if (pc86_tick()) return 0; goto L_202b;
L_202b: /* 202b mov byte [si+0x14],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x14), R8(0)); c.ip = 0x202e; if (pc86_tick()) return 0; goto L_202e;
L_202e: /* 202e test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x2030; if (pc86_tick()) return 0; goto L_2030;
L_2030: /* 2030 jz 0x2038 */
  if (pc86_cond(4)) { c.ip = 0x2038; if (pc86_tick()) return 0; goto L_2038; } c.ip = 0x2032; if (pc86_tick()) return 0; goto L_2032;
L_2032: /* 2032 nop */
  ; c.ip = 0x2033; if (pc86_tick()) return 0; goto L_2033;
L_2033: /* 2033 nop */
  ; c.ip = 0x2034; if (pc86_tick()) return 0; goto L_2034;
L_2034: /* 2034 nop */
  ; c.ip = 0x2035; if (pc86_tick()) return 0; goto L_2035;
L_2035: /* 2035 or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x2038; if (pc86_tick()) return 0; goto L_2038;
L_2038: /* 2038 mov al,byte [di+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x2)); c.ip = 0x203b; if (pc86_tick()) return 0; goto L_203b;
L_203b: /* 203b and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x203d; if (pc86_tick()) return 0; goto L_203d;
L_203d: /* 203d cmp al,0xf0 */
  pc86_alu(7, R8(0), 0xf0, 0); c.ip = 0x203f; if (pc86_tick()) return 0; goto L_203f;
L_203f: /* 203f jnz 0x2052 */
  if (pc86_cond(5)) { c.ip = 0x2052; if (pc86_tick()) return 0; goto L_2052; } c.ip = 0x2041; if (pc86_tick()) return 0; goto L_2041;
L_2041: /* 2041 nop */
  ; c.ip = 0x2042; if (pc86_tick()) return 0; goto L_2042;
L_2042: /* 2042 nop */
  ; c.ip = 0x2043; if (pc86_tick()) return 0; goto L_2043;
L_2043: /* 2043 nop */
  ; c.ip = 0x2044; if (pc86_tick()) return 0; goto L_2044;
L_2044: /* 2044 cmp si,0x7044 */
  pc86_alu(7, c.r[6], 0x7044, 1); c.ip = 0x2048; if (pc86_tick()) return 0; goto L_2048;
L_2048: /* 2048 jc 0x2052 */
  if (pc86_cond(2)) { c.ip = 0x2052; if (pc86_tick()) return 0; goto L_2052; } c.ip = 0x204a; if (pc86_tick()) return 0; goto L_204a;
L_204a: /* 204a nop */
  ; c.ip = 0x204b; if (pc86_tick()) return 0; goto L_204b;
L_204b: /* 204b nop */
  ; c.ip = 0x204c; if (pc86_tick()) return 0; goto L_204c;
L_204c: /* 204c nop */
  ; c.ip = 0x204d; if (pc86_tick()) return 0; goto L_204d;
L_204d: /* 204d mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x204f; if (pc86_tick()) return 0; goto L_204f;
L_204f: /* 204f mov byte [si+0x20],cl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x20), R8(1)); c.ip = 0x2052; if (pc86_tick()) return 0; goto L_2052;
L_2052: /* 2052 mov al,byte [di+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7] + 0x4)); c.ip = 0x2055; if (pc86_tick()) return 0; goto L_2055;
L_2055: /* 2055 mov dl,al */
  R8(2) = R8(0); c.ip = 0x2057; if (pc86_tick()) return 0; goto L_2057;
L_2057: /* 2057 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2059; if (pc86_tick()) return 0; goto L_2059;
L_2059: /* 2059 mov byte [si+0x16],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x16), R8(0)); c.ip = 0x205c; if (pc86_tick()) return 0; goto L_205c;
L_205c: /* 205c and dl,0x7 */
  { uint32_t v = pc86_alu(4, R8(2), 0x7, 0); R8(2) = v; } c.ip = 0x205f; if (pc86_tick()) return 0; goto L_205f;
L_205f: /* 205f mov al,dl */
  R8(0) = R8(2); c.ip = 0x2061; if (pc86_tick()) return 0; goto L_2061;
L_2061: /* 2061 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2063; if (pc86_tick()) return 0; goto L_2063;
L_2063: /* 2063 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2065; if (pc86_tick()) return 0; goto L_2065;
L_2065: /* 2065 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2067; if (pc86_tick()) return 0; goto L_2067;
L_2067: /* 2067 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2069; if (pc86_tick()) return 0; goto L_2069;
L_2069: /* 2069 add al,al */
  { uint32_t v = pc86_alu(0, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x206b; if (pc86_tick()) return 0; goto L_206b;
L_206b: /* 206b mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x206e; if (pc86_tick()) return 0; goto L_206e;
L_206e: /* 206e mov bl,byte [0x6e7e] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6e7e)); c.ip = 0x2072; if (pc86_tick()) return 0; goto L_2072;
L_2072: /* 2072 mov al,byte [di] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[7])); c.ip = 0x2074; if (pc86_tick()) return 0; goto L_2074;
L_2074: /* 2074 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2076; if (pc86_tick()) return 0; goto L_2076;
L_2076: /* 2076 sub al,bl */
  { uint32_t v = pc86_alu(5, R8(0), R8(3), 0); R8(0) = v; } c.ip = 0x2078; if (pc86_tick()) return 0; goto L_2078;
L_2078: /* 2078 add al,dl */
  { uint32_t v = pc86_alu(0, R8(0), R8(2), 0); R8(0) = v; } c.ip = 0x207a; if (pc86_tick()) return 0; goto L_207a;
L_207a: /* 207a sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x207c; if (pc86_tick()) return 0; goto L_207c;
L_207c: /* 207c add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x207e; if (pc86_tick()) return 0; goto L_207e;
L_207e: /* 207e add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2080; if (pc86_tick()) return 0; goto L_2080;
L_2080: /* 2080 add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2082; if (pc86_tick()) return 0; goto L_2082;
L_2082: /* 2082 add ax,0x3 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x3, 1); c.r[0] = v; } c.ip = 0x2085; if (pc86_tick()) return 0; goto L_2085;
L_2085: /* 2085 mov word [si+0x18],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x18), c.r[0]); c.ip = 0x2088; if (pc86_tick()) return 0; goto L_2088;
L_2088: /* 2088 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x208c; if (pc86_tick()) return 0; goto L_208c;
L_208c: /* 208c mov byte [si+0x2a],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), 0x0); c.ip = 0x2090; if (pc86_tick()) return 0; goto L_2090;
L_2090: /* 2090 mov word [si+0x2c],0x0 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x0); c.ip = 0x2095; if (pc86_tick()) return 0; goto L_2095;
L_2095: /* 2095 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2096; if (pc86_tick()) return 0; goto L_2096;
L_2096: /* 2096 add di,0x5 */
  { uint32_t v = pc86_alu(0, c.r[7], 0x5, 1); c.r[7] = v; } c.ip = 0x2099; if (pc86_tick()) return 0; goto L_2099;
L_2099: /* 2099 jmp 0x1f63 */
  c.ip = 0x1f63; if (pc86_tick()) return 0; return 0;
L_209c: /* 209c push ax */
  pc86_push(c.r[0]); c.ip = 0x209d; if (pc86_tick()) return 0; goto L_209d;
L_209d: /* 209d mov si,0x6f54 */
  c.r[6] = 0x6f54; c.ip = 0x20a0; if (pc86_tick()) return 0; goto L_20a0;
L_20a0: /* 20a0 mov cx,0x5 */
  c.r[1] = 0x5; c.ip = 0x20a3; if (pc86_tick()) return 0; goto L_20a3;
L_20a3: /* 20a3 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20a5; if (pc86_tick()) return 0; goto L_20a5;
L_20a5: /* 20a5 cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x20a7; if (pc86_tick()) return 0; goto L_20a7;
L_20a7: /* 20a7 jnz 0x20b2 */
  if (pc86_cond(5)) { c.ip = 0x20b2; if (pc86_tick()) return 0; goto L_20b2; } c.ip = 0x20a9; if (pc86_tick()) return 0; goto L_20a9;
L_20a9: /* 20a9 nop */
  ; c.ip = 0x20aa; if (pc86_tick()) return 0; goto L_20aa;
L_20aa: /* 20aa nop */
  ; c.ip = 0x20ab; if (pc86_tick()) return 0; goto L_20ab;
L_20ab: /* 20ab nop */
  ; c.ip = 0x20ac; if (pc86_tick()) return 0; goto L_20ac;
L_20ac: /* 20ac pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x20ad; if (pc86_tick()) return 0; goto L_20ad;
L_20ad: /* 20ad mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x20b1; if (pc86_tick()) return 0; goto L_20b1;
L_20b1: /* 20b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20b2: /* 20b2 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x20b5; if (pc86_tick()) return 0; goto L_20b5;
L_20b5: /* 20b5 loop 0x20a5 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x20a5; if (pc86_tick()) return 0; goto L_20a5; } c.ip = 0x20b7; if (pc86_tick()) return 0; goto L_20b7;
L_20b7: /* 20b7 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20b9; if (pc86_tick()) return 0; goto L_20b9;
L_20b9: /* 20b9 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x20ba; if (pc86_tick()) return 0; goto L_20ba;
L_20ba: /* 20ba pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x20bb; if (pc86_tick()) return 0; goto L_20bb;
L_20bb: /* 20bb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20bc: /* 20bc push ax */
  pc86_push(c.r[0]); c.ip = 0x20bd; if (pc86_tick()) return 0; goto L_20bd;
L_20bd: /* 20bd mov si,0x7044 */
  c.r[6] = 0x7044; c.ip = 0x20c0; if (pc86_tick()) return 0; goto L_20c0;
L_20c0: /* 20c0 mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x20c3; if (pc86_tick()) return 0; goto L_20c3;
L_20c3: /* 20c3 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20c5; if (pc86_tick()) return 0; goto L_20c5;
L_20c5: /* 20c5 cmp al,byte [si] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[6])), 0); c.ip = 0x20c7; if (pc86_tick()) return 0; goto L_20c7;
L_20c7: /* 20c7 jz 0x20d4 */
  if (pc86_cond(4)) { c.ip = 0x20d4; if (pc86_tick()) return 0; goto L_20d4; } c.ip = 0x20c9; if (pc86_tick()) return 0; goto L_20c9;
L_20c9: /* 20c9 nop */
  ; c.ip = 0x20ca; if (pc86_tick()) return 0; goto L_20ca;
L_20ca: /* 20ca nop */
  ; c.ip = 0x20cb; if (pc86_tick()) return 0; goto L_20cb;
L_20cb: /* 20cb nop */
  ; c.ip = 0x20cc; if (pc86_tick()) return 0; goto L_20cc;
L_20cc: /* 20cc cmp di,word [si+0x12] */
  pc86_alu(7, c.r[7], RW(c.s[3], (uint16_t)(c.r[6] + 0x12)), 1); c.ip = 0x20cf; if (pc86_tick()) return 0; goto L_20cf;
L_20cf: /* 20cf jz 0x20f3 */
  if (pc86_cond(4)) { c.ip = 0x20f3; if (pc86_tick()) return 0; goto L_20f3; } c.ip = 0x20d1; if (pc86_tick()) return 0; goto L_20d1;
L_20d1: /* 20d1 nop */
  ; c.ip = 0x20d2; if (pc86_tick()) return 0; goto L_20d2;
L_20d2: /* 20d2 nop */
  ; c.ip = 0x20d3; if (pc86_tick()) return 0; goto L_20d3;
L_20d3: /* 20d3 nop */
  ; c.ip = 0x20d4; if (pc86_tick()) return 0; goto L_20d4;
L_20d4: /* 20d4 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x20d7; if (pc86_tick()) return 0; goto L_20d7;
L_20d7: /* 20d7 loop 0x20c5 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x20c5; if (pc86_tick()) return 0; goto L_20c5; } c.ip = 0x20d9; if (pc86_tick()) return 0; goto L_20d9;
L_20d9: /* 20d9 mov si,0x7044 */
  c.r[6] = 0x7044; c.ip = 0x20dc; if (pc86_tick()) return 0; goto L_20dc;
L_20dc: /* 20dc mov cx,0x3 */
  c.r[1] = 0x3; c.ip = 0x20df; if (pc86_tick()) return 0; goto L_20df;
L_20df: /* 20df sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20e1; if (pc86_tick()) return 0; goto L_20e1;
L_20e1: /* 20e1 cmp ax,word [si] */
  pc86_alu(7, c.r[0], RW(c.s[3], (uint16_t)(c.r[6])), 1); c.ip = 0x20e3; if (pc86_tick()) return 0; goto L_20e3;
L_20e3: /* 20e3 jnz 0x20ee */
  if (pc86_cond(5)) { c.ip = 0x20ee; if (pc86_tick()) return 0; goto L_20ee; } c.ip = 0x20e5; if (pc86_tick()) return 0; goto L_20e5;
L_20e5: /* 20e5 nop */
  ; c.ip = 0x20e6; if (pc86_tick()) return 0; goto L_20e6;
L_20e6: /* 20e6 nop */
  ; c.ip = 0x20e7; if (pc86_tick()) return 0; goto L_20e7;
L_20e7: /* 20e7 nop */
  ; c.ip = 0x20e8; if (pc86_tick()) return 0; goto L_20e8;
L_20e8: /* 20e8 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x20e9; if (pc86_tick()) return 0; goto L_20e9;
L_20e9: /* 20e9 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x20ed; if (pc86_tick()) return 0; goto L_20ed;
L_20ed: /* 20ed ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20ee: /* 20ee add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x20f1; if (pc86_tick()) return 0; goto L_20f1;
L_20f1: /* 20f1 loop 0x20e1 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x20e1; if (pc86_tick()) return 0; goto L_20e1; } c.ip = 0x20f3; if (pc86_tick()) return 0; goto L_20f3;
L_20f3: /* 20f3 sub ax,ax */
  { uint32_t v = pc86_alu(5, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x20f5; if (pc86_tick()) return 0; goto L_20f5;
L_20f5: /* 20f5 inc ax */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[0], 1, 1); c.r[0] = v; SETF(F_CF, cf); } c.ip = 0x20f6; if (pc86_tick()) return 0; goto L_20f6;
L_20f6: /* 20f6 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x20f7; if (pc86_tick()) return 0; goto L_20f7;
L_20f7: /* 20f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_20f8: /* 20f8 mov ax,0x240 */
  c.r[0] = 0x240; c.ip = 0x20fb; if (pc86_tick()) return 0; goto L_20fb;
L_20fb: /* 20fb mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x20fd; if (pc86_tick()) return 0; goto L_20fd;
L_20fd: /* 20fd mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x2100; if (pc86_tick()) return 0; return 0;
}

static int cga_page_21(void)
{
  switch (c.ip) {
  case 0x2100: goto L_2100;
  case 0x2102: goto L_2102;
  case 0x2104: goto L_2104;
  case 0x2106: goto L_2106;
  case 0x2107: goto L_2107;
  case 0x2108: goto L_2108;
  case 0x2109: goto L_2109;
  case 0x210c: goto L_210c;
  case 0x210e: goto L_210e;
  case 0x210f: goto L_210f;
  case 0x2110: goto L_2110;
  case 0x2111: goto L_2111;
  case 0x2114: goto L_2114;
  case 0x2117: goto L_2117;
  case 0x2119: goto L_2119;
  case 0x211a: goto L_211a;
  case 0x211d: goto L_211d;
  case 0x211f: goto L_211f;
  case 0x2121: goto L_2121;
  case 0x2123: goto L_2123;
  case 0x2125: goto L_2125;
  case 0x2127: goto L_2127;
  case 0x2128: goto L_2128;
  case 0x2129: goto L_2129;
  case 0x212a: goto L_212a;
  case 0x212d: goto L_212d;
  case 0x212f: goto L_212f;
  case 0x2131: goto L_2131;
  case 0x2132: goto L_2132;
  case 0x2133: goto L_2133;
  case 0x2134: goto L_2134;
  case 0x2137: goto L_2137;
  case 0x2138: goto L_2138;
  case 0x213a: goto L_213a;
  case 0x213c: goto L_213c;
  case 0x213f: goto L_213f;
  case 0x2141: goto L_2141;
  case 0x2143: goto L_2143;
  case 0x2147: goto L_2147;
  case 0x214c: goto L_214c;
  case 0x214e: goto L_214e;
  case 0x214f: goto L_214f;
  case 0x2150: goto L_2150;
  case 0x2151: goto L_2151;
  case 0x2152: goto L_2152;
  case 0x2156: goto L_2156;
  case 0x2159: goto L_2159;
  case 0x215d: goto L_215d;
  case 0x2160: goto L_2160;
  case 0x2163: goto L_2163;
  case 0x2165: goto L_2165;
  case 0x2166: goto L_2166;
  case 0x2167: goto L_2167;
  case 0x2168: goto L_2168;
  case 0x2169: goto L_2169;
  case 0x216e: goto L_216e;
  case 0x216f: goto L_216f;
  case 0x2172: goto L_2172;
  case 0x2175: goto L_2175;
  case 0x2176: goto L_2176;
  case 0x2179: goto L_2179;
  case 0x217c: goto L_217c;
  case 0x217f: goto L_217f;
  case 0x2182: goto L_2182;
  case 0x2186: goto L_2186;
  case 0x218a: goto L_218a;
  case 0x218d: goto L_218d;
  case 0x2191: goto L_2191;
  case 0x2194: goto L_2194;
  case 0x2197: goto L_2197;
  case 0x2199: goto L_2199;
  case 0x219a: goto L_219a;
  case 0x219b: goto L_219b;
  case 0x219c: goto L_219c;
  case 0x219d: goto L_219d;
  case 0x21a0: goto L_21a0;
  case 0x21a5: goto L_21a5;
  case 0x21aa: goto L_21aa;
  case 0x21ad: goto L_21ad;
  case 0x21b0: goto L_21b0;
  case 0x21b1: goto L_21b1;
  case 0x21b4: goto L_21b4;
  case 0x21b6: goto L_21b6;
  case 0x21bc: goto L_21bc;
  case 0x21c2: goto L_21c2;
  case 0x21c8: goto L_21c8;
  case 0x21c9: goto L_21c9;
  case 0x21ca: goto L_21ca;
  case 0x21cf: goto L_21cf;
  case 0x21d2: goto L_21d2;
  case 0x21d5: goto L_21d5;
  case 0x21d7: goto L_21d7;
  case 0x21da: goto L_21da;
  case 0x21df: goto L_21df;
  case 0x21e1: goto L_21e1;
  case 0x21e2: goto L_21e2;
  case 0x21e3: goto L_21e3;
  case 0x21e4: goto L_21e4;
  case 0x21e8: goto L_21e8;
  case 0x21ed: goto L_21ed;
  case 0x21ef: goto L_21ef;
  case 0x21f0: goto L_21f0;
  case 0x21f1: goto L_21f1;
  case 0x21f2: goto L_21f2;
  case 0x21f5: goto L_21f5;
  case 0x21f9: goto L_21f9;
  case 0x21fc: goto L_21fc;
  case 0x21fe: goto L_21fe;
  case 0x21ff: goto L_21ff;
  default: return 2;
  }
L_2100: /* 2100 mov ax,word [si] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2102; if (pc86_tick()) return 0; goto L_2102;
L_2102: /* 2102 and ax,ax */
  { uint32_t v = pc86_alu(4, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x2104; if (pc86_tick()) return 0; goto L_2104;
L_2104: /* 2104 jz 0x2114 */
  if (pc86_cond(4)) { c.ip = 0x2114; if (pc86_tick()) return 0; goto L_2114; } c.ip = 0x2106; if (pc86_tick()) return 0; goto L_2106;
L_2106: /* 2106 nop */
  ; c.ip = 0x2107; if (pc86_tick()) return 0; goto L_2107;
L_2107: /* 2107 nop */
  ; c.ip = 0x2108; if (pc86_tick()) return 0; goto L_2108;
L_2108: /* 2108 nop */
  ; c.ip = 0x2109; if (pc86_tick()) return 0; goto L_2109;
L_2109: /* 2109 cmp ax,0xff */
  pc86_alu(7, c.r[0], 0xff, 1); c.ip = 0x210c; if (pc86_tick()) return 0; goto L_210c;
L_210c: /* 210c jz 0x2119 */
  if (pc86_cond(4)) { c.ip = 0x2119; if (pc86_tick()) return 0; goto L_2119; } c.ip = 0x210e; if (pc86_tick()) return 0; goto L_210e;
L_210e: /* 210e nop */
  ; c.ip = 0x210f; if (pc86_tick()) return 0; goto L_210f;
L_210f: /* 210f nop */
  ; c.ip = 0x2110; if (pc86_tick()) return 0; goto L_2110;
L_2110: /* 2110 nop */
  ; c.ip = 0x2111; if (pc86_tick()) return 0; goto L_2111;
L_2111: /* 2111 call 0x211a */
  pc86_push(0x2114); c.ip = 0x211a; if (pc86_tick()) return 0; goto L_211a;
L_2114: /* 2114 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2117; if (pc86_tick()) return 0; goto L_2117;
L_2117: /* 2117 jmp 0x2100 */
  c.ip = 0x2100; if (pc86_tick()) return 0; goto L_2100;
L_2119: /* 2119 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_211a: /* 211a mov bx,0x240 */
  c.r[3] = 0x240; c.ip = 0x211d; if (pc86_tick()) return 0; goto L_211d;
L_211d: /* 211d mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x211f; if (pc86_tick()) return 0; goto L_211f;
L_211f: /* 211f mov es,bx */
  c.s[0] = c.r[3]; c.ip = 0x2121; if (pc86_tick()) return 0; goto L_2121;
L_2121: /* 2121 and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x2123; if (pc86_tick()) return 0; goto L_2123;
L_2123: /* 2123 cmp al,0x47 */
  pc86_alu(7, R8(0), 0x47, 0); c.ip = 0x2125; if (pc86_tick()) return 0; goto L_2125;
L_2125: /* 2125 jnz 0x212d */
  if (pc86_cond(5)) { c.ip = 0x212d; if (pc86_tick()) return 0; goto L_212d; } c.ip = 0x2127; if (pc86_tick()) return 0; goto L_2127;
L_2127: /* 2127 nop */
  ; c.ip = 0x2128; if (pc86_tick()) return 0; goto L_2128;
L_2128: /* 2128 nop */
  ; c.ip = 0x2129; if (pc86_tick()) return 0; goto L_2129;
L_2129: /* 2129 nop */
  ; c.ip = 0x212a; if (pc86_tick()) return 0; goto L_212a;
L_212a: /* 212a jmp 0x23b8 */
  c.ip = 0x23b8; if (pc86_tick()) return 0; return 0;
L_212d: /* 212d cmp al,0x18 */
  pc86_alu(7, R8(0), 0x18, 0); c.ip = 0x212f; if (pc86_tick()) return 0; goto L_212f;
L_212f: /* 212f jc 0x2138 */
  if (pc86_cond(2)) { c.ip = 0x2138; if (pc86_tick()) return 0; goto L_2138; } c.ip = 0x2131; if (pc86_tick()) return 0; goto L_2131;
L_2131: /* 2131 nop */
  ; c.ip = 0x2132; if (pc86_tick()) return 0; goto L_2132;
L_2132: /* 2132 nop */
  ; c.ip = 0x2133; if (pc86_tick()) return 0; goto L_2133;
L_2133: /* 2133 nop */
  ; c.ip = 0x2134; if (pc86_tick()) return 0; goto L_2134;
L_2134: /* 2134 jmp 0x2546 */
  c.ip = 0x2546; if (pc86_tick()) return 0; return 0;
L_2137: /* 2137 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2138: /* 2138 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x213a; if (pc86_tick()) return 0; goto L_213a;
L_213a: /* 213a add ax,ax */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[0], 1); c.r[0] = v; } c.ip = 0x213c; if (pc86_tick()) return 0; goto L_213c;
L_213c: /* 213c add ax,0x7105 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x7105, 1); c.r[0] = v; } c.ip = 0x213f; if (pc86_tick()) return 0; goto L_213f;
L_213f: /* 213f mov di,ax */
  c.r[7] = c.r[0]; c.ip = 0x2141; if (pc86_tick()) return 0; goto L_2141;
L_2141: /* 2141 jmpi word [di] */
  c.ip = RW(c.s[3], (uint16_t)(c.r[7])); if (pc86_tick()) return 0; return 0;
L_2143: /* 2143 mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x2147; if (pc86_tick()) return 0; goto L_2147;
L_2147: /* 2147 cmp byte [0x6dd5],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dd5)), 0x0, 0); c.ip = 0x214c; if (pc86_tick()) return 0; goto L_214c;
L_214c: /* 214c jnz 0x2152 */
  if (pc86_cond(5)) { c.ip = 0x2152; if (pc86_tick()) return 0; goto L_2152; } c.ip = 0x214e; if (pc86_tick()) return 0; goto L_214e;
L_214e: /* 214e nop */
  ; c.ip = 0x214f; if (pc86_tick()) return 0; goto L_214f;
L_214f: /* 214f nop */
  ; c.ip = 0x2150; if (pc86_tick()) return 0; goto L_2150;
L_2150: /* 2150 nop */
  ; c.ip = 0x2151; if (pc86_tick()) return 0; goto L_2151;
L_2151: /* 2151 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2152: /* 2152 mov bl,byte [0x6ec6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0x2156; if (pc86_tick()) return 0; goto L_2156;
L_2156: /* 2156 add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x2159; if (pc86_tick()) return 0; goto L_2159;
L_2159: /* 2159 mov dx,word [0x6ec8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x215d; if (pc86_tick()) return 0; goto L_215d;
L_215d: /* 215d add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x2160; if (pc86_tick()) return 0; goto L_2160;
L_2160: /* 2160 call 0x126f */
  pc86_push(0x2163); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_2163: /* 2163 jz 0x2169 */
  if (pc86_cond(4)) { c.ip = 0x2169; if (pc86_tick()) return 0; goto L_2169; } c.ip = 0x2165; if (pc86_tick()) return 0; goto L_2165;
L_2165: /* 2165 nop */
  ; c.ip = 0x2166; if (pc86_tick()) return 0; goto L_2166;
L_2166: /* 2166 nop */
  ; c.ip = 0x2167; if (pc86_tick()) return 0; goto L_2167;
L_2167: /* 2167 nop */
  ; c.ip = 0x2168; if (pc86_tick()) return 0; goto L_2168;
L_2168: /* 2168 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2169: /* 2169 mov byte [0x6dd5],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd5), 0x0); c.ip = 0x216e; if (pc86_tick()) return 0; goto L_216e;
L_216e: /* 216e push si */
  pc86_push(c.r[6]); c.ip = 0x216f; if (pc86_tick()) return 0; goto L_216f;
L_216f: /* 216f mov si,0x291a */
  c.r[6] = 0x291a; c.ip = 0x2172; if (pc86_tick()) return 0; goto L_2172;
L_2172: /* 2172 call 0x292 */
  pc86_push(0x2175); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_2175: /* 2175 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2176; if (pc86_tick()) return 0; goto L_2176;
L_2176: /* 2176 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2179; if (pc86_tick()) return 0; goto L_2179;
L_2179: /* 2179 mov ax,0x6e38 */
  c.r[0] = 0x6e38; c.ip = 0x217c; if (pc86_tick()) return 0; goto L_217c;
L_217c: /* 217c mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x217f; if (pc86_tick()) return 0; goto L_217f;
L_217f: /* 217f jmp 0x2449 */
  c.ip = 0x2449; if (pc86_tick()) return 0; return 0;
L_2182: /* 2182 mov byte [si+0x8],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), 0x0); c.ip = 0x2186; if (pc86_tick()) return 0; goto L_2186;
L_2186: /* 2186 mov bl,byte [0x6ec6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0x218a; if (pc86_tick()) return 0; goto L_218a;
L_218a: /* 218a add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x218d; if (pc86_tick()) return 0; goto L_218d;
L_218d: /* 218d mov dx,word [0x6ec8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x2191; if (pc86_tick()) return 0; goto L_2191;
L_2191: /* 2191 add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x2194; if (pc86_tick()) return 0; goto L_2194;
L_2194: /* 2194 call 0x126f */
  pc86_push(0x2197); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_2197: /* 2197 jz 0x219d */
  if (pc86_cond(4)) { c.ip = 0x219d; if (pc86_tick()) return 0; goto L_219d; } c.ip = 0x2199; if (pc86_tick()) return 0; goto L_2199;
L_2199: /* 2199 nop */
  ; c.ip = 0x219a; if (pc86_tick()) return 0; goto L_219a;
L_219a: /* 219a nop */
  ; c.ip = 0x219b; if (pc86_tick()) return 0; goto L_219b;
L_219b: /* 219b nop */
  ; c.ip = 0x219c; if (pc86_tick()) return 0; goto L_219c;
L_219c: /* 219c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_219d: /* 219d mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x21a0; if (pc86_tick()) return 0; goto L_21a0;
L_21a0: /* 21a0 mov byte [0x6dd5],0xff */
  WB(c.s[3], (uint16_t)(0x6dd5), 0xff); c.ip = 0x21a5; if (pc86_tick()) return 0; goto L_21a5;
L_21a5: /* 21a5 mov byte [0x6ddb],0x1e */
  WB(c.s[3], (uint16_t)(0x6ddb), 0x1e); c.ip = 0x21aa; if (pc86_tick()) return 0; goto L_21aa;
L_21aa: /* 21aa mov ax,0x6e38 */
  c.r[0] = 0x6e38; c.ip = 0x21ad; if (pc86_tick()) return 0; goto L_21ad;
L_21ad: /* 21ad mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x21b0; if (pc86_tick()) return 0; goto L_21b0;
L_21b0: /* 21b0 push ds */
  pc86_push(c.s[3]); c.ip = 0x21b1; if (pc86_tick()) return 0; goto L_21b1;
L_21b1: /* 21b1 mov ax,0xac1 */
  c.r[0] = 0xac1; c.ip = 0x21b4; if (pc86_tick()) return 0; goto L_21b4;
L_21b4: /* 21b4 mov ds,ax */
  c.s[3] = c.r[0]; c.ip = 0x21b6; if (pc86_tick()) return 0; goto L_21b6;
L_21b6: /* 21b6 mov word [0x291a],0x200 */
  WW(c.s[3], (uint16_t)(0x291a), 0x200); c.ip = 0x21bc; if (pc86_tick()) return 0; goto L_21bc;
L_21bc: /* 21bc mov word [0x291c],0x0 */
  WW(c.s[3], (uint16_t)(0x291c), 0x0); c.ip = 0x21c2; if (pc86_tick()) return 0; goto L_21c2;
L_21c2: /* 21c2 mov word [0x291d],0x0 */
  WW(c.s[3], (uint16_t)(0x291d), 0x0); c.ip = 0x21c8; if (pc86_tick()) return 0; goto L_21c8;
L_21c8: /* 21c8 pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x21c9; if (pc86_tick()) return 0; goto L_21c9;
L_21c9: /* 21c9 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_21ca: /* 21ca mov byte [0x6dd4],0xff */
  WB(c.s[3], (uint16_t)(0x6dd4), 0xff); c.ip = 0x21cf; if (pc86_tick()) return 0; goto L_21cf;
L_21cf: /* 21cf call 0x2242 */
  pc86_push(0x21d2); c.ip = 0x2242; if (pc86_tick()) return 0; return 0;
L_21d2: /* 21d2 call 0x122e */
  pc86_push(0x21d5); c.ip = 0x122e; if (pc86_tick()) return 0; return 0;
L_21d5: /* 21d5 jnz 0x21da */
  if (pc86_cond(5)) { c.ip = 0x21da; if (pc86_tick()) return 0; goto L_21da; } c.ip = 0x21d7; if (pc86_tick()) return 0; goto L_21d7;
L_21d7: /* 21d7 jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_21da: /* 21da cmp byte [0x6ef4],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6ef4)), 0x0, 0); c.ip = 0x21df; if (pc86_tick()) return 0; goto L_21df;
L_21df: /* 21df jz 0x2209 */
  if (pc86_cond(4)) { c.ip = 0x2209; if (pc86_tick()) return 0; return 0; } c.ip = 0x21e1; if (pc86_tick()) return 0; goto L_21e1;
L_21e1: /* 21e1 nop */
  ; c.ip = 0x21e2; if (pc86_tick()) return 0; goto L_21e2;
L_21e2: /* 21e2 nop */
  ; c.ip = 0x21e3; if (pc86_tick()) return 0; goto L_21e3;
L_21e3: /* 21e3 nop */
  ; c.ip = 0x21e4; if (pc86_tick()) return 0; goto L_21e4;
L_21e4: /* 21e4 mov bl,byte [0x6ef6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6ef6)); c.ip = 0x21e8; if (pc86_tick()) return 0; goto L_21e8;
L_21e8: /* 21e8 test byte [0x6dcd],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6dcd)), 0x80, 0); c.ip = 0x21ed; if (pc86_tick()) return 0; goto L_21ed;
L_21ed: /* 21ed jnz 0x21f5 */
  if (pc86_cond(5)) { c.ip = 0x21f5; if (pc86_tick()) return 0; goto L_21f5; } c.ip = 0x21ef; if (pc86_tick()) return 0; goto L_21ef;
L_21ef: /* 21ef nop */
  ; c.ip = 0x21f0; if (pc86_tick()) return 0; goto L_21f0;
L_21f0: /* 21f0 nop */
  ; c.ip = 0x21f1; if (pc86_tick()) return 0; goto L_21f1;
L_21f1: /* 21f1 nop */
  ; c.ip = 0x21f2; if (pc86_tick()) return 0; goto L_21f2;
L_21f2: /* 21f2 add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x21f5; if (pc86_tick()) return 0; goto L_21f5;
L_21f5: /* 21f5 mov dx,word [0x6ef8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ef8)); c.ip = 0x21f9; if (pc86_tick()) return 0; goto L_21f9;
L_21f9: /* 21f9 call 0x1199 */
  pc86_push(0x21fc); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_21fc: /* 21fc jnz 0x2209 */
  if (pc86_cond(5)) { c.ip = 0x2209; if (pc86_tick()) return 0; return 0; } c.ip = 0x21fe; if (pc86_tick()) return 0; goto L_21fe;
L_21fe: /* 21fe nop */
  ; c.ip = 0x21ff; if (pc86_tick()) return 0; goto L_21ff;
L_21ff: /* 21ff nop */
  ; c.ip = 0x2200; if (pc86_tick()) return 0; return 0;
}

static int cga_page_22(void)
{
  switch (c.ip) {
  case 0x2200: goto L_2200;
  case 0x2201: goto L_2201;
  case 0x2206: goto L_2206;
  case 0x2209: goto L_2209;
  case 0x220e: goto L_220e;
  case 0x2210: goto L_2210;
  case 0x2211: goto L_2211;
  case 0x2212: goto L_2212;
  case 0x2213: goto L_2213;
  case 0x2216: goto L_2216;
  case 0x2218: goto L_2218;
  case 0x221b: goto L_221b;
  case 0x2220: goto L_2220;
  case 0x2222: goto L_2222;
  case 0x2223: goto L_2223;
  case 0x2224: goto L_2224;
  case 0x2225: goto L_2225;
  case 0x2229: goto L_2229;
  case 0x222d: goto L_222d;
  case 0x2230: goto L_2230;
  case 0x2232: goto L_2232;
  case 0x2233: goto L_2233;
  case 0x2234: goto L_2234;
  case 0x2235: goto L_2235;
  case 0x2239: goto L_2239;
  case 0x223c: goto L_223c;
  case 0x223e: goto L_223e;
  case 0x2241: goto L_2241;
  case 0x2242: goto L_2242;
  case 0x2245: goto L_2245;
  case 0x2248: goto L_2248;
  case 0x224b: goto L_224b;
  case 0x224e: goto L_224e;
  case 0x2250: goto L_2250;
  case 0x2253: goto L_2253;
  case 0x2255: goto L_2255;
  case 0x2256: goto L_2256;
  case 0x2257: goto L_2257;
  case 0x2258: goto L_2258;
  case 0x225a: goto L_225a;
  case 0x225c: goto L_225c;
  case 0x225e: goto L_225e;
  case 0x2260: goto L_2260;
  case 0x2262: goto L_2262;
  case 0x2264: goto L_2264;
  case 0x2268: goto L_2268;
  case 0x226a: goto L_226a;
  case 0x226b: goto L_226b;
  case 0x226c: goto L_226c;
  case 0x226d: goto L_226d;
  case 0x2270: goto L_2270;
  case 0x2273: goto L_2273;
  case 0x2276: goto L_2276;
  case 0x2279: goto L_2279;
  case 0x227c: goto L_227c;
  case 0x227e: goto L_227e;
  case 0x2280: goto L_2280;
  case 0x2281: goto L_2281;
  case 0x2282: goto L_2282;
  case 0x2283: goto L_2283;
  case 0x2286: goto L_2286;
  case 0x2288: goto L_2288;
  case 0x228a: goto L_228a;
  case 0x228d: goto L_228d;
  case 0x2290: goto L_2290;
  case 0x2293: goto L_2293;
  case 0x2296: goto L_2296;
  case 0x2299: goto L_2299;
  case 0x229c: goto L_229c;
  case 0x229e: goto L_229e;
  case 0x229f: goto L_229f;
  case 0x22a0: goto L_22a0;
  case 0x22a1: goto L_22a1;
  case 0x22a4: goto L_22a4;
  case 0x22a7: goto L_22a7;
  case 0x22a8: goto L_22a8;
  case 0x22ab: goto L_22ab;
  case 0x22ae: goto L_22ae;
  case 0x22b0: goto L_22b0;
  case 0x22b2: goto L_22b2;
  case 0x22b4: goto L_22b4;
  case 0x22b6: goto L_22b6;
  case 0x22ba: goto L_22ba;
  case 0x22bc: goto L_22bc;
  case 0x22c0: goto L_22c0;
  case 0x22c2: goto L_22c2;
  case 0x22c3: goto L_22c3;
  case 0x22c4: goto L_22c4;
  case 0x22c5: goto L_22c5;
  case 0x22c7: goto L_22c7;
  case 0x22ca: goto L_22ca;
  case 0x22cd: goto L_22cd;
  case 0x22d2: goto L_22d2;
  case 0x22d5: goto L_22d5;
  case 0x22d7: goto L_22d7;
  case 0x22d9: goto L_22d9;
  case 0x22dc: goto L_22dc;
  case 0x22df: goto L_22df;
  case 0x22e1: goto L_22e1;
  case 0x22e3: goto L_22e3;
  case 0x22e4: goto L_22e4;
  case 0x22e5: goto L_22e5;
  case 0x22e6: goto L_22e6;
  case 0x22e8: goto L_22e8;
  case 0x22eb: goto L_22eb;
  case 0x22ec: goto L_22ec;
  case 0x22ef: goto L_22ef;
  case 0x22f1: goto L_22f1;
  case 0x22f3: goto L_22f3;
  case 0x22f4: goto L_22f4;
  case 0x22f5: goto L_22f5;
  case 0x22f6: goto L_22f6;
  case 0x22f7: goto L_22f7;
  case 0x22f9: goto L_22f9;
  case 0x22fc: goto L_22fc;
  case 0x22fe: goto L_22fe;
  default: return 2;
  }
L_2200: /* 2200 nop */
  ; c.ip = 0x2201; if (pc86_tick()) return 0; goto L_2201;
L_2201: /* 2201 mov byte [0x6ef4],0x0 */
  WB(c.s[3], (uint16_t)(0x6ef4), 0x0); c.ip = 0x2206; if (pc86_tick()) return 0; goto L_2206;
L_2206: /* 2206 jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_2209: /* 2209 cmp byte [0x6dcb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dcb)), 0x0, 0); c.ip = 0x220e; if (pc86_tick()) return 0; goto L_220e;
L_220e: /* 220e jz 0x221b */
  if (pc86_cond(4)) { c.ip = 0x221b; if (pc86_tick()) return 0; goto L_221b; } c.ip = 0x2210; if (pc86_tick()) return 0; goto L_2210;
L_2210: /* 2210 nop */
  ; c.ip = 0x2211; if (pc86_tick()) return 0; goto L_2211;
L_2211: /* 2211 nop */
  ; c.ip = 0x2212; if (pc86_tick()) return 0; goto L_2212;
L_2212: /* 2212 nop */
  ; c.ip = 0x2213; if (pc86_tick()) return 0; goto L_2213;
L_2213: /* 2213 call 0x11cd */
  pc86_push(0x2216); c.ip = 0x11cd; if (pc86_tick()) return 0; return 0;
L_2216: /* 2216 jnz 0x221b */
  if (pc86_cond(5)) { c.ip = 0x221b; if (pc86_tick()) return 0; goto L_221b; } c.ip = 0x2218; if (pc86_tick()) return 0; goto L_2218;
L_2218: /* 2218 jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_221b: /* 221b cmp byte [0x6db0],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6db0)), 0x0, 0); c.ip = 0x2220; if (pc86_tick()) return 0; goto L_2220;
L_2220: /* 2220 jz 0x2239 */
  if (pc86_cond(4)) { c.ip = 0x2239; if (pc86_tick()) return 0; goto L_2239; } c.ip = 0x2222; if (pc86_tick()) return 0; goto L_2222;
L_2222: /* 2222 nop */
  ; c.ip = 0x2223; if (pc86_tick()) return 0; goto L_2223;
L_2223: /* 2223 nop */
  ; c.ip = 0x2224; if (pc86_tick()) return 0; goto L_2224;
L_2224: /* 2224 nop */
  ; c.ip = 0x2225; if (pc86_tick()) return 0; goto L_2225;
L_2225: /* 2225 mov bl,byte [0x6dc1] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc1)); c.ip = 0x2229; if (pc86_tick()) return 0; goto L_2229;
L_2229: /* 2229 mov dx,word [0x6dc2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc2)); c.ip = 0x222d; if (pc86_tick()) return 0; goto L_222d;
L_222d: /* 222d call 0x1199 */
  pc86_push(0x2230); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_2230: /* 2230 jnz 0x2239 */
  if (pc86_cond(5)) { c.ip = 0x2239; if (pc86_tick()) return 0; goto L_2239; } c.ip = 0x2232; if (pc86_tick()) return 0; goto L_2232;
L_2232: /* 2232 nop */
  ; c.ip = 0x2233; if (pc86_tick()) return 0; goto L_2233;
L_2233: /* 2233 nop */
  ; c.ip = 0x2234; if (pc86_tick()) return 0; goto L_2234;
L_2234: /* 2234 nop */
  ; c.ip = 0x2235; if (pc86_tick()) return 0; goto L_2235;
L_2235: /* 2235 mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x2239; if (pc86_tick()) return 0; goto L_2239;
L_2239: /* 2239 call 0x1130 */
  pc86_push(0x223c); c.ip = 0x1130; if (pc86_tick()) return 0; return 0;
L_223c: /* 223c jnz 0x2241 */
  if (pc86_cond(5)) { c.ip = 0x2241; if (pc86_tick()) return 0; goto L_2241; } c.ip = 0x223e; if (pc86_tick()) return 0; goto L_223e;
L_223e: /* 223e jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x2241; if (pc86_tick()) return 0; goto L_2241; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_2241: /* 2241 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2242: /* 2242 mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x2245; if (pc86_tick()) return 0; goto L_2245;
L_2245: /* 2245 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2248; if (pc86_tick()) return 0; goto L_2248;
L_2248: /* 2248 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x224b; if (pc86_tick()) return 0; goto L_224b;
L_224b: /* 224b mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x224e; if (pc86_tick()) return 0; goto L_224e;
L_224e: /* 224e sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2250; if (pc86_tick()) return 0; goto L_2250;
L_2250: /* 2250 test ch,0x80 */
  pc86_alu(4, R8(5), 0x80, 0); c.ip = 0x2253; if (pc86_tick()) return 0; goto L_2253;
L_2253: /* 2253 jz 0x225a */
  if (pc86_cond(4)) { c.ip = 0x225a; if (pc86_tick()) return 0; goto L_225a; } c.ip = 0x2255; if (pc86_tick()) return 0; goto L_2255;
L_2255: /* 2255 nop */
  ; c.ip = 0x2256; if (pc86_tick()) return 0; goto L_2256;
L_2256: /* 2256 nop */
  ; c.ip = 0x2257; if (pc86_tick()) return 0; goto L_2257;
L_2257: /* 2257 nop */
  ; c.ip = 0x2258; if (pc86_tick()) return 0; goto L_2258;
L_2258: /* 2258 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x225a; if (pc86_tick()) return 0; goto L_225a;
L_225a: /* 225a add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x225c; if (pc86_tick()) return 0; goto L_225c;
L_225c: /* 225c adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x225e; if (pc86_tick()) return 0; goto L_225e;
L_225e: /* 225e mov ah,dl */
  R8(4) = R8(2); c.ip = 0x2260; if (pc86_tick()) return 0; goto L_2260;
L_2260: /* 2260 mov dl,dh */
  R8(2) = R8(6); c.ip = 0x2262; if (pc86_tick()) return 0; goto L_2262;
L_2262: /* 2262 mov dh,al */
  R8(6) = R8(0); c.ip = 0x2264; if (pc86_tick()) return 0; goto L_2264;
L_2264: /* 2264 cmp dx,0x140 */
  pc86_alu(7, c.r[2], 0x140, 1); c.ip = 0x2268; if (pc86_tick()) return 0; goto L_2268;
L_2268: /* 2268 jc 0x2273 */
  if (pc86_cond(2)) { c.ip = 0x2273; if (pc86_tick()) return 0; goto L_2273; } c.ip = 0x226a; if (pc86_tick()) return 0; goto L_226a;
L_226a: /* 226a nop */
  ; c.ip = 0x226b; if (pc86_tick()) return 0; goto L_226b;
L_226b: /* 226b nop */
  ; c.ip = 0x226c; if (pc86_tick()) return 0; goto L_226c;
L_226c: /* 226c nop */
  ; c.ip = 0x226d; if (pc86_tick()) return 0; goto L_226d;
L_226d: /* 226d call 0x2511 */
  pc86_push(0x2270); c.ip = 0x2511; if (pc86_tick()) return 0; return 0;
L_2270: /* 2270 jmp 0x23b4 */
  c.ip = 0x23b4; if (pc86_tick()) return 0; return 0;
L_2273: /* 2273 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2276; if (pc86_tick()) return 0; goto L_2276;
L_2276: /* 2276 call 0x103e */
  pc86_push(0x2279); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_2279: /* 2279 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x227c; if (pc86_tick()) return 0; goto L_227c;
L_227c: /* 227c and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x227e; if (pc86_tick()) return 0; goto L_227e;
L_227e: /* 227e jnz 0x22a8 */
  if (pc86_cond(5)) { c.ip = 0x22a8; if (pc86_tick()) return 0; goto L_22a8; } c.ip = 0x2280; if (pc86_tick()) return 0; goto L_2280;
L_2280: /* 2280 nop */
  ; c.ip = 0x2281; if (pc86_tick()) return 0; goto L_2281;
L_2281: /* 2281 nop */
  ; c.ip = 0x2282; if (pc86_tick()) return 0; goto L_2282;
L_2282: /* 2282 nop */
  ; c.ip = 0x2283; if (pc86_tick()) return 0; goto L_2283;
L_2283: /* 2283 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2286; if (pc86_tick()) return 0; goto L_2286;
L_2286: /* 2286 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2288; if (pc86_tick()) return 0; goto L_2288;
L_2288: /* 2288 jz 0x228d */
  if (pc86_cond(4)) { c.ip = 0x228d; if (pc86_tick()) return 0; goto L_228d; } c.ip = 0x228a; if (pc86_tick()) return 0; goto L_228a;
L_228a: /* 228a jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_228d: /* 228d mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x2290; if (pc86_tick()) return 0; goto L_2290;
L_2290: /* 2290 mov byte [si+0x2a],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(4)); c.ip = 0x2293; if (pc86_tick()) return 0; goto L_2293;
L_2293: /* 2293 mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2296; if (pc86_tick()) return 0; goto L_2296;
L_2296: /* 2296 add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2299; if (pc86_tick()) return 0; goto L_2299;
L_2299: /* 2299 cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x229c; if (pc86_tick()) return 0; goto L_229c;
L_229c: /* 229c jc 0x22a4 */
  if (pc86_cond(2)) { c.ip = 0x22a4; if (pc86_tick()) return 0; goto L_22a4; } c.ip = 0x229e; if (pc86_tick()) return 0; goto L_229e;
L_229e: /* 229e nop */
  ; c.ip = 0x229f; if (pc86_tick()) return 0; goto L_229f;
L_229f: /* 229f nop */
  ; c.ip = 0x22a0; if (pc86_tick()) return 0; goto L_22a0;
L_22a0: /* 22a0 nop */
  ; c.ip = 0x22a1; if (pc86_tick()) return 0; goto L_22a1;
L_22a1: /* 22a1 mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x22a4; if (pc86_tick()) return 0; goto L_22a4;
L_22a4: /* 22a4 mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x22a7; if (pc86_tick()) return 0; goto L_22a7;
L_22a7: /* 22a7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22a8: /* 22a8 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x22ab; if (pc86_tick()) return 0; goto L_22ab;
L_22ab: /* 22ab and bl,0x1c */
  { uint32_t v = pc86_alu(4, R8(3), 0x1c, 0); R8(3) = v; } c.ip = 0x22ae; if (pc86_tick()) return 0; goto L_22ae;
L_22ae: /* 22ae shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x22b0; if (pc86_tick()) return 0; goto L_22b0;
L_22b0: /* 22b0 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x22b2; if (pc86_tick()) return 0; goto L_22b2;
L_22b2: /* 22b2 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x22b4; if (pc86_tick()) return 0; goto L_22b4;
L_22b4: /* 22b4 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x22b6; if (pc86_tick()) return 0; goto L_22b6;
L_22b6: /* 22b6 add bx,0x7189 */
  { uint32_t v = pc86_alu(0, c.r[3], 0x7189, 1); c.r[3] = v; } c.ip = 0x22ba; if (pc86_tick()) return 0; goto L_22ba;
L_22ba: /* 22ba mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x22bc; if (pc86_tick()) return 0; goto L_22bc;
L_22bc: /* 22bc test byte [si+0x26],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0x80, 0); c.ip = 0x22c0; if (pc86_tick()) return 0; goto L_22c0;
L_22c0: /* 22c0 jz 0x22c7 */
  if (pc86_cond(4)) { c.ip = 0x22c7; if (pc86_tick()) return 0; goto L_22c7; } c.ip = 0x22c2; if (pc86_tick()) return 0; goto L_22c2;
L_22c2: /* 22c2 nop */
  ; c.ip = 0x22c3; if (pc86_tick()) return 0; goto L_22c3;
L_22c3: /* 22c3 nop */
  ; c.ip = 0x22c4; if (pc86_tick()) return 0; goto L_22c4;
L_22c4: /* 22c4 nop */
  ; c.ip = 0x22c5; if (pc86_tick()) return 0; goto L_22c5;
L_22c5: /* 22c5 add al,0x3 */
  { uint32_t v = pc86_alu(0, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x22c7; if (pc86_tick()) return 0; goto L_22c7;
L_22c7: /* 22c7 add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x22ca; if (pc86_tick()) return 0; goto L_22ca;
L_22ca: /* 22ca mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x22cd; if (pc86_tick()) return 0; goto L_22cd;
L_22cd: /* 22cd mov word [si+0x2c],0x80 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x80); c.ip = 0x22d2; if (pc86_tick()) return 0; goto L_22d2;
L_22d2: /* 22d2 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x22d5; if (pc86_tick()) return 0; goto L_22d5;
L_22d5: /* 22d5 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x22d7; if (pc86_tick()) return 0; goto L_22d7;
L_22d7: /* 22d7 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x22d9; if (pc86_tick()) return 0; goto L_22d9;
L_22d9: /* 22d9 mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x22dc; if (pc86_tick()) return 0; goto L_22dc;
L_22dc: /* 22dc mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x22df; if (pc86_tick()) return 0; goto L_22df;
L_22df: /* 22df and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x22e1; if (pc86_tick()) return 0; goto L_22e1;
L_22e1: /* 22e1 jz 0x22ec */
  if (pc86_cond(4)) { c.ip = 0x22ec; if (pc86_tick()) return 0; goto L_22ec; } c.ip = 0x22e3; if (pc86_tick()) return 0; goto L_22e3;
L_22e3: /* 22e3 nop */
  ; c.ip = 0x22e4; if (pc86_tick()) return 0; goto L_22e4;
L_22e4: /* 22e4 nop */
  ; c.ip = 0x22e5; if (pc86_tick()) return 0; goto L_22e5;
L_22e5: /* 22e5 nop */
  ; c.ip = 0x22e6; if (pc86_tick()) return 0; goto L_22e6;
L_22e6: /* 22e6 dec al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x22e8; if (pc86_tick()) return 0; goto L_22e8;
L_22e8: /* 22e8 mov byte [si+0x2e],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), R8(0)); c.ip = 0x22eb; if (pc86_tick()) return 0; goto L_22eb;
L_22eb: /* 22eb ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22ec: /* 22ec mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x22ef; if (pc86_tick()) return 0; goto L_22ef;
L_22ef: /* 22ef and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x22f1; if (pc86_tick()) return 0; goto L_22f1;
L_22f1: /* 22f1 jnz 0x22fe */
  if (pc86_cond(5)) { c.ip = 0x22fe; if (pc86_tick()) return 0; goto L_22fe; } c.ip = 0x22f3; if (pc86_tick()) return 0; goto L_22f3;
L_22f3: /* 22f3 nop */
  ; c.ip = 0x22f4; if (pc86_tick()) return 0; goto L_22f4;
L_22f4: /* 22f4 nop */
  ; c.ip = 0x22f5; if (pc86_tick()) return 0; goto L_22f5;
L_22f5: /* 22f5 nop */
  ; c.ip = 0x22f6; if (pc86_tick()) return 0; goto L_22f6;
L_22f6: /* 22f6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_22f7: /* 22f7 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x22f9; if (pc86_tick()) return 0; goto L_22f9;
L_22f9: /* 22f9 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x22fc; if (pc86_tick()) return 0; goto L_22fc;
L_22fc: /* 22fc and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x22fe; if (pc86_tick()) return 0; goto L_22fe;
L_22fe: /* 22fe jns 0x230e */
  if (pc86_cond(9)) { c.ip = 0x230e; if (pc86_tick()) return 0; return 0; } c.ip = 0x2300; if (pc86_tick()) return 0; return 0;
}

static int cga_page_23(void)
{
  switch (c.ip) {
  case 0x2300: goto L_2300;
  case 0x2301: goto L_2301;
  case 0x2302: goto L_2302;
  case 0x2303: goto L_2303;
  case 0x2306: goto L_2306;
  case 0x2308: goto L_2308;
  case 0x2309: goto L_2309;
  case 0x230a: goto L_230a;
  case 0x230b: goto L_230b;
  case 0x230d: goto L_230d;
  case 0x230e: goto L_230e;
  case 0x2311: goto L_2311;
  case 0x2313: goto L_2313;
  case 0x2315: goto L_2315;
  case 0x2316: goto L_2316;
  case 0x2317: goto L_2317;
  case 0x2318: goto L_2318;
  case 0x231a: goto L_231a;
  case 0x231d: goto L_231d;
  case 0x2320: goto L_2320;
  case 0x2323: goto L_2323;
  case 0x2325: goto L_2325;
  case 0x2327: goto L_2327;
  case 0x2328: goto L_2328;
  case 0x2329: goto L_2329;
  case 0x232a: goto L_232a;
  case 0x232d: goto L_232d;
  case 0x232f: goto L_232f;
  case 0x2331: goto L_2331;
  case 0x2332: goto L_2332;
  case 0x2333: goto L_2333;
  case 0x2334: goto L_2334;
  case 0x2337: goto L_2337;
  case 0x233a: goto L_233a;
  case 0x233c: goto L_233c;
  case 0x233e: goto L_233e;
  case 0x233f: goto L_233f;
  case 0x2340: goto L_2340;
  case 0x2341: goto L_2341;
  case 0x2344: goto L_2344;
  case 0x2346: goto L_2346;
  case 0x2348: goto L_2348;
  case 0x234a: goto L_234a;
  case 0x234c: goto L_234c;
  case 0x234d: goto L_234d;
  case 0x234e: goto L_234e;
  case 0x234f: goto L_234f;
  case 0x2350: goto L_2350;
  case 0x2353: goto L_2353;
  case 0x2355: goto L_2355;
  case 0x2359: goto L_2359;
  case 0x235b: goto L_235b;
  case 0x235f: goto L_235f;
  case 0x2360: goto L_2360;
  case 0x2363: goto L_2363;
  case 0x2365: goto L_2365;
  case 0x2367: goto L_2367;
  case 0x236a: goto L_236a;
  case 0x236c: goto L_236c;
  case 0x236f: goto L_236f;
  case 0x2371: goto L_2371;
  case 0x2373: goto L_2373;
  case 0x2377: goto L_2377;
  case 0x237a: goto L_237a;
  case 0x237b: goto L_237b;
  case 0x237e: goto L_237e;
  case 0x2383: goto L_2383;
  case 0x2386: goto L_2386;
  case 0x2389: goto L_2389;
  case 0x238a: goto L_238a;
  case 0x238d: goto L_238d;
  case 0x2390: goto L_2390;
  case 0x2391: goto L_2391;
  case 0x2395: goto L_2395;
  case 0x2397: goto L_2397;
  case 0x2398: goto L_2398;
  case 0x2399: goto L_2399;
  case 0x239a: goto L_239a;
  case 0x239d: goto L_239d;
  case 0x239e: goto L_239e;
  case 0x23a1: goto L_23a1;
  case 0x23a5: goto L_23a5;
  case 0x23a9: goto L_23a9;
  case 0x23ab: goto L_23ab;
  case 0x23ac: goto L_23ac;
  case 0x23ad: goto L_23ad;
  case 0x23ae: goto L_23ae;
  case 0x23af: goto L_23af;
  case 0x23b3: goto L_23b3;
  case 0x23b4: goto L_23b4;
  case 0x23b7: goto L_23b7;
  case 0x23b8: goto L_23b8;
  case 0x23bb: goto L_23bb;
  case 0x23be: goto L_23be;
  case 0x23c2: goto L_23c2;
  case 0x23c4: goto L_23c4;
  case 0x23c5: goto L_23c5;
  case 0x23c6: goto L_23c6;
  case 0x23c7: goto L_23c7;
  case 0x23c9: goto L_23c9;
  case 0x23cc: goto L_23cc;
  case 0x23cf: goto L_23cf;
  case 0x23d2: goto L_23d2;
  case 0x23d5: goto L_23d5;
  case 0x23d8: goto L_23d8;
  case 0x23da: goto L_23da;
  case 0x23dc: goto L_23dc;
  case 0x23de: goto L_23de;
  case 0x23df: goto L_23df;
  case 0x23e0: goto L_23e0;
  case 0x23e1: goto L_23e1;
  case 0x23e3: goto L_23e3;
  case 0x23e5: goto L_23e5;
  case 0x23e7: goto L_23e7;
  case 0x23e9: goto L_23e9;
  case 0x23eb: goto L_23eb;
  case 0x23ec: goto L_23ec;
  case 0x23ed: goto L_23ed;
  case 0x23ee: goto L_23ee;
  case 0x23f1: goto L_23f1;
  case 0x23f2: goto L_23f2;
  case 0x23f5: goto L_23f5;
  case 0x23f8: goto L_23f8;
  case 0x23fb: goto L_23fb;
  case 0x23fe: goto L_23fe;
  default: return 2;
  }
L_2300: /* 2300 nop */
  ; c.ip = 0x2301; if (pc86_tick()) return 0; goto L_2301;
L_2301: /* 2301 nop */
  ; c.ip = 0x2302; if (pc86_tick()) return 0; goto L_2302;
L_2302: /* 2302 nop */
  ; c.ip = 0x2303; if (pc86_tick()) return 0; goto L_2303;
L_2303: /* 2303 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2306; if (pc86_tick()) return 0; goto L_2306;
L_2306: /* 2306 jc 0x2318 */
  if (pc86_cond(2)) { c.ip = 0x2318; if (pc86_tick()) return 0; goto L_2318; } c.ip = 0x2308; if (pc86_tick()) return 0; goto L_2308;
L_2308: /* 2308 nop */
  ; c.ip = 0x2309; if (pc86_tick()) return 0; goto L_2309;
L_2309: /* 2309 nop */
  ; c.ip = 0x230a; if (pc86_tick()) return 0; goto L_230a;
L_230a: /* 230a nop */
  ; c.ip = 0x230b; if (pc86_tick()) return 0; goto L_230b;
L_230b: /* 230b jmp 0x2373 */
  c.ip = 0x2373; if (pc86_tick()) return 0; goto L_2373;
L_230d: /* 230d nop */
  ; c.ip = 0x230e; if (pc86_tick()) return 0; goto L_230e;
L_230e: /* 230e add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2311; if (pc86_tick()) return 0; goto L_2311;
L_2311: /* 2311 cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x2313; if (pc86_tick()) return 0; goto L_2313;
L_2313: /* 2313 jnc 0x2373 */
  if (pc86_cond(3)) { c.ip = 0x2373; if (pc86_tick()) return 0; goto L_2373; } c.ip = 0x2315; if (pc86_tick()) return 0; goto L_2315;
L_2315: /* 2315 nop */
  ; c.ip = 0x2316; if (pc86_tick()) return 0; goto L_2316;
L_2316: /* 2316 nop */
  ; c.ip = 0x2317; if (pc86_tick()) return 0; goto L_2317;
L_2317: /* 2317 nop */
  ; c.ip = 0x2318; if (pc86_tick()) return 0; goto L_2318;
L_2318: /* 2318 mov bl,al */
  R8(3) = R8(0); c.ip = 0x231a; if (pc86_tick()) return 0; goto L_231a;
L_231a: /* 231a mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x231d; if (pc86_tick()) return 0; goto L_231d;
L_231d: /* 231d call 0x103e */
  pc86_push(0x2320); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_2320: /* 2320 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2323; if (pc86_tick()) return 0; goto L_2323;
L_2323: /* 2323 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2325; if (pc86_tick()) return 0; goto L_2325;
L_2325: /* 2325 jnz 0x2373 */
  if (pc86_cond(5)) { c.ip = 0x2373; if (pc86_tick()) return 0; goto L_2373; } c.ip = 0x2327; if (pc86_tick()) return 0; goto L_2327;
L_2327: /* 2327 nop */
  ; c.ip = 0x2328; if (pc86_tick()) return 0; goto L_2328;
L_2328: /* 2328 nop */
  ; c.ip = 0x2329; if (pc86_tick()) return 0; goto L_2329;
L_2329: /* 2329 nop */
  ; c.ip = 0x232a; if (pc86_tick()) return 0; goto L_232a;
L_232a: /* 232a mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x232d; if (pc86_tick()) return 0; goto L_232d;
L_232d: /* 232d test al,0x4 */
  pc86_alu(4, R8(0), 0x4, 0); c.ip = 0x232f; if (pc86_tick()) return 0; goto L_232f;
L_232f: /* 232f jnz 0x237b */
  if (pc86_cond(5)) { c.ip = 0x237b; if (pc86_tick()) return 0; goto L_237b; } c.ip = 0x2331; if (pc86_tick()) return 0; goto L_2331;
L_2331: /* 2331 nop */
  ; c.ip = 0x2332; if (pc86_tick()) return 0; goto L_2332;
L_2332: /* 2332 nop */
  ; c.ip = 0x2333; if (pc86_tick()) return 0; goto L_2333;
L_2333: /* 2333 nop */
  ; c.ip = 0x2334; if (pc86_tick()) return 0; goto L_2334;
L_2334: /* 2334 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2337; if (pc86_tick()) return 0; goto L_2337;
L_2337: /* 2337 mov al,byte [0x6dd4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dd4)); c.ip = 0x233a; if (pc86_tick()) return 0; goto L_233a;
L_233a: /* 233a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x233c; if (pc86_tick()) return 0; goto L_233c;
L_233c: /* 233c jz 0x2360 */
  if (pc86_cond(4)) { c.ip = 0x2360; if (pc86_tick()) return 0; goto L_2360; } c.ip = 0x233e; if (pc86_tick()) return 0; goto L_233e;
L_233e: /* 233e nop */
  ; c.ip = 0x233f; if (pc86_tick()) return 0; goto L_233f;
L_233f: /* 233f nop */
  ; c.ip = 0x2340; if (pc86_tick()) return 0; goto L_2340;
L_2340: /* 2340 nop */
  ; c.ip = 0x2341; if (pc86_tick()) return 0; goto L_2341;
L_2341: /* 2341 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2344; if (pc86_tick()) return 0; goto L_2344;
L_2344: /* 2344 mov cl,al */
  R8(1) = R8(0); c.ip = 0x2346; if (pc86_tick()) return 0; goto L_2346;
L_2346: /* 2346 and al,0x1e */
  { uint32_t v = pc86_alu(4, R8(0), 0x1e, 0); R8(0) = v; } c.ip = 0x2348; if (pc86_tick()) return 0; goto L_2348;
L_2348: /* 2348 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x234a; if (pc86_tick()) return 0; goto L_234a;
L_234a: /* 234a jz 0x2350 */
  if (pc86_cond(4)) { c.ip = 0x2350; if (pc86_tick()) return 0; goto L_2350; } c.ip = 0x234c; if (pc86_tick()) return 0; goto L_234c;
L_234c: /* 234c nop */
  ; c.ip = 0x234d; if (pc86_tick()) return 0; goto L_234d;
L_234d: /* 234d nop */
  ; c.ip = 0x234e; if (pc86_tick()) return 0; goto L_234e;
L_234e: /* 234e nop */
  ; c.ip = 0x234f; if (pc86_tick()) return 0; goto L_234f;
L_234f: /* 234f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2350: /* 2350 mov al,byte [0x6ec6] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0x2353; if (pc86_tick()) return 0; goto L_2353;
L_2353: /* 2353 cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x2355; if (pc86_tick()) return 0; goto L_2355;
L_2355: /* 2355 mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x2359; if (pc86_tick()) return 0; goto L_2359;
L_2359: /* 2359 jc 0x234f */
  if (pc86_cond(2)) { c.ip = 0x234f; if (pc86_tick()) return 0; goto L_234f; } c.ip = 0x235b; if (pc86_tick()) return 0; goto L_235b;
L_235b: /* 235b mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x235f; if (pc86_tick()) return 0; goto L_235f;
L_235f: /* 235f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2360: /* 2360 mov al,byte [si+0x16] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x16)); c.ip = 0x2363; if (pc86_tick()) return 0; goto L_2363;
L_2363: /* 2363 shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2365; if (pc86_tick()) return 0; goto L_2365;
L_2365: /* 2365 mov cl,al */
  R8(1) = R8(0); c.ip = 0x2367; if (pc86_tick()) return 0; goto L_2367;
L_2367: /* 2367 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x236a; if (pc86_tick()) return 0; goto L_236a;
L_236a: /* 236a inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x236c; if (pc86_tick()) return 0; goto L_236c;
L_236c: /* 236c mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x236f; if (pc86_tick()) return 0; goto L_236f;
L_236f: /* 236f cmp al,cl */
  pc86_alu(7, R8(0), R8(1), 0); c.ip = 0x2371; if (pc86_tick()) return 0; goto L_2371;
L_2371: /* 2371 jc 0x234f */
  if (pc86_cond(2)) { c.ip = 0x234f; if (pc86_tick()) return 0; goto L_234f; } c.ip = 0x2373; if (pc86_tick()) return 0; goto L_2373;
L_2373: /* 2373 mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x2377; if (pc86_tick()) return 0; goto L_2377;
L_2377: /* 2377 neg byte [si+0x26] */
  { uint32_t s = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); uint32_t v = pc86_alu(5, 0, s, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, s != 0); } c.ip = 0x237a; if (pc86_tick()) return 0; goto L_237a;
L_237a: /* 237a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_237b: /* 237b mov byte [si],0x47 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x47); c.ip = 0x237e; if (pc86_tick()) return 0; goto L_237e;
L_237e: /* 237e mov word [si+0x2c],0xfc00 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0xfc00); c.ip = 0x2383; if (pc86_tick()) return 0; goto L_2383;
L_2383: /* 2383 mov ax,0x6def */
  c.r[0] = 0x6def; c.ip = 0x2386; if (pc86_tick()) return 0; goto L_2386;
L_2386: /* 2386 mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x2389; if (pc86_tick()) return 0; goto L_2389;
L_2389: /* 2389 push si */
  pc86_push(c.r[6]); c.ip = 0x238a; if (pc86_tick()) return 0; goto L_238a;
L_238a: /* 238a mov si,0x2926 */
  c.r[6] = 0x2926; c.ip = 0x238d; if (pc86_tick()) return 0; goto L_238d;
L_238d: /* 238d call 0x292 */
  pc86_push(0x2390); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_2390: /* 2390 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2391; if (pc86_tick()) return 0; goto L_2391;
L_2391: /* 2391 test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x2395; if (pc86_tick()) return 0; goto L_2395;
L_2395: /* 2395 jz 0x23a1 */
  if (pc86_cond(4)) { c.ip = 0x23a1; if (pc86_tick()) return 0; goto L_23a1; } c.ip = 0x2397; if (pc86_tick()) return 0; goto L_2397;
L_2397: /* 2397 nop */
  ; c.ip = 0x2398; if (pc86_tick()) return 0; goto L_2398;
L_2398: /* 2398 nop */
  ; c.ip = 0x2399; if (pc86_tick()) return 0; goto L_2399;
L_2399: /* 2399 nop */
  ; c.ip = 0x239a; if (pc86_tick()) return 0; goto L_239a;
L_239a: /* 239a mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x239d; if (pc86_tick()) return 0; goto L_239d;
L_239d: /* 239d inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x239e; if (pc86_tick()) return 0; goto L_239e;
L_239e: /* 239e or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x23a1; if (pc86_tick()) return 0; goto L_23a1;
L_23a1: /* 23a1 mov byte [si+0x26],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x2); c.ip = 0x23a5; if (pc86_tick()) return 0; goto L_23a5;
L_23a5: /* 23a5 cmp byte [si+0x2],0x80 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x80, 0); c.ip = 0x23a9; if (pc86_tick()) return 0; goto L_23a9;
L_23a9: /* 23a9 jnc 0x23af */
  if (pc86_cond(3)) { c.ip = 0x23af; if (pc86_tick()) return 0; goto L_23af; } c.ip = 0x23ab; if (pc86_tick()) return 0; goto L_23ab;
L_23ab: /* 23ab nop */
  ; c.ip = 0x23ac; if (pc86_tick()) return 0; goto L_23ac;
L_23ac: /* 23ac nop */
  ; c.ip = 0x23ad; if (pc86_tick()) return 0; goto L_23ad;
L_23ad: /* 23ad nop */
  ; c.ip = 0x23ae; if (pc86_tick()) return 0; goto L_23ae;
L_23ae: /* 23ae ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23af: /* 23af mov byte [si+0x26],0xfe */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xfe); c.ip = 0x23b3; if (pc86_tick()) return 0; goto L_23b3;
L_23b3: /* 23b3 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23b4: /* 23b4 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x23b7; if (pc86_tick()) return 0; goto L_23b7;
L_23b7: /* 23b7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23b8: /* 23b8 mov ah,byte [si+0x20] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x23bb; if (pc86_tick()) return 0; goto L_23bb;
L_23bb: /* 23bb add ah,0x6 */
  { uint32_t v = pc86_alu(0, R8(4), 0x6, 0); R8(4) = v; } c.ip = 0x23be; if (pc86_tick()) return 0; goto L_23be;
L_23be: /* 23be test byte [si+0x2],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0x4, 0); c.ip = 0x23c2; if (pc86_tick()) return 0; goto L_23c2;
L_23c2: /* 23c2 jz 0x23c9 */
  if (pc86_cond(4)) { c.ip = 0x23c9; if (pc86_tick()) return 0; goto L_23c9; } c.ip = 0x23c4; if (pc86_tick()) return 0; goto L_23c4;
L_23c4: /* 23c4 nop */
  ; c.ip = 0x23c5; if (pc86_tick()) return 0; goto L_23c5;
L_23c5: /* 23c5 nop */
  ; c.ip = 0x23c6; if (pc86_tick()) return 0; goto L_23c6;
L_23c6: /* 23c6 nop */
  ; c.ip = 0x23c7; if (pc86_tick()) return 0; goto L_23c7;
L_23c7: /* 23c7 inc ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x23c9; if (pc86_tick()) return 0; goto L_23c9;
L_23c9: /* 23c9 mov byte [si+0x8],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(4)); c.ip = 0x23cc; if (pc86_tick()) return 0; goto L_23cc;
L_23cc: /* 23cc mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x23cf; if (pc86_tick()) return 0; goto L_23cf;
L_23cf: /* 23cf mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x23d2; if (pc86_tick()) return 0; goto L_23d2;
L_23d2: /* 23d2 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x23d5; if (pc86_tick()) return 0; goto L_23d5;
L_23d5: /* 23d5 mov cx,word [si+0x2c] */
  c.r[1] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x23d8; if (pc86_tick()) return 0; goto L_23d8;
L_23d8: /* 23d8 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x23da; if (pc86_tick()) return 0; goto L_23da;
L_23da: /* 23da and ch,ch */
  { uint32_t v = pc86_alu(4, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x23dc; if (pc86_tick()) return 0; goto L_23dc;
L_23dc: /* 23dc jns 0x23e3 */
  if (pc86_cond(9)) { c.ip = 0x23e3; if (pc86_tick()) return 0; goto L_23e3; } c.ip = 0x23de; if (pc86_tick()) return 0; goto L_23de;
L_23de: /* 23de nop */
  ; c.ip = 0x23df; if (pc86_tick()) return 0; goto L_23df;
L_23df: /* 23df nop */
  ; c.ip = 0x23e0; if (pc86_tick()) return 0; goto L_23e0;
L_23e0: /* 23e0 nop */
  ; c.ip = 0x23e1; if (pc86_tick()) return 0; goto L_23e1;
L_23e1: /* 23e1 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x23e3; if (pc86_tick()) return 0; goto L_23e3;
L_23e3: /* 23e3 add dx,cx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[1], 1); c.r[2] = v; } c.ip = 0x23e5; if (pc86_tick()) return 0; goto L_23e5;
L_23e5: /* 23e5 adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x23e7; if (pc86_tick()) return 0; goto L_23e7;
L_23e7: /* 23e7 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x23e9; if (pc86_tick()) return 0; goto L_23e9;
L_23e9: /* 23e9 jz 0x23f2 */
  if (pc86_cond(4)) { c.ip = 0x23f2; if (pc86_tick()) return 0; goto L_23f2; } c.ip = 0x23eb; if (pc86_tick()) return 0; goto L_23eb;
L_23eb: /* 23eb nop */
  ; c.ip = 0x23ec; if (pc86_tick()) return 0; goto L_23ec;
L_23ec: /* 23ec nop */
  ; c.ip = 0x23ed; if (pc86_tick()) return 0; goto L_23ed;
L_23ed: /* 23ed nop */
  ; c.ip = 0x23ee; if (pc86_tick()) return 0; goto L_23ee;
L_23ee: /* 23ee mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x23f1; if (pc86_tick()) return 0; goto L_23f1;
L_23f1: /* 23f1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_23f2: /* 23f2 mov byte [si+0x2a],dl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(2)); c.ip = 0x23f5; if (pc86_tick()) return 0; goto L_23f5;
L_23f5: /* 23f5 mov byte [si+0x4],dh */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(6)); c.ip = 0x23f8; if (pc86_tick()) return 0; goto L_23f8;
L_23f8: /* 23f8 mov byte [si+0x5],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x5), R8(0)); c.ip = 0x23fb; if (pc86_tick()) return 0; goto L_23fb;
L_23fb: /* 23fb mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x23fe; if (pc86_tick()) return 0; goto L_23fe;
L_23fe: /* 23fe add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2401; if (pc86_tick()) return 0; return 0;
}

static int cga_page_24(void)
{
  switch (c.ip) {
  case 0x2401: goto L_2401;
  case 0x2404: goto L_2404;
  case 0x2407: goto L_2407;
  case 0x2409: goto L_2409;
  case 0x240b: goto L_240b;
  case 0x240c: goto L_240c;
  case 0x240d: goto L_240d;
  case 0x240e: goto L_240e;
  case 0x2411: goto L_2411;
  case 0x2414: goto L_2414;
  case 0x2416: goto L_2416;
  case 0x2417: goto L_2417;
  case 0x2418: goto L_2418;
  case 0x2419: goto L_2419;
  case 0x241a: goto L_241a;
  case 0x241e: goto L_241e;
  case 0x241f: goto L_241f;
  case 0x2422: goto L_2422;
  case 0x2425: goto L_2425;
  case 0x2427: goto L_2427;
  case 0x242b: goto L_242b;
  case 0x242c: goto L_242c;
  case 0x242f: goto L_242f;
  case 0x2431: goto L_2431;
  case 0x2432: goto L_2432;
  case 0x2433: goto L_2433;
  case 0x2434: goto L_2434;
  case 0x2435: goto L_2435;
  case 0x2438: goto L_2438;
  case 0x2439: goto L_2439;
  case 0x243c: goto L_243c;
  case 0x243f: goto L_243f;
  case 0x2440: goto L_2440;
  case 0x2443: goto L_2443;
  case 0x2446: goto L_2446;
  case 0x2448: goto L_2448;
  case 0x2449: goto L_2449;
  case 0x244c: goto L_244c;
  case 0x244d: goto L_244d;
  case 0x2450: goto L_2450;
  case 0x2451: goto L_2451;
  case 0x2452: goto L_2452;
  case 0x2457: goto L_2457;
  case 0x245a: goto L_245a;
  case 0x245d: goto L_245d;
  case 0x245f: goto L_245f;
  case 0x2460: goto L_2460;
  case 0x2461: goto L_2461;
  case 0x2462: goto L_2462;
  case 0x2465: goto L_2465;
  case 0x2467: goto L_2467;
  case 0x2469: goto L_2469;
  case 0x246d: goto L_246d;
  case 0x246f: goto L_246f;
  case 0x2472: goto L_2472;
  case 0x2475: goto L_2475;
  case 0x2477: goto L_2477;
  case 0x2478: goto L_2478;
  case 0x2479: goto L_2479;
  case 0x247a: goto L_247a;
  case 0x247d: goto L_247d;
  case 0x2480: goto L_2480;
  case 0x2481: goto L_2481;
  case 0x2482: goto L_2482;
  case 0x2483: goto L_2483;
  case 0x2486: goto L_2486;
  case 0x2487: goto L_2487;
  case 0x2488: goto L_2488;
  case 0x248a: goto L_248a;
  case 0x248b: goto L_248b;
  case 0x248c: goto L_248c;
  case 0x248d: goto L_248d;
  case 0x2490: goto L_2490;
  case 0x2492: goto L_2492;
  case 0x2494: goto L_2494;
  case 0x2495: goto L_2495;
  case 0x2496: goto L_2496;
  case 0x2497: goto L_2497;
  case 0x249b: goto L_249b;
  case 0x249f: goto L_249f;
  case 0x24a2: goto L_24a2;
  case 0x24a4: goto L_24a4;
  case 0x24a5: goto L_24a5;
  case 0x24a6: goto L_24a6;
  case 0x24a7: goto L_24a7;
  case 0x24ab: goto L_24ab;
  case 0x24ae: goto L_24ae;
  case 0x24af: goto L_24af;
  case 0x24b2: goto L_24b2;
  case 0x24b4: goto L_24b4;
  case 0x24b6: goto L_24b6;
  case 0x24b7: goto L_24b7;
  case 0x24b8: goto L_24b8;
  case 0x24b9: goto L_24b9;
  case 0x24bd: goto L_24bd;
  case 0x24c1: goto L_24c1;
  case 0x24c4: goto L_24c4;
  case 0x24c6: goto L_24c6;
  case 0x24c7: goto L_24c7;
  case 0x24c8: goto L_24c8;
  case 0x24c9: goto L_24c9;
  case 0x24ce: goto L_24ce;
  case 0x24d0: goto L_24d0;
  case 0x24d3: goto L_24d3;
  case 0x24d5: goto L_24d5;
  case 0x24d7: goto L_24d7;
  case 0x24d8: goto L_24d8;
  case 0x24d9: goto L_24d9;
  case 0x24da: goto L_24da;
  case 0x24dd: goto L_24dd;
  case 0x24df: goto L_24df;
  case 0x24e0: goto L_24e0;
  case 0x24e3: goto L_24e3;
  case 0x24e6: goto L_24e6;
  case 0x24e8: goto L_24e8;
  case 0x24ea: goto L_24ea;
  case 0x24ed: goto L_24ed;
  case 0x24ef: goto L_24ef;
  case 0x24f0: goto L_24f0;
  case 0x24f1: goto L_24f1;
  case 0x24f2: goto L_24f2;
  case 0x24f7: goto L_24f7;
  case 0x24fa: goto L_24fa;
  case 0x24ff: goto L_24ff;
  default: return 2;
  }
L_2401: /* 2401 mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x2404; if (pc86_tick()) return 0; goto L_2404;
L_2404: /* 2404 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2407; if (pc86_tick()) return 0; goto L_2407;
L_2407: /* 2407 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2409; if (pc86_tick()) return 0; goto L_2409;
L_2409: /* 2409 jns 0x241f */
  if (pc86_cond(9)) { c.ip = 0x241f; if (pc86_tick()) return 0; goto L_241f; } c.ip = 0x240b; if (pc86_tick()) return 0; goto L_240b;
L_240b: /* 240b nop */
  ; c.ip = 0x240c; if (pc86_tick()) return 0; goto L_240c;
L_240c: /* 240c nop */
  ; c.ip = 0x240d; if (pc86_tick()) return 0; goto L_240d;
L_240d: /* 240d nop */
  ; c.ip = 0x240e; if (pc86_tick()) return 0; goto L_240e;
L_240e: /* 240e add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2411; if (pc86_tick()) return 0; goto L_2411;
L_2411: /* 2411 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2414; if (pc86_tick()) return 0; goto L_2414;
L_2414: /* 2414 jnc 0x241a */
  if (pc86_cond(3)) { c.ip = 0x241a; if (pc86_tick()) return 0; goto L_241a; } c.ip = 0x2416; if (pc86_tick()) return 0; goto L_2416;
L_2416: /* 2416 nop */
  ; c.ip = 0x2417; if (pc86_tick()) return 0; goto L_2417;
L_2417: /* 2417 nop */
  ; c.ip = 0x2418; if (pc86_tick()) return 0; goto L_2418;
L_2418: /* 2418 nop */
  ; c.ip = 0x2419; if (pc86_tick()) return 0; goto L_2419;
L_2419: /* 2419 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_241a: /* 241a mov byte [si+0x2],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0x0); c.ip = 0x241e; if (pc86_tick()) return 0; goto L_241e;
L_241e: /* 241e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_241f: /* 241f add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2422; if (pc86_tick()) return 0; goto L_2422;
L_2422: /* 2422 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2425; if (pc86_tick()) return 0; goto L_2425;
L_2425: /* 2425 jnc 0x2419 */
  if (pc86_cond(3)) { c.ip = 0x2419; if (pc86_tick()) return 0; goto L_2419; } c.ip = 0x2427; if (pc86_tick()) return 0; goto L_2427;
L_2427: /* 2427 mov byte [si+0x2],0xe8 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), 0xe8); c.ip = 0x242b; if (pc86_tick()) return 0; goto L_242b;
L_242b: /* 242b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_242c: /* 242c call 0x1130 */
  pc86_push(0x242f); c.ip = 0x1130; if (pc86_tick()) return 0; return 0;
L_242f: /* 242f jz 0x2435 */
  if (pc86_cond(4)) { c.ip = 0x2435; if (pc86_tick()) return 0; goto L_2435; } c.ip = 0x2431; if (pc86_tick()) return 0; goto L_2431;
L_2431: /* 2431 nop */
  ; c.ip = 0x2432; if (pc86_tick()) return 0; goto L_2432;
L_2432: /* 2432 nop */
  ; c.ip = 0x2433; if (pc86_tick()) return 0; goto L_2433;
L_2433: /* 2433 nop */
  ; c.ip = 0x2434; if (pc86_tick()) return 0; goto L_2434;
L_2434: /* 2434 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2435: /* 2435 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2438; if (pc86_tick()) return 0; goto L_2438;
L_2438: /* 2438 push si */
  pc86_push(c.r[6]); c.ip = 0x2439; if (pc86_tick()) return 0; goto L_2439;
L_2439: /* 2439 mov si,0x292c */
  c.r[6] = 0x292c; c.ip = 0x243c; if (pc86_tick()) return 0; goto L_243c;
L_243c: /* 243c call 0x292 */
  pc86_push(0x243f); c.ip = 0x292; if (pc86_tick()) return 0; return 0;
L_243f: /* 243f pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2440; if (pc86_tick()) return 0; goto L_2440;
L_2440: /* 2440 mov ax,0x6e38 */
  c.r[0] = 0x6e38; c.ip = 0x2443; if (pc86_tick()) return 0; goto L_2443;
L_2443: /* 2443 mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x2446; if (pc86_tick()) return 0; goto L_2446;
L_2446: /* 2446 jmp 0x2449 */
  c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
L_2448: /* 2448 nop */
  ; c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
L_2449: /* 2449 mov bx,word [si+0x12] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x12)); c.ip = 0x244c; if (pc86_tick()) return 0; goto L_244c;
L_244c: /* 244c inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x244d; if (pc86_tick()) return 0; goto L_244d;
L_244d: /* 244d or byte [bx],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[3])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[3]), v); } c.ip = 0x2450; if (pc86_tick()) return 0; goto L_2450;
L_2450: /* 2450 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2451: /* 2451 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2452: /* 2452 mov byte [0x6dd4],0x0 */
  WB(c.s[3], (uint16_t)(0x6dd4), 0x0); c.ip = 0x2457; if (pc86_tick()) return 0; goto L_2457;
L_2457: /* 2457 jmp 0x21cf */
  c.ip = 0x21cf; if (pc86_tick()) return 0; return 0;
L_245a: /* 245a test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x245d; if (pc86_tick()) return 0; goto L_245d;
L_245d: /* 245d jz 0x2481 */
  if (pc86_cond(4)) { c.ip = 0x2481; if (pc86_tick()) return 0; goto L_2481; } c.ip = 0x245f; if (pc86_tick()) return 0; goto L_245f;
L_245f: /* 245f nop */
  ; c.ip = 0x2460; if (pc86_tick()) return 0; goto L_2460;
L_2460: /* 2460 nop */
  ; c.ip = 0x2461; if (pc86_tick()) return 0; goto L_2461;
L_2461: /* 2461 nop */
  ; c.ip = 0x2462; if (pc86_tick()) return 0; goto L_2462;
L_2462: /* 2462 mov bl,byte [si+0x26] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2465; if (pc86_tick()) return 0; goto L_2465;
L_2465: /* 2465 shr bl,0x1 */
  { uint32_t v = pc86_shift(5, R8(3), 1, 0); R8(3) = v; } c.ip = 0x2467; if (pc86_tick()) return 0; goto L_2467;
L_2467: /* 2467 sub bh,bh */
  { uint32_t v = pc86_alu(5, R8(7), R8(7), 0); R8(7) = v; } c.ip = 0x2469; if (pc86_tick()) return 0; goto L_2469;
L_2469: /* 2469 add bx,0x717e */
  { uint32_t v = pc86_alu(0, c.r[3], 0x717e, 1); c.r[3] = v; } c.ip = 0x246d; if (pc86_tick()) return 0; goto L_246d;
L_246d: /* 246d mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x246f; if (pc86_tick()) return 0; goto L_246f;
L_246f: /* 246f mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2472; if (pc86_tick()) return 0; goto L_2472;
L_2472: /* 2472 dec byte [si+0x26] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x26), v); SETF(F_CF, cf); } c.ip = 0x2475; if (pc86_tick()) return 0; goto L_2475;
L_2475: /* 2475 jnz 0x2480 */
  if (pc86_cond(5)) { c.ip = 0x2480; if (pc86_tick()) return 0; goto L_2480; } c.ip = 0x2477; if (pc86_tick()) return 0; goto L_2477;
L_2477: /* 2477 nop */
  ; c.ip = 0x2478; if (pc86_tick()) return 0; goto L_2478;
L_2478: /* 2478 nop */
  ; c.ip = 0x2479; if (pc86_tick()) return 0; goto L_2479;
L_2479: /* 2479 nop */
  ; c.ip = 0x247a; if (pc86_tick()) return 0; goto L_247a;
L_247a: /* 247a mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x247d; if (pc86_tick()) return 0; goto L_247d;
L_247d: /* 247d call 0x2449 */
  pc86_push(0x2480); c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
L_2480: /* 2480 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2481: /* 2481 push si */
  pc86_push(c.r[6]); c.ip = 0x2482; if (pc86_tick()) return 0; goto L_2482;
L_2482: /* 2482 push di */
  pc86_push(c.r[7]); c.ip = 0x2483; if (pc86_tick()) return 0; goto L_2483;
L_2483: /* 2483 call 0x1130 */
  pc86_push(0x2486); c.ip = 0x1130; if (pc86_tick()) return 0; return 0;
L_2486: /* 2486 pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x2487; if (pc86_tick()) return 0; goto L_2487;
L_2487: /* 2487 pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2488; if (pc86_tick()) return 0; goto L_2488;
L_2488: /* 2488 jz 0x24e0 */
  if (pc86_cond(4)) { c.ip = 0x24e0; if (pc86_tick()) return 0; goto L_24e0; } c.ip = 0x248a; if (pc86_tick()) return 0; goto L_248a;
L_248a: /* 248a nop */
  ; c.ip = 0x248b; if (pc86_tick()) return 0; goto L_248b;
L_248b: /* 248b nop */
  ; c.ip = 0x248c; if (pc86_tick()) return 0; goto L_248c;
L_248c: /* 248c nop */
  ; c.ip = 0x248d; if (pc86_tick()) return 0; goto L_248d;
L_248d: /* 248d mov al,byte [0x6db0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db0)); c.ip = 0x2490; if (pc86_tick()) return 0; goto L_2490;
L_2490: /* 2490 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2492; if (pc86_tick()) return 0; goto L_2492;
L_2492: /* 2492 jz 0x24af */
  if (pc86_cond(4)) { c.ip = 0x24af; if (pc86_tick()) return 0; goto L_24af; } c.ip = 0x2494; if (pc86_tick()) return 0; goto L_2494;
L_2494: /* 2494 nop */
  ; c.ip = 0x2495; if (pc86_tick()) return 0; goto L_2495;
L_2495: /* 2495 nop */
  ; c.ip = 0x2496; if (pc86_tick()) return 0; goto L_2496;
L_2496: /* 2496 nop */
  ; c.ip = 0x2497; if (pc86_tick()) return 0; goto L_2497;
L_2497: /* 2497 mov bl,byte [0x6dc1] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc1)); c.ip = 0x249b; if (pc86_tick()) return 0; goto L_249b;
L_249b: /* 249b mov dx,word [0x6dc2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc2)); c.ip = 0x249f; if (pc86_tick()) return 0; goto L_249f;
L_249f: /* 249f call 0x1199 */
  pc86_push(0x24a2); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_24a2: /* 24a2 jnz 0x24af */
  if (pc86_cond(5)) { c.ip = 0x24af; if (pc86_tick()) return 0; goto L_24af; } c.ip = 0x24a4; if (pc86_tick()) return 0; goto L_24a4;
L_24a4: /* 24a4 nop */
  ; c.ip = 0x24a5; if (pc86_tick()) return 0; goto L_24a5;
L_24a5: /* 24a5 nop */
  ; c.ip = 0x24a6; if (pc86_tick()) return 0; goto L_24a6;
L_24a6: /* 24a6 nop */
  ; c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7;
L_24a7: /* 24a7 mov byte [si+0x26],0xa */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xa); c.ip = 0x24ab; if (pc86_tick()) return 0; goto L_24ab;
L_24ab: /* 24ab or byte [si],0x80 */
  { uint32_t v = pc86_alu(1, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); WB(c.s[3], (uint16_t)(c.r[6]), v); } c.ip = 0x24ae; if (pc86_tick()) return 0; goto L_24ae;
L_24ae: /* 24ae ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24af: /* 24af mov al,byte [0x6ef4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ef4)); c.ip = 0x24b2; if (pc86_tick()) return 0; goto L_24b2;
L_24b2: /* 24b2 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x24b4; if (pc86_tick()) return 0; goto L_24b4;
L_24b4: /* 24b4 jz 0x24d0 */
  if (pc86_cond(4)) { c.ip = 0x24d0; if (pc86_tick()) return 0; goto L_24d0; } c.ip = 0x24b6; if (pc86_tick()) return 0; goto L_24b6;
L_24b6: /* 24b6 nop */
  ; c.ip = 0x24b7; if (pc86_tick()) return 0; goto L_24b7;
L_24b7: /* 24b7 nop */
  ; c.ip = 0x24b8; if (pc86_tick()) return 0; goto L_24b8;
L_24b8: /* 24b8 nop */
  ; c.ip = 0x24b9; if (pc86_tick()) return 0; goto L_24b9;
L_24b9: /* 24b9 mov bl,byte [0x6dc4] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc4)); c.ip = 0x24bd; if (pc86_tick()) return 0; goto L_24bd;
L_24bd: /* 24bd mov dx,word [0x6dc5] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc5)); c.ip = 0x24c1; if (pc86_tick()) return 0; goto L_24c1;
L_24c1: /* 24c1 call 0x1199 */
  pc86_push(0x24c4); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_24c4: /* 24c4 jnz 0x24d0 */
  if (pc86_cond(5)) { c.ip = 0x24d0; if (pc86_tick()) return 0; goto L_24d0; } c.ip = 0x24c6; if (pc86_tick()) return 0; goto L_24c6;
L_24c6: /* 24c6 nop */
  ; c.ip = 0x24c7; if (pc86_tick()) return 0; goto L_24c7;
L_24c7: /* 24c7 nop */
  ; c.ip = 0x24c8; if (pc86_tick()) return 0; goto L_24c8;
L_24c8: /* 24c8 nop */
  ; c.ip = 0x24c9; if (pc86_tick()) return 0; goto L_24c9;
L_24c9: /* 24c9 mov byte [0x6ef4],0x0 */
  WB(c.s[3], (uint16_t)(0x6ef4), 0x0); c.ip = 0x24ce; if (pc86_tick()) return 0; goto L_24ce;
L_24ce: /* 24ce jmp 0x24a7 */
  c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7;
L_24d0: /* 24d0 mov al,byte [0x6dcb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcb)); c.ip = 0x24d3; if (pc86_tick()) return 0; goto L_24d3;
L_24d3: /* 24d3 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x24d5; if (pc86_tick()) return 0; goto L_24d5;
L_24d5: /* 24d5 jz 0x24df */
  if (pc86_cond(4)) { c.ip = 0x24df; if (pc86_tick()) return 0; goto L_24df; } c.ip = 0x24d7; if (pc86_tick()) return 0; goto L_24d7;
L_24d7: /* 24d7 nop */
  ; c.ip = 0x24d8; if (pc86_tick()) return 0; goto L_24d8;
L_24d8: /* 24d8 nop */
  ; c.ip = 0x24d9; if (pc86_tick()) return 0; goto L_24d9;
L_24d9: /* 24d9 nop */
  ; c.ip = 0x24da; if (pc86_tick()) return 0; goto L_24da;
L_24da: /* 24da call 0x11cd */
  pc86_push(0x24dd); c.ip = 0x11cd; if (pc86_tick()) return 0; return 0;
L_24dd: /* 24dd jz 0x24a7 */
  if (pc86_cond(4)) { c.ip = 0x24a7; if (pc86_tick()) return 0; goto L_24a7; } c.ip = 0x24df; if (pc86_tick()) return 0; goto L_24df;
L_24df: /* 24df ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_24e0: /* 24e0 mov ax,0x6e38 */
  c.r[0] = 0x6e38; c.ip = 0x24e3; if (pc86_tick()) return 0; goto L_24e3;
L_24e3: /* 24e3 mov word [0x6de0],ax */
  WW(c.s[3], (uint16_t)(0x6de0), c.r[0]); c.ip = 0x24e6; if (pc86_tick()) return 0; goto L_24e6;
L_24e6: /* 24e6 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x24e8; if (pc86_tick()) return 0; goto L_24e8;
L_24e8: /* 24e8 cmp al,0x10 */
  pc86_alu(7, R8(0), 0x10, 0); c.ip = 0x24ea; if (pc86_tick()) return 0; goto L_24ea;
L_24ea: /* 24ea mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x24ed; if (pc86_tick()) return 0; goto L_24ed;
L_24ed: /* 24ed jnz 0x24fa */
  if (pc86_cond(5)) { c.ip = 0x24fa; if (pc86_tick()) return 0; goto L_24fa; } c.ip = 0x24ef; if (pc86_tick()) return 0; goto L_24ef;
L_24ef: /* 24ef nop */
  ; c.ip = 0x24f0; if (pc86_tick()) return 0; goto L_24f0;
L_24f0: /* 24f0 nop */
  ; c.ip = 0x24f1; if (pc86_tick()) return 0; goto L_24f1;
L_24f1: /* 24f1 nop */
  ; c.ip = 0x24f2; if (pc86_tick()) return 0; goto L_24f2;
L_24f2: /* 24f2 mov byte [0x6e8d],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8d), 0x6); c.ip = 0x24f7; if (pc86_tick()) return 0; goto L_24f7;
L_24f7: /* 24f7 jmp 0x2449 */
  c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
L_24fa: /* 24fa mov byte [0x6e8b],0x6 */
  WB(c.s[3], (uint16_t)(0x6e8b), 0x6); c.ip = 0x24ff; if (pc86_tick()) return 0; goto L_24ff;
L_24ff: /* 24ff jmp 0x2449 */
  c.ip = 0x2449; if (pc86_tick()) return 0; goto L_2449;
}

static int cga_page_25(void)
{
  switch (c.ip) {
  case 0x2502: goto L_2502;
  case 0x2503: goto L_2503;
  case 0x2504: goto L_2504;
  case 0x2507: goto L_2507;
  case 0x2509: goto L_2509;
  case 0x250c: goto L_250c;
  case 0x250e: goto L_250e;
  case 0x250f: goto L_250f;
  case 0x2510: goto L_2510;
  case 0x2511: goto L_2511;
  case 0x2512: goto L_2512;
  case 0x2513: goto L_2513;
  case 0x2516: goto L_2516;
  case 0x2518: goto L_2518;
  case 0x251b: goto L_251b;
  case 0x251d: goto L_251d;
  case 0x251e: goto L_251e;
  case 0x251f: goto L_251f;
  case 0x2520: goto L_2520;
  case 0x2525: goto L_2525;
  case 0x252a: goto L_252a;
  case 0x252d: goto L_252d;
  case 0x252f: goto L_252f;
  case 0x2531: goto L_2531;
  case 0x2533: goto L_2533;
  case 0x2534: goto L_2534;
  case 0x2535: goto L_2535;
  case 0x2536: goto L_2536;
  case 0x2537: goto L_2537;
  case 0x2539: goto L_2539;
  case 0x253b: goto L_253b;
  case 0x253c: goto L_253c;
  case 0x253d: goto L_253d;
  case 0x253e: goto L_253e;
  case 0x2541: goto L_2541;
  case 0x2544: goto L_2544;
  case 0x2546: goto L_2546;
  case 0x2549: goto L_2549;
  case 0x254c: goto L_254c;
  case 0x254e: goto L_254e;
  case 0x254f: goto L_254f;
  case 0x2550: goto L_2550;
  case 0x2551: goto L_2551;
  case 0x2554: goto L_2554;
  case 0x2556: goto L_2556;
  case 0x2559: goto L_2559;
  case 0x255a: goto L_255a;
  case 0x255d: goto L_255d;
  case 0x255f: goto L_255f;
  case 0x2562: goto L_2562;
  case 0x2564: goto L_2564;
  case 0x2566: goto L_2566;
  case 0x2568: goto L_2568;
  case 0x256a: goto L_256a;
  case 0x256c: goto L_256c;
  case 0x256d: goto L_256d;
  case 0x256e: goto L_256e;
  case 0x256f: goto L_256f;
  case 0x2571: goto L_2571;
  case 0x2573: goto L_2573;
  case 0x2576: goto L_2576;
  case 0x2579: goto L_2579;
  case 0x257b: goto L_257b;
  case 0x257d: goto L_257d;
  case 0x2580: goto L_2580;
  case 0x2582: goto L_2582;
  case 0x2584: goto L_2584;
  case 0x2586: goto L_2586;
  case 0x2589: goto L_2589;
  case 0x258b: goto L_258b;
  case 0x258c: goto L_258c;
  case 0x258d: goto L_258d;
  case 0x258e: goto L_258e;
  case 0x2592: goto L_2592;
  case 0x2594: goto L_2594;
  case 0x2595: goto L_2595;
  case 0x2597: goto L_2597;
  case 0x259a: goto L_259a;
  case 0x259c: goto L_259c;
  case 0x259e: goto L_259e;
  case 0x25a0: goto L_25a0;
  case 0x25a3: goto L_25a3;
  case 0x25a5: goto L_25a5;
  case 0x25a6: goto L_25a6;
  case 0x25a7: goto L_25a7;
  case 0x25a8: goto L_25a8;
  case 0x25ac: goto L_25ac;
  case 0x25af: goto L_25af;
  case 0x25b2: goto L_25b2;
  case 0x25b4: goto L_25b4;
  case 0x25b6: goto L_25b6;
  case 0x25b7: goto L_25b7;
  case 0x25b8: goto L_25b8;
  case 0x25b9: goto L_25b9;
  case 0x25ba: goto L_25ba;
  case 0x25bb: goto L_25bb;
  case 0x25bc: goto L_25bc;
  case 0x25bf: goto L_25bf;
  case 0x25c1: goto L_25c1;
  case 0x25c2: goto L_25c2;
  case 0x25c3: goto L_25c3;
  case 0x25c4: goto L_25c4;
  case 0x25c7: goto L_25c7;
  case 0x25c9: goto L_25c9;
  case 0x25cb: goto L_25cb;
  case 0x25cc: goto L_25cc;
  case 0x25cd: goto L_25cd;
  case 0x25ce: goto L_25ce;
  case 0x25d2: goto L_25d2;
  case 0x25d4: goto L_25d4;
  case 0x25d5: goto L_25d5;
  case 0x25d6: goto L_25d6;
  case 0x25d7: goto L_25d7;
  case 0x25da: goto L_25da;
  case 0x25db: goto L_25db;
  case 0x25dd: goto L_25dd;
  case 0x25df: goto L_25df;
  case 0x25e3: goto L_25e3;
  case 0x25e5: goto L_25e5;
  case 0x25e6: goto L_25e6;
  case 0x25e7: goto L_25e7;
  case 0x25e8: goto L_25e8;
  case 0x25ea: goto L_25ea;
  case 0x25ec: goto L_25ec;
  case 0x25f0: goto L_25f0;
  case 0x25f3: goto L_25f3;
  case 0x25f6: goto L_25f6;
  case 0x25f9: goto L_25f9;
  case 0x25fc: goto L_25fc;
  case 0x25fe: goto L_25fe;
  default: return 2;
  }
L_2502: /* 2502 push ds */
  pc86_push(c.s[3]); c.ip = 0x2503; if (pc86_tick()) return 0; goto L_2503;
L_2503: /* 2503 push bx */
  pc86_push(c.r[3]); c.ip = 0x2504; if (pc86_tick()) return 0; goto L_2504;
L_2504: /* 2504 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2507; if (pc86_tick()) return 0; goto L_2507;
L_2507: /* 2507 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2509; if (pc86_tick()) return 0; goto L_2509;
L_2509: /* 2509 mov bx,0x44 */
  c.r[3] = 0x44; c.ip = 0x250c; if (pc86_tick()) return 0; goto L_250c;
L_250c: /* 250c mov word [bx],ax */
  WW(c.s[3], (uint16_t)(c.r[3]), c.r[0]); c.ip = 0x250e; if (pc86_tick()) return 0; goto L_250e;
L_250e: /* 250e pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x250f; if (pc86_tick()) return 0; goto L_250f;
L_250f: /* 250f pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x2510; if (pc86_tick()) return 0; goto L_2510;
L_2510: /* 2510 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2511: /* 2511 push ds */
  pc86_push(c.s[3]); c.ip = 0x2512; if (pc86_tick()) return 0; goto L_2512;
L_2512: /* 2512 push bx */
  pc86_push(c.r[3]); c.ip = 0x2513; if (pc86_tick()) return 0; goto L_2513;
L_2513: /* 2513 mov bx,0xb800 */
  c.r[3] = 0xb800; c.ip = 0x2516; if (pc86_tick()) return 0; goto L_2516;
L_2516: /* 2516 mov ds,bx */
  c.s[3] = c.r[3]; c.ip = 0x2518; if (pc86_tick()) return 0; goto L_2518;
L_2518: /* 2518 mov bx,0x4e */
  c.r[3] = 0x4e; c.ip = 0x251b; if (pc86_tick()) return 0; goto L_251b;
L_251b: /* 251b inc word [bx] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(c.r[3])), 1, 1); WW(c.s[3], (uint16_t)(c.r[3]), v); SETF(F_CF, cf); } c.ip = 0x251d; if (pc86_tick()) return 0; goto L_251d;
L_251d: /* 251d pop bx */
  { uint16_t v = pc86_pop(); c.r[3] = v; } c.ip = 0x251e; if (pc86_tick()) return 0; goto L_251e;
L_251e: /* 251e pop ds */
  { uint16_t v = pc86_pop(); c.s[3] = v; } c.ip = 0x251f; if (pc86_tick()) return 0; goto L_251f;
L_251f: /* 251f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2520: /* 2520 mov byte [0x6dcb],0x0 */
  WB(c.s[3], (uint16_t)(0x6dcb), 0x0); c.ip = 0x2525; if (pc86_tick()) return 0; goto L_2525;
L_2525: /* 2525 mov byte [0x6db0],0x0 */
  WB(c.s[3], (uint16_t)(0x6db0), 0x0); c.ip = 0x252a; if (pc86_tick()) return 0; goto L_252a;
L_252a: /* 252a mov si,0x6e94 */
  c.r[6] = 0x6e94; c.ip = 0x252d; if (pc86_tick()) return 0; goto L_252d;
L_252d: /* 252d mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x252f; if (pc86_tick()) return 0; goto L_252f;
L_252f: /* 252f cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x2531; if (pc86_tick()) return 0; goto L_2531;
L_2531: /* 2531 jnz 0x2537 */
  if (pc86_cond(5)) { c.ip = 0x2537; if (pc86_tick()) return 0; goto L_2537; } c.ip = 0x2533; if (pc86_tick()) return 0; goto L_2533;
L_2533: /* 2533 nop */
  ; c.ip = 0x2534; if (pc86_tick()) return 0; goto L_2534;
L_2534: /* 2534 nop */
  ; c.ip = 0x2535; if (pc86_tick()) return 0; goto L_2535;
L_2535: /* 2535 nop */
  ; c.ip = 0x2536; if (pc86_tick()) return 0; goto L_2536;
L_2536: /* 2536 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2537: /* 2537 cmp al,0x1 */
  pc86_alu(7, R8(0), 0x1, 0); c.ip = 0x2539; if (pc86_tick()) return 0; goto L_2539;
L_2539: /* 2539 jz 0x2541 */
  if (pc86_cond(4)) { c.ip = 0x2541; if (pc86_tick()) return 0; goto L_2541; } c.ip = 0x253b; if (pc86_tick()) return 0; goto L_253b;
L_253b: /* 253b nop */
  ; c.ip = 0x253c; if (pc86_tick()) return 0; goto L_253c;
L_253c: /* 253c nop */
  ; c.ip = 0x253d; if (pc86_tick()) return 0; goto L_253d;
L_253d: /* 253d nop */
  ; c.ip = 0x253e; if (pc86_tick()) return 0; goto L_253e;
L_253e: /* 253e mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2541; if (pc86_tick()) return 0; goto L_2541;
L_2541: /* 2541 add si,0x30 */
  { uint32_t v = pc86_alu(0, c.r[6], 0x30, 1); c.r[6] = v; } c.ip = 0x2544; if (pc86_tick()) return 0; goto L_2544;
L_2544: /* 2544 jmp 0x252d */
  c.ip = 0x252d; if (pc86_tick()) return 0; goto L_252d;
L_2546: /* 2546 call 0x255a */
  pc86_push(0x2549); c.ip = 0x255a; if (pc86_tick()) return 0; goto L_255a;
L_2549: /* 2549 test byte [si],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6])), 0x80, 0); c.ip = 0x254c; if (pc86_tick()) return 0; goto L_254c;
L_254c: /* 254c jz 0x2559 */
  if (pc86_cond(4)) { c.ip = 0x2559; if (pc86_tick()) return 0; goto L_2559; } c.ip = 0x254e; if (pc86_tick()) return 0; goto L_254e;
L_254e: /* 254e nop */
  ; c.ip = 0x254f; if (pc86_tick()) return 0; goto L_254f;
L_254f: /* 254f nop */
  ; c.ip = 0x2550; if (pc86_tick()) return 0; goto L_2550;
L_2550: /* 2550 nop */
  ; c.ip = 0x2551; if (pc86_tick()) return 0; goto L_2551;
L_2551: /* 2551 call 0x1130 */
  pc86_push(0x2554); c.ip = 0x1130; if (pc86_tick()) return 0; return 0;
L_2554: /* 2554 jnz 0x2559 */
  if (pc86_cond(5)) { c.ip = 0x2559; if (pc86_tick()) return 0; goto L_2559; } c.ip = 0x2556; if (pc86_tick()) return 0; goto L_2556;
L_2556: /* 2556 jmp 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x2559; if (pc86_tick()) return 0; goto L_2559; }
  c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_2559: /* 2559 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_255a: /* 255a mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x255d; if (pc86_tick()) return 0; goto L_255d;
L_255d: /* 255d sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x255f; if (pc86_tick()) return 0; goto L_255f;
L_255f: /* 255f mov bx,word [si+0x20] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x2562; if (pc86_tick()) return 0; goto L_2562;
L_2562: /* 2562 mov cx,bx */
  c.r[1] = c.r[3]; c.ip = 0x2564; if (pc86_tick()) return 0; goto L_2564;
L_2564: /* 2564 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2566; if (pc86_tick()) return 0; goto L_2566;
L_2566: /* 2566 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2568; if (pc86_tick()) return 0; goto L_2568;
L_2568: /* 2568 cmp al,0xff */
  pc86_alu(7, R8(0), 0xff, 0); c.ip = 0x256a; if (pc86_tick()) return 0; goto L_256a;
L_256a: /* 256a jnz 0x2573 */
  if (pc86_cond(5)) { c.ip = 0x2573; if (pc86_tick()) return 0; goto L_2573; } c.ip = 0x256c; if (pc86_tick()) return 0; goto L_256c;
L_256c: /* 256c nop */
  ; c.ip = 0x256d; if (pc86_tick()) return 0; goto L_256d;
L_256d: /* 256d nop */
  ; c.ip = 0x256e; if (pc86_tick()) return 0; goto L_256e;
L_256e: /* 256e nop */
  ; c.ip = 0x256f; if (pc86_tick()) return 0; goto L_256f;
L_256f: /* 256f mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x2571; if (pc86_tick()) return 0; goto L_2571;
L_2571: /* 2571 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2573; if (pc86_tick()) return 0; goto L_2573;
L_2573: /* 2573 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x2576; if (pc86_tick()) return 0; goto L_2576;
L_2576: /* 2576 mov al,byte [si+0x26] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x26)); c.ip = 0x2579; if (pc86_tick()) return 0; goto L_2579;
L_2579: /* 2579 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x257b; if (pc86_tick()) return 0; goto L_257b;
L_257b: /* 257b jnz 0x2580 */
  if (pc86_cond(5)) { c.ip = 0x2580; if (pc86_tick()) return 0; goto L_2580; } c.ip = 0x257d; if (pc86_tick()) return 0; goto L_257d;
L_257d: /* 257d jmp 0x265e */
  c.ip = 0x265e; if (pc86_tick()) return 0; return 0;
L_2580: /* 2580 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2582; if (pc86_tick()) return 0; goto L_2582;
L_2582: /* 2582 mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x2584; if (pc86_tick()) return 0; goto L_2584;
L_2584: /* 2584 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2586; if (pc86_tick()) return 0; goto L_2586;
L_2586: /* 2586 cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x2589; if (pc86_tick()) return 0; goto L_2589;
L_2589: /* 2589 jnz 0x2595 */
  if (pc86_cond(5)) { c.ip = 0x2595; if (pc86_tick()) return 0; goto L_2595; } c.ip = 0x258b; if (pc86_tick()) return 0; goto L_258b;
L_258b: /* 258b nop */
  ; c.ip = 0x258c; if (pc86_tick()) return 0; goto L_258c;
L_258c: /* 258c nop */
  ; c.ip = 0x258d; if (pc86_tick()) return 0; goto L_258d;
L_258d: /* 258d nop */
  ; c.ip = 0x258e; if (pc86_tick()) return 0; goto L_258e;
L_258e: /* 258e mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x2592; if (pc86_tick()) return 0; goto L_2592;
L_2592: /* 2592 jmp 0x25ac */
  c.ip = 0x25ac; if (pc86_tick()) return 0; goto L_25ac;
L_2594: /* 2594 nop */
  ; c.ip = 0x2595; if (pc86_tick()) return 0; goto L_2595;
L_2595: /* 2595 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2597; if (pc86_tick()) return 0; goto L_2597;
L_2597: /* 2597 mov byte [si+0x26],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), R8(0)); c.ip = 0x259a; if (pc86_tick()) return 0; goto L_259a;
L_259a: /* 259a sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x259c; if (pc86_tick()) return 0; goto L_259c;
L_259c: /* 259c mov bx,cx */
  c.r[3] = c.r[1]; c.ip = 0x259e; if (pc86_tick()) return 0; goto L_259e;
L_259e: /* 259e add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x25a0; if (pc86_tick()) return 0; goto L_25a0;
L_25a0: /* 25a0 cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x25a3; if (pc86_tick()) return 0; goto L_25a3;
L_25a3: /* 25a3 jnz 0x25ac */
  if (pc86_cond(5)) { c.ip = 0x25ac; if (pc86_tick()) return 0; goto L_25ac; } c.ip = 0x25a5; if (pc86_tick()) return 0; goto L_25a5;
L_25a5: /* 25a5 nop */
  ; c.ip = 0x25a6; if (pc86_tick()) return 0; goto L_25a6;
L_25a6: /* 25a6 nop */
  ; c.ip = 0x25a7; if (pc86_tick()) return 0; goto L_25a7;
L_25a7: /* 25a7 nop */
  ; c.ip = 0x25a8; if (pc86_tick()) return 0; goto L_25a8;
L_25a8: /* 25a8 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x25ac; if (pc86_tick()) return 0; goto L_25ac;
L_25ac: /* 25ac mov bx,word [si+0x24] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x24)); c.ip = 0x25af; if (pc86_tick()) return 0; goto L_25af;
L_25af: /* 25af mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x25b2; if (pc86_tick()) return 0; goto L_25b2;
L_25b2: /* 25b2 cmp al,byte [bx] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(c.r[3])), 0); c.ip = 0x25b4; if (pc86_tick()) return 0; goto L_25b4;
L_25b4: /* 25b4 jc 0x260e */
  if (pc86_cond(2)) { c.ip = 0x260e; if (pc86_tick()) return 0; return 0; } c.ip = 0x25b6; if (pc86_tick()) return 0; goto L_25b6;
L_25b6: /* 25b6 nop */
  ; c.ip = 0x25b7; if (pc86_tick()) return 0; goto L_25b7;
L_25b7: /* 25b7 nop */
  ; c.ip = 0x25b8; if (pc86_tick()) return 0; goto L_25b8;
L_25b8: /* 25b8 nop */
  ; c.ip = 0x25b9; if (pc86_tick()) return 0; goto L_25b9;
L_25b9: /* 25b9 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x25ba; if (pc86_tick()) return 0; goto L_25ba;
L_25ba: /* 25ba inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x25bb; if (pc86_tick()) return 0; goto L_25bb;
L_25bb: /* 25bb inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x25bc; if (pc86_tick()) return 0; goto L_25bc;
L_25bc: /* 25bc cmp byte [bx],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[3])), 0xff, 0); c.ip = 0x25bf; if (pc86_tick()) return 0; goto L_25bf;
L_25bf: /* 25bf jnz 0x2604 */
  if (pc86_cond(5)) { c.ip = 0x2604; if (pc86_tick()) return 0; return 0; } c.ip = 0x25c1; if (pc86_tick()) return 0; goto L_25c1;
L_25c1: /* 25c1 nop */
  ; c.ip = 0x25c2; if (pc86_tick()) return 0; goto L_25c2;
L_25c2: /* 25c2 nop */
  ; c.ip = 0x25c3; if (pc86_tick()) return 0; goto L_25c3;
L_25c3: /* 25c3 nop */
  ; c.ip = 0x25c4; if (pc86_tick()) return 0; goto L_25c4;
L_25c4: /* 25c4 mov al,byte [0x6dbb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dbb)); c.ip = 0x25c7; if (pc86_tick()) return 0; goto L_25c7;
L_25c7: /* 25c7 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x25c9; if (pc86_tick()) return 0; goto L_25c9;
L_25c9: /* 25c9 jnz 0x25db */
  if (pc86_cond(5)) { c.ip = 0x25db; if (pc86_tick()) return 0; goto L_25db; } c.ip = 0x25cb; if (pc86_tick()) return 0; goto L_25cb;
L_25cb: /* 25cb nop */
  ; c.ip = 0x25cc; if (pc86_tick()) return 0; goto L_25cc;
L_25cc: /* 25cc nop */
  ; c.ip = 0x25cd; if (pc86_tick()) return 0; goto L_25cd;
L_25cd: /* 25cd nop */
  ; c.ip = 0x25ce; if (pc86_tick()) return 0; goto L_25ce;
L_25ce: /* 25ce test byte [si+0x14],0x1 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x1, 0); c.ip = 0x25d2; if (pc86_tick()) return 0; goto L_25d2;
L_25d2: /* 25d2 jz 0x25db */
  if (pc86_cond(4)) { c.ip = 0x25db; if (pc86_tick()) return 0; goto L_25db; } c.ip = 0x25d4; if (pc86_tick()) return 0; goto L_25d4;
L_25d4: /* 25d4 nop */
  ; c.ip = 0x25d5; if (pc86_tick()) return 0; goto L_25d5;
L_25d5: /* 25d5 nop */
  ; c.ip = 0x25d6; if (pc86_tick()) return 0; goto L_25d6;
L_25d6: /* 25d6 nop */
  ; c.ip = 0x25d7; if (pc86_tick()) return 0; goto L_25d7;
L_25d7: /* 25d7 mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x25da; if (pc86_tick()) return 0; goto L_25da;
L_25da: /* 25da ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_25db: /* 25db mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x25dd; if (pc86_tick()) return 0; goto L_25dd;
L_25dd: /* 25dd and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x25df; if (pc86_tick()) return 0; goto L_25df;
L_25df: /* 25df test byte [si+0x14],0x4 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x4, 0); c.ip = 0x25e3; if (pc86_tick()) return 0; goto L_25e3;
L_25e3: /* 25e3 jz 0x25ea */
  if (pc86_cond(4)) { c.ip = 0x25ea; if (pc86_tick()) return 0; goto L_25ea; } c.ip = 0x25e5; if (pc86_tick()) return 0; goto L_25e5;
L_25e5: /* 25e5 nop */
  ; c.ip = 0x25e6; if (pc86_tick()) return 0; goto L_25e6;
L_25e6: /* 25e6 nop */
  ; c.ip = 0x25e7; if (pc86_tick()) return 0; goto L_25e7;
L_25e7: /* 25e7 nop */
  ; c.ip = 0x25e8; if (pc86_tick()) return 0; goto L_25e8;
L_25e8: /* 25e8 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x25ea; if (pc86_tick()) return 0; goto L_25ea;
L_25ea: /* 25ea mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x25ec; if (pc86_tick()) return 0; goto L_25ec;
L_25ec: /* 25ec mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x25f0; if (pc86_tick()) return 0; goto L_25f0;
L_25f0: /* 25f0 mov al,byte [si+0x1c] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x1c)); c.ip = 0x25f3; if (pc86_tick()) return 0; goto L_25f3;
L_25f3: /* 25f3 mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x25f6; if (pc86_tick()) return 0; goto L_25f6;
L_25f6: /* 25f6 mov ax,word [si+0x1e] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x1e)); c.ip = 0x25f9; if (pc86_tick()) return 0; goto L_25f9;
L_25f9: /* 25f9 cmp ax,0x140 */
  pc86_alu(7, c.r[0], 0x140, 1); c.ip = 0x25fc; if (pc86_tick()) return 0; goto L_25fc;
L_25fc: /* 25fc jnc 0x25d7 */
  if (pc86_cond(3)) { c.ip = 0x25d7; if (pc86_tick()) return 0; goto L_25d7; } c.ip = 0x25fe; if (pc86_tick()) return 0; goto L_25fe;
L_25fe: /* 25fe mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x2601; if (pc86_tick()) return 0; return 0;
}

static int cga_page_26(void)
{
  switch (c.ip) {
  case 0x2601: goto L_2601;
  case 0x2604: goto L_2604;
  case 0x2607: goto L_2607;
  case 0x2609: goto L_2609;
  case 0x260c: goto L_260c;
  case 0x260e: goto L_260e;
  case 0x2610: goto L_2610;
  case 0x2613: goto L_2613;
  case 0x2614: goto L_2614;
  case 0x2616: goto L_2616;
  case 0x2618: goto L_2618;
  case 0x261a: goto L_261a;
  case 0x261b: goto L_261b;
  case 0x261c: goto L_261c;
  case 0x261d: goto L_261d;
  case 0x2620: goto L_2620;
  case 0x2622: goto L_2622;
  case 0x2624: goto L_2624;
  case 0x2625: goto L_2625;
  case 0x2628: goto L_2628;
  case 0x262a: goto L_262a;
  case 0x262c: goto L_262c;
  case 0x262e: goto L_262e;
  case 0x2631: goto L_2631;
  case 0x2632: goto L_2632;
  case 0x2634: goto L_2634;
  case 0x2636: goto L_2636;
  case 0x2639: goto L_2639;
  case 0x263b: goto L_263b;
  case 0x263d: goto L_263d;
  case 0x263e: goto L_263e;
  case 0x263f: goto L_263f;
  case 0x2640: goto L_2640;
  case 0x2642: goto L_2642;
  case 0x2644: goto L_2644;
  case 0x2646: goto L_2646;
  case 0x2648: goto L_2648;
  case 0x2649: goto L_2649;
  case 0x264a: goto L_264a;
  case 0x264b: goto L_264b;
  case 0x264e: goto L_264e;
  case 0x2650: goto L_2650;
  case 0x2653: goto L_2653;
  case 0x2655: goto L_2655;
  case 0x2657: goto L_2657;
  case 0x265a: goto L_265a;
  case 0x265d: goto L_265d;
  case 0x265e: goto L_265e;
  case 0x2661: goto L_2661;
  case 0x2663: goto L_2663;
  case 0x2665: goto L_2665;
  case 0x2666: goto L_2666;
  case 0x2667: goto L_2667;
  case 0x2668: goto L_2668;
  case 0x266c: goto L_266c;
  case 0x266f: goto L_266f;
  case 0x2673: goto L_2673;
  case 0x2676: goto L_2676;
  case 0x2679: goto L_2679;
  case 0x267b: goto L_267b;
  case 0x267c: goto L_267c;
  case 0x267d: goto L_267d;
  case 0x267e: goto L_267e;
  case 0x2681: goto L_2681;
  case 0x2683: goto L_2683;
  case 0x2685: goto L_2685;
  case 0x2686: goto L_2686;
  case 0x2687: goto L_2687;
  case 0x2688: goto L_2688;
  case 0x268b: goto L_268b;
  case 0x268d: goto L_268d;
  case 0x268f: goto L_268f;
  case 0x2690: goto L_2690;
  case 0x2691: goto L_2691;
  case 0x2692: goto L_2692;
  case 0x2696: goto L_2696;
  case 0x269a: goto L_269a;
  case 0x269d: goto L_269d;
  case 0x269f: goto L_269f;
  case 0x26a0: goto L_26a0;
  case 0x26a1: goto L_26a1;
  case 0x26a2: goto L_26a2;
  case 0x26a5: goto L_26a5;
  case 0x26a7: goto L_26a7;
  case 0x26a9: goto L_26a9;
  case 0x26aa: goto L_26aa;
  case 0x26ab: goto L_26ab;
  case 0x26ac: goto L_26ac;
  case 0x26af: goto L_26af;
  case 0x26b1: goto L_26b1;
  case 0x26b3: goto L_26b3;
  case 0x26b4: goto L_26b4;
  case 0x26b5: goto L_26b5;
  case 0x26b6: goto L_26b6;
  case 0x26ba: goto L_26ba;
  case 0x26be: goto L_26be;
  case 0x26c1: goto L_26c1;
  case 0x26c3: goto L_26c3;
  case 0x26c4: goto L_26c4;
  case 0x26c5: goto L_26c5;
  case 0x26c6: goto L_26c6;
  case 0x26cb: goto L_26cb;
  case 0x26cd: goto L_26cd;
  case 0x26ce: goto L_26ce;
  case 0x26d1: goto L_26d1;
  case 0x26d3: goto L_26d3;
  case 0x26d5: goto L_26d5;
  case 0x26d6: goto L_26d6;
  case 0x26d7: goto L_26d7;
  case 0x26d8: goto L_26d8;
  case 0x26d9: goto L_26d9;
  case 0x26dc: goto L_26dc;
  case 0x26de: goto L_26de;
  case 0x26e0: goto L_26e0;
  case 0x26e4: goto L_26e4;
  case 0x26e8: goto L_26e8;
  case 0x26eb: goto L_26eb;
  case 0x26ed: goto L_26ed;
  case 0x26f2: goto L_26f2;
  case 0x26f4: goto L_26f4;
  case 0x26f5: goto L_26f5;
  case 0x26f6: goto L_26f6;
  case 0x26f7: goto L_26f7;
  case 0x26f8: goto L_26f8;
  case 0x26fa: goto L_26fa;
  case 0x26fc: goto L_26fc;
  default: return 2;
  }
L_2601: /* 2601 jmp 0x255a */
  c.ip = 0x255a; if (pc86_tick()) return 0; return 0;
L_2604: /* 2604 mov word [si+0x24],bx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[3]); c.ip = 0x2607; if (pc86_tick()) return 0; goto L_2607;
L_2607: /* 2607 mov al,0x0 */
  R8(0) = 0x0; c.ip = 0x2609; if (pc86_tick()) return 0; goto L_2609;
L_2609: /* 2609 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x260c; if (pc86_tick()) return 0; goto L_260c;
L_260c: /* 260c jmp 0x25b2 */
  c.ip = 0x25b2; if (pc86_tick()) return 0; return 0;
L_260e: /* 260e inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x2610; if (pc86_tick()) return 0; goto L_2610;
L_2610: /* 2610 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x2613; if (pc86_tick()) return 0; goto L_2613;
L_2613: /* 2613 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2614; if (pc86_tick()) return 0; goto L_2614;
L_2614: /* 2614 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2616; if (pc86_tick()) return 0; goto L_2616;
L_2616: /* 2616 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2618; if (pc86_tick()) return 0; goto L_2618;
L_2618: /* 2618 jns 0x2625 */
  if (pc86_cond(9)) { c.ip = 0x2625; if (pc86_tick()) return 0; goto L_2625; } c.ip = 0x261a; if (pc86_tick()) return 0; goto L_261a;
L_261a: /* 261a nop */
  ; c.ip = 0x261b; if (pc86_tick()) return 0; goto L_261b;
L_261b: /* 261b nop */
  ; c.ip = 0x261c; if (pc86_tick()) return 0; goto L_261c;
L_261c: /* 261c nop */
  ; c.ip = 0x261d; if (pc86_tick()) return 0; goto L_261d;
L_261d: /* 261d add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2620; if (pc86_tick()) return 0; goto L_2620;
L_2620: /* 2620 jnc 0x25c4 */
  if (pc86_cond(3)) { c.ip = 0x25c4; if (pc86_tick()) return 0; return 0; } c.ip = 0x2622; if (pc86_tick()) return 0; goto L_2622;
L_2622: /* 2622 jmp 0x262e */
  c.ip = 0x262e; if (pc86_tick()) return 0; goto L_262e;
L_2624: /* 2624 nop */
  ; c.ip = 0x2625; if (pc86_tick()) return 0; goto L_2625;
L_2625: /* 2625 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2628; if (pc86_tick()) return 0; goto L_2628;
L_2628: /* 2628 jc 0x25c4 */
  if (pc86_cond(2)) { c.ip = 0x25c4; if (pc86_tick()) return 0; return 0; } c.ip = 0x262a; if (pc86_tick()) return 0; goto L_262a;
L_262a: /* 262a cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x262c; if (pc86_tick()) return 0; goto L_262c;
L_262c: /* 262c jnc 0x25c4 */
  if (pc86_cond(3)) { c.ip = 0x25c4; if (pc86_tick()) return 0; return 0; } c.ip = 0x262e; if (pc86_tick()) return 0; goto L_262e;
L_262e: /* 262e mov byte [si+0x2],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(0)); c.ip = 0x2631; if (pc86_tick()) return 0; goto L_2631;
L_2631: /* 2631 inc bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2632; if (pc86_tick()) return 0; goto L_2632;
L_2632: /* 2632 mov cl,byte [bx] */
  R8(1) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2634; if (pc86_tick()) return 0; goto L_2634;
L_2634: /* 2634 sub ch,ch */
  { uint32_t v = pc86_alu(5, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x2636; if (pc86_tick()) return 0; goto L_2636;
L_2636: /* 2636 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2639; if (pc86_tick()) return 0; goto L_2639;
L_2639: /* 2639 and cl,cl */
  { uint32_t v = pc86_alu(4, R8(1), R8(1), 0); R8(1) = v; } c.ip = 0x263b; if (pc86_tick()) return 0; goto L_263b;
L_263b: /* 263b jns 0x2642 */
  if (pc86_cond(9)) { c.ip = 0x2642; if (pc86_tick()) return 0; goto L_2642; } c.ip = 0x263d; if (pc86_tick()) return 0; goto L_263d;
L_263d: /* 263d nop */
  ; c.ip = 0x263e; if (pc86_tick()) return 0; goto L_263e;
L_263e: /* 263e nop */
  ; c.ip = 0x263f; if (pc86_tick()) return 0; goto L_263f;
L_263f: /* 263f nop */
  ; c.ip = 0x2640; if (pc86_tick()) return 0; goto L_2640;
L_2640: /* 2640 dec ch */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(5), 1, 0); R8(5) = v; SETF(F_CF, cf); } c.ip = 0x2642; if (pc86_tick()) return 0; goto L_2642;
L_2642: /* 2642 add ax,cx */
  { uint32_t v = pc86_alu(0, c.r[0], c.r[1], 1); c.r[0] = v; } c.ip = 0x2644; if (pc86_tick()) return 0; goto L_2644;
L_2644: /* 2644 and ah,ah */
  { uint32_t v = pc86_alu(4, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2646; if (pc86_tick()) return 0; goto L_2646;
L_2646: /* 2646 jz 0x265a */
  if (pc86_cond(4)) { c.ip = 0x265a; if (pc86_tick()) return 0; goto L_265a; } c.ip = 0x2648; if (pc86_tick()) return 0; goto L_2648;
L_2648: /* 2648 nop */
  ; c.ip = 0x2649; if (pc86_tick()) return 0; goto L_2649;
L_2649: /* 2649 nop */
  ; c.ip = 0x264a; if (pc86_tick()) return 0; goto L_264a;
L_264a: /* 264a nop */
  ; c.ip = 0x264b; if (pc86_tick()) return 0; goto L_264b;
L_264b: /* 264b cmp ah,0x1 */
  pc86_alu(7, R8(4), 0x1, 0); c.ip = 0x264e; if (pc86_tick()) return 0; goto L_264e;
L_264e: /* 264e jz 0x2653 */
  if (pc86_cond(4)) { c.ip = 0x2653; if (pc86_tick()) return 0; goto L_2653; } c.ip = 0x2650; if (pc86_tick()) return 0; goto L_2650;
L_2650: /* 2650 jmp 0x25c4 */
  c.ip = 0x25c4; if (pc86_tick()) return 0; return 0;
L_2653: /* 2653 cmp al,0x40 */
  pc86_alu(7, R8(0), 0x40, 0); c.ip = 0x2655; if (pc86_tick()) return 0; goto L_2655;
L_2655: /* 2655 jc 0x265a */
  if (pc86_cond(2)) { c.ip = 0x265a; if (pc86_tick()) return 0; goto L_265a; } c.ip = 0x2657; if (pc86_tick()) return 0; goto L_2657;
L_2657: /* 2657 jmp 0x25c4 */
  c.ip = 0x25c4; if (pc86_tick()) return 0; return 0;
L_265a: /* 265a mov word [si+0x4],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[0]); c.ip = 0x265d; if (pc86_tick()) return 0; goto L_265d;
L_265d: /* 265d ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_265e: /* 265e mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x2661; if (pc86_tick()) return 0; goto L_2661;
L_2661: /* 2661 test al,0x80 */
  pc86_alu(4, R8(0), 0x80, 0); c.ip = 0x2663; if (pc86_tick()) return 0; goto L_2663;
L_2663: /* 2663 jz 0x2681 */
  if (pc86_cond(4)) { c.ip = 0x2681; if (pc86_tick()) return 0; goto L_2681; } c.ip = 0x2665; if (pc86_tick()) return 0; goto L_2665;
L_2665: /* 2665 nop */
  ; c.ip = 0x2666; if (pc86_tick()) return 0; goto L_2666;
L_2666: /* 2666 nop */
  ; c.ip = 0x2667; if (pc86_tick()) return 0; goto L_2667;
L_2667: /* 2667 nop */
  ; c.ip = 0x2668; if (pc86_tick()) return 0; goto L_2668;
L_2668: /* 2668 mov bl,byte [0x6ec6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6ec6)); c.ip = 0x266c; if (pc86_tick()) return 0; goto L_266c;
L_266c: /* 266c add bl,0xc */
  { uint32_t v = pc86_alu(0, R8(3), 0xc, 0); R8(3) = v; } c.ip = 0x266f; if (pc86_tick()) return 0; goto L_266f;
L_266f: /* 266f mov dx,word [0x6ec8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x2673; if (pc86_tick()) return 0; goto L_2673;
L_2673: /* 2673 add dx,0xa */
  { uint32_t v = pc86_alu(0, c.r[2], 0xa, 1); c.r[2] = v; } c.ip = 0x2676; if (pc86_tick()) return 0; goto L_2676;
L_2676: /* 2676 call 0x126f */
  pc86_push(0x2679); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_2679: /* 2679 jz 0x26ed */
  if (pc86_cond(4)) { c.ip = 0x26ed; if (pc86_tick()) return 0; goto L_26ed; } c.ip = 0x267b; if (pc86_tick()) return 0; goto L_267b;
L_267b: /* 267b nop */
  ; c.ip = 0x267c; if (pc86_tick()) return 0; goto L_267c;
L_267c: /* 267c nop */
  ; c.ip = 0x267d; if (pc86_tick()) return 0; goto L_267d;
L_267d: /* 267d nop */
  ; c.ip = 0x267e; if (pc86_tick()) return 0; goto L_267e;
L_267e: /* 267e mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x2681; if (pc86_tick()) return 0; goto L_2681;
L_2681: /* 2681 test al,0x40 */
  pc86_alu(4, R8(0), 0x40, 0); c.ip = 0x2683; if (pc86_tick()) return 0; goto L_2683;
L_2683: /* 2683 jz 0x26a5 */
  if (pc86_cond(4)) { c.ip = 0x26a5; if (pc86_tick()) return 0; goto L_26a5; } c.ip = 0x2685; if (pc86_tick()) return 0; goto L_2685;
L_2685: /* 2685 nop */
  ; c.ip = 0x2686; if (pc86_tick()) return 0; goto L_2686;
L_2686: /* 2686 nop */
  ; c.ip = 0x2687; if (pc86_tick()) return 0; goto L_2687;
L_2687: /* 2687 nop */
  ; c.ip = 0x2688; if (pc86_tick()) return 0; goto L_2688;
L_2688: /* 2688 mov al,byte [0x6db0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db0)); c.ip = 0x268b; if (pc86_tick()) return 0; goto L_268b;
L_268b: /* 268b and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x268d; if (pc86_tick()) return 0; goto L_268d;
L_268d: /* 268d jz 0x26a2 */
  if (pc86_cond(4)) { c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2; } c.ip = 0x268f; if (pc86_tick()) return 0; goto L_268f;
L_268f: /* 268f nop */
  ; c.ip = 0x2690; if (pc86_tick()) return 0; goto L_2690;
L_2690: /* 2690 nop */
  ; c.ip = 0x2691; if (pc86_tick()) return 0; goto L_2691;
L_2691: /* 2691 nop */
  ; c.ip = 0x2692; if (pc86_tick()) return 0; goto L_2692;
L_2692: /* 2692 mov bl,byte [0x6dc1] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc1)); c.ip = 0x2696; if (pc86_tick()) return 0; goto L_2696;
L_2696: /* 2696 mov dx,word [0x6dc2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc2)); c.ip = 0x269a; if (pc86_tick()) return 0; goto L_269a;
L_269a: /* 269a call 0x126f */
  pc86_push(0x269d); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_269d: /* 269d jz 0x26ed */
  if (pc86_cond(4)) { c.ip = 0x26ed; if (pc86_tick()) return 0; goto L_26ed; } c.ip = 0x269f; if (pc86_tick()) return 0; goto L_269f;
L_269f: /* 269f nop */
  ; c.ip = 0x26a0; if (pc86_tick()) return 0; goto L_26a0;
L_26a0: /* 26a0 nop */
  ; c.ip = 0x26a1; if (pc86_tick()) return 0; goto L_26a1;
L_26a1: /* 26a1 nop */
  ; c.ip = 0x26a2; if (pc86_tick()) return 0; goto L_26a2;
L_26a2: /* 26a2 mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x26a5; if (pc86_tick()) return 0; goto L_26a5;
L_26a5: /* 26a5 test al,0x20 */
  pc86_alu(4, R8(0), 0x20, 0); c.ip = 0x26a7; if (pc86_tick()) return 0; goto L_26a7;
L_26a7: /* 26a7 jz 0x26d1 */
  if (pc86_cond(4)) { c.ip = 0x26d1; if (pc86_tick()) return 0; goto L_26d1; } c.ip = 0x26a9; if (pc86_tick()) return 0; goto L_26a9;
L_26a9: /* 26a9 nop */
  ; c.ip = 0x26aa; if (pc86_tick()) return 0; goto L_26aa;
L_26aa: /* 26aa nop */
  ; c.ip = 0x26ab; if (pc86_tick()) return 0; goto L_26ab;
L_26ab: /* 26ab nop */
  ; c.ip = 0x26ac; if (pc86_tick()) return 0; goto L_26ac;
L_26ac: /* 26ac mov al,byte [0x6ef4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ef4)); c.ip = 0x26af; if (pc86_tick()) return 0; goto L_26af;
L_26af: /* 26af and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x26b1; if (pc86_tick()) return 0; goto L_26b1;
L_26b1: /* 26b1 jz 0x26ce */
  if (pc86_cond(4)) { c.ip = 0x26ce; if (pc86_tick()) return 0; goto L_26ce; } c.ip = 0x26b3; if (pc86_tick()) return 0; goto L_26b3;
L_26b3: /* 26b3 nop */
  ; c.ip = 0x26b4; if (pc86_tick()) return 0; goto L_26b4;
L_26b4: /* 26b4 nop */
  ; c.ip = 0x26b5; if (pc86_tick()) return 0; goto L_26b5;
L_26b5: /* 26b5 nop */
  ; c.ip = 0x26b6; if (pc86_tick()) return 0; goto L_26b6;
L_26b6: /* 26b6 mov bl,byte [0x6dc4] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc4)); c.ip = 0x26ba; if (pc86_tick()) return 0; goto L_26ba;
L_26ba: /* 26ba mov dx,word [0x6dc5] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc5)); c.ip = 0x26be; if (pc86_tick()) return 0; goto L_26be;
L_26be: /* 26be call 0x126f */
  pc86_push(0x26c1); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_26c1: /* 26c1 jnz 0x26ce */
  if (pc86_cond(5)) { c.ip = 0x26ce; if (pc86_tick()) return 0; goto L_26ce; } c.ip = 0x26c3; if (pc86_tick()) return 0; goto L_26c3;
L_26c3: /* 26c3 nop */
  ; c.ip = 0x26c4; if (pc86_tick()) return 0; goto L_26c4;
L_26c4: /* 26c4 nop */
  ; c.ip = 0x26c5; if (pc86_tick()) return 0; goto L_26c5;
L_26c5: /* 26c5 nop */
  ; c.ip = 0x26c6; if (pc86_tick()) return 0; goto L_26c6;
L_26c6: /* 26c6 mov byte [0x6ef4],0x0 */
  WB(c.s[3], (uint16_t)(0x6ef4), 0x0); c.ip = 0x26cb; if (pc86_tick()) return 0; goto L_26cb;
L_26cb: /* 26cb jmp 0x26ed */
  c.ip = 0x26ed; if (pc86_tick()) return 0; goto L_26ed;
L_26cd: /* 26cd nop */
  ; c.ip = 0x26ce; if (pc86_tick()) return 0; goto L_26ce;
L_26ce: /* 26ce mov al,byte [si+0x14] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x14)); c.ip = 0x26d1; if (pc86_tick()) return 0; goto L_26d1;
L_26d1: /* 26d1 test al,0x10 */
  pc86_alu(4, R8(0), 0x10, 0); c.ip = 0x26d3; if (pc86_tick()) return 0; goto L_26d3;
L_26d3: /* 26d3 jnz 0x26d9 */
  if (pc86_cond(5)) { c.ip = 0x26d9; if (pc86_tick()) return 0; goto L_26d9; } c.ip = 0x26d5; if (pc86_tick()) return 0; goto L_26d5;
L_26d5: /* 26d5 nop */
  ; c.ip = 0x26d6; if (pc86_tick()) return 0; goto L_26d6;
L_26d6: /* 26d6 nop */
  ; c.ip = 0x26d7; if (pc86_tick()) return 0; goto L_26d7;
L_26d7: /* 26d7 nop */
  ; c.ip = 0x26d8; if (pc86_tick()) return 0; goto L_26d8;
L_26d8: /* 26d8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_26d9: /* 26d9 mov al,byte [0x6dcb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcb)); c.ip = 0x26dc; if (pc86_tick()) return 0; goto L_26dc;
L_26dc: /* 26dc and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x26de; if (pc86_tick()) return 0; goto L_26de;
L_26de: /* 26de jz 0x26d8 */
  if (pc86_cond(4)) { c.ip = 0x26d8; if (pc86_tick()) return 0; goto L_26d8; } c.ip = 0x26e0; if (pc86_tick()) return 0; goto L_26e0;
L_26e0: /* 26e0 mov bl,byte [0x6dc8] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc8)); c.ip = 0x26e4; if (pc86_tick()) return 0; goto L_26e4;
L_26e4: /* 26e4 mov dx,word [0x6dc9] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc9)); c.ip = 0x26e8; if (pc86_tick()) return 0; goto L_26e8;
L_26e8: /* 26e8 call 0x126f */
  pc86_push(0x26eb); c.ip = 0x126f; if (pc86_tick()) return 0; return 0;
L_26eb: /* 26eb jnz 0x26d8 */
  if (pc86_cond(5)) { c.ip = 0x26d8; if (pc86_tick()) return 0; goto L_26d8; } c.ip = 0x26ed; if (pc86_tick()) return 0; goto L_26ed;
L_26ed: /* 26ed cmp byte [0x6dbb],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(0x6dbb)), 0x0, 0); c.ip = 0x26f2; if (pc86_tick()) return 0; goto L_26f2;
L_26f2: /* 26f2 jz 0x26f8 */
  if (pc86_cond(4)) { c.ip = 0x26f8; if (pc86_tick()) return 0; goto L_26f8; } c.ip = 0x26f4; if (pc86_tick()) return 0; goto L_26f4;
L_26f4: /* 26f4 nop */
  ; c.ip = 0x26f5; if (pc86_tick()) return 0; goto L_26f5;
L_26f5: /* 26f5 nop */
  ; c.ip = 0x26f6; if (pc86_tick()) return 0; goto L_26f6;
L_26f6: /* 26f6 nop */
  ; c.ip = 0x26f7; if (pc86_tick()) return 0; goto L_26f7;
L_26f7: /* 26f7 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_26f8: /* 26f8 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x26fa; if (pc86_tick()) return 0; goto L_26fa;
L_26fa: /* 26fa and al,0x7f */
  { uint32_t v = pc86_alu(4, R8(0), 0x7f, 0); R8(0) = v; } c.ip = 0x26fc; if (pc86_tick()) return 0; goto L_26fc;
L_26fc: /* 26fc test byte [si+0x14],0x8 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x14)), 0x8, 0); c.ip = 0x2700; if (pc86_tick()) return 0; return 0;
}

static int cga_page_27(void)
{
  switch (c.ip) {
  case 0x2700: goto L_2700;
  case 0x2702: goto L_2702;
  case 0x2703: goto L_2703;
  case 0x2704: goto L_2704;
  case 0x2705: goto L_2705;
  case 0x2707: goto L_2707;
  case 0x2709: goto L_2709;
  case 0x270d: goto L_270d;
  case 0x2711: goto L_2711;
  case 0x2714: goto L_2714;
  case 0x2717: goto L_2717;
  case 0x2718: goto L_2718;
  case 0x271b: goto L_271b;
  case 0x271e: goto L_271e;
  case 0x2720: goto L_2720;
  case 0x2721: goto L_2721;
  case 0x2722: goto L_2722;
  case 0x2723: goto L_2723;
  case 0x2726: goto L_2726;
  case 0x2729: goto L_2729;
  case 0x272b: goto L_272b;
  case 0x272e: goto L_272e;
  case 0x2731: goto L_2731;
  case 0x2733: goto L_2733;
  case 0x2735: goto L_2735;
  case 0x2736: goto L_2736;
  case 0x2737: goto L_2737;
  case 0x2738: goto L_2738;
  case 0x273a: goto L_273a;
  case 0x273b: goto L_273b;
  case 0x273f: goto L_273f;
  case 0x2743: goto L_2743;
  case 0x2746: goto L_2746;
  case 0x274b: goto L_274b;
  case 0x274d: goto L_274d;
  case 0x274e: goto L_274e;
  case 0x274f: goto L_274f;
  case 0x2750: goto L_2750;
  case 0x2753: goto L_2753;
  case 0x2756: goto L_2756;
  case 0x2758: goto L_2758;
  case 0x2759: goto L_2759;
  case 0x275a: goto L_275a;
  case 0x275b: goto L_275b;
  case 0x2760: goto L_2760;
  case 0x2763: goto L_2763;
  case 0x2766: goto L_2766;
  case 0x2768: goto L_2768;
  case 0x276a: goto L_276a;
  case 0x276b: goto L_276b;
  case 0x276c: goto L_276c;
  case 0x276d: goto L_276d;
  case 0x2770: goto L_2770;
  case 0x2772: goto L_2772;
  case 0x2775: goto L_2775;
  case 0x2778: goto L_2778;
  case 0x277a: goto L_277a;
  case 0x277c: goto L_277c;
  case 0x277d: goto L_277d;
  case 0x277e: goto L_277e;
  case 0x277f: goto L_277f;
  case 0x2780: goto L_2780;
  case 0x2784: goto L_2784;
  case 0x2788: goto L_2788;
  case 0x278b: goto L_278b;
  case 0x278d: goto L_278d;
  case 0x2791: goto L_2791;
  case 0x2792: goto L_2792;
  case 0x2795: goto L_2795;
  case 0x2797: goto L_2797;
  case 0x2799: goto L_2799;
  case 0x279a: goto L_279a;
  case 0x279b: goto L_279b;
  case 0x279c: goto L_279c;
  case 0x279f: goto L_279f;
  case 0x27a3: goto L_27a3;
  case 0x27a5: goto L_27a5;
  case 0x27a8: goto L_27a8;
  case 0x27ac: goto L_27ac;
  case 0x27ae: goto L_27ae;
  case 0x27af: goto L_27af;
  case 0x27b0: goto L_27b0;
  case 0x27b1: goto L_27b1;
  case 0x27b2: goto L_27b2;
  case 0x27b5: goto L_27b5;
  case 0x27b7: goto L_27b7;
  case 0x27ba: goto L_27ba;
  case 0x27bd: goto L_27bd;
  case 0x27c0: goto L_27c0;
  case 0x27c2: goto L_27c2;
  case 0x27c3: goto L_27c3;
  case 0x27c4: goto L_27c4;
  case 0x27c5: goto L_27c5;
  case 0x27c7: goto L_27c7;
  case 0x27ca: goto L_27ca;
  case 0x27cd: goto L_27cd;
  case 0x27cf: goto L_27cf;
  case 0x27d2: goto L_27d2;
  case 0x27d5: goto L_27d5;
  case 0x27d7: goto L_27d7;
  case 0x27d9: goto L_27d9;
  case 0x27da: goto L_27da;
  case 0x27db: goto L_27db;
  case 0x27dc: goto L_27dc;
  case 0x27df: goto L_27df;
  case 0x27e3: goto L_27e3;
  case 0x27e5: goto L_27e5;
  case 0x27e7: goto L_27e7;
  case 0x27e8: goto L_27e8;
  case 0x27e9: goto L_27e9;
  case 0x27ea: goto L_27ea;
  case 0x27ec: goto L_27ec;
  case 0x27ef: goto L_27ef;
  case 0x27f1: goto L_27f1;
  case 0x27f3: goto L_27f3;
  case 0x27f6: goto L_27f6;
  case 0x27f9: goto L_27f9;
  case 0x27fc: goto L_27fc;
  case 0x27fe: goto L_27fe;
  default: return 2;
  }
L_2700: /* 2700 jz 0x2707 */
  if (pc86_cond(4)) { c.ip = 0x2707; if (pc86_tick()) return 0; goto L_2707; } c.ip = 0x2702; if (pc86_tick()) return 0; goto L_2702;
L_2702: /* 2702 nop */
  ; c.ip = 0x2703; if (pc86_tick()) return 0; goto L_2703;
L_2703: /* 2703 nop */
  ; c.ip = 0x2704; if (pc86_tick()) return 0; goto L_2704;
L_2704: /* 2704 nop */
  ; c.ip = 0x2705; if (pc86_tick()) return 0; goto L_2705;
L_2705: /* 2705 or al,0x80 */
  { uint32_t v = pc86_alu(1, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x2707; if (pc86_tick()) return 0; goto L_2707;
L_2707: /* 2707 mov byte [si],al */
  WB(c.s[3], (uint16_t)(c.r[6]), R8(0)); c.ip = 0x2709; if (pc86_tick()) return 0; goto L_2709;
L_2709: /* 2709 mov byte [si+0x26],0x1 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x1); c.ip = 0x270d; if (pc86_tick()) return 0; goto L_270d;
L_270d: /* 270d mov byte [si+0x28],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x0); c.ip = 0x2711; if (pc86_tick()) return 0; goto L_2711;
L_2711: /* 2711 mov ax,word [si+0x22] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x22)); c.ip = 0x2714; if (pc86_tick()) return 0; goto L_2714;
L_2714: /* 2714 mov word [si+0x24],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x24), c.r[0]); c.ip = 0x2717; if (pc86_tick()) return 0; goto L_2717;
L_2717: /* 2717 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2718: /* 2718 call 0x2792 */
  pc86_push(0x271b); c.ip = 0x2792; if (pc86_tick()) return 0; goto L_2792;
L_271b: /* 271b call 0x1130 */
  pc86_push(0x271e); c.ip = 0x1130; if (pc86_tick()) return 0; return 0;
L_271e: /* 271e jnz 0x2726 */
  if (pc86_cond(5)) { c.ip = 0x2726; if (pc86_tick()) return 0; goto L_2726; } c.ip = 0x2720; if (pc86_tick()) return 0; goto L_2720;
L_2720: /* 2720 nop */
  ; c.ip = 0x2721; if (pc86_tick()) return 0; goto L_2721;
L_2721: /* 2721 nop */
  ; c.ip = 0x2722; if (pc86_tick()) return 0; goto L_2722;
L_2722: /* 2722 nop */
  ; c.ip = 0x2723; if (pc86_tick()) return 0; goto L_2723;
L_2723: /* 2723 call 0x1851 */
  if (pc_hook_invulnerable()) { c.ip = 0x2726; if (pc86_tick()) return 0; goto L_2726; }
  pc86_push(0x2726); c.ip = 0x1851; if (pc86_tick()) return 0; return 0;
L_2726: /* 2726 call 0x122e */
  pc86_push(0x2729); c.ip = 0x122e; if (pc86_tick()) return 0; return 0;
L_2729: /* 2729 jnz 0x272e */
  if (pc86_cond(5)) { c.ip = 0x272e; if (pc86_tick()) return 0; goto L_272e; } c.ip = 0x272b; if (pc86_tick()) return 0; goto L_272b;
L_272b: /* 272b jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_272e: /* 272e mov al,byte [0x6ef4] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6ef4)); c.ip = 0x2731; if (pc86_tick()) return 0; goto L_2731;
L_2731: /* 2731 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2733; if (pc86_tick()) return 0; goto L_2733;
L_2733: /* 2733 jnz 0x273b */
  if (pc86_cond(5)) { c.ip = 0x273b; if (pc86_tick()) return 0; goto L_273b; } c.ip = 0x2735; if (pc86_tick()) return 0; goto L_2735;
L_2735: /* 2735 nop */
  ; c.ip = 0x2736; if (pc86_tick()) return 0; goto L_2736;
L_2736: /* 2736 nop */
  ; c.ip = 0x2737; if (pc86_tick()) return 0; goto L_2737;
L_2737: /* 2737 nop */
  ; c.ip = 0x2738; if (pc86_tick()) return 0; goto L_2738;
L_2738: /* 2738 jmp 0x2763 */
  c.ip = 0x2763; if (pc86_tick()) return 0; goto L_2763;
L_273a: /* 273a nop */
  ; c.ip = 0x273b; if (pc86_tick()) return 0; goto L_273b;
L_273b: /* 273b mov bl,byte [0x6ef6] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6ef6)); c.ip = 0x273f; if (pc86_tick()) return 0; goto L_273f;
L_273f: /* 273f mov dx,word [0x6ef8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ef8)); c.ip = 0x2743; if (pc86_tick()) return 0; goto L_2743;
L_2743: /* 2743 add dx,0x6 */
  { uint32_t v = pc86_alu(0, c.r[2], 0x6, 1); c.r[2] = v; } c.ip = 0x2746; if (pc86_tick()) return 0; goto L_2746;
L_2746: /* 2746 test byte [0x6dcd],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(0x6dcd)), 0x80, 0); c.ip = 0x274b; if (pc86_tick()) return 0; goto L_274b;
L_274b: /* 274b jnz 0x2753 */
  if (pc86_cond(5)) { c.ip = 0x2753; if (pc86_tick()) return 0; goto L_2753; } c.ip = 0x274d; if (pc86_tick()) return 0; goto L_274d;
L_274d: /* 274d nop */
  ; c.ip = 0x274e; if (pc86_tick()) return 0; goto L_274e;
L_274e: /* 274e nop */
  ; c.ip = 0x274f; if (pc86_tick()) return 0; goto L_274f;
L_274f: /* 274f nop */
  ; c.ip = 0x2750; if (pc86_tick()) return 0; goto L_2750;
L_2750: /* 2750 add bl,0x18 */
  { uint32_t v = pc86_alu(0, R8(3), 0x18, 0); R8(3) = v; } c.ip = 0x2753; if (pc86_tick()) return 0; goto L_2753;
L_2753: /* 2753 call 0x1199 */
  pc86_push(0x2756); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_2756: /* 2756 jnz 0x2763 */
  if (pc86_cond(5)) { c.ip = 0x2763; if (pc86_tick()) return 0; goto L_2763; } c.ip = 0x2758; if (pc86_tick()) return 0; goto L_2758;
L_2758: /* 2758 nop */
  ; c.ip = 0x2759; if (pc86_tick()) return 0; goto L_2759;
L_2759: /* 2759 nop */
  ; c.ip = 0x275a; if (pc86_tick()) return 0; goto L_275a;
L_275a: /* 275a nop */
  ; c.ip = 0x275b; if (pc86_tick()) return 0; goto L_275b;
L_275b: /* 275b mov byte [0x6ef4],0x0 */
  WB(c.s[3], (uint16_t)(0x6ef4), 0x0); c.ip = 0x2760; if (pc86_tick()) return 0; goto L_2760;
L_2760: /* 2760 jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_2763: /* 2763 mov al,byte [0x6dcb] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dcb)); c.ip = 0x2766; if (pc86_tick()) return 0; goto L_2766;
L_2766: /* 2766 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2768; if (pc86_tick()) return 0; goto L_2768;
L_2768: /* 2768 jz 0x2775 */
  if (pc86_cond(4)) { c.ip = 0x2775; if (pc86_tick()) return 0; goto L_2775; } c.ip = 0x276a; if (pc86_tick()) return 0; goto L_276a;
L_276a: /* 276a nop */
  ; c.ip = 0x276b; if (pc86_tick()) return 0; goto L_276b;
L_276b: /* 276b nop */
  ; c.ip = 0x276c; if (pc86_tick()) return 0; goto L_276c;
L_276c: /* 276c nop */
  ; c.ip = 0x276d; if (pc86_tick()) return 0; goto L_276d;
L_276d: /* 276d call 0x11cd */
  pc86_push(0x2770); c.ip = 0x11cd; if (pc86_tick()) return 0; return 0;
L_2770: /* 2770 jnz 0x2775 */
  if (pc86_cond(5)) { c.ip = 0x2775; if (pc86_tick()) return 0; goto L_2775; } c.ip = 0x2772; if (pc86_tick()) return 0; goto L_2772;
L_2772: /* 2772 jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_2775: /* 2775 mov al,byte [0x6db0] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6db0)); c.ip = 0x2778; if (pc86_tick()) return 0; goto L_2778;
L_2778: /* 2778 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x277a; if (pc86_tick()) return 0; goto L_277a;
L_277a: /* 277a jnz 0x2780 */
  if (pc86_cond(5)) { c.ip = 0x2780; if (pc86_tick()) return 0; goto L_2780; } c.ip = 0x277c; if (pc86_tick()) return 0; goto L_277c;
L_277c: /* 277c nop */
  ; c.ip = 0x277d; if (pc86_tick()) return 0; goto L_277d;
L_277d: /* 277d nop */
  ; c.ip = 0x277e; if (pc86_tick()) return 0; goto L_277e;
L_277e: /* 277e nop */
  ; c.ip = 0x277f; if (pc86_tick()) return 0; goto L_277f;
L_277f: /* 277f ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2780: /* 2780 mov bl,byte [0x6dc1] */
  R8(3) = RB(c.s[3], (uint16_t)(0x6dc1)); c.ip = 0x2784; if (pc86_tick()) return 0; goto L_2784;
L_2784: /* 2784 mov dx,word [0x6dc2] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6dc2)); c.ip = 0x2788; if (pc86_tick()) return 0; goto L_2788;
L_2788: /* 2788 call 0x1199 */
  pc86_push(0x278b); c.ip = 0x1199; if (pc86_tick()) return 0; return 0;
L_278b: /* 278b jnz 0x277f */
  if (pc86_cond(5)) { c.ip = 0x277f; if (pc86_tick()) return 0; goto L_277f; } c.ip = 0x278d; if (pc86_tick()) return 0; goto L_278d;
L_278d: /* 278d mov byte [si+0x2e],0x14 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), 0x14); c.ip = 0x2791; if (pc86_tick()) return 0; goto L_2791;
L_2791: /* 2791 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2792: /* 2792 mov al,byte [si+0x2e] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)); c.ip = 0x2795; if (pc86_tick()) return 0; goto L_2795;
L_2795: /* 2795 and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x2797; if (pc86_tick()) return 0; goto L_2797;
L_2797: /* 2797 jz 0x279f */
  if (pc86_cond(4)) { c.ip = 0x279f; if (pc86_tick()) return 0; goto L_279f; } c.ip = 0x2799; if (pc86_tick()) return 0; goto L_2799;
L_2799: /* 2799 nop */
  ; c.ip = 0x279a; if (pc86_tick()) return 0; goto L_279a;
L_279a: /* 279a nop */
  ; c.ip = 0x279b; if (pc86_tick()) return 0; goto L_279b;
L_279b: /* 279b nop */
  ; c.ip = 0x279c; if (pc86_tick()) return 0; goto L_279c;
L_279c: /* 279c dec byte [si+0x2e] */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 1, 0); WB(c.s[3], (uint16_t)(c.r[6] + 0x2e), v); SETF(F_CF, cf); } c.ip = 0x279f; if (pc86_tick()) return 0; goto L_279f;
L_279f: /* 279f cmp byte [si+0x26],0xff */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x26)), 0xff, 0); c.ip = 0x27a3; if (pc86_tick()) return 0; goto L_27a3;
L_27a3: /* 27a3 jz 0x27a8 */
  if (pc86_cond(4)) { c.ip = 0x27a8; if (pc86_tick()) return 0; goto L_27a8; } c.ip = 0x27a5; if (pc86_tick()) return 0; goto L_27a5;
L_27a5: /* 27a5 jmp 0x2881 */
  c.ip = 0x2881; if (pc86_tick()) return 0; return 0;
L_27a8: /* 27a8 cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x27ac; if (pc86_tick()) return 0; goto L_27ac;
L_27ac: /* 27ac jz 0x27b2 */
  if (pc86_cond(4)) { c.ip = 0x27b2; if (pc86_tick()) return 0; goto L_27b2; } c.ip = 0x27ae; if (pc86_tick()) return 0; goto L_27ae;
L_27ae: /* 27ae nop */
  ; c.ip = 0x27af; if (pc86_tick()) return 0; goto L_27af;
L_27af: /* 27af nop */
  ; c.ip = 0x27b0; if (pc86_tick()) return 0; goto L_27b0;
L_27b0: /* 27b0 nop */
  ; c.ip = 0x27b1; if (pc86_tick()) return 0; goto L_27b1;
L_27b1: /* 27b1 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_27b2: /* 27b2 mov al,byte [si+0x20] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x20)); c.ip = 0x27b5; if (pc86_tick()) return 0; goto L_27b5;
L_27b5: /* 27b5 add al,0x8 */
  { uint32_t v = pc86_alu(0, R8(0), 0x8, 0); R8(0) = v; } c.ip = 0x27b7; if (pc86_tick()) return 0; goto L_27b7;
L_27b7: /* 27b7 mov ah,byte [si+0x4] */
  R8(4) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x27ba; if (pc86_tick()) return 0; goto L_27ba;
L_27ba: /* 27ba xor ah,byte [si+0x2] */
  { uint32_t v = pc86_alu(6, R8(4), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(4) = v; } c.ip = 0x27bd; if (pc86_tick()) return 0; goto L_27bd;
L_27bd: /* 27bd and ah,0x4 */
  { uint32_t v = pc86_alu(4, R8(4), 0x4, 0); R8(4) = v; } c.ip = 0x27c0; if (pc86_tick()) return 0; goto L_27c0;
L_27c0: /* 27c0 jz 0x27c7 */
  if (pc86_cond(4)) { c.ip = 0x27c7; if (pc86_tick()) return 0; goto L_27c7; } c.ip = 0x27c2; if (pc86_tick()) return 0; goto L_27c2;
L_27c2: /* 27c2 nop */
  ; c.ip = 0x27c3; if (pc86_tick()) return 0; goto L_27c3;
L_27c3: /* 27c3 nop */
  ; c.ip = 0x27c4; if (pc86_tick()) return 0; goto L_27c4;
L_27c4: /* 27c4 nop */
  ; c.ip = 0x27c5; if (pc86_tick()) return 0; goto L_27c5;
L_27c5: /* 27c5 inc al */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(0), 1, 0); R8(0) = v; SETF(F_CF, cf); } c.ip = 0x27c7; if (pc86_tick()) return 0; goto L_27c7;
L_27c7: /* 27c7 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x27ca; if (pc86_tick()) return 0; goto L_27ca;
L_27ca: /* 27ca mov ax,word [0x6ec8] */
  c.r[0] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x27cd; if (pc86_tick()) return 0; goto L_27cd;
L_27cd: /* 27cd and al,0xfe */
  { uint32_t v = pc86_alu(4, R8(0), 0xfe, 0); R8(0) = v; } c.ip = 0x27cf; if (pc86_tick()) return 0; goto L_27cf;
L_27cf: /* 27cf mov bx,word [si+0x4] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x27d2; if (pc86_tick()) return 0; goto L_27d2;
L_27d2: /* 27d2 and bl,0xfe */
  { uint32_t v = pc86_alu(4, R8(3), 0xfe, 0); R8(3) = v; } c.ip = 0x27d5; if (pc86_tick()) return 0; goto L_27d5;
L_27d5: /* 27d5 cmp ax,bx */
  pc86_alu(7, c.r[0], c.r[3], 1); c.ip = 0x27d7; if (pc86_tick()) return 0; goto L_27d7;
L_27d7: /* 27d7 jnz 0x281f */
  if (pc86_cond(5)) { c.ip = 0x281f; if (pc86_tick()) return 0; return 0; } c.ip = 0x27d9; if (pc86_tick()) return 0; goto L_27d9;
L_27d9: /* 27d9 nop */
  ; c.ip = 0x27da; if (pc86_tick()) return 0; goto L_27da;
L_27da: /* 27da nop */
  ; c.ip = 0x27db; if (pc86_tick()) return 0; goto L_27db;
L_27db: /* 27db nop */
  ; c.ip = 0x27dc; if (pc86_tick()) return 0; goto L_27dc;
L_27dc: /* 27dc mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x27df; if (pc86_tick()) return 0; goto L_27df;
L_27df: /* 27df cmp al,byte [0x6ec6] */
  pc86_alu(7, R8(0), RB(c.s[3], (uint16_t)(0x6ec6)), 0); c.ip = 0x27e3; if (pc86_tick()) return 0; goto L_27e3;
L_27e3: /* 27e3 mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x27e5; if (pc86_tick()) return 0; goto L_27e5;
L_27e5: /* 27e5 jc 0x27ec */
  if (pc86_cond(2)) { c.ip = 0x27ec; if (pc86_tick()) return 0; goto L_27ec; } c.ip = 0x27e7; if (pc86_tick()) return 0; goto L_27e7;
L_27e7: /* 27e7 nop */
  ; c.ip = 0x27e8; if (pc86_tick()) return 0; goto L_27e8;
L_27e8: /* 27e8 nop */
  ; c.ip = 0x27e9; if (pc86_tick()) return 0; goto L_27e9;
L_27e9: /* 27e9 nop */
  ; c.ip = 0x27ea; if (pc86_tick()) return 0; goto L_27ea;
L_27ea: /* 27ea mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x27ec; if (pc86_tick()) return 0; goto L_27ec;
L_27ec: /* 27ec mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x27ef; if (pc86_tick()) return 0; goto L_27ef;
L_27ef: /* 27ef add al,ah */
  { uint32_t v = pc86_alu(0, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x27f1; if (pc86_tick()) return 0; goto L_27f1;
L_27f1: /* 27f1 mov bl,al */
  R8(3) = R8(0); c.ip = 0x27f3; if (pc86_tick()) return 0; goto L_27f3;
L_27f3: /* 27f3 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x27f6; if (pc86_tick()) return 0; goto L_27f6;
L_27f6: /* 27f6 call 0x103e */
  pc86_push(0x27f9); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_27f9: /* 27f9 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x27fc; if (pc86_tick()) return 0; goto L_27fc;
L_27fc: /* 27fc and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x27fe; if (pc86_tick()) return 0; goto L_27fe;
L_27fe: /* 27fe jz 0x2804 */
  if (pc86_cond(4)) { c.ip = 0x2804; if (pc86_tick()) return 0; return 0; } c.ip = 0x2800; if (pc86_tick()) return 0; return 0;
}

static int cga_page_28(void)
{
  switch (c.ip) {
  case 0x2800: goto L_2800;
  case 0x2801: goto L_2801;
  case 0x2802: goto L_2802;
  case 0x2803: goto L_2803;
  case 0x2804: goto L_2804;
  case 0x2807: goto L_2807;
  case 0x2809: goto L_2809;
  case 0x280b: goto L_280b;
  case 0x280e: goto L_280e;
  case 0x2811: goto L_2811;
  case 0x2814: goto L_2814;
  case 0x2816: goto L_2816;
  case 0x2818: goto L_2818;
  case 0x2819: goto L_2819;
  case 0x281a: goto L_281a;
  case 0x281b: goto L_281b;
  case 0x281c: goto L_281c;
  case 0x281e: goto L_281e;
  case 0x281f: goto L_281f;
  case 0x2822: goto L_2822;
  case 0x2824: goto L_2824;
  case 0x2825: goto L_2825;
  case 0x2826: goto L_2826;
  case 0x2827: goto L_2827;
  case 0x282a: goto L_282a;
  case 0x282c: goto L_282c;
  case 0x282d: goto L_282d;
  case 0x2830: goto L_2830;
  case 0x2832: goto L_2832;
  case 0x2833: goto L_2833;
  case 0x2834: goto L_2834;
  case 0x2835: goto L_2835;
  case 0x2838: goto L_2838;
  case 0x283a: goto L_283a;
  case 0x283b: goto L_283b;
  case 0x283c: goto L_283c;
  case 0x283d: goto L_283d;
  case 0x2840: goto L_2840;
  case 0x2841: goto L_2841;
  case 0x2842: goto L_2842;
  case 0x2845: goto L_2845;
  case 0x2847: goto L_2847;
  case 0x2849: goto L_2849;
  case 0x284c: goto L_284c;
  case 0x284f: goto L_284f;
  case 0x2852: goto L_2852;
  case 0x2854: goto L_2854;
  case 0x2855: goto L_2855;
  case 0x2857: goto L_2857;
  case 0x2858: goto L_2858;
  case 0x2859: goto L_2859;
  case 0x285a: goto L_285a;
  case 0x285d: goto L_285d;
  case 0x285f: goto L_285f;
  case 0x2860: goto L_2860;
  case 0x2861: goto L_2861;
  case 0x2862: goto L_2862;
  case 0x2866: goto L_2866;
  case 0x2868: goto L_2868;
  case 0x2869: goto L_2869;
  case 0x286c: goto L_286c;
  case 0x286f: goto L_286f;
  case 0x2872: goto L_2872;
  case 0x2875: goto L_2875;
  case 0x2877: goto L_2877;
  case 0x2879: goto L_2879;
  case 0x287a: goto L_287a;
  case 0x287b: goto L_287b;
  case 0x287c: goto L_287c;
  case 0x287d: goto L_287d;
  case 0x2881: goto L_2881;
  case 0x2884: goto L_2884;
  case 0x2887: goto L_2887;
  case 0x288a: goto L_288a;
  case 0x288d: goto L_288d;
  case 0x288f: goto L_288f;
  case 0x2892: goto L_2892;
  case 0x2894: goto L_2894;
  case 0x2895: goto L_2895;
  case 0x2896: goto L_2896;
  case 0x2897: goto L_2897;
  case 0x2899: goto L_2899;
  case 0x289b: goto L_289b;
  case 0x289d: goto L_289d;
  case 0x289f: goto L_289f;
  case 0x28a1: goto L_28a1;
  case 0x28a3: goto L_28a3;
  case 0x28a6: goto L_28a6;
  case 0x28a9: goto L_28a9;
  case 0x28ac: goto L_28ac;
  case 0x28ae: goto L_28ae;
  case 0x28b0: goto L_28b0;
  case 0x28b1: goto L_28b1;
  case 0x28b2: goto L_28b2;
  case 0x28b3: goto L_28b3;
  case 0x28b6: goto L_28b6;
  case 0x28b8: goto L_28b8;
  case 0x28ba: goto L_28ba;
  case 0x28bd: goto L_28bd;
  case 0x28c0: goto L_28c0;
  case 0x28c2: goto L_28c2;
  case 0x28c3: goto L_28c3;
  case 0x28c4: goto L_28c4;
  case 0x28c5: goto L_28c5;
  case 0x28c8: goto L_28c8;
  case 0x28ca: goto L_28ca;
  case 0x28cb: goto L_28cb;
  case 0x28cc: goto L_28cc;
  case 0x28cd: goto L_28cd;
  case 0x28d0: goto L_28d0;
  case 0x28d1: goto L_28d1;
  case 0x28d4: goto L_28d4;
  case 0x28d6: goto L_28d6;
  case 0x28d8: goto L_28d8;
  case 0x28d9: goto L_28d9;
  case 0x28da: goto L_28da;
  case 0x28db: goto L_28db;
  case 0x28de: goto L_28de;
  case 0x28e0: goto L_28e0;
  case 0x28e2: goto L_28e2;
  case 0x28e4: goto L_28e4;
  case 0x28e5: goto L_28e5;
  case 0x28e6: goto L_28e6;
  case 0x28e7: goto L_28e7;
  case 0x28eb: goto L_28eb;
  case 0x28ed: goto L_28ed;
  case 0x28ef: goto L_28ef;
  case 0x28f0: goto L_28f0;
  case 0x28f1: goto L_28f1;
  case 0x28f2: goto L_28f2;
  case 0x28f6: goto L_28f6;
  case 0x28f7: goto L_28f7;
  case 0x28fa: goto L_28fa;
  case 0x28fd: goto L_28fd;
  default: return 2;
  }
L_2800: /* 2800 nop */
  ; c.ip = 0x2801; if (pc86_tick()) return 0; goto L_2801;
L_2801: /* 2801 nop */
  ; c.ip = 0x2802; if (pc86_tick()) return 0; goto L_2802;
L_2802: /* 2802 nop */
  ; c.ip = 0x2803; if (pc86_tick()) return 0; goto L_2803;
L_2803: /* 2803 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2804: /* 2804 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2807; if (pc86_tick()) return 0; goto L_2807;
L_2807: /* 2807 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x2809; if (pc86_tick()) return 0; goto L_2809;
L_2809: /* 2809 jz 0x280e */
  if (pc86_cond(4)) { c.ip = 0x280e; if (pc86_tick()) return 0; goto L_280e; } c.ip = 0x280b; if (pc86_tick()) return 0; goto L_280b;
L_280b: /* 280b jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_280e: /* 280e mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x2811; if (pc86_tick()) return 0; goto L_2811;
L_2811: /* 2811 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2814; if (pc86_tick()) return 0; goto L_2814;
L_2814: /* 2814 and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x2816; if (pc86_tick()) return 0; goto L_2816;
L_2816: /* 2816 jz 0x281c */
  if (pc86_cond(4)) { c.ip = 0x281c; if (pc86_tick()) return 0; goto L_281c; } c.ip = 0x2818; if (pc86_tick()) return 0; goto L_2818;
L_2818: /* 2818 nop */
  ; c.ip = 0x2819; if (pc86_tick()) return 0; goto L_2819;
L_2819: /* 2819 nop */
  ; c.ip = 0x281a; if (pc86_tick()) return 0; goto L_281a;
L_281a: /* 281a nop */
  ; c.ip = 0x281b; if (pc86_tick()) return 0; goto L_281b;
L_281b: /* 281b ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_281c: /* 281c jmp 0x287d */
  c.ip = 0x287d; if (pc86_tick()) return 0; goto L_287d;
L_281e: /* 281e nop */
  ; c.ip = 0x281f; if (pc86_tick()) return 0; goto L_281f;
L_281f: /* 281f mov ax,0xfffe */
  c.r[0] = 0xfffe; c.ip = 0x2822; if (pc86_tick()) return 0; goto L_2822;
L_2822: /* 2822 jc 0x282a */
  if (pc86_cond(2)) { c.ip = 0x282a; if (pc86_tick()) return 0; goto L_282a; } c.ip = 0x2824; if (pc86_tick()) return 0; goto L_2824;
L_2824: /* 2824 nop */
  ; c.ip = 0x2825; if (pc86_tick()) return 0; goto L_2825;
L_2825: /* 2825 nop */
  ; c.ip = 0x2826; if (pc86_tick()) return 0; goto L_2826;
L_2826: /* 2826 nop */
  ; c.ip = 0x2827; if (pc86_tick()) return 0; goto L_2827;
L_2827: /* 2827 mov ax,0x2 */
  c.r[0] = 0x2; c.ip = 0x282a; if (pc86_tick()) return 0; goto L_282a;
L_282a: /* 282a add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x282c; if (pc86_tick()) return 0; goto L_282c;
L_282c: /* 282c push ax */
  pc86_push(c.r[0]); c.ip = 0x282d; if (pc86_tick()) return 0; goto L_282d;
L_282d: /* 282d cmp bh,0x0 */
  pc86_alu(7, R8(7), 0x0, 0); c.ip = 0x2830; if (pc86_tick()) return 0; goto L_2830;
L_2830: /* 2830 jz 0x2847 */
  if (pc86_cond(4)) { c.ip = 0x2847; if (pc86_tick()) return 0; goto L_2847; } c.ip = 0x2832; if (pc86_tick()) return 0; goto L_2832;
L_2832: /* 2832 nop */
  ; c.ip = 0x2833; if (pc86_tick()) return 0; goto L_2833;
L_2833: /* 2833 nop */
  ; c.ip = 0x2834; if (pc86_tick()) return 0; goto L_2834;
L_2834: /* 2834 nop */
  ; c.ip = 0x2835; if (pc86_tick()) return 0; goto L_2835;
L_2835: /* 2835 cmp bh,0x1 */
  pc86_alu(7, R8(7), 0x1, 0); c.ip = 0x2838; if (pc86_tick()) return 0; goto L_2838;
L_2838: /* 2838 jz 0x2842 */
  if (pc86_cond(4)) { c.ip = 0x2842; if (pc86_tick()) return 0; goto L_2842; } c.ip = 0x283a; if (pc86_tick()) return 0; goto L_283a;
L_283a: /* 283a nop */
  ; c.ip = 0x283b; if (pc86_tick()) return 0; goto L_283b;
L_283b: /* 283b nop */
  ; c.ip = 0x283c; if (pc86_tick()) return 0; goto L_283c;
L_283c: /* 283c nop */
  ; c.ip = 0x283d; if (pc86_tick()) return 0; goto L_283d;
L_283d: /* 283d mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x2840; if (pc86_tick()) return 0; goto L_2840;
L_2840: /* 2840 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2841; if (pc86_tick()) return 0; goto L_2841;
L_2841: /* 2841 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2842: /* 2842 cmp bl,0x40 */
  pc86_alu(7, R8(3), 0x40, 0); c.ip = 0x2845; if (pc86_tick()) return 0; goto L_2845;
L_2845: /* 2845 jnc 0x283d */
  if (pc86_cond(3)) { c.ip = 0x283d; if (pc86_tick()) return 0; goto L_283d; } c.ip = 0x2847; if (pc86_tick()) return 0; goto L_2847;
L_2847: /* 2847 mov dx,bx */
  c.r[2] = c.r[3]; c.ip = 0x2849; if (pc86_tick()) return 0; goto L_2849;
L_2849: /* 2849 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x284c; if (pc86_tick()) return 0; goto L_284c;
L_284c: /* 284c call 0x103e */
  pc86_push(0x284f); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_284f: /* 284f mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2852; if (pc86_tick()) return 0; goto L_2852;
L_2852: /* 2852 and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x2854; if (pc86_tick()) return 0; goto L_2854;
L_2854: /* 2854 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2855; if (pc86_tick()) return 0; goto L_2855;
L_2855: /* 2855 jz 0x286f */
  if (pc86_cond(4)) { c.ip = 0x286f; if (pc86_tick()) return 0; goto L_286f; } c.ip = 0x2857; if (pc86_tick()) return 0; goto L_2857;
L_2857: /* 2857 nop */
  ; c.ip = 0x2858; if (pc86_tick()) return 0; goto L_2858;
L_2858: /* 2858 nop */
  ; c.ip = 0x2859; if (pc86_tick()) return 0; goto L_2859;
L_2859: /* 2859 nop */
  ; c.ip = 0x285a; if (pc86_tick()) return 0; goto L_285a;
L_285a: /* 285a test ah,0x80 */
  pc86_alu(4, R8(4), 0x80, 0); c.ip = 0x285d; if (pc86_tick()) return 0; goto L_285d;
L_285d: /* 285d jnz 0x2869 */
  if (pc86_cond(5)) { c.ip = 0x2869; if (pc86_tick()) return 0; goto L_2869; } c.ip = 0x285f; if (pc86_tick()) return 0; goto L_285f;
L_285f: /* 285f nop */
  ; c.ip = 0x2860; if (pc86_tick()) return 0; goto L_2860;
L_2860: /* 2860 nop */
  ; c.ip = 0x2861; if (pc86_tick()) return 0; goto L_2861;
L_2861: /* 2861 nop */
  ; c.ip = 0x2862; if (pc86_tick()) return 0; goto L_2862;
L_2862: /* 2862 mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x2866; if (pc86_tick()) return 0; goto L_2866;
L_2866: /* 2866 jmp 0x2881 */
  c.ip = 0x2881; if (pc86_tick()) return 0; goto L_2881;
L_2868: /* 2868 nop */
  ; c.ip = 0x2869; if (pc86_tick()) return 0; goto L_2869;
L_2869: /* 2869 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x286c; if (pc86_tick()) return 0; goto L_286c;
L_286c: /* 286c jmp 0x27dc */
  c.ip = 0x27dc; if (pc86_tick()) return 0; return 0;
L_286f: /* 286f mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x2872; if (pc86_tick()) return 0; goto L_2872;
L_2872: /* 2872 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x2875; if (pc86_tick()) return 0; goto L_2875;
L_2875: /* 2875 and al,0x82 */
  { uint32_t v = pc86_alu(4, R8(0), 0x82, 0); R8(0) = v; } c.ip = 0x2877; if (pc86_tick()) return 0; goto L_2877;
L_2877: /* 2877 jz 0x287d */
  if (pc86_cond(4)) { c.ip = 0x287d; if (pc86_tick()) return 0; goto L_287d; } c.ip = 0x2879; if (pc86_tick()) return 0; goto L_2879;
L_2879: /* 2879 nop */
  ; c.ip = 0x287a; if (pc86_tick()) return 0; goto L_287a;
L_287a: /* 287a nop */
  ; c.ip = 0x287b; if (pc86_tick()) return 0; goto L_287b;
L_287b: /* 287b nop */
  ; c.ip = 0x287c; if (pc86_tick()) return 0; goto L_287c;
L_287c: /* 287c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_287d: /* 287d mov byte [si+0x26],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0x0); c.ip = 0x2881; if (pc86_tick()) return 0; goto L_2881;
L_2881: /* 2881 mov dl,byte [si+0x2a] */
  R8(2) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2a)); c.ip = 0x2884; if (pc86_tick()) return 0; goto L_2884;
L_2884: /* 2884 mov dh,byte [si+0x4] */
  R8(6) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2887; if (pc86_tick()) return 0; goto L_2887;
L_2887: /* 2887 mov al,byte [si+0x5] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x5)); c.ip = 0x288a; if (pc86_tick()) return 0; goto L_288a;
L_288a: /* 288a mov bx,word [si+0x2c] */
  c.r[3] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x288d; if (pc86_tick()) return 0; goto L_288d;
L_288d: /* 288d sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x288f; if (pc86_tick()) return 0; goto L_288f;
L_288f: /* 288f test bh,0x80 */
  pc86_alu(4, R8(7), 0x80, 0); c.ip = 0x2892; if (pc86_tick()) return 0; goto L_2892;
L_2892: /* 2892 jz 0x2899 */
  if (pc86_cond(4)) { c.ip = 0x2899; if (pc86_tick()) return 0; goto L_2899; } c.ip = 0x2894; if (pc86_tick()) return 0; goto L_2894;
L_2894: /* 2894 nop */
  ; c.ip = 0x2895; if (pc86_tick()) return 0; goto L_2895;
L_2895: /* 2895 nop */
  ; c.ip = 0x2896; if (pc86_tick()) return 0; goto L_2896;
L_2896: /* 2896 nop */
  ; c.ip = 0x2897; if (pc86_tick()) return 0; goto L_2897;
L_2897: /* 2897 dec ah */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, R8(4), 1, 0); R8(4) = v; SETF(F_CF, cf); } c.ip = 0x2899; if (pc86_tick()) return 0; goto L_2899;
L_2899: /* 2899 add dx,bx */
  { uint32_t v = pc86_alu(0, c.r[2], c.r[3], 1); c.r[2] = v; } c.ip = 0x289b; if (pc86_tick()) return 0; goto L_289b;
L_289b: /* 289b adc al,ah */
  { uint32_t v = pc86_alu(2, R8(0), R8(4), 0); R8(0) = v; } c.ip = 0x289d; if (pc86_tick()) return 0; goto L_289d;
L_289d: /* 289d mov ah,dl */
  R8(4) = R8(2); c.ip = 0x289f; if (pc86_tick()) return 0; goto L_289f;
L_289f: /* 289f mov dl,dh */
  R8(2) = R8(6); c.ip = 0x28a1; if (pc86_tick()) return 0; goto L_28a1;
L_28a1: /* 28a1 mov dh,al */
  R8(6) = R8(0); c.ip = 0x28a3; if (pc86_tick()) return 0; goto L_28a3;
L_28a3: /* 28a3 mov bl,byte [si+0x2] */
  R8(3) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x28a6; if (pc86_tick()) return 0; goto L_28a6;
L_28a6: /* 28a6 call 0x103e */
  pc86_push(0x28a9); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_28a9: /* 28a9 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x28ac; if (pc86_tick()) return 0; goto L_28ac;
L_28ac: /* 28ac and al,0x70 */
  { uint32_t v = pc86_alu(4, R8(0), 0x70, 0); R8(0) = v; } c.ip = 0x28ae; if (pc86_tick()) return 0; goto L_28ae;
L_28ae: /* 28ae jnz 0x2912 */
  if (pc86_cond(5)) { c.ip = 0x2912; if (pc86_tick()) return 0; return 0; } c.ip = 0x28b0; if (pc86_tick()) return 0; goto L_28b0;
L_28b0: /* 28b0 nop */
  ; c.ip = 0x28b1; if (pc86_tick()) return 0; goto L_28b1;
L_28b1: /* 28b1 nop */
  ; c.ip = 0x28b2; if (pc86_tick()) return 0; goto L_28b2;
L_28b2: /* 28b2 nop */
  ; c.ip = 0x28b3; if (pc86_tick()) return 0; goto L_28b3;
L_28b3: /* 28b3 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x28b6; if (pc86_tick()) return 0; goto L_28b6;
L_28b6: /* 28b6 and al,0x4 */
  { uint32_t v = pc86_alu(4, R8(0), 0x4, 0); R8(0) = v; } c.ip = 0x28b8; if (pc86_tick()) return 0; goto L_28b8;
L_28b8: /* 28b8 jz 0x28bd */
  if (pc86_cond(4)) { c.ip = 0x28bd; if (pc86_tick()) return 0; goto L_28bd; } c.ip = 0x28ba; if (pc86_tick()) return 0; goto L_28ba;
L_28ba: /* 28ba jmp 0x237b */
  c.ip = 0x237b; if (pc86_tick()) return 0; return 0;
L_28bd: /* 28bd cmp dh,0x0 */
  pc86_alu(7, R8(6), 0x0, 0); c.ip = 0x28c0; if (pc86_tick()) return 0; goto L_28c0;
L_28c0: /* 28c0 jz 0x28d1 */
  if (pc86_cond(4)) { c.ip = 0x28d1; if (pc86_tick()) return 0; goto L_28d1; } c.ip = 0x28c2; if (pc86_tick()) return 0; goto L_28c2;
L_28c2: /* 28c2 nop */
  ; c.ip = 0x28c3; if (pc86_tick()) return 0; goto L_28c3;
L_28c3: /* 28c3 nop */
  ; c.ip = 0x28c4; if (pc86_tick()) return 0; goto L_28c4;
L_28c4: /* 28c4 nop */
  ; c.ip = 0x28c5; if (pc86_tick()) return 0; goto L_28c5;
L_28c5: /* 28c5 cmp dl,0x40 */
  pc86_alu(7, R8(2), 0x40, 0); c.ip = 0x28c8; if (pc86_tick()) return 0; goto L_28c8;
L_28c8: /* 28c8 jc 0x28d1 */
  if (pc86_cond(2)) { c.ip = 0x28d1; if (pc86_tick()) return 0; goto L_28d1; } c.ip = 0x28ca; if (pc86_tick()) return 0; goto L_28ca;
L_28ca: /* 28ca nop */
  ; c.ip = 0x28cb; if (pc86_tick()) return 0; goto L_28cb;
L_28cb: /* 28cb nop */
  ; c.ip = 0x28cc; if (pc86_tick()) return 0; goto L_28cc;
L_28cc: /* 28cc nop */
  ; c.ip = 0x28cd; if (pc86_tick()) return 0; goto L_28cd;
L_28cd: /* 28cd mov byte [si],0x0 */
  WB(c.s[3], (uint16_t)(c.r[6]), 0x0); c.ip = 0x28d0; if (pc86_tick()) return 0; goto L_28d0;
L_28d0: /* 28d0 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28d1: /* 28d1 mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x28d4; if (pc86_tick()) return 0; goto L_28d4;
L_28d4: /* 28d4 and al,0x80 */
  { uint32_t v = pc86_alu(4, R8(0), 0x80, 0); R8(0) = v; } c.ip = 0x28d6; if (pc86_tick()) return 0; goto L_28d6;
L_28d6: /* 28d6 jz 0x28f7 */
  if (pc86_cond(4)) { c.ip = 0x28f7; if (pc86_tick()) return 0; goto L_28f7; } c.ip = 0x28d8; if (pc86_tick()) return 0; goto L_28d8;
L_28d8: /* 28d8 nop */
  ; c.ip = 0x28d9; if (pc86_tick()) return 0; goto L_28d9;
L_28d9: /* 28d9 nop */
  ; c.ip = 0x28da; if (pc86_tick()) return 0; goto L_28da;
L_28da: /* 28da nop */
  ; c.ip = 0x28db; if (pc86_tick()) return 0; goto L_28db;
L_28db: /* 28db mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x28de; if (pc86_tick()) return 0; goto L_28de;
L_28de: /* 28de and al,0x7 */
  { uint32_t v = pc86_alu(4, R8(0), 0x7, 0); R8(0) = v; } c.ip = 0x28e0; if (pc86_tick()) return 0; goto L_28e0;
L_28e0: /* 28e0 cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x28e2; if (pc86_tick()) return 0; goto L_28e2;
L_28e2: /* 28e2 jnz 0x2912 */
  if (pc86_cond(5)) { c.ip = 0x2912; if (pc86_tick()) return 0; return 0; } c.ip = 0x28e4; if (pc86_tick()) return 0; goto L_28e4;
L_28e4: /* 28e4 nop */
  ; c.ip = 0x28e5; if (pc86_tick()) return 0; goto L_28e5;
L_28e5: /* 28e5 nop */
  ; c.ip = 0x28e6; if (pc86_tick()) return 0; goto L_28e6;
L_28e6: /* 28e6 nop */
  ; c.ip = 0x28e7; if (pc86_tick()) return 0; goto L_28e7;
L_28e7: /* 28e7 mov cx,word [0x6ec8] */
  c.r[1] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x28eb; if (pc86_tick()) return 0; goto L_28eb;
L_28eb: /* 28eb cmp dx,cx */
  pc86_alu(7, c.r[2], c.r[1], 1); c.ip = 0x28ed; if (pc86_tick()) return 0; goto L_28ed;
L_28ed: /* 28ed jnc 0x2912 */
  if (pc86_cond(3)) { c.ip = 0x2912; if (pc86_tick()) return 0; return 0; } c.ip = 0x28ef; if (pc86_tick()) return 0; goto L_28ef;
L_28ef: /* 28ef nop */
  ; c.ip = 0x28f0; if (pc86_tick()) return 0; goto L_28f0;
L_28f0: /* 28f0 nop */
  ; c.ip = 0x28f1; if (pc86_tick()) return 0; goto L_28f1;
L_28f1: /* 28f1 nop */
  ; c.ip = 0x28f2; if (pc86_tick()) return 0; goto L_28f2;
L_28f2: /* 28f2 mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x28f6; if (pc86_tick()) return 0; goto L_28f6;
L_28f6: /* 28f6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_28f7: /* 28f7 mov word [si+0x4],dx */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x4), c.r[2]); c.ip = 0x28fa; if (pc86_tick()) return 0; goto L_28fa;
L_28fa: /* 28fa mov byte [si+0x2a],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2a), R8(3)); c.ip = 0x28fd; if (pc86_tick()) return 0; goto L_28fd;
L_28fd: /* 28fd mov ax,word [si+0x2c] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x2c)); c.ip = 0x2900; if (pc86_tick()) return 0; return 0;
}

static int cga_page_29(void)
{
  switch (c.ip) {
  case 0x2900: goto L_2900;
  case 0x2903: goto L_2903;
  case 0x2906: goto L_2906;
  case 0x2908: goto L_2908;
  case 0x2909: goto L_2909;
  case 0x290a: goto L_290a;
  case 0x290b: goto L_290b;
  case 0x290e: goto L_290e;
  case 0x2911: goto L_2911;
  case 0x2912: goto L_2912;
  case 0x2915: goto L_2915;
  case 0x2917: goto L_2917;
  case 0x2919: goto L_2919;
  case 0x291c: goto L_291c;
  case 0x2921: goto L_2921;
  case 0x2925: goto L_2925;
  case 0x2927: goto L_2927;
  case 0x2928: goto L_2928;
  case 0x2929: goto L_2929;
  case 0x292a: goto L_292a;
  case 0x292b: goto L_292b;
  case 0x292e: goto L_292e;
  case 0x2930: goto L_2930;
  case 0x2932: goto L_2932;
  case 0x2933: goto L_2933;
  case 0x2934: goto L_2934;
  case 0x2935: goto L_2935;
  case 0x2938: goto L_2938;
  case 0x293a: goto L_293a;
  case 0x293c: goto L_293c;
  case 0x293e: goto L_293e;
  case 0x293f: goto L_293f;
  case 0x2940: goto L_2940;
  case 0x2941: goto L_2941;
  case 0x2945: goto L_2945;
  case 0x2948: goto L_2948;
  case 0x294a: goto L_294a;
  case 0x294c: goto L_294c;
  case 0x294d: goto L_294d;
  case 0x294e: goto L_294e;
  case 0x294f: goto L_294f;
  case 0x2953: goto L_2953;
  case 0x2954: goto L_2954;
  case 0x2957: goto L_2957;
  case 0x295b: goto L_295b;
  case 0x295d: goto L_295d;
  case 0x295e: goto L_295e;
  case 0x295f: goto L_295f;
  case 0x2960: goto L_2960;
  case 0x2963: goto L_2963;
  case 0x2966: goto L_2966;
  case 0x2968: goto L_2968;
  case 0x296a: goto L_296a;
  case 0x296c: goto L_296c;
  case 0x296e: goto L_296e;
  case 0x2970: goto L_2970;
  case 0x2972: goto L_2972;
  case 0x2974: goto L_2974;
  case 0x2977: goto L_2977;
  case 0x297a: goto L_297a;
  case 0x297d: goto L_297d;
  case 0x297f: goto L_297f;
  case 0x2981: goto L_2981;
  case 0x2982: goto L_2982;
  case 0x2983: goto L_2983;
  case 0x2984: goto L_2984;
  case 0x2988: goto L_2988;
  case 0x298a: goto L_298a;
  case 0x298c: goto L_298c;
  case 0x298e: goto L_298e;
  case 0x298f: goto L_298f;
  case 0x2990: goto L_2990;
  case 0x2991: goto L_2991;
  case 0x2994: goto L_2994;
  case 0x2996: goto L_2996;
  case 0x2997: goto L_2997;
  case 0x2998: goto L_2998;
  case 0x2999: goto L_2999;
  case 0x299b: goto L_299b;
  case 0x299c: goto L_299c;
  case 0x299f: goto L_299f;
  case 0x29a1: goto L_29a1;
  case 0x29a3: goto L_29a3;
  case 0x29a4: goto L_29a4;
  case 0x29a5: goto L_29a5;
  case 0x29a6: goto L_29a6;
  case 0x29a8: goto L_29a8;
  case 0x29ab: goto L_29ab;
  case 0x29ae: goto L_29ae;
  case 0x29b1: goto L_29b1;
  case 0x29b3: goto L_29b3;
  case 0x29b5: goto L_29b5;
  case 0x29b6: goto L_29b6;
  case 0x29b7: goto L_29b7;
  case 0x29b8: goto L_29b8;
  case 0x29bb: goto L_29bb;
  case 0x29be: goto L_29be;
  case 0x29c1: goto L_29c1;
  case 0x29c3: goto L_29c3;
  case 0x29c4: goto L_29c4;
  case 0x29c5: goto L_29c5;
  case 0x29c6: goto L_29c6;
  case 0x29c7: goto L_29c7;
  case 0x29ca: goto L_29ca;
  case 0x29cc: goto L_29cc;
  case 0x29ce: goto L_29ce;
  case 0x29d0: goto L_29d0;
  case 0x29d1: goto L_29d1;
  case 0x29d2: goto L_29d2;
  case 0x29d3: goto L_29d3;
  case 0x29d5: goto L_29d5;
  case 0x29d8: goto L_29d8;
  case 0x29d9: goto L_29d9;
  case 0x29dc: goto L_29dc;
  case 0x29de: goto L_29de;
  case 0x29e0: goto L_29e0;
  case 0x29e1: goto L_29e1;
  case 0x29e2: goto L_29e2;
  case 0x29e3: goto L_29e3;
  case 0x29e5: goto L_29e5;
  case 0x29e8: goto L_29e8;
  case 0x29e9: goto L_29e9;
  case 0x29ed: goto L_29ed;
  case 0x29ef: goto L_29ef;
  case 0x29f1: goto L_29f1;
  case 0x29f3: goto L_29f3;
  case 0x29f4: goto L_29f4;
  case 0x29f5: goto L_29f5;
  case 0x29f6: goto L_29f6;
  case 0x29f8: goto L_29f8;
  case 0x29f9: goto L_29f9;
  case 0x29fe: goto L_29fe;
  default: return 2;
  }
L_2900: /* 2900 add ax,0x80 */
  { uint32_t v = pc86_alu(0, c.r[0], 0x80, 1); c.r[0] = v; } c.ip = 0x2903; if (pc86_tick()) return 0; goto L_2903;
L_2903: /* 2903 cmp ah,0x8 */
  pc86_alu(7, R8(4), 0x8, 0); c.ip = 0x2906; if (pc86_tick()) return 0; goto L_2906;
L_2906: /* 2906 jc 0x290e */
  if (pc86_cond(2)) { c.ip = 0x290e; if (pc86_tick()) return 0; goto L_290e; } c.ip = 0x2908; if (pc86_tick()) return 0; goto L_2908;
L_2908: /* 2908 nop */
  ; c.ip = 0x2909; if (pc86_tick()) return 0; goto L_2909;
L_2909: /* 2909 nop */
  ; c.ip = 0x290a; if (pc86_tick()) return 0; goto L_290a;
L_290a: /* 290a nop */
  ; c.ip = 0x290b; if (pc86_tick()) return 0; goto L_290b;
L_290b: /* 290b mov ax,0x800 */
  c.r[0] = 0x800; c.ip = 0x290e; if (pc86_tick()) return 0; goto L_290e;
L_290e: /* 290e mov word [si+0x2c],ax */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), c.r[0]); c.ip = 0x2911; if (pc86_tick()) return 0; goto L_2911;
L_2911: /* 2911 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2912: /* 2912 mov al,byte [si+0x4] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2915; if (pc86_tick()) return 0; goto L_2915;
L_2915: /* 2915 and al,0xf8 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf8, 0); R8(0) = v; } c.ip = 0x2917; if (pc86_tick()) return 0; goto L_2917;
L_2917: /* 2917 or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2919; if (pc86_tick()) return 0; goto L_2919;
L_2919: /* 2919 mov byte [si+0x4],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x4), R8(0)); c.ip = 0x291c; if (pc86_tick()) return 0; goto L_291c;
L_291c: /* 291c mov word [si+0x2c],0x100 */
  WW(c.s[3], (uint16_t)(c.r[6] + 0x2c), 0x100); c.ip = 0x2921; if (pc86_tick()) return 0; goto L_2921;
L_2921: /* 2921 cmp byte [si+0x2e],0x0 */
  pc86_alu(7, RB(c.s[3], (uint16_t)(c.r[6] + 0x2e)), 0x0, 0); c.ip = 0x2925; if (pc86_tick()) return 0; goto L_2925;
L_2925: /* 2925 jz 0x292b */
  if (pc86_cond(4)) { c.ip = 0x292b; if (pc86_tick()) return 0; goto L_292b; } c.ip = 0x2927; if (pc86_tick()) return 0; goto L_2927;
L_2927: /* 2927 nop */
  ; c.ip = 0x2928; if (pc86_tick()) return 0; goto L_2928;
L_2928: /* 2928 nop */
  ; c.ip = 0x2929; if (pc86_tick()) return 0; goto L_2929;
L_2929: /* 2929 nop */
  ; c.ip = 0x292a; if (pc86_tick()) return 0; goto L_292a;
L_292a: /* 292a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_292b: /* 292b mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x292e; if (pc86_tick()) return 0; goto L_292e;
L_292e: /* 292e and al,0x2 */
  { uint32_t v = pc86_alu(4, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x2930; if (pc86_tick()) return 0; goto L_2930;
L_2930: /* 2930 jz 0x2954 */
  if (pc86_cond(4)) { c.ip = 0x2954; if (pc86_tick()) return 0; goto L_2954; } c.ip = 0x2932; if (pc86_tick()) return 0; goto L_2932;
L_2932: /* 2932 nop */
  ; c.ip = 0x2933; if (pc86_tick()) return 0; goto L_2933;
L_2933: /* 2933 nop */
  ; c.ip = 0x2934; if (pc86_tick()) return 0; goto L_2934;
L_2934: /* 2934 nop */
  ; c.ip = 0x2935; if (pc86_tick()) return 0; goto L_2935;
L_2935: /* 2935 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2938; if (pc86_tick()) return 0; goto L_2938;
L_2938: /* 2938 and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x293a; if (pc86_tick()) return 0; goto L_293a;
L_293a: /* 293a cmp al,0x4 */
  pc86_alu(7, R8(0), 0x4, 0); c.ip = 0x293c; if (pc86_tick()) return 0; goto L_293c;
L_293c: /* 293c jnz 0x2954 */
  if (pc86_cond(5)) { c.ip = 0x2954; if (pc86_tick()) return 0; goto L_2954; } c.ip = 0x293e; if (pc86_tick()) return 0; goto L_293e;
L_293e: /* 293e nop */
  ; c.ip = 0x293f; if (pc86_tick()) return 0; goto L_293f;
L_293f: /* 293f nop */
  ; c.ip = 0x2940; if (pc86_tick()) return 0; goto L_2940;
L_2940: /* 2940 nop */
  ; c.ip = 0x2941; if (pc86_tick()) return 0; goto L_2941;
L_2941: /* 2941 mov dx,word [0x6ec8] */
  c.r[2] = RW(c.s[3], (uint16_t)(0x6ec8)); c.ip = 0x2945; if (pc86_tick()) return 0; goto L_2945;
L_2945: /* 2945 mov ax,word [si+0x4] */
  c.r[0] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x2948; if (pc86_tick()) return 0; goto L_2948;
L_2948: /* 2948 cmp dx,ax */
  pc86_alu(7, c.r[2], c.r[0], 1); c.ip = 0x294a; if (pc86_tick()) return 0; goto L_294a;
L_294a: /* 294a jnc 0x2954 */
  if (pc86_cond(3)) { c.ip = 0x2954; if (pc86_tick()) return 0; goto L_2954; } c.ip = 0x294c; if (pc86_tick()) return 0; goto L_294c;
L_294c: /* 294c nop */
  ; c.ip = 0x294d; if (pc86_tick()) return 0; goto L_294d;
L_294d: /* 294d nop */
  ; c.ip = 0x294e; if (pc86_tick()) return 0; goto L_294e;
L_294e: /* 294e nop */
  ; c.ip = 0x294f; if (pc86_tick()) return 0; goto L_294f;
L_294f: /* 294f mov byte [si+0x26],0xff */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x26), 0xff); c.ip = 0x2953; if (pc86_tick()) return 0; goto L_2953;
L_2953: /* 2953 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2954: /* 2954 mov bx,0x7189 */
  c.r[3] = 0x7189; c.ip = 0x2957; if (pc86_tick()) return 0; goto L_2957;
L_2957: /* 2957 test byte [si+0x28],0x80 */
  pc86_alu(4, RB(c.s[3], (uint16_t)(c.r[6] + 0x28)), 0x80, 0); c.ip = 0x295b; if (pc86_tick()) return 0; goto L_295b;
L_295b: /* 295b jz 0x2963 */
  if (pc86_cond(4)) { c.ip = 0x2963; if (pc86_tick()) return 0; goto L_2963; } c.ip = 0x295d; if (pc86_tick()) return 0; goto L_295d;
L_295d: /* 295d nop */
  ; c.ip = 0x295e; if (pc86_tick()) return 0; goto L_295e;
L_295e: /* 295e nop */
  ; c.ip = 0x295f; if (pc86_tick()) return 0; goto L_295f;
L_295f: /* 295f nop */
  ; c.ip = 0x2960; if (pc86_tick()) return 0; goto L_2960;
L_2960: /* 2960 mov bx,0x718d */
  c.r[3] = 0x718d; c.ip = 0x2963; if (pc86_tick()) return 0; goto L_2963;
L_2963: /* 2963 mov al,byte [si+0x2] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x2)); c.ip = 0x2966; if (pc86_tick()) return 0; goto L_2966;
L_2966: /* 2966 and al,0xe */
  { uint32_t v = pc86_alu(4, R8(0), 0xe, 0); R8(0) = v; } c.ip = 0x2968; if (pc86_tick()) return 0; goto L_2968;
L_2968: /* 2968 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x296a; if (pc86_tick()) return 0; goto L_296a;
L_296a: /* 296a shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x296c; if (pc86_tick()) return 0; goto L_296c;
L_296c: /* 296c shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x296e; if (pc86_tick()) return 0; goto L_296e;
L_296e: /* 296e shr al,0x1 */
  { uint32_t v = pc86_shift(5, R8(0), 1, 0); R8(0) = v; } c.ip = 0x2970; if (pc86_tick()) return 0; goto L_2970;
L_2970: /* 2970 add bx,ax */
  { uint32_t v = pc86_alu(0, c.r[3], c.r[0], 1); c.r[3] = v; } c.ip = 0x2972; if (pc86_tick()) return 0; goto L_2972;
L_2972: /* 2972 mov al,byte [bx] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[3])); c.ip = 0x2974; if (pc86_tick()) return 0; goto L_2974;
L_2974: /* 2974 add al,byte [si+0x20] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x20)), 0); R8(0) = v; } c.ip = 0x2977; if (pc86_tick()) return 0; goto L_2977;
L_2977: /* 2977 mov byte [si+0x8],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x8), R8(0)); c.ip = 0x297a; if (pc86_tick()) return 0; goto L_297a;
L_297a: /* 297a mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x297d; if (pc86_tick()) return 0; goto L_297d;
L_297d: /* 297d and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x297f; if (pc86_tick()) return 0; goto L_297f;
L_297f: /* 297f jnz 0x298c */
  if (pc86_cond(5)) { c.ip = 0x298c; if (pc86_tick()) return 0; goto L_298c; } c.ip = 0x2981; if (pc86_tick()) return 0; goto L_2981;
L_2981: /* 2981 nop */
  ; c.ip = 0x2982; if (pc86_tick()) return 0; goto L_2982;
L_2982: /* 2982 nop */
  ; c.ip = 0x2983; if (pc86_tick()) return 0; goto L_2983;
L_2983: /* 2983 nop */
  ; c.ip = 0x2984; if (pc86_tick()) return 0; goto L_2984;
L_2984: /* 2984 mov byte [si+0x28],0x2 */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), 0x2); c.ip = 0x2988; if (pc86_tick()) return 0; goto L_2988;
L_2988: /* 2988 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x298a; if (pc86_tick()) return 0; goto L_298a;
L_298a: /* 298a and al,al */
  { uint32_t v = pc86_alu(4, R8(0), R8(0), 0); R8(0) = v; } c.ip = 0x298c; if (pc86_tick()) return 0; goto L_298c;
L_298c: /* 298c jns 0x299c */
  if (pc86_cond(9)) { c.ip = 0x299c; if (pc86_tick()) return 0; goto L_299c; } c.ip = 0x298e; if (pc86_tick()) return 0; goto L_298e;
L_298e: /* 298e nop */
  ; c.ip = 0x298f; if (pc86_tick()) return 0; goto L_298f;
L_298f: /* 298f nop */
  ; c.ip = 0x2990; if (pc86_tick()) return 0; goto L_2990;
L_2990: /* 2990 nop */
  ; c.ip = 0x2991; if (pc86_tick()) return 0; goto L_2991;
L_2991: /* 2991 add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x2994; if (pc86_tick()) return 0; goto L_2994;
L_2994: /* 2994 jc 0x29a6 */
  if (pc86_cond(2)) { c.ip = 0x29a6; if (pc86_tick()) return 0; goto L_29a6; } c.ip = 0x2996; if (pc86_tick()) return 0; goto L_2996;
L_2996: /* 2996 nop */
  ; c.ip = 0x2997; if (pc86_tick()) return 0; goto L_2997;
L_2997: /* 2997 nop */
  ; c.ip = 0x2998; if (pc86_tick()) return 0; goto L_2998;
L_2998: /* 2998 nop */
  ; c.ip = 0x2999; if (pc86_tick()) return 0; goto L_2999;
L_2999: /* 2999 jmp 0x29d9 */
  c.ip = 0x29d9; if (pc86_tick()) return 0; goto L_29d9;
L_299b: /* 299b nop */
  ; c.ip = 0x299c; if (pc86_tick()) return 0; goto L_299c;
L_299c: /* 299c add al,byte [si+0x2] */
  { uint32_t v = pc86_alu(0, R8(0), RB(c.s[3], (uint16_t)(c.r[6] + 0x2)), 0); R8(0) = v; } c.ip = 0x299f; if (pc86_tick()) return 0; goto L_299f;
L_299f: /* 299f cmp al,0xe8 */
  pc86_alu(7, R8(0), 0xe8, 0); c.ip = 0x29a1; if (pc86_tick()) return 0; goto L_29a1;
L_29a1: /* 29a1 jnc 0x29d9 */
  if (pc86_cond(3)) { c.ip = 0x29d9; if (pc86_tick()) return 0; goto L_29d9; } c.ip = 0x29a3; if (pc86_tick()) return 0; goto L_29a3;
L_29a3: /* 29a3 nop */
  ; c.ip = 0x29a4; if (pc86_tick()) return 0; goto L_29a4;
L_29a4: /* 29a4 nop */
  ; c.ip = 0x29a5; if (pc86_tick()) return 0; goto L_29a5;
L_29a5: /* 29a5 nop */
  ; c.ip = 0x29a6; if (pc86_tick()) return 0; goto L_29a6;
L_29a6: /* 29a6 mov bl,al */
  R8(3) = R8(0); c.ip = 0x29a8; if (pc86_tick()) return 0; goto L_29a8;
L_29a8: /* 29a8 mov dx,word [si+0x4] */
  c.r[2] = RW(c.s[3], (uint16_t)(c.r[6] + 0x4)); c.ip = 0x29ab; if (pc86_tick()) return 0; goto L_29ab;
L_29ab: /* 29ab call 0x103e */
  pc86_push(0x29ae); c.ip = 0x103e; if (pc86_tick()) return 0; return 0;
L_29ae: /* 29ae mov al,byte [0x6dad] */
  R8(0) = RB(c.s[3], (uint16_t)(0x6dad)); c.ip = 0x29b1; if (pc86_tick()) return 0; goto L_29b1;
L_29b1: /* 29b1 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x29b3; if (pc86_tick()) return 0; goto L_29b3;
L_29b3: /* 29b3 jnz 0x29d9 */
  if (pc86_cond(5)) { c.ip = 0x29d9; if (pc86_tick()) return 0; goto L_29d9; } c.ip = 0x29b5; if (pc86_tick()) return 0; goto L_29b5;
L_29b5: /* 29b5 nop */
  ; c.ip = 0x29b6; if (pc86_tick()) return 0; goto L_29b6;
L_29b6: /* 29b6 nop */
  ; c.ip = 0x29b7; if (pc86_tick()) return 0; goto L_29b7;
L_29b7: /* 29b7 nop */
  ; c.ip = 0x29b8; if (pc86_tick()) return 0; goto L_29b8;
L_29b8: /* 29b8 mov byte [si+0x2],bl */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x2), R8(3)); c.ip = 0x29bb; if (pc86_tick()) return 0; goto L_29bb;
L_29bb: /* 29bb and bl,0x1e */
  { uint32_t v = pc86_alu(4, R8(3), 0x1e, 0); R8(3) = v; } c.ip = 0x29be; if (pc86_tick()) return 0; goto L_29be;
L_29be: /* 29be cmp bl,0x8 */
  pc86_alu(7, R8(3), 0x8, 0); c.ip = 0x29c1; if (pc86_tick()) return 0; goto L_29c1;
L_29c1: /* 29c1 jz 0x29c7 */
  if (pc86_cond(4)) { c.ip = 0x29c7; if (pc86_tick()) return 0; goto L_29c7; } c.ip = 0x29c3; if (pc86_tick()) return 0; goto L_29c3;
L_29c3: /* 29c3 nop */
  ; c.ip = 0x29c4; if (pc86_tick()) return 0; goto L_29c4;
L_29c4: /* 29c4 nop */
  ; c.ip = 0x29c5; if (pc86_tick()) return 0; goto L_29c5;
L_29c5: /* 29c5 nop */
  ; c.ip = 0x29c6; if (pc86_tick()) return 0; goto L_29c6;
L_29c6: /* 29c6 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_29c7: /* 29c7 call 0x24a */
  pc86_push(0x29ca); c.ip = 0x24a; if (pc86_tick()) return 0; return 0;
L_29ca: /* 29ca and al,0x1 */
  { uint32_t v = pc86_alu(4, R8(0), 0x1, 0); R8(0) = v; } c.ip = 0x29cc; if (pc86_tick()) return 0; goto L_29cc;
L_29cc: /* 29cc mov ah,0x2 */
  R8(4) = 0x2; c.ip = 0x29ce; if (pc86_tick()) return 0; goto L_29ce;
L_29ce: /* 29ce jz 0x29d5 */
  if (pc86_cond(4)) { c.ip = 0x29d5; if (pc86_tick()) return 0; goto L_29d5; } c.ip = 0x29d0; if (pc86_tick()) return 0; goto L_29d0;
L_29d0: /* 29d0 nop */
  ; c.ip = 0x29d1; if (pc86_tick()) return 0; goto L_29d1;
L_29d1: /* 29d1 nop */
  ; c.ip = 0x29d2; if (pc86_tick()) return 0; goto L_29d2;
L_29d2: /* 29d2 nop */
  ; c.ip = 0x29d3; if (pc86_tick()) return 0; goto L_29d3;
L_29d3: /* 29d3 mov ah,0xfe */
  R8(4) = 0xfe; c.ip = 0x29d5; if (pc86_tick()) return 0; goto L_29d5;
L_29d5: /* 29d5 mov byte [si+0x28],ah */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(4)); c.ip = 0x29d8; if (pc86_tick()) return 0; goto L_29d8;
L_29d8: /* 29d8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_29d9: /* 29d9 mov al,byte [si+0x28] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6] + 0x28)); c.ip = 0x29dc; if (pc86_tick()) return 0; goto L_29dc;
L_29dc: /* 29dc neg al */
  { uint32_t s = R8(0); uint32_t v = pc86_alu(5, 0, s, 0); R8(0) = v; SETF(F_CF, s != 0); } c.ip = 0x29de; if (pc86_tick()) return 0; goto L_29de;
L_29de: /* 29de jnz 0x29e5 */
  if (pc86_cond(5)) { c.ip = 0x29e5; if (pc86_tick()) return 0; goto L_29e5; } c.ip = 0x29e0; if (pc86_tick()) return 0; goto L_29e0;
L_29e0: /* 29e0 nop */
  ; c.ip = 0x29e1; if (pc86_tick()) return 0; goto L_29e1;
L_29e1: /* 29e1 nop */
  ; c.ip = 0x29e2; if (pc86_tick()) return 0; goto L_29e2;
L_29e2: /* 29e2 nop */
  ; c.ip = 0x29e3; if (pc86_tick()) return 0; goto L_29e3;
L_29e3: /* 29e3 mov al,0x2 */
  R8(0) = 0x2; c.ip = 0x29e5; if (pc86_tick()) return 0; goto L_29e5;
L_29e5: /* 29e5 mov byte [si+0x28],al */
  WB(c.s[3], (uint16_t)(c.r[6] + 0x28), R8(0)); c.ip = 0x29e8; if (pc86_tick()) return 0; goto L_29e8;
L_29e8: /* 29e8 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_29e9: /* 29e9 mov si,word [0x6de0] */
  c.r[6] = RW(c.s[3], (uint16_t)(0x6de0)); c.ip = 0x29ed; if (pc86_tick()) return 0; goto L_29ed;
L_29ed: /* 29ed mov ch,byte [si] */
  R8(5) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x29ef; if (pc86_tick()) return 0; goto L_29ef;
L_29ef: /* 29ef and ch,ch */
  { uint32_t v = pc86_alu(4, R8(5), R8(5), 0); R8(5) = v; } c.ip = 0x29f1; if (pc86_tick()) return 0; goto L_29f1;
L_29f1: /* 29f1 jnz 0x29f9 */
  if (pc86_cond(5)) { c.ip = 0x29f9; if (pc86_tick()) return 0; goto L_29f9; } c.ip = 0x29f3; if (pc86_tick()) return 0; goto L_29f3;
L_29f3: /* 29f3 nop */
  ; c.ip = 0x29f4; if (pc86_tick()) return 0; goto L_29f4;
L_29f4: /* 29f4 nop */
  ; c.ip = 0x29f5; if (pc86_tick()) return 0; goto L_29f5;
L_29f5: /* 29f5 nop */
  ; c.ip = 0x29f6; if (pc86_tick()) return 0; goto L_29f6;
L_29f6: /* 29f6 jmp 0x2a04 */
  c.ip = 0x2a04; if (pc86_tick()) return 0; return 0;
L_29f8: /* 29f8 nop */
  ; c.ip = 0x29f9; if (pc86_tick()) return 0; goto L_29f9;
L_29f9: /* 29f9 add word [0x6de0],0x1 */
  { uint32_t v = pc86_alu(0, RW(c.s[3], (uint16_t)(0x6de0)), 0x1, 1); WW(c.s[3], (uint16_t)(0x6de0), v); } c.ip = 0x29fe; if (pc86_tick()) return 0; goto L_29fe;
L_29fe: /* 29fe mov cl,0x0 */
  R8(1) = 0x0; c.ip = 0x2a00; if (pc86_tick()) return 0; return 0;
}

static int cga_page_2a(void)
{
  switch (c.ip) {
  case 0x2a00: goto L_2a00;
  case 0x2a03: goto L_2a03;
  case 0x2a04: goto L_2a04;
  case 0x2a06: goto L_2a06;
  case 0x2a08: goto L_2a08;
  case 0x2a0a: goto L_2a0a;
  case 0x2a0b: goto L_2a0b;
  case 0x2a0e: goto L_2a0e;
  case 0x2a10: goto L_2a10;
  case 0x2a11: goto L_2a11;
  case 0x2a12: goto L_2a12;
  case 0x2a14: goto L_2a14;
  case 0x2a15: goto L_2a15;
  case 0x2a17: goto L_2a17;
  case 0x2a18: goto L_2a18;
  case 0x2a1a: goto L_2a1a;
  case 0x2a1c: goto L_2a1c;
  case 0x2a1e: goto L_2a1e;
  case 0x2a1f: goto L_2a1f;
  case 0x2a22: goto L_2a22;
  case 0x2a24: goto L_2a24;
  case 0x2a26: goto L_2a26;
  case 0x2a28: goto L_2a28;
  case 0x2a2b: goto L_2a2b;
  case 0x2a2d: goto L_2a2d;
  case 0x2a2f: goto L_2a2f;
  case 0x2a31: goto L_2a31;
  case 0x2a34: goto L_2a34;
  case 0x2a36: goto L_2a36;
  case 0x2a37: goto L_2a37;
  case 0x2a39: goto L_2a39;
  case 0x2a3a: goto L_2a3a;
  case 0x2a3b: goto L_2a3b;
  case 0x2a3c: goto L_2a3c;
  case 0x2a3e: goto L_2a3e;
  case 0x2a41: goto L_2a41;
  case 0x2a42: goto L_2a42;
  case 0x2a44: goto L_2a44;
  case 0x2a46: goto L_2a46;
  case 0x2a47: goto L_2a47;
  case 0x2a4a: goto L_2a4a;
  case 0x2a4c: goto L_2a4c;
  case 0x2a4d: goto L_2a4d;
  case 0x2a4e: goto L_2a4e;
  case 0x2a4f: goto L_2a4f;
  case 0x2a50: goto L_2a50;
  case 0x2a51: goto L_2a51;
  case 0x2a54: goto L_2a54;
  case 0x2a56: goto L_2a56;
  case 0x2a57: goto L_2a57;
  case 0x2a59: goto L_2a59;
  case 0x2a5b: goto L_2a5b;
  case 0x2a5d: goto L_2a5d;
  case 0x2a60: goto L_2a60;
  case 0x2a62: goto L_2a62;
  case 0x2a64: goto L_2a64;
  case 0x2a66: goto L_2a66;
  case 0x2a67: goto L_2a67;
  case 0x2a68: goto L_2a68;
  case 0x2a6a: goto L_2a6a;
  case 0x2a6d: goto L_2a6d;
  case 0x2a6f: goto L_2a6f;
  case 0x2a71: goto L_2a71;
  case 0x2a73: goto L_2a73;
  case 0x2a74: goto L_2a74;
  case 0x2a75: goto L_2a75;
  case 0x2a78: goto L_2a78;
  case 0x2a7b: goto L_2a7b;
  case 0x2a7e: goto L_2a7e;
  case 0x2a81: goto L_2a81;
  case 0x2a83: goto L_2a83;
  case 0x2a86: goto L_2a86;
  case 0x2a88: goto L_2a88;
  case 0x2a89: goto L_2a89;
  case 0x2a8a: goto L_2a8a;
  case 0x2a8b: goto L_2a8b;
  case 0x2a8c: goto L_2a8c;
  default: return 2;
  }
L_2a00: /* 2a00 call 0x2a0b */
  pc86_push(0x2a03); c.ip = 0x2a0b; if (pc86_tick()) return 0; goto L_2a0b;
L_2a03: /* 2a03 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a04: /* 2a04 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2a06; if (pc86_tick()) return 0; goto L_2a06;
L_2a06: /* 2a06 and al,0xfd */
  { uint32_t v = pc86_alu(4, R8(0), 0xfd, 0); R8(0) = v; } c.ip = 0x2a08; if (pc86_tick()) return 0; goto L_2a08;
L_2a08: /* 2a08 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2a0a; if (pc86_tick()) return 0; goto L_2a0a;
L_2a0a: /* 2a0a ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a0b: /* 2a0b mov dx,0x43 */
  c.r[2] = 0x43; c.ip = 0x2a0e; if (pc86_tick()) return 0; goto L_2a0e;
L_2a0e: /* 2a0e mov al,0xb6 */
  R8(0) = 0xb6; c.ip = 0x2a10; if (pc86_tick()) return 0; goto L_2a10;
L_2a10: /* 2a10 out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2a11; if (pc86_tick()) return 0; goto L_2a11;
L_2a11: /* 2a11 dec dx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[2], 1, 1); c.r[2] = v; SETF(F_CF, cf); } c.ip = 0x2a12; if (pc86_tick()) return 0; goto L_2a12;
L_2a12: /* 2a12 mov al,cl */
  R8(0) = R8(1); c.ip = 0x2a14; if (pc86_tick()) return 0; goto L_2a14;
L_2a14: /* 2a14 out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2a15; if (pc86_tick()) return 0; goto L_2a15;
L_2a15: /* 2a15 mov al,ch */
  R8(0) = R8(5); c.ip = 0x2a17; if (pc86_tick()) return 0; goto L_2a17;
L_2a17: /* 2a17 out dx,al */
  pc86_out(c.r[2], R8(0)); c.ip = 0x2a18; if (pc86_tick()) return 0; goto L_2a18;
L_2a18: /* 2a18 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2a1a; if (pc86_tick()) return 0; goto L_2a1a;
L_2a1a: /* 2a1a or al,0x3 */
  { uint32_t v = pc86_alu(1, R8(0), 0x3, 0); R8(0) = v; } c.ip = 0x2a1c; if (pc86_tick()) return 0; goto L_2a1c;
L_2a1c: /* 2a1c out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2a1e; if (pc86_tick()) return 0; goto L_2a1e;
L_2a1e: /* 2a1e ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a1f: /* 2a1f mov bx,0x3 */
  c.r[3] = 0x3; c.ip = 0x2a22; if (pc86_tick()) return 0; goto L_2a22;
L_2a22: /* 2a22 in al,0x61 */
  R8(0) = pc86_in(0x61); c.ip = 0x2a24; if (pc86_tick()) return 0; goto L_2a24;
L_2a24: /* 2a24 and al,0xfc */
  { uint32_t v = pc86_alu(4, R8(0), 0xfc, 0); R8(0) = v; } c.ip = 0x2a26; if (pc86_tick()) return 0; goto L_2a26;
L_2a26: /* 2a26 out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2a28; if (pc86_tick()) return 0; goto L_2a28;
L_2a28: /* 2a28 mov cx,0x320 */
  c.r[1] = 0x320; c.ip = 0x2a2b; if (pc86_tick()) return 0; goto L_2a2b;
L_2a2b: /* 2a2b loop 0x2a2b */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2a2b; if (pc86_tick()) return 0; goto L_2a2b; } c.ip = 0x2a2d; if (pc86_tick()) return 0; goto L_2a2d;
L_2a2d: /* 2a2d or al,0x2 */
  { uint32_t v = pc86_alu(1, R8(0), 0x2, 0); R8(0) = v; } c.ip = 0x2a2f; if (pc86_tick()) return 0; goto L_2a2f;
L_2a2f: /* 2a2f out 0x61,al */
  pc86_out(0x61, R8(0)); c.ip = 0x2a31; if (pc86_tick()) return 0; goto L_2a31;
L_2a31: /* 2a31 mov cx,0x2bc */
  c.r[1] = 0x2bc; c.ip = 0x2a34; if (pc86_tick()) return 0; goto L_2a34;
L_2a34: /* 2a34 loop 0x2a34 */
  c.r[1]--; if (c.r[1] && 1) { c.ip = 0x2a34; if (pc86_tick()) return 0; goto L_2a34; } c.ip = 0x2a36; if (pc86_tick()) return 0; goto L_2a36;
L_2a36: /* 2a36 dec bx */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[3], 1, 1); c.r[3] = v; SETF(F_CF, cf); } c.ip = 0x2a37; if (pc86_tick()) return 0; goto L_2a37;
L_2a37: /* 2a37 jnz 0x2a22 */
  if (pc86_cond(5)) { c.ip = 0x2a22; if (pc86_tick()) return 0; goto L_2a22; } c.ip = 0x2a39; if (pc86_tick()) return 0; goto L_2a39;
L_2a39: /* 2a39 ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
L_2a3a: /* 2a3a push ax */
  pc86_push(c.r[0]); c.ip = 0x2a3b; if (pc86_tick()) return 0; goto L_2a3b;
L_2a3b: /* 2a3b push dx */
  pc86_push(c.r[2]); c.ip = 0x2a3c; if (pc86_tick()) return 0; goto L_2a3c;
L_2a3c: /* 2a3c mov al,ah */
  R8(0) = R8(4); c.ip = 0x2a3e; if (pc86_tick()) return 0; goto L_2a3e;
L_2a3e: /* 2a3e call 0x2a47 */
  pc86_push(0x2a41); c.ip = 0x2a47; if (pc86_tick()) return 0; goto L_2a47;
L_2a41: /* 2a41 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2a42; if (pc86_tick()) return 0; goto L_2a42;
L_2a42: /* 2a42 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2a44; if (pc86_tick()) return 0; goto L_2a44;
L_2a44: /* 2a44 inc dl */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, R8(2), 1, 0); R8(2) = v; SETF(F_CF, cf); } c.ip = 0x2a46; if (pc86_tick()) return 0; goto L_2a46;
L_2a46: /* 2a46 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2a47; if (pc86_tick()) return 0; goto L_2a47;
L_2a47: /* 2a47 mov cx,0x240 */
  c.r[1] = 0x240; c.ip = 0x2a4a; if (pc86_tick()) return 0; goto L_2a4a;
L_2a4a: /* 2a4a mov ds,cx */
  c.s[3] = c.r[1]; c.ip = 0x2a4c; if (pc86_tick()) return 0; goto L_2a4c;
L_2a4c: /* 2a4c push di */
  pc86_push(c.r[7]); c.ip = 0x2a4d; if (pc86_tick()) return 0; goto L_2a4d;
L_2a4d: /* 2a4d push si */
  pc86_push(c.r[6]); c.ip = 0x2a4e; if (pc86_tick()) return 0; goto L_2a4e;
L_2a4e: /* 2a4e push cx */
  pc86_push(c.r[1]); c.ip = 0x2a4f; if (pc86_tick()) return 0; goto L_2a4f;
L_2a4f: /* 2a4f push es */
  pc86_push(c.s[0]); c.ip = 0x2a50; if (pc86_tick()) return 0; goto L_2a50;
L_2a50: /* 2a50 push dx */
  pc86_push(c.r[2]); c.ip = 0x2a51; if (pc86_tick()) return 0; goto L_2a51;
L_2a51: /* 2a51 mov di,0x7178 */
  c.r[7] = 0x7178; c.ip = 0x2a54; if (pc86_tick()) return 0; goto L_2a54;
L_2a54: /* 2a54 sub ah,ah */
  { uint32_t v = pc86_alu(5, R8(4), R8(4), 0); R8(4) = v; } c.ip = 0x2a56; if (pc86_tick()) return 0; goto L_2a56;
L_2a56: /* 2a56 push ax */
  pc86_push(c.r[0]); c.ip = 0x2a57; if (pc86_tick()) return 0; goto L_2a57;
L_2a57: /* 2a57 and al,0xf0 */
  { uint32_t v = pc86_alu(4, R8(0), 0xf0, 0); R8(0) = v; } c.ip = 0x2a59; if (pc86_tick()) return 0; goto L_2a59;
L_2a59: /* 2a59 mov cl,0x4 */
  R8(1) = 0x4; c.ip = 0x2a5b; if (pc86_tick()) return 0; goto L_2a5b;
L_2a5b: /* 2a5b shr al,cl */
  { uint32_t v = pc86_shift(5, R8(0), R8(1), 0); R8(0) = v; } c.ip = 0x2a5d; if (pc86_tick()) return 0; goto L_2a5d;
L_2a5d: /* 2a5d mov si,0x7168 */
  c.r[6] = 0x7168; c.ip = 0x2a60; if (pc86_tick()) return 0; goto L_2a60;
L_2a60: /* 2a60 add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2a62; if (pc86_tick()) return 0; goto L_2a62;
L_2a62: /* 2a62 mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2a64; if (pc86_tick()) return 0; goto L_2a64;
L_2a64: /* 2a64 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2a66; if (pc86_tick()) return 0; goto L_2a66;
L_2a66: /* 2a66 inc di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(0, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2a67; if (pc86_tick()) return 0; goto L_2a67;
L_2a67: /* 2a67 pop ax */
  { uint16_t v = pc86_pop(); c.r[0] = v; } c.ip = 0x2a68; if (pc86_tick()) return 0; goto L_2a68;
L_2a68: /* 2a68 and al,0xf */
  { uint32_t v = pc86_alu(4, R8(0), 0xf, 0); R8(0) = v; } c.ip = 0x2a6a; if (pc86_tick()) return 0; goto L_2a6a;
L_2a6a: /* 2a6a mov si,0x7168 */
  c.r[6] = 0x7168; c.ip = 0x2a6d; if (pc86_tick()) return 0; goto L_2a6d;
L_2a6d: /* 2a6d add si,ax */
  { uint32_t v = pc86_alu(0, c.r[6], c.r[0], 1); c.r[6] = v; } c.ip = 0x2a6f; if (pc86_tick()) return 0; goto L_2a6f;
L_2a6f: /* 2a6f mov al,byte [si] */
  R8(0) = RB(c.s[3], (uint16_t)(c.r[6])); c.ip = 0x2a71; if (pc86_tick()) return 0; goto L_2a71;
L_2a71: /* 2a71 mov byte [di],al */
  WB(c.s[3], (uint16_t)(c.r[7]), R8(0)); c.ip = 0x2a73; if (pc86_tick()) return 0; goto L_2a73;
L_2a73: /* 2a73 dec di */
  { int cf = c.flags & F_CF; uint32_t v = pc86_alu(5, c.r[7], 1, 1); c.r[7] = v; SETF(F_CF, cf); } c.ip = 0x2a74; if (pc86_tick()) return 0; goto L_2a74;
L_2a74: /* 2a74 pop dx */
  { uint16_t v = pc86_pop(); c.r[2] = v; } c.ip = 0x2a75; if (pc86_tick()) return 0; goto L_2a75;
L_2a75: /* 2a75 mov ax,0x1301 */
  c.r[0] = 0x1301; c.ip = 0x2a78; if (pc86_tick()) return 0; goto L_2a78;
L_2a78: /* 2a78 mov bx,0x7 */
  c.r[3] = 0x7; c.ip = 0x2a7b; if (pc86_tick()) return 0; goto L_2a7b;
L_2a7b: /* 2a7b mov cx,0x2 */
  c.r[1] = 0x2; c.ip = 0x2a7e; if (pc86_tick()) return 0; goto L_2a7e;
L_2a7e: /* 2a7e mov bp,0x240 */
  c.r[5] = 0x240; c.ip = 0x2a81; if (pc86_tick()) return 0; goto L_2a81;
L_2a81: /* 2a81 mov es,bp */
  c.s[0] = c.r[5]; c.ip = 0x2a83; if (pc86_tick()) return 0; goto L_2a83;
L_2a83: /* 2a83 mov bp,0x7178 */
  c.r[5] = 0x7178; c.ip = 0x2a86; if (pc86_tick()) return 0; goto L_2a86;
L_2a86: /* 2a86 int 0x10 */
  c.ip = 0x2a88; pc86_int(0x10); if (pc86_tick()) return 0; return 0;
L_2a88: /* 2a88 pop es */
  { uint16_t v = pc86_pop(); c.s[0] = v; } c.ip = 0x2a89; if (pc86_tick()) return 0; goto L_2a89;
L_2a89: /* 2a89 pop cx */
  { uint16_t v = pc86_pop(); c.r[1] = v; } c.ip = 0x2a8a; if (pc86_tick()) return 0; goto L_2a8a;
L_2a8a: /* 2a8a pop si */
  { uint16_t v = pc86_pop(); c.r[6] = v; } c.ip = 0x2a8b; if (pc86_tick()) return 0; goto L_2a8b;
L_2a8b: /* 2a8b pop di */
  { uint16_t v = pc86_pop(); c.r[7] = v; } c.ip = 0x2a8c; if (pc86_tick()) return 0; goto L_2a8c;
L_2a8c: /* 2a8c ret */
  c.ip = pc86_pop(); if (pc86_tick()) return 0; return 0;
}

static int (*const cga_pages[256])(void) = {
  cga_page_00, cga_page_01, cga_page_02, cga_page_03, cga_page_04, cga_page_05, cga_page_06, cga_page_07,
  cga_page_08, cga_page_09, cga_page_0a, cga_page_0b, cga_page_0c, cga_page_0d, cga_page_0e, cga_page_0f,
  cga_page_10, cga_page_11, cga_page_12, cga_page_13, cga_page_14, cga_page_15, cga_page_16, cga_page_17,
  cga_page_18, cga_page_19, cga_page_1a, cga_page_1b, cga_page_1c, cga_page_1d, cga_page_1e, cga_page_1f,
  cga_page_20, cga_page_21, cga_page_22, cga_page_23, cga_page_24, cga_page_25, cga_page_26, cga_page_27,
  cga_page_28, cga_page_29, cga_page_2a, NULL, NULL, NULL, NULL, NULL,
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

int pc_program_run_cga(void)
{
  for (;;) {
    int (*page)(void);
    if (pc86_stop) return 0;
    if (c.s[1] != 0x1d2a) return 1;   /* outside the program: the host */
    page = cga_pages[c.ip >> 8];
    if (!page || page()) return 2;   /* no instruction here */
  }
}
