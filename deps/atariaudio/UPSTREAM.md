# AtariAudio

Arnaud Carré's Atari Audio Library v1.10 ("small & accurate ATARI-ST audio
emulation"), MIT licence (`LICENSE`). The Atari ST version's sound
(`libretro/core/st_snd.c`) uses its YM2149 (`ym2149c.*`, `ym2149_tables.h`)
and its MFP 68901 timers (`Mk68901.*`) to play the Atari ST release's own
sound driver.

- Source: the copy in xrick (zpqrtbnk/xrick, `xrick/src/audio_engine/`) at
  `b393513`, as integrated in xrick2-libretro (whose `xrick/src/audio_engine/`
  these files are taken from). Only the five files above are vendored; the
  rest of the library (its machine, the STE DAC, its own Musashi) is not
  needed.
- `ym2149c.h` and `ym2149c.cpp` carry xrick2-libretro's local change (marked
  "local change"): `RestorePointers()`, which rebuilds the envelope pointer
  after a save state copies the object as bytes.
- `Mk68901.cpp`: the include of `external/Musashi/m68k.h` is removed (marked
  "local change"); nothing in the file uses it.
- Other content is unchanged.
