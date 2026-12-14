#!/usr/bin/env python3
"""Translate the MS-DOS release's programs into C (ROADMAP, "MS-DOS version").

The MS-DOS version runs the MS-DOS release's own program instead of the
Atari ST engine (plan approved by Andrea on 2026-12-14, as in xrick2-libretro
phase 15). The release has one program per graphics card, RICK.CGA, RICK.EGA
and RICK.TND (Tandy); tools/make_data_pc_zip.py decrypts and unpacks them
(see there). Each is hand-written 8086 code in one code segment, the last of
its image, with its data in segments before it (DS and ES point there, never
at the code). This tool writes, for each card, libretro/pc/pc_program_<card>.c:
every instruction reachable from the program's entry points, as C, one label
per instruction, on the 8086 state and memory of libretro/pc/cpu86.h, and
libretro/pc/pc_code_map.h, the image offsets of the bytes it translates (for
data.pc.zip, where they are zeroed). Nothing is interpreted at run time.

Entry points (CARDS below): the program's entry, the keyboard (int 9)
handler it installs through DOS, and the 24 entries of the jump table that
its "jmp [di]" goes through. From these the tool follows every direct jump,
call and fallthrough. The programs make no far calls, do not write their own
code and use no other indirect jump. The code nothing reaches (a few unused
routines, the assembler's padding) is translated as well.

The image is loaded at segment LOAD (fixed, so relocated values are
constants): the PSP at LOAD - 0x10, CS = LOAD + the entry's segment.

The decoder, walker and C emitter come from xrick2-libretro's
tools/make_pc_engine.py (revision df6910c), unchanged up to body().

Usage:
  tools/make_pc_engine.py --disk IMAGE            # write libretro/pc/pc_program_*.c
  tools/make_pc_engine.py --disk IMAGE --check    # fail if they differ
  tools/make_pc_engine.py --disk IMAGE --list     # print the decoded instructions
Python standard library only.
"""

import argparse
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import make_data_pc_zip as pcz  # noqa: E402  (disks, decryption, EXEPACK)

ROOT = pcz.ROOT
OUT_DIR = os.path.join(ROOT, "libretro", "pc")

LOAD = 0x200                 # load image segment (PSP at 0x1f0)
DATA_SEG = 0x40              # the data segment the jump table is in (before relocation)
CARDS = {
    # card: keyboard handler (offset in the code segment), jump table
    # (offset in DATA_SEG, entries), the "jmp [di]" that uses it
    "CGA": {"handler": 0x348, "table": (0x7105, 24), "jmpi": 0x2141},
    "EGA": {"handler": 0x348, "table": (0x80bf, 24), "jmpi": 0x228a},
    "TND": {"handler": 0x358, "table": (0x222f, 24), "jmpi": 0x219c},
}

# The host's hooks in the program (the RetroPad as in the Atari ST version,
# approved by Andrea on 2026-12-14): a call into pc_host.c before the
# instruction at that offset, with the instruction the hook expects there.
# - "menu", "level": the program enters a screen that waits for Fire (game
#   over, then the title and the hall of fame; the map before a level) or
#   leaves the map for the level, so that the RetroPad gives Fire on every
#   button there (Start as Fire) and the game's controls in a level;
# - "jump": Up, not at a ladder, is about to jump; with D-Pad Up Jumps
#   disabled an Up from the D-Pad alone goes on as if Up were not held
#   (to the given offset, the Down test).
HOOKS = {
    "CGA": [(0x0093, "menu", "call 0x2a04"), (0x199e, "menu", "mov byte [0x6e89],0x0"),
            (0x19c5, "level", "ret"), (0x16a0, ("jump", 0x16b4), "mov word [0x6db6],0xfa80")],
    "EGA": [(0x0093, "menu", "call 0x2b4d"), (0x1b08, "menu", "mov byte [0x7e43],0x0"),
            (0x1b32, "level", "ret"), (0x181e, ("jump", 0x1832), "mov word [0x7d70],0xfa80")],
    "TND": [(0x00a6, "menu", "call 0x2b42"), (0x19e4, "menu", "mov byte [0x1fb3],0x0"),
            (0x1a11, "level", "ret"), (0x16e5, ("jump", 0x16f9), "mov word [0x1ed0],0xfa80")],
}

R16 = ["ax", "cx", "dx", "bx", "sp", "bp", "si", "di"]
R8 = ["al", "cl", "dl", "bl", "ah", "ch", "dh", "bh"]
SR = ["es", "cs", "ss", "ds"]
ALU = ["add", "or", "adc", "sbb", "and", "sub", "xor", "cmp"]
SHF = ["rol", "ror", "rcl", "rcr", "shl", "shr", "shl", "sar"]
CCN = ["jo", "jno", "jc", "jnc", "jz", "jnz", "jna", "ja", "js", "jns", "jpe", "jpo", "jl", "jnl", "jng", "jg"]
EA = ["bx+si", "bx+di", "bp+si", "bp+di", "si", "di", "bp", "bx"]


