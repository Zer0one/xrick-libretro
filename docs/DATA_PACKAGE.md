# Game data packages

The core reads its game data from the frontend's system directory:

| File | Needed | Content |
| --- | --- | --- |
| `system/xrick/data.zip` | always | The reference game data (upstream xrick's package): pictures, sounds of the Atari ST version. |
| `system/xrick/data.amiga.zip` | for Game Version = Amiga | The sounds of the Amiga release, rendered from its sound driver. |

Both files are in the root of this repository.

## data.amiga.zip

28 WAV files under the same names as `data.zip` (`sounds/*.wav`). `data.zip`'s
`ent8.wav` has no Amiga counterpart: the entity that plays it on the Atari ST
plays the gun shot on the Amiga. In the Amiga version every other sound comes
from `data.amiga.zip`; `ent8.wav` would still come from `data.zip`, but only a
save state written by the Atari ST version can ask for it.

- 16-bit PCM, 22050 Hz (the core's rate).
- Effects are mono. The Amiga driver plays each effect on one Paula channel,
  chosen by the game, so the core decides the channel and its side.
- Tunes are stereo, as Paula outputs them: channel 3 on the left, channels 1
  and 2 on the right (the driver always plays music on channels 1-3).
- The level is half that of PUAE's A500 output (one channel at full volume
  peaks near +-8192), so that nothing clips in the files; the core doubles it
  when mixing and clips the sum to 16 bits, as PUAE does.
- Each tune is rendered once. The title tune, the only one the game repeats,
  is stored as exactly one period of the driver's own loop: with its repeat
  flag the driver restarts the tune one 50 Hz tick before it would stop
  without it, and the file is the second period, which begins with the notes
  ringing across the restart, so the core's whole-file loop is seamless.
- Members are deflated (level 9) in a fixed order, with a fixed timestamp
  and attributes, so the zip is reproducible with the same zlib.

`libretro/core/data_amiga_manifest.h` records each member's name, size and
CRC-32. The core lists Amiga under Game Version only when the zip's central
directory matches it, and every member is CRC-checked again when it is read.

| | |
| --- | --- |
| Size | 11036180 bytes |
| SHA-1 (zlib 1.2.12, Python 3) | `7dfdf1e42a19e0827a5c4ff724ca3adea5e333f2` |

### How the Amiga version plays it

Measured on the Amiga release's code (its calls to the driver's play routine;
d1 = 1 asks for Rick's channel):

| Sound | Amiga channel |
| --- | --- |
| pad, jump, stick, walk, crawl, dynamite fuse, Rick's death, empty gun click | 3 (left) |
| bonus, box, special bonus, entity wake-up sounds, enemy death, box blast | next of 0, 1, 2 (round robin: left, right, right) |
| gun shot, dynamite blast | both: 3 and the next of 0-2 |
| tunes, game over, special bonus end, entity 7 | 1-3 (music) |

- A new sound on a channel cuts the one playing there.
- No effect starts while a tune plays. A tune that starts cuts channels 1-3
  (an effect on channel 0 plays on); a tune that ends stops every channel.
- The Amiga's entity sound table differs from the reference's in eight
  entries (engine entity numbers 33, 50, 51, 57, 59, 61, 64 and 70); the core
  swaps them in while the Amiga version runs. Entity 57 plays the gun shot,
  the others play ent0 or ent1 where the reference plays ent5, ent6 or ent8.
- The Amiga plays the fuse sound as a click when the gun is fired empty.
- Not modelled: entries with bit 7 set (59 and 64) also replay their sound
  each time the Amiga runs their path again. The engine re-arms such entities
  and replays the sound when they are triggered again, so the difference is
  only in timing.

The Atari ST version is unchanged: the reference mixer, sounds and table.

## Regenerating data.amiga.zip

Maintainer tools, Python standard library and a C/C++ compiler; not needed
to build or use the core.

The Amiga disk's main program is protected and encrypted (Rob Northen
Copylock), so the sound data cannot be read from a fixed place on the disk as
it can for Rick Dangerous 2. It is captured from the running game instead:

1. `tools/extract_amiga_sound.py` boots the disk in the PUAE libretro core
   (stock A500, Kickstart 1.3, no input) through `tools/amiga/puae_chipdump.c`,
   dumps chip RAM every 10 frames while the program decrypts itself, and takes
   the driver and its tables (Amiga $3ef32-$40166, 4660 bytes) and the samples
   ($4761c-$62338, 109852 bytes) from the first dump in which both match their
   recorded CRC-32 and SHA-1. Output: `amiga_sound.bin`, 114512 bytes, SHA-1
   `584eaed22f3cfc7ee0da2c9c454e70473b53922a`. It needs the PUAE core, and a
   system directory with `kick34005.A500` and, for an IPF image, `capsimg`.

       tools/extract_amiga_sound.py --image "Rick Dangerous (Europe).zip" \
           --core .../puae_libretro.dylib --system .../system --output amiga_sound.bin

   Reference dump: No-Intro `Rick Dangerous (Europe).ipf` (CRC-32 `7287f6b9`).

2. `tools/make_data_amiga_zip.py` checks `amiga_sound.bin`, builds
   `tools/amiga/rd1_render.c` against the 68000 emulator (Musashi) of an
   xrick2-libretro checkout (`--xrick2`, default `../xrick2-libretro`) and the
   Paula model in `tools/amiga/paula.c`, runs the unmodified driver for every
   sound and writes `data.amiga.zip` and the manifest header.

       tools/make_data_amiga_zip.py --sound amiga_sound.bin
       tools/make_data_amiga_zip.py --check                       # names, sizes, CRC-32
       tools/make_data_amiga_zip.py --check --sound amiga_sound.bin  # also a fresh render

`amiga_sound.bin`, disk images and captures are not part of the repository.

### The driver

| Entry | Address |
| --- | --- |
| stop all | $3ef32 |
| play (d0 = id, d1 = Rick's channel / repeat) | $3ef7a |
| tick, once per VBL | $3f028 |
| install the level-4 (audio) interrupt | $3f152 |
| id table, 8 bytes per id | $3f06e |
| sample table, 14 bytes per sample | $3fffa |
| silence buffer (finished one-shot samples) | $3f85a |

Ids 0-7 and 27 are music (three voices, channels 1-3); ids 8-26 are effects,
sample id - 1 at period 716 (about 4954 Hz). The renderer ends a tune when the
driver clears its music flag and an effect when every channel plays the
silence buffer: the effects' envelopes never release, so the driver keeps
their voices busy after the sample has run out.

| WAV | Amiga id | WAV | Amiga id |
| --- | --- | --- | --- |
| tune0-tune4 | 0-4 | stick | 11 |
| tune5 (title) | 5 | walk | 12 |
| gameover | 6 | crawl | 13 |
| sbonus2 | 7 | jump | 14 |
| bullet | 8 | pad | 15 |
| bombshht | 9 | box | 16 |
| explode | 10 | bonus | 17 |
| sbonus1 | 18 | die | 19 |
| ent0-ent6 | 20-26 | ent7 | 27 |
