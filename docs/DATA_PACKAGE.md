# Game data packages

The core reads its game data from the frontend's system directory:

| File | Needed | Content |
| --- | --- | --- |
| `system/xrick/data.zip` | always | The reference game data (upstream xrick's package): pictures, and the Atari ST version's sounds as WAV files. |
| `system/xrick/data.amiga.zip` | for Game Version = Amiga | The Amiga release's sound driver and samples. |

Both files are in the root of this repository.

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

`libretro/core/amiga_snd.c` puts the driver and samples at their Amiga
addresses in the RAM of a 68000 (Musashi, `deps/musashi`, run by
`libretro/core/snd_host.c`) with a model of Paula (`libretro/core/paula.c`,
from xrick2-libretro), and runs the driver unmodified, in real time:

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

The Atari ST version is unchanged: the reference mixer and data.zip's WAVs.
The 68000 host is written so that the Atari ST's own driver (with a YM2149)
can later use it too; see `ROADMAP.md`.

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