class Ins:
    """a decoded instruction: mn, operands (tuples), length, prefixes"""

    def __init__(self, at):
        self.at = at
        self.seg = None       # segment override (index into SR)
        self.rep = None       # 'rep', 'repne'
        self.mn = None
        self.ops = []
        self.w = 1
        self.len = 0
        self.target = None    # direct branch target
        self.far = None       # (seg, off) for a far immediate

    def text(self):
        def op(o):
            k = o[0]
            if k == "r8":
                return R8[o[1]]
            if k == "r16":
                return R16[o[1]]
            if k == "sr":
                return SR[o[1]]
            if k == "imm":
                return "0x%x" % o[1]
            if k == "mem":
                seg = (SR[o[1]] + ":") if o[1] is not None else ""
                parts = ([o[2]] if o[2] else []) + (["0x%x" % (o[3] & 0xffff)] if o[3] or not o[2] else [])
                return "%s [%s%s]" % ("word" if o[4] else "byte", seg, "+".join(parts))
            return str(o)
        p = (self.rep + " ") if self.rep else ""
        if self.target is not None:
            return "%s%s 0x%x" % (p, self.mn, self.target)
        if self.far is not None:
            return "%s 0x%x:0x%x" % (self.mn, self.far[0], self.far[1])
        return p + self.mn + (" " + ",".join(op(o) for o in self.ops) if self.ops else "")


