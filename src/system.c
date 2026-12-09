/*
 * xrick/src/system.c
 *
 * Copyright (C) 1998-2002 BigOrno (bigorno@bigorno.net). All rights reserved.
 *
 * The use and distribution terms for this software are contained in the file
 * named README, which can be found in the root of this distribution. By
 * using this software in any fashion, you are agreeing to be bound by the
 * terms of this license.
 *
 * You must not remove this notice, or any other, from this software.
 */

#include <stdlib.h>

#include "system.h"

#include "state.h"

/*
 * Return number of milliseconds elapsed since the session started.
 *
 * xrick-libretro: counted in frames (sys_frame(), once per retro_run(), at
 * the core's 25 frames a second) and saved in states, instead of the wall
 * clock the reference reads (fcfde36: GetTicks(), gettimeofday()). The
 * screens that wait (title, game over, name entry) then wait the same number
 * of frames whatever the host does, so save states, rewind and run-ahead
 * replay them exactly; the frontend drives the timing. Approved by Andrea on
 * 2026-12-09. Remove only if the core goes back to the reference's clock.
 */
#define SYS_FRAME_MS 40   /* 1000 / XRICK_FPS (libretro-core.c) */

static U32 sys_frames = 0;

U32 sys_gettime(void)
{
  return sys_frames * SYS_FRAME_MS;
}

void sys_frame(void)
{
  sys_frames++;
}

void sys_serialize(serial_t *s)
{
  serial_u32(s, &sys_frames);
}

/*
 * Initialize system
 *
 * ret: 0 on success, -1 on failure
 *
 * NOTE no atexit() and no signal() here. This is a libretro core: atexit()
 * handlers registered from a dlopen()ed object are left dangling once the
 * frontend dlclose()s us, and hijacking SIGINT/SIGTERM steals them from the
 * host application.
 */
int sys_init(int argc, char **argv)
{
	sys_frames = 0;

	if (sysarg_init(argc, argv) == -1)
		return -1;

	sysvid_init();
#ifdef ENABLE_SOUND
	if (sysarg_args_nosound == 0)
		syssnd_init();
#endif
	return 0;
}

/*
 * Shutdown system
 */
void sys_shutdown(void)
{
#ifdef ENABLE_SOUND
	syssnd_shutdown();
#endif
	sysvid_shutdown();
}

/* eof */
