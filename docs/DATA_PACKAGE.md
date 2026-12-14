# Game data packages

The core reads its game data from the frontend's system directory:

| File | Needed | Content |
| --- | --- | --- |
| `system/xrick/data.zip` | always, unless a disk image is the content | The reference game data (upstream xrick's package): pictures, and the Atari ST version's sounds as WAV files. This repository's copy adds the Atari ST release's sound driver and samples (`st_sound.bin`). |
| `system/xrick/data.amiga.zip` | for Game Version = Amiga | The Amiga release's sound driver and samples. |

Both files are in the root of this repository. An image of an original
disk, loaded as content, can replace them (see "Disk images").

## data.amiga.zip

One member, `amiga_sound.bin` (114512 bytes, CRC-32 `6c26bf2a`, SHA-1
`584eaed22f3cfc7ee0da2c9c454e70473b53922a`): the sound driver of the Amiga
release of *Rick Dangerous*, with its tables and variables (Amiga chip RAM
$3ef32-$40166, 4660 bytes), followed by its samples ($4761c-$62338, 109852
bytes), as they are before the driver first runs.

The member is deflated (level 9) with a fixed timestamp and attributes, so the
zip is reproducible with the same zlib: 86566 bytes, SHA-1
`b7036ce78ec4d4a2940e1f9f9f565767d66b1295` (zlib 1.2.12).
`libretro/core/data_amiga_manifest.h` records the member's name, size and
CRC-32. The core lists Amiga under Game Version only when the zip's central
directory matches it, and checks the CRC again when it reads the member at
load; a package that fails then runs the Atari ST version with a message.

## How the Amiga version plays it

`libretro/core/amiga_snd.c` runs the driver with a model of Paula
(`libretro/core/paula.c`, from xrick2-libretro), in real time, in one of two
ways (the Sound Driver option, applied at once):

- Native (the default): the driver ported to C, `libretro/core/amiga_drv.c`.
  Each of its routines is one of the driver's, read on its code; it keeps the
  driver's variables in a copy of the driver's block, at the same addresses
  and in the same format, reads the tables and samples there, and writes
  Paula's registers in the same order;
- Emulated 68000: the driver and samples at their Amiga addresses in the RAM
  of a 68000 (Musashi, `deps/musashi`, run by `libretro/core/snd_host.c`),
  the driver unmodified.

The two give the same output sample for sample and leave the same block, so
a save state from one loads in the other and a switch while playing goes on
where it was (`tests/amiga_drv_test.c` checks this against the 68000). The
driver is called the same way in both:

- at load, as the game's boot does: install the audio interrupt handler,
  then stop all;
- every 1/50 s of output (the PAL vertical blank), the driver's tick;
- whenever Paula raises the audio interrupt, the driver's handler;
- the engine's sound calls become calls to the driver's play routine with
  the Amiga game's arguments: the sound id and d1.

The arguments, measured on the Amiga release's code (its calls to the play
routine):

| Sound | d1 |
| --- | --- |
| pad, jump, stick, walk, crawl, dynamite fuse, Rick's death, empty gun click | 1: channel 3 (left) |
| bonus, box, special bonus start, entity wake-up sounds, enemy death, box blast | 0: next of channels 0, 1, 2 (left, right, right) |
| gun shot, dynamite blast | both, 1 then 0 |
| title tune (repeated) | 1: repeat |
| level tunes, game over, special bonus end, entity 7 | 0: once |

Everything else is the driver's own: a new sound cuts the one on its channel,
no effect starts while a tune plays, a tune that starts takes channels 1-3,
a tune that ends stops every channel, the envelopes and the tunes' sequencing.
Paula's output is mixed with the Amiga Stereo Separation option (100%: channels
0 and 3 left, 1 and 2 right) and clipped to 16 bits at PUAE's level.

The engine stops a tune with `game_stopmusic()`; that becomes the driver's
stop all, as the Amiga game has no other stop. The engine's `ent8.wav` has no
Amiga sound: the entity that plays it on the Atari ST plays the gun shot on
the Amiga.