def decode(code, at):
    """decode the 8086 instruction at offset at of the 64 KB segment code"""
    i = Ins(at)
    p = at

    def b():
        nonlocal p
        v = code[p & 0xffff]
        p += 1
        return v

    def wd():
        lo = b()
        return lo | (b() << 8)

    while True:
        op = b()
        if op in (0x26, 0x2e, 0x36, 0x3e):
            i.seg = (op >> 3) & 3
        elif op == 0xf3:
            i.rep = "rep"
        elif op == 0xf2:
            i.rep = "repne"
        elif op == 0xf0:
            pass
        else:
            break

    def modrm(w):
        m = b()
        mod, reg, rm = m >> 6, (m >> 3) & 7, m & 7
        if mod == 3:
            return reg, ("r16" if w else "r8", rm)
        if mod == 0 and rm == 6:
            base, disp = "", wd()
        else:
            base = EA[rm]
            disp = 0
            if mod == 1:
                disp = b()
                disp = disp - 256 if disp > 127 else disp
            elif mod == 2:
                disp = wd()
        return reg, ("mem", i.seg, base, disp, w)

    def rel8():
        v = b()
        return (p + (v - 256 if v > 127 else v)) & 0xffff

    def rel16():
        v = wd()
        return (p + v) & 0xffff

    if op < 0x40 and (op & 7) < 6:
        i.mn = ALU[op >> 3]
        w = op & 1
        k = op & 7
        if k < 2:
            reg, rm = modrm(w)
            i.ops = [rm, ("r16" if w else "r8", reg)]
        elif k < 4:
            reg, rm = modrm(w)
            i.ops = [("r16" if w else "r8", reg), rm]
        elif k == 4:
            i.ops = [("r8", 0), ("imm", b())]
        else:
            i.ops = [("r16", 0), ("imm", wd())]
        i.w = w
    elif op in (0x06, 0x0e, 0x16, 0x1e):
        i.mn, i.ops = "push", [("sr", op >> 3)]
    elif op in (0x07, 0x17, 0x1f):
        i.mn, i.ops = "pop", [("sr", op >> 3)]
    elif op in (0x27, 0x2f, 0x37, 0x3f):
        i.mn = {0x27: "daa", 0x2f: "das", 0x37: "aaa", 0x3f: "aas"}[op]
    elif 0x40 <= op < 0x50:
        i.mn, i.ops = ("inc" if op < 0x48 else "dec"), [("r16", op & 7)]
    elif 0x50 <= op < 0x58:
        i.mn, i.ops = "push", [("r16", op & 7)]
    elif 0x58 <= op < 0x60:
        i.mn, i.ops = "pop", [("r16", op & 7)]
    elif 0x70 <= op < 0x80:
        i.mn = CCN[op & 15]
        i.target = rel8()
    elif 0x80 <= op <= 0x83:
        w = op & 1
        reg, rm = modrm(w)
        if op == 0x81:
            v = wd()
        elif op == 0x83:
            v = b()
            v = (v - 256 if v > 127 else v) & 0xffff
        else:
            v = b()
        i.mn, i.ops, i.w = ALU[reg], [rm, ("imm", v)], w
    elif op in (0x84, 0x85):
        reg, rm = modrm(op & 1)
        i.mn, i.ops, i.w = "test", [rm, ("r16" if op & 1 else "r8", reg)], op & 1
    elif op in (0x86, 0x87):
        reg, rm = modrm(op & 1)
        i.mn, i.ops, i.w = "xchg", [rm, ("r16" if op & 1 else "r8", reg)], op & 1
    elif 0x88 <= op <= 0x8b:
        w = op & 1
        reg, rm = modrm(w)
        r = ("r16" if w else "r8", reg)
        i.mn, i.ops, i.w = "mov", ([rm, r] if op < 0x8a else [r, rm]), w
    elif op == 0x8c:
        reg, rm = modrm(1)
        i.mn, i.ops = "mov", [rm, ("sr", reg & 3)]
    elif op == 0x8d:
        reg, rm = modrm(1)
        i.mn, i.ops = "lea", [("r16", reg), rm]
    elif op == 0x8e:
        reg, rm = modrm(1)
        i.mn, i.ops = "mov", [("sr", reg & 3), rm]
    elif op == 0x8f:
        reg, rm = modrm(1)
        i.mn, i.ops = "pop", [rm]
    elif op == 0x90:
        i.mn = "nop"
    elif 0x91 <= op <= 0x97:
        i.mn, i.ops = "xchg", [("r16", 0), ("r16", op & 7)]
    elif op == 0x98:
        i.mn = "cbw"
    elif op == 0x99:
        i.mn = "cwd"
    elif op == 0x9a:
        o = wd()
        i.mn, i.far = "callf", (wd(), o)
    elif op == 0x9c:
        i.mn = "pushf"
    elif op == 0x9d:
        i.mn = "popf"
    elif op == 0x9e:
        i.mn = "sahf"
    elif op == 0x9f:
        i.mn = "lahf"
    elif 0xa0 <= op <= 0xa3:
        w = op & 1
        m = ("mem", i.seg, "", wd(), w)
        r = ("r16" if w else "r8", 0)
        i.mn, i.ops, i.w = "mov", ([r, m] if op < 0xa2 else [m, r]), w
    elif op in (0xa4, 0xa5, 0xa6, 0xa7, 0xaa, 0xab, 0xac, 0xad, 0xae, 0xaf):
        i.mn = {0xa4: "movsb", 0xa5: "movsw", 0xa6: "cmpsb", 0xa7: "cmpsw", 0xaa: "stosb", 0xab: "stosw",
                0xac: "lodsb", 0xad: "lodsw", 0xae: "scasb", 0xaf: "scasw"}[op]
        i.ops = [("strop", op)]
    elif op == 0xa8:
        i.mn, i.ops, i.w = "test", [("r8", 0), ("imm", b())], 0
    elif op == 0xa9:
        i.mn, i.ops = "test", [("r16", 0), ("imm", wd())]
    elif 0xb0 <= op < 0xb8:
        i.mn, i.ops, i.w = "mov", [("r8", op & 7), ("imm", b())], 0
    elif 0xb8 <= op < 0xc0:
        i.mn, i.ops = "mov", [("r16", op & 7), ("imm", wd())]
    elif op in (0xc2, 0xca):
        i.mn, i.ops = ("ret" if op == 0xc2 else "retf"), [("imm", wd())]
    elif op in (0xc3, 0xcb):
        i.mn = "ret" if op == 0xc3 else "retf"
    elif op in (0xc4, 0xc5):
        reg, rm = modrm(1)
        i.mn, i.ops = ("les" if op == 0xc4 else "lds"), [("r16", reg), rm]
    elif op in (0xc6, 0xc7):
        w = op & 1
        reg, rm = modrm(w)
        i.mn, i.ops, i.w = "mov", [rm, ("imm", wd() if w else b())], w
    elif op == 0xcc:
        i.mn, i.ops = "int", [("imm", 3)]
    elif op == 0xcd:
        i.mn, i.ops = "int", [("imm", b())]
    elif op == 0xcf:
        i.mn = "iret"
    elif 0xd0 <= op <= 0xd3:
        w = op & 1
        reg, rm = modrm(w)
        i.mn, i.ops, i.w = SHF[reg], [rm, ("r8", 1) if op & 2 else ("imm", 1)], w
    elif op == 0xd4:
        i.mn, i.ops = "aam", [("imm", b())]
    elif op == 0xd5:
        i.mn, i.ops = "aad", [("imm", b())]
    elif op == 0xd7:
        i.mn = "xlatb"
    elif 0xe0 <= op <= 0xe3:
        i.mn = ["loopne", "loope", "loop", "jcxz"][op - 0xe0]
        i.target = rel8()
    elif op in (0xe4, 0xe5):
        i.mn, i.ops, i.w = "in", [("r16" if op & 1 else "r8", 0), ("imm", b())], op & 1
    elif op in (0xe6, 0xe7):
        i.mn, i.ops, i.w = "out", [("imm", b()), ("r16" if op & 1 else "r8", 0)], op & 1
    elif op in (0xec, 0xed):
        i.mn, i.ops, i.w = "in", [("r16" if op & 1 else "r8", 0), ("r16", 2)], op & 1
    elif op in (0xee, 0xef):
        i.mn, i.ops, i.w = "out", [("r16", 2), ("r16" if op & 1 else "r8", 0)], op & 1
    elif op == 0xe8:
        i.mn = "call"
        i.target = rel16()
    elif op == 0xe9:
        i.mn = "jmp"
        i.target = rel16()
    elif op == 0xea:
        o = wd()
        i.mn, i.far = "jmpf", (wd(), o)
    elif op == 0xeb:
        i.mn = "jmp"
        i.target = rel8()
    elif op == 0xf4:
        i.mn = "hlt"
    elif op == 0xf5:
        i.mn = "cmc"
    elif op in (0xf6, 0xf7):
        w = op & 1
        reg, rm = modrm(w)
        if reg < 2:
            i.mn, i.ops = "test", [rm, ("imm", wd() if w else b())]
        else:
            i.mn, i.ops = ["", "", "not", "neg", "mul", "imul", "div", "idiv"][reg], [rm]
        i.w = w
    elif 0xf8 <= op <= 0xfd:
        i.mn = ["clc", "stc", "cli", "sti", "cld", "std"][op - 0xf8]
    elif op == 0xfe:
        reg, rm = modrm(0)
        if reg > 1:
            raise ValueError("opcode fe /%d at %04x" % (reg, at))
        i.mn, i.ops, i.w = ("inc" if reg == 0 else "dec"), [rm], 0
    elif op == 0xff:
        reg, rm = modrm(1)
        if reg in (0, 1):
            i.mn, i.ops = ("inc" if reg == 0 else "dec"), [rm]
        elif reg == 2:
            i.mn, i.ops = "calli", [rm]
        elif reg == 4:
            i.mn, i.ops = "jmpi", [rm]
        elif reg == 6:
            i.mn, i.ops = "push", [rm]
        else:
            raise ValueError("opcode ff /%d at %04x" % (reg, at))
    else:
        raise ValueError("opcode %02x at %04x" % (op, at))
    if i.mn in ("movsb", "movsw", "cmpsb", "cmpsw", "stosb", "stosw", "lodsb", "lodsw", "scasb", "scasw"):
        pass
    elif i.rep:
        raise ValueError("rep on %s at %04x" % (i.mn, at))
    i.len = p - at
    return i


def terminal(i):
    return i.mn in ("jmp", "jmpi", "jmpf", "ret", "retf", "iret")


def walk(code, seeds, lo, hi):
    """every instruction reachable from seeds inside [lo, hi): {offset: Ins};
    branches leaving the range are left to the code of that range"""
    seen = {}
    work = sorted(set(seeds), reverse=True)
    while work:
        o = work.pop()
        prev = None
        while lo <= o < hi and o not in seen:
            i = decode(code, o)
            seen[o] = i
            if i.target is not None:
                work.append(i.target)
            if terminal(i):
                break
            # DOS exit (mov ah,4c; int 21) does not return
            if i.mn == "int" and i.ops[0][1] == 0x21 and prev is not None and prev.mn == "mov" \
                    and prev.ops[0] == ("r8", 4) and prev.ops[1] == ("imm", 0x4c):
                break
            prev = i
            o = (o + i.len) & 0xffff
    return seen


# ---- C generation -------------------------------------------------------

def cop(o, w):
    """C rvalue of an operand"""
    k = o[0]
    if k == "r16":
        return "c.r[%d]" % o[1]
    if k == "r8":
        return "R8(%d)" % o[1]
    if k == "sr":
        return "c.s[%d]" % o[1]
    if k == "imm":
        return "0x%x" % o[1]
    if k == "mem":
        return "%s(%s, %s)" % ("RW" if o[4] else "RB", mseg(o), moff(o))
    raise ValueError(o)


def mseg(o):
    if o[1] is not None:
        return "c.s[%d]" % o[1]
    return "c.s[2]" if "bp" in o[2] else "c.s[3]"


def moff(o):
    parts = ["c.r[%d]" % R16.index(r) for r in o[2].split("+")] if o[2] else []
    if o[3] or not parts:
        parts.append("0x%x" % (o[3] & 0xffff))
    return "(uint16_t)(%s)" % " + ".join(parts)


def cset(o, v):
    k = o[0]
    if k == "mem":
        return "%s(%s, %s, %s);" % ("WW" if o[4] else "WB", mseg(o), moff(o), v)
    return "%s = %s;" % (cop(o, 1), v)


def width(i):
    for o in i.ops:
        if o[0] == "r16" or o[0] == "sr":
            return 1
        if o[0] == "r8":
            return 0
        if o[0] == "mem":
            return o[4]
    return i.w