The Amiga's entity sound table differs from the reference's in eight entries
(engine entity numbers 33, 50, 51, 57, 59, 61, 64 and 70; the Amiga table has
one more row after 67, which no map uses); the core swaps them in while the
Amiga version runs. Entity 57 plays the gun shot, the others play ent0 or ent1
where the reference plays ent5, ent6 or ent8. Not modelled: entries with bit 7
set (59 and 64) also replay their sound each time the Amiga runs their path
again; the engine re-arms such entities and replays the sound when they are
triggered again, so the difference is only in timing.

Save states (state version 2) hold the driver's block of RAM, Paula's state
and the tick phase; the 68000 is idle between calls, so its registers are not
needed. The driver writes nowhere else (checked by rendering every sound). A
state records the Game Version and loads only into the same one.

The Atari ST version does not use any of this; see below.

### The driver

| Entry | Address |
| --- | --- |
| stop all | $3ef32 |
| play (d0 = id, d1 = Rick's channel / repeat) | $3ef7a |
| tick, once per VBL | $3f028 |
| install the level-4 (audio) interrupt handler at $70 | $3f152 |
| id table, 8 bytes per id | $3f06e |
| sample table, 14 bytes per sample | $3fffa |
| music flag, tune id | $3f14e, $3f151 |
| silence buffer (finished one-shot samples) | $3f85a |

| Sound | Amiga id | Sound | Amiga id |
| --- | --- | --- | --- |
| tune0-tune4 (levels) | 0-4 | stick | 11 |
| tune5 (title) | 5 | walk | 12 |
| gameover | 6 | crawl | 13 |
| sbonus2 | 7 | jump | 14 |
| bullet | 8 | pad | 15 |
| bombshht | 9 | box | 16 |
| explode | 10 | bonus | 17 |
| sbonus1 | 18 | die | 19 |
| ent0-ent6 | 20-26 | ent7 | 27 |

Ids 0-7 and 27 are music (three voices, channels 1-3); ids 8-26 are effects,
sample id - 1 at period 716 (about 4954 Hz).

## data.zip's st_sound.bin

One member added to upstream's `data.zip`, after its 30 members, which are
kept byte for byte: `st_sound.bin` (24991 bytes, CRC-32 `16d1c9f8`, SHA-1
`a99f2ee4b0cbfbcbfd6583ba570f6a0821283f30`), the sound driver of the Atari ST
release of *Rick Dangerous* (Firebird), with its tables and variables (Atari
ST RAM $3464e-$365ac, 8030 bytes), followed by its three samples
($3d9c4-$41c05, 16961 bytes), as they are before the driver first runs.

The member is deflated (level 9) with a fixed timestamp and attributes, so the
zip is reproducible with the same zlib: 1477298 bytes, SHA-1
`db4aadc530968ea26cacbf415b155d20c071ab6b` (zlib 1.2.12; upstream's is
1457440 bytes, SHA-1 `ecfc092fe6371dbf38e238a8ba5f90785b5db52d`).
`libretro/core/data_st_manifest.h` records the member's name, size and
CRC-32. In the Atari ST version the core plays the driver when `data.zip`'s
central directory lists the member with that size and CRC-32, and checks the
CRC again when it reads it at load; without the member it plays the WAVs, as
the reference does, and a member that fails the read gets a message and the
WAVs. The reference core ignores the member.

## How the Atari ST version plays it

`libretro/core/st_snd.c` runs the driver with a YM2149 at $ff8800 and an
MFP 68901 at $fffa00 (AtariAudio's, `deps/atariaudio`, behind
`libretro/core/st_chips.cpp`), in real time, as the Amiga version does: ported
to C (`libretro/core/st_drv.c`, Native, the default), reaching the chips
through the same bus accesses as the 68000 (read-modify-writes included), or
unmodified at its Atari ST addresses in the RAM of the same 68000 host
(Emulated 68000). The two give the same output sample for sample and the same
block (`tests/st_drv_test.c`). The driver is called this way:

- at load, as the game's boot does: install the Timer A handler, then stop
  all;
- every 1/50 s of output (the game's vertical blank handler), the driver's
  tick;
- whenever Timer A fires, its handler, which plays the samples: each byte
  (unsigned, 0 ends the sample) becomes three writes to the YM's volume
  registers from the driver's table; the samples run at 2457600 / 100 / 5 =
  4915 Hz;
- the engine's sound calls become calls to the driver's play routine with
  the Atari ST game's arguments, the sound id and d1, which are the Amiga
  game's (the table above): d1 = 1 puts an effect on the YM's channel C,
  d1 = 0 on channels A and B in turn; d1 = 1 repeats a tune; the samples
  ignore it.

Everything else is the driver's: a new sound cuts the one on its channel,
no effect starts while a tune or a sample plays, a tune stops a sample, a
tune that ends stops everything, the envelopes and the tunes' sequencing.
The output is AtariAudio's, raised by 4/3 to about Hatari's level, mono.

The tunes play at the original's speed: the title tune repeats every 59.4 s,
59.2 s in Hatari, where the reference's `tune5.wav` lasts 49.7 s. The WAVs,
recorded from the Atari ST version, run about 17% fast; their samples are the
release's at the right length.

The engine's sounds map to the Amiga ids, plus `ent8.wav`, which is the
driver's sound 28; the Atari ST's entity sound table is the reference's.

Save states (state version 3) hold the driver's block of RAM, the YM2149 and
MFP objects as bytes (this build's layout; AtariAudio's YM has one pointer,
rebuilt after a load) and the tick phase. The driver writes nowhere else but
the Timer A vector, which it sets once at load (checked by running every
sound). A state records whether the driver played and loads only into the
same sound.

### The driver

| Entry | Address |
| --- | --- |
| stop all | $3464e |
| play (d0 = id, d1 = channel C / repeat) | $3470c |
| tick, once per VBL | $3484a |
| install the Timer A handler at $134, enable Timer A | $34a44 |
| Timer A handler (samples) | $34a60 |
| id table, 8 bytes per id (type: 0 tune, 1 YM effect, 2 sample) | $34946 |
| Timer A control and data per sample rate | $34a2e |
| mode (1: a tune plays), tune id | $34a40, $34a43 |

The ids are the Amiga's (0-7 and 27 tunes, 8-26 effects) plus 28, `ent8`.
Ids 8 (gun shot), 10 (blast) and 19 (Rick's death) are the samples, at
$3d9c4 (7530 bytes), $3f730 (4277 bytes) and $407e6 (5150 bytes).

## Disk images

Instead of the packages, each version can take its sound driver from an image
of its original disk, loaded as content: the Atari ST version from the
Firebird disk (`libretro/core/st_disk.c`), the Amiga version from the
original release's (`libretro/core/amiga_disk.c`). Nothing else comes from
the disk: the graphics, maps and palette are compiled into the core.

### Atari ST

The disk is single-sided, 80 tracks of 10 sectors, protected by Rob
Northen's Copylock. Its boot sector loads a loader (sectors 482-489), which
reads the GEMDOS program file (sectors 20-481) through a sector hook. The
program is encrypted twice:

- layer 1, the hook: for each sector, a key `d` = `$4ce5c6de` with its low
  word plus the logical sector number; for each long word `c`, `d` is shifted
  left by one, plus 1 if bit 1 xor bit 21 of the shifted value is set, then
  the plain long word is `p = c + d`, and `d += p`. The key is the value the
  Copylock routine yields; it is a constant, so the protection track is
  neither read nor needed;
- layer 2, the game's own, one stream over the program text from layer-1
  offset `$2d218`: `d` = `$2648a08a` for the first long word, then
  `d = ((d + p_prev) << 1)`, plus 1 if bit 10, and `p = c + d`.

The decrypted text holds the driver (text offset `$29bf8`, 8030 bytes) and the
samples (16961 bytes, at Atari ST $3d9c4 once loaded), and the program's
GEMDOS fixup table. The driver's absolute addresses are relocated through that
table to the text base TOS 1.04 gives the game ($aa56); the result is
`st_sound.bin`, byte for byte, and the core accepts it only with the
manifest's size and CRC-32. Only sectors 361-481 are read, so any image whose
sectors there are intact works: raw `.st`, MSA and Pasti `.stx` (the readers
come from xrick2-libretro), or a zip holding one. The image is recognised
from its content.

`tests/st_disk_test.c` builds a synthetic disk the same way, with the inverse
of both layers, and checks the decoding, the three image formats and the
refusal of truncated or malformed images.

### Amiga

The ADF holds no AmigaDOS filesystem. The boot block loads a first Copylock
stage; the trackloader (sector 22) then reads 842 sectors from sector 100 to
$152e0. That program starts with a second Copylock, which decrypts the rest
in place and moves the program down by $d04 (no relocation). The encryption
is one stream of long words from program offset `$d00` to `$4bf60`: `d` =
`$007e3376` for the first, then `d = ((d + p_prev) << 1)`, plus 1 if bit 12
xor bit 22, and the plain long word is `p = c + d`. Beyond `$4bf60` the
program's data is zeros. The key is a constant: the protection is not run and
its key track (cylinder 0, head 1) is not read.

`amiga_sound.bin` is then the driver ($3ef32-$40166) and the samples
($4761c-$62338) at their final addresses, byte for byte; the core accepts it
only with the manifest's size and CRC-32. The No-Intro IPF "Rick Dangerous
(Europe)" is read through capsimg (`libretro/core/ipf.c`, ported from
xrick2-libretro): the user's `capsimg.so` or `capsimg.dll` in the system
directory, loaded at run time as PUAE does, gives the tracks, whose standard
sectors make the ADF.

The other known Amiga dumps hold the game unencrypted:

| Dump | Where the driver and samples lie | Bytes restored |
|------|----------------------------------|----------------|
| MicroStyle re-release, SPS 2294 (No-Intro "(Level Select) (Alt)", MAME rickdang; TOSEC "(MicroStyle)[t +11 Flashtro][level select]") | plain sectors, 2 runs | 28 |
| MicroStyle re-release, SPS 2372 (No-Intro "(Unlimited Lives) (Alt 2)", MAME rickdangb) | plain sectors, 21 runs | 0 |
| Kixx re-release, SPS 3042, disk 1 (No-Intro "(Amiga + PC) (Budget - Kixx)") | AmigaDOS file `RD1`, RNC method 1 | 28 |
| TOSEC [cr Band][t +3 Band] | AmigaDOS file, read as plain sectors, 213 runs | 0 |
| TOSEC [cr Flashtro][t +11 Flashtro], and its [m NTSC trainer] | plain sectors, 4 runs | 47 |
| TOSEC [cr QTX], [a], [h ACU], [h Orion] (2), [h Piranhas], [h TFS], [t +4 Setrox] | AmigaDOS file `rickdangrous`, Quartex cruncher (Setrox: without its hunk header) | 0 |
| TOSEC [cr QTX][t +5 Trilogy] | AmigaDOS file, Trilogy's cruncher (Huffman, then LZ and pairs, then runs) | 0 |
| TOSEC [cr QTX][t +3 Top Swap][v Byte Bandit 1] | AmigaDOS file, Tetragon's ByteKiller variant, then runs | 0 |
| TOSEC [cr OCL][t +4 OCL], [a], [a2] | AmigaDOS file, OCL's cruncher | 0 |
| TOSEC [cr OCL][f AGA TBC][t +5 TBC] | AmigaDOS file, the TBC trainer's cruncher | 0 |
| TOSEC [cr][t +5 AFL - Genesis], and its [v Byte Bandit 1] | AmigaDOS file, ByteKiller | 127 |

The 28 bytes are the driver's sample table, as these releases move the
samples by 16 bytes; AFL-Genesis's 127 overwrite a text the samples carry.
The TOSEC [cr] keeps the original's encrypted program byte for byte (its
boot block holds the Copylock key) and is read as the original.
`libretro/core/amiga_unpack.c` reads the AmigaDOS files and unpacks RNC
method 1 and the crackers' crunchers, each ported from its dump's code and
found by its first 16 bytes and the CRC-32 of its code (the crackers' 68000
code, not game data).
`libretro/core/amiga_variants.h`, generated by `tools/make_amiga_variants.py`
from the original's `amiga_sound.bin` and the dumps' ADFs, records the runs
and the original bytes of the changed places, which the core writes back; the
CRC check still decides. These 230 bytes are the only game data in a source
file, the same exception as xrick2-libretro's crack table, approved by Andrea
on 2026-12-09.

All the TOSEC dumps are read. The WHDLoad install (v1.3) is an LhA archive, not a disk image.
`tests/amiga_disk_test.c` checks the decoding on a synthetic ADF.

## Regenerating data.amiga.zip

Maintainer tools, Python standard library and a C compiler; not needed to
build or use the core.

The Amiga disk's main program is protected and encrypted (Rob Northen
Copylock), so the sound data cannot be read from a fixed place on the disk as
it can for Rick Dangerous 2. It is captured from the running game instead:

1. `tools/extract_amiga_sound.py` boots the disk in the PUAE libretro core
   (stock A500, Kickstart 1.3, no input) through `tools/amiga/puae_chipdump.c`,
   dumps chip RAM every 10 frames while the program decrypts itself, and takes
   the two ranges from the first dump in which both match their recorded
   CRC-32 and SHA-1. It needs the PUAE core, and a system directory with
   `kick34005.A500` and, for an IPF image, `capsimg`.

       tools/extract_amiga_sound.py --image "Rick Dangerous (Europe).zip" \
           --core .../puae_libretro.dylib --system .../system --output amiga_sound.bin

   Reference dump: No-Intro `Rick Dangerous (Europe).ipf` (CRC-32 `7287f6b9`).

2. `tools/make_data_amiga_zip.py` checks `amiga_sound.bin` and writes
   `data.amiga.zip` and the manifest header.

       tools/make_data_amiga_zip.py --sound amiga_sound.bin
       tools/make_data_amiga_zip.py --check   # the zip and header against the reference

Disk images and captures are not part of the repository.

## Regenerating data.zip's st_sound.bin

Maintainer tools, Python standard library and a C compiler; not needed to
build or use the core.

The Atari ST disk boots its own loader (no file system) and assembles the
game in RAM as it loads, using the driver's place as a buffer on the way, so
the sound data is captured from the running game:

1. `tools/extract_st_sound.py` boots the disk in the Hatari libretro core
   (stock ST, the system directory's TOS, no input) through
   `tools/st/hatari_ramdump.c`, which saves the two ranges whenever they
   change, and takes them from the first moment at which both match their
   recorded CRC-32 and SHA-1: after loading, a few frames before the driver
   first runs. It needs the Hatari core and a system directory with the TOS
   image the core loads by default (checked with TOS 1.04).

       tools/extract_st_sound.py --image rick_dangerous_firebird.zip \
           --core .../hatari_libretro.dylib --system .../system --output st_sound.bin

   Reference dump: "Rick Dangerous - Firebird (UK) (France).stx" (Pasti, in
   a zip with SHA-1 `09b13d85563501da6982d4767c6cdd4a9f2aa828`). Another
   dump, a single-program conversion (`AUTO\RICKST.PRG`), holds the same
   driver built for other addresses and the same samples.

2. `tools/make_data_zip.py` checks `st_sound.bin` and upstream's `data.zip`,
   writes the new `data.zip` and the manifest header.

       tools/make_data_zip.py --base data.upstream.zip --sound st_sound.bin
       tools/make_data_zip.py --check   # data.zip and header against the reference

Disk images, TOS images and captures are not part of the repository.