def body(i):
    """C for the instruction's effect, without the jump to the next one"""
    mn, ops = i.mn, i.ops
    w = width(i)
    if mn in ALU:
        a, b = ops
        if mn == "cmp":
            return "pc86_alu(7, %s, %s, %d);" % (cop(a, w), cop(b, w), w)
        return "{ uint32_t v = pc86_alu(%d, %s, %s, %d); %s }" % (ALU.index(mn), cop(a, w), cop(b, w), w, cset(a, "v"))
    if mn == "test":
        return "pc86_alu(4, %s, %s, %d);" % (cop(ops[0], w), cop(ops[1], w), w)
    if mn == "mov":
        return cset(ops[0], cop(ops[1], w))
    if mn in ("inc", "dec"):
        return "{ int cf = c.flags & F_CF; uint32_t v = pc86_alu(%d, %s, 1, %d); %s SETF(F_CF, cf); }" % (
            0 if mn == "inc" else 5, cop(ops[0], w), w, cset(ops[0], "v"))
    if mn == "neg":
        return "{ uint32_t s = %s; uint32_t v = pc86_alu(5, 0, s, %d); %s SETF(F_CF, s != 0); }" % (cop(ops[0], w), w, cset(ops[0], "v"))
    if mn == "not":
        return cset(ops[0], "(%s)~%s" % ("uint16_t" if w else "uint8_t", cop(ops[0], w)))
    if mn in SHF:
        cnt = "R8(1)" if ops[1][0] == "r8" else "1"
        return "{ uint32_t v = pc86_shift(%d, %s, %s, %d); %s }" % (SHF.index(mn) if mn != "sar" else 7, cop(ops[0], w), cnt, w, cset(ops[0], "v"))
    if mn == "xchg":
        a, b = ops
        return "{ uint32_t t1 = %s, t2 = %s; %s %s }" % (cop(a, w), cop(b, w), cset(a, "t2"), cset(b, "t1"))
    if mn == "push":
        if ops[0] == ("r16", 4):
            return "pc86_push(c.r[4] - 2);"
        return "pc86_push(%s);" % cop(ops[0], 1)
    if mn == "pop":
        return "{ uint16_t v = pc86_pop(); %s }" % cset(ops[0], "v")
    if mn == "lea":
        return "c.r[%d] = %s;" % (ops[0][1], moff(ops[1]))
    if mn in ("les", "lds"):
        m = ops[1]
        return "{ uint16_t o = RW(%s, %s), s = RW(%s, (uint16_t)(%s + 2)); c.r[%d] = o; c.s[%d] = s; }" % (
            mseg(m), moff(m), mseg(m), moff(m), ops[0][1], 0 if mn == "les" else 3)
    if mn == "cbw":
        return "c.r[0] = (uint16_t)(int8_t)c.r[0];"
    if mn == "cwd":
        return "c.r[2] = (c.r[0] & 0x8000) ? 0xffff : 0;"
    simple = {"clc": "SETF(F_CF, 0);", "stc": "SETF(F_CF, 1);", "cli": "SETF(F_IF, 0);", "sti": "SETF(F_IF, 1);",
              "cld": "SETF(F_DF, 0);", "std": "SETF(F_DF, 1);", "cmc": "c.flags ^= F_CF;", "nop": ";", "hlt": ";",
              "pushf": "pc86_push(c.flags | 0xf002);", "popf": "c.flags = pc86_pop();",
              "lahf": "R8(4) = (uint8_t)c.flags;", "sahf": "c.flags = (c.flags & 0xff00) | R8(4);",
              "xlatb": "R8(0) = RB(%s, (uint16_t)(c.r[3] + R8(0)));" % ("c.s[%d]" % i.seg if i.seg is not None else "c.s[3]"),
              "daa": "pc86_bcd(0);", "das": "pc86_bcd(1);", "aaa": "pc86_bcd(2);", "aas": "pc86_bcd(3);"}
    if mn in simple:
        return simple[mn]
    if mn in ("aam", "aad"):
        return "pc86_bcd2(%d, 0x%x);" % (0 if mn == "aam" else 1, ops[0][1])
    if mn in ("movsb", "movsw", "cmpsb", "cmpsw", "stosb", "stosw", "lodsb", "lodsw", "scasb", "scasw"):
        return "pc86_string(0x%x, %s, %d);" % (ops[0][1], {None: "0", "rep": "0xf3", "repne": "0xf2"}[i.rep],
                                               -1 if i.seg is None else i.seg)
    if mn == "in":   # the width is the accumulator's, not the port's (dx)
        port = cop(ops[1], 1)
        return ("c.r[0] = pc86_in16(%s);" if ops[0][0] == "r16" else "R8(0) = pc86_in(%s);") % port
    if mn == "out":
        port = cop(ops[0], 1)
        return ("pc86_out16(%s, c.r[0]);" if ops[1][0] == "r16" else "pc86_out(%s, R8(0));") % port
    return None



def relocated(prog):
    """the load image with its relocations applied for LOAD"""
    image = bytearray(prog.image)
    for r in prog.relocs:
        v = struct.unpack_from("<H", image, r)[0]
        struct.pack_into("<H", image, r, (v + LOAD) & 0xffff)
    return bytes(image)


def is_routine(code, lo, hi):
    """the bytes [lo, hi) decode as instructions up to a jump or return, or
    up to hi exactly (then they run into code already translated)"""
    o = lo
    try:
        while o < hi:
            i = decode(code, o)
            if i.mn is None or o + i.len > hi:
                return False
            if terminal(i):
                return True
            o += i.len
    except (ValueError, KeyError, IndexError):
        return False
    return o == hi


def translate(prog):
    """{offset in the code segment: instruction} of a card's program"""
    card = CARDS[prog.card]
    image = relocated(prog)
    base = prog.cs * 16
    seg = image[base:base + 0x10000]
    code = bytes(seg).ljust(0x10000, b"\0")
    toff, count = card["table"]
    tbase = DATA_SEG * 16 + toff
    table = [struct.unpack_from("<H", image, tbase + 2 * k)[0] for k in range(count)]
    seeds = [prog.ip, card["handler"]] + table
    insn = walk(code, seeds, 0, len(seg))
    # code nothing reaches (the code segment's gaps that decode as code ending
    # in a jump or return or running into translated code: unused routines,
    # the assembler's nop after a short jump): translated as well, so the
    # zeroed package holds no code; the zeros after the last routine are not
    # code
    while True:
        cov = set(o + k for o, i in insn.items() for k in range(i.len))
        more = []
        end = len(seg.rstrip(b"\0"))
        o = 0
        while o < end:
            if o in cov:
                o += 1
                continue
            s = o
            while o < end and o not in cov:
                o += 1
            if is_routine(code, s, o):
                more.append(s)
        if not more:
            break
        seeds += more
        insn = walk(code, seeds, 0, len(seg))
    j = insn.get(card["jmpi"])
    if j is None or j.mn != "jmpi":
        sys.exit("RICK.%s: no jmp [di] at %04x" % (prog.card, card["jmpi"]))
    add = [i for i in insn.values() if i.mn == "add" and i.ops == [("r16", 0), ("imm", toff)]]
    if not add:
        sys.exit("RICK.%s: the jump table at %04x is not used" % (prog.card, toff))
    return insn


def cheat_hooks(insn, card):
    """the hooks of the cheats (the same options as the Atari ST version's,
    approved by Andrea on 2026-12-14), found in the program, and the data
    offsets of its counters:
    - Trainer: the game's start sets lives, bullets and dynamite to 6 (three
      "mov byte [x],0x6" at its top, in that order); each is lowered by a
      "dec al" then stored, which the hook skips: for a bullet or a stick to
      the store (al unchanged), for a life to where the program goes on
      while lives are left (the "jnz" after the store);
    - Invulnerability: every jump or call into the routine of Rick's death
      (the one each lethal-tile test, "test cl,0x4", leads to) follows a
      conditional jump past it, to the path where nothing hit; the hook
      takes that path."""
    order = sorted(insn)
    def after(o):
        k = order.index(o) + 1
        while insn[order[k]].mn == "nop":
            k += 1
        return insn[order[k]]
    def before(o):
        k = order.index(o) - 1
        while insn[order[k]].mn == "nop":
            k -= 1
        return insn[order[k]]
    top = [insn[o] for o in order[:40]]
    names = [i.text()[len("mov byte ["):-len("],0x6")] for i in top
             if i.text().startswith("mov byte [0x") and i.text().endswith("],0x6")][:3]
    if len(names) != 3:
        raise ValueError("RICK.%s: no lives, bullets and dynamite at the start" % card)
    hooks = []
    for n, var in enumerate(names):
        decs = [o for o in order if insn[o].text() == "dec al" and after(o).text() == "mov byte [%s],al" % var]
        if len(decs) != 1:
            raise ValueError("RICK.%s: %d decrements of %s" % (card, len(decs), var))
        st = after(decs[0])
        if n == 0:
            j = after(st.at)
            if j.mn != "jnz":
                raise ValueError("RICK.%s: no jnz after the lives' store" % card)
            hooks.append((decs[0], ("trainer", j.target)))
        else:
            hooks.append((decs[0], ("trainer", st.at)))
    tests = [after(after(o).at) for o in order if insn[o].text() == "test cl,0x4"]
    death = {i.target for i in tests if i.mn == "jmp"}
    if len(death) != 1:
        raise ValueError("RICK.%s: no single death routine" % card)
    death = death.pop()
    for o in order:
        i = insn[o]
        if i.mn in ("jmp", "call") and getattr(i, "target", None) == death:
            c = before(o)
            if c.mn not in CCN or c.target <= o:
                raise ValueError("RICK.%s: no jump past the death at %04x" % (card, o))
            hooks.append((o, ("invulnerable", c.target)))
    if sum(1 for _, k in hooks if k[0] == "invulnerable") < 8:
        raise ValueError("RICK.%s: fewer death branches than expected" % card)
    return hooks, [int(v, 16) for v in names]


def emit(insn, card):
    """one C function per 256-byte page, so that compilers keep each
    function small: a jump within the page is a goto, any other returns to
    the dispatcher with the ip set"""
    known = set(insn)
    pre = card.lower()
    hooks = {}
    for at, kind, want in HOOKS[card]:
        if at not in insn or insn[at].text() != want:
            raise ValueError("RICK.%s: no '%s' at %04x for the %s hook" % (card, want, at, kind))
        hooks[at] = kind
    for at, kind in cheat_hooks(insn, card)[0]:
        hooks[at] = kind

    def label(o):
        return "L_%04x" % o

    def go(o, here):
        if o in known and o >> 8 == here:
            return "goto %s;" % label(o)
        return "return 0;"

    def one(i):
        n = (i.at + i.len) & 0xffff
        here = i.at >> 8
        tick = "if (pc86_tick()) return 0;"
        out = ["%s: /* %04x %s */" % (label(i.at), i.at, i.text())]
        k = hooks.get(i.at)
        if k == "menu" or k == "level":
            out.append("  pc_hook_menu(%d);" % (k == "menu"))
        elif k:
            t = k[1]
            fn = {"jump": "pc_hook_no_jump", "trainer": "pc_hook_trainer", "invulnerable": "pc_hook_invulnerable"}[k[0]]
            out.append("  if (%s()) { c.ip = 0x%x; %s %s }" % (fn, t, tick, go(t, here)))
        mn = i.mn
        if mn in CCN:
            t = i.target
            out.append("  if (pc86_cond(%d)) { c.ip = 0x%x; %s %s } c.ip = 0x%x; %s %s" % (
                CCN.index(mn), t, tick, go(t, here), n, tick, go(n, here)))
        elif mn in ("loop", "loope", "loopne"):
            cnd = {"loop": "1", "loope": "(c.flags & F_ZF)", "loopne": "!(c.flags & F_ZF)"}[mn]
            t = i.target
            out.append("  c.r[1]--; if (c.r[1] && %s) { c.ip = 0x%x; %s %s } c.ip = 0x%x; %s %s" % (
                cnd, t, tick, go(t, here), n, tick, go(n, here)))
        elif mn == "jcxz":
            t = i.target
            out.append("  if (!c.r[1]) { c.ip = 0x%x; %s %s } c.ip = 0x%x; %s %s" % (t, tick, go(t, here), n, tick, go(n, here)))
        elif mn == "jmp":
            out.append("  c.ip = 0x%x; %s %s" % (i.target, tick, go(i.target, here)))
        elif mn == "call":
            out.append("  pc86_push(0x%x); c.ip = 0x%x; %s %s" % (n, i.target, tick, go(i.target, here)))
        elif mn == "jmpi":
            out.append("  c.ip = %s; %s return 0;" % (cop(i.ops[0], 1), tick))
        elif mn == "calli":
            out.append("  { uint16_t t = %s; pc86_push(0x%x); c.ip = t; } %s return 0;" % (cop(i.ops[0], 1), n, tick))
        elif mn == "jmpf":
            out.append("  c.s[1] = 0x%x; c.ip = 0x%x; %s return 0;" % (i.far[0], i.far[1], tick))
        elif mn == "callf":
            out.append("  pc86_push(c.s[1]); pc86_push(0x%x); c.s[1] = 0x%x; c.ip = 0x%x; %s return 0;" % (n, i.far[0], i.far[1], tick))
        elif mn == "ret":
            extra = " c.r[4] += 0x%x;" % i.ops[0][1] if i.ops else ""
            out.append("  c.ip = pc86_pop();%s %s return 0;" % (extra, tick))
        elif mn == "retf":
            extra = " c.r[4] += 0x%x;" % i.ops[0][1] if i.ops else ""
            out.append("  c.ip = pc86_pop(); c.s[1] = pc86_pop();%s %s return 0;" % (extra, tick))
        elif mn == "iret":
            out.append("  c.ip = pc86_pop(); c.s[1] = pc86_pop(); c.flags = pc86_pop(); %s return 0;" % tick)
        elif mn in ("mul", "imul", "div", "idiv"):
            out.append("  c.ip = 0x%x; if (pc86_muldiv(%d, %s, %d)) { %s return 0; } %s %s" % (
                n, ["mul", "imul", "div", "idiv"].index(mn), cop(i.ops[0], width(i)), width(i), tick, tick, go(n, here)))
        elif mn == "int":
            out.append("  c.ip = 0x%x; pc86_int(0x%x); %s return 0;" % (n, i.ops[0][1], tick))
        else:
            b = body(i)
            if b is None:
                raise ValueError("no translation for %s at %04x" % (i.text(), i.at))
            out.append("  %s c.ip = 0x%x; %s %s" % (b, n, tick, go(n, here)))
        return out

    pages = {}
    for o in sorted(insn):
        pages.setdefault(o >> 8, []).append(insn[o])
    funcs = []
    for key in sorted(pages):
        name = "%s_page_%02x" % (pre, key)
        f = ["static int %s(void)\n{" % name, "  switch (c.ip) {"]
        for i in pages[key]:
            f.append("  case 0x%x: goto %s;" % (i.at, label(i.at)))
        f.append("  default: return 2;")
        f.append("  }")
        for i in pages[key]:
            f += one(i)
        f.append("}")
        funcs.append((key, name, f))
    return funcs


HEADER = """/*
 * xrick-libretro: the MS-DOS release's %s program (RICK.%s, r890807, unpacked),
 * translated into C by tools/make_pc_engine.py (ROADMAP, "MS-DOS version";
 * plan approved by Andrea on 2026-12-14). Generated: do not edit; change the
 * tool and regenerate.
 *
 * One label per 8086 instruction of the code segment (CS = 0x%04x), on the
 * state and memory of cpu86.h.
 */
"""

CARD_NAMES = {"CGA": "CGA", "EGA": "EGA", "TND": "Tandy"}


def program_c(prog):
    insn = translate(prog)
    csv = LOAD + prog.cs
    funcs = emit(insn, prog.card)
    pre = prog.card.lower()
    c = [HEADER % (CARD_NAMES[prog.card], prog.card, csv), "#include <stddef.h>", '#include "cpu86.h"',
         '#include "pc_program.h"', "", "#define c pc86", ""]
    for _, _, f in funcs:
        c += f
        c.append("")
    names = {key: name for key, name, _ in funcs}
    c.append("static int (*const %s_pages[256])(void) = {" % pre)
    row = [names.get(k, "NULL") for k in range(256)]
    for k in range(0, 256, 8):
        c.append("  " + ", ".join(row[k:k + 8]) + ",")
    c.append("};")
    c.append("")
    c.append("int pc_program_run_%s(void)\n{" % pre)
    c.append("  for (;;) {")
    c.append("    int (*page)(void);")
    c.append("    if (pc86_stop) return 0;")
    c.append("    if (c.s[1] != 0x%x) return 1;   /* outside the program: the host */" % csv)
    c.append("    page = %s_pages[c.ip >> 8];" % pre)
    c.append("    if (!page || page()) return 2;   /* no instruction here */")
    c.append("  }")
    c.append("}")
    return "\n".join(c) + "\n", insn


def code_ranges(prog, insn=None):
    """[(from, to)] image offsets of the translated instructions' bytes"""
    insn = insn or translate(prog)
    base = prog.cs * 16
    offs = sorted(set(base + i.at + k for i in insn.values() for k in range(i.len)))
    r = []
    for o in offs:
        if r and r[-1][1] == o:
            r[-1][1] = o + 1
        else:
            r.append([o, o + 1])
    return [tuple(x) for x in r]


def program_data(prog):
    """the package member of a card: the program as a plain EXE, its
    translated code zeroed"""
    image = bytearray(prog.image)
    for lo, hi in code_ranges(prog):
        image[lo:hi] = bytes(hi - lo)
    return prog.exe(bytes(image))


def code_map_header(progs):
    lines = ["/*",
             " * xrick-libretro: GENERATED by tools/make_pc_engine.py -- do not edit.",
             " *",
             " * The bytes of the MS-DOS release's programs (unpacked load images) that",
             " * pc_program_<card>.c translates, as [from, to) image offsets: zeroed in",
             " * data.pc.zip's members, and checked zero there by the loader. Offsets",
             " * only.",
             " */",
             "",
             "#ifndef PC_CODE_MAP_H",
             "#define PC_CODE_MAP_H",
             "",
             "#define PC_LOAD_SEG 0x%x" % LOAD,
             "#define PC_DATA_SEG 0x%x   /* DS, relocated */" % (LOAD + DATA_SEG),
             ""]
    for card in pcz.CARDS:
        p = progs[card]
        rs = code_ranges(p)
        v = card.lower()
        lines.append("#define PC_%s_CS 0x%x   /* before relocation */" % (card, p.cs))
        lines.append("#define PC_%s_IP 0x%x" % (card, p.ip))
        lv, bu, bo = cheat_hooks(translate(p), card)[1]
        lines.append("#define PC_%s_LIVES 0x%x   /* the counters, in the data segment */" % (card, lv))
        lines.append("#define PC_%s_BULLETS 0x%x" % (card, bu))
        lines.append("#define PC_%s_BOMBS 0x%x" % (card, bo))
        lines.append("#define PC_CODE_%s_N %d" % (card, len(rs)))
        lines.append("static const unsigned int pc_code_%s[PC_CODE_%s_N][2] = {" % (v, card))
        row = ["{ 0x%05x, 0x%05x }" % r for r in rs]
        for k in range(0, len(row), 4):
            lines.append("  " + ", ".join(row[k:k + 4]) + ",")
        lines.append("};")
        lines.append("")
    lines += ["#endif /* PC_CODE_MAP_H */", ""]
    return "\n".join(lines)


def main_():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--disk", required=True)
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--list", action="store_true")
    a = ap.parse_args()
    try:
        progs = pcz.programs_of(a.disk)
    except (pcz.DataError, OSError) as e:
        sys.exit("error: %s" % e)
    outputs = []
    for card in pcz.CARDS:
        text, insn = program_c(progs[card])
        if a.list:
            for o in sorted(insn):
                print("%s %04x %s" % (card, o, insn[o].text()))
            continue
        print("RICK.%s: %d instructions, %d bytes of code" % (card, len(insn), sum(i.len for i in insn.values())), file=sys.stderr)
        outputs.append((os.path.join(OUT_DIR, "pc_program_%s.c" % card.lower()), text))
    if a.list:
        return
    outputs.append((os.path.join(OUT_DIR, "pc_code_map.h"), code_map_header(progs)))
    if a.check:
        for path, want in outputs:
            old = open(path).read() if os.path.exists(path) else ""
            if old != want:
                sys.exit("%s differs from the generated file" % path)
        print("ok")
        return
    os.makedirs(OUT_DIR, exist_ok=True)
    for path, want in outputs:
        with open(path, "w") as f:
            f.write(want)
        print("wrote %s" % os.path.relpath(path, ROOT), file=sys.stderr)


if __name__ == "__main__":
    main_()
