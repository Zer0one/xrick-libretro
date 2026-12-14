#include "libretro.h"
#include "libretro-core.h"
#include "state.h"


 
//TIME
#ifdef __PS3__
#ifdef __PSL1GHT__
#include <sys/systime.h>
#else
#include <sys/sys_time.h>
#include <sys/timer.h>
#define sysGetCurrentTime sys_time_get_current_time
#endif
#elif defined(_WIN32)
#include <windows.h>
#include <mmsystem.h>
#else
#include <sys/types.h>
#include <sys/time.h>
#include <time.h>
#endif

#include "system.h"
#include "control.h"
#include "game.h"

#define SETBIT(x,b) x |= (b)
#define CLRBIT(x,b) x &= ~(b)

//VIDEO
#ifdef FRONTEND_SUPPORTS_RGB565
uint16_t Retro_Screen[WINDOW_WIDTH*WINDOW_HEIGHT];
#else
uint32_t Retro_Screen[WINDOW_WIDTH*WINDOW_HEIGHT];
#endif

//KEYBOARD
char Key_Sate[512];
char Key_Sate2[512];

/* Edge detection latches for the two action buttons. These used to be
 * function statics; they are session state like Key_Sate2 and have to be
 * resettable and serialisable. */
static bool fire_gun_pressed_prev     = false;
static bool set_dynamite_pressed_prev = false;

/* xrick-libretro additions, ported from xrick2-libretro (approved by Andrea
 * on 2026-12-09; reference fcfde36 has none of them):
 * - Start as Fire on the title, the map, game over and name entry, so it
 *   starts the game; in a level it still pauses, but not while the press
 *   that started the level is held (start_held_from_menu, saved in states);
 * - "Modern Controls" (xrick_modern_controls, enabled by default: the
 *   reference mapping below); disabled, ST-style controls in a level: one
 *   Fire button (B, or A) and a free D-Pad, as the Atari ST joystick;
 * - "D-Pad Up Jumps" (xrick_dpad_up_jumps, Modern Controls only, enabled by
 *   default: the reference, where Up jumps). Disabled, only Jump (A) jumps:
 *   up_dpad_only marks a poll whose Up comes from the D-Pad alone, and
 *   e_rick.c drops that Up where it would jump, keeping it at a ladder.
 *   Set by each poll and read by the frame that follows it in retro_run(),
 *   so it is not part of a state. */
static bool modern_controls = true;
static bool dpad_up_jumps   = true;
static bool start_held_from_menu = false;
static U8   up_dpad_only = 0;

void input_set_modern_controls(bool on)
{
   modern_controls = on;
}

void input_set_dpad_up_jumps(bool on)
{
   dpad_up_jumps = on;
}

U8 xrick_libretro_up_is_dpad(void)
{
   return up_dpad_only;
}

static retro_input_state_t input_state_cb;
static retro_input_poll_t input_poll_cb;

void retro_set_input_state(retro_input_state_t cb)
{
   input_state_cb = cb;
}

void retro_set_input_poll(retro_input_poll_t cb)
{
   input_poll_cb = cb;
}

#ifdef _WIN32
#define TIME_WRAP_VALUE	(~(DWORD)0)
/* The first (low-resolution) ticks value of the application */
static DWORD start;
#endif

void StartTicks(void)
{
#ifdef _WIN32
	start = GetTickCount();
#endif
}

long GetTicks(void)
{
#ifdef _WIN32
   DWORD ticks;
   DWORD now = GetTickCount();

   if ( now < start )
      ticks = (TIME_WRAP_VALUE-start) + now;
   else
      ticks = (now - start);

   return(ticks);
#else
#ifndef _ANDROID_

#ifdef __PS3__
   unsigned long	ticks_micro;
   uint64_t secs;
   uint64_t nsecs;

   sysGetCurrentTime(&secs, &nsecs);
   ticks_micro =  secs * 1000000UL + (nsecs / 1000);

   return ticks_micro/1000;
#else
   struct timeval tv;
   gettimeofday (&tv, NULL);
   return (tv.tv_sec*1000000 + tv.tv_usec)/1000;
#endif

#else

   struct timespec now;
   clock_gettime(CLOCK_MONOTONIC, &now);
   return (now.tv_sec*1000000 + now.tv_nsec/1000)/1000;
#endif
#endif
} 

void texture_uninit(void)
{
   memset(Retro_Screen, 0, sizeof(Retro_Screen));
}

void texture_init(void)
{
   memset(Retro_Screen, 0, sizeof(Retro_Screen));
   input_reset();
}

void input_reset(void)
{
   memset(Key_Sate,  0, sizeof(Key_Sate));
   memset(Key_Sate2, 0, sizeof(Key_Sate2));
   fire_gun_pressed_prev     = false;
   set_dynamite_pressed_prev = false;
   start_held_from_menu      = false;
   up_dpad_only              = 0;
}

/*
 * The input layer is edge triggered: Key_Sate2 and the two _prev flags hold
 * what the previous frame saw, and the game only reacts to changes. Restoring
 * a state without them leaves the latches describing a frame that, from the
 * restored game's point of view, never happened - so the very next poll
 * synthesises or swallows a key transition and the run diverges immediately.
 */
void input_serialize(serial_t *s)
{
   U8 t;

   serial_bytes(s, Key_Sate,  sizeof(Key_Sate));
   serial_bytes(s, Key_Sate2, sizeof(Key_Sate2));

   t = (U8)fire_gun_pressed_prev;
   serial_u8(s, &t);
   if (!s->saving) fire_gun_pressed_prev = t ? true : false;

   t = (U8)set_dynamite_pressed_prev;
   serial_u8(s, &t);
   if (!s->saving) set_dynamite_pressed_prev = t ? true : false;

   /* xrick-libretro: Start as Fire (see start_held_from_menu) */
   t = (U8)start_held_from_menu;
   serial_u8(s, &t);
   if (!s->saving) start_held_from_menu = t ? true : false;
}

static void retro_key_down(unsigned short key)
{
   switch (key)
   {
      case XRICK_KEY_UP:
         SETBIT(control_status, CONTROL_UP);
         control_last = CONTROL_UP;
         break;
      case XRICK_KEY_DOWN:
         SETBIT(control_status, CONTROL_DOWN);
         control_last = CONTROL_DOWN;
         break;
      case XRICK_KEY_LEFT:
         SETBIT(control_status, CONTROL_LEFT);
         control_last = CONTROL_LEFT;
         break;
      case XRICK_KEY_RIGHT:
         SETBIT(control_status, CONTROL_RIGHT);
         control_last = CONTROL_RIGHT;
         break;
      case XRICK_KEY_PAUSE:
         SETBIT(control_status, CONTROL_PAUSE);
         control_last = CONTROL_PAUSE;
         break;
      case XRICK_KEY_END:
         SETBIT(control_status, CONTROL_END);
         control_last = CONTROL_END;
         break;
      case XRICK_KEY_ESCAPE:
         SETBIT(control_status, CONTROL_EXIT);
         control_last = CONTROL_EXIT;
         break;
      case XRICK_KEY_SPACE:
         SETBIT(control_status, CONTROL_FIRE);
         control_last = CONTROL_FIRE;
         break;
   }
}

static void retro_key_up(unsigned short key)
{
   switch (key)
   {
      case XRICK_KEY_UP:
         CLRBIT(control_status, CONTROL_UP);
         control_last = CONTROL_UP;
         break;
      case XRICK_KEY_DOWN:
         CLRBIT(control_status, CONTROL_DOWN);
         control_last = CONTROL_DOWN;
         break;
      case XRICK_KEY_LEFT:
         CLRBIT(control_status, CONTROL_LEFT);
         control_last = CONTROL_LEFT;
         break;
      case XRICK_KEY_RIGHT:
         CLRBIT(control_status, CONTROL_RIGHT);
         control_last = CONTROL_RIGHT;
         break;
      case XRICK_KEY_PAUSE:
         CLRBIT(control_status, CONTROL_PAUSE);
         control_last = CONTROL_PAUSE;
         break;
      case XRICK_KEY_END:
         CLRBIT(control_status, CONTROL_END);
         control_last = CONTROL_END;
         break;
      case XRICK_KEY_ESCAPE:
         CLRBIT(control_status, CONTROL_EXIT);
         control_last = CONTROL_EXIT;
         break;
      case XRICK_KEY_SPACE:
         CLRBIT(control_status, CONTROL_FIRE);
         control_last = CONTROL_FIRE;
         break;
   }
}



int SurfaceFormat=3;

#define key_latch(key) \
   if(Key_Sate[key]  && Key_Sate2[key]==0) \
   { \
      retro_key_down(key); \
      Key_Sate2[key] = 1; \
   } \
   else if ( !Key_Sate[key] && Key_Sate2[key]==1 ) \
   { \
      retro_key_up(key); \
      Key_Sate2[key] = 0; \
   }

int Retro_PollEvent(void)
{
   extern bool libretro_supports_bitmasks;
   unsigned int i;
   unsigned joypad_bits;
   unsigned short key = 0;

   bool jump_pressed         = false;
   bool fire_gun_pressed     = false;
   bool set_dynamite_pressed = false;
   bool jab_stick_pressed    = false;

   /* An annoyance - 'Fire Gun' and 'Set Dynamite'
    * will not register correctly unless a directional
    * input is triggered on the frame *after* the fire
    * button is triggered */

   input_poll_cb();

   if (libretro_supports_bitmasks)
      joypad_bits = input_state_cb(0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_MASK);
   else
   {
      joypad_bits = 0;
      for (i = 0; i < (RETRO_DEVICE_ID_JOYPAD_R3+1); i++)
         joypad_bits |= input_state_cb(0, RETRO_DEVICE_JOYPAD, 0, i) ? (1 << i) : 0;
   }

   up_dpad_only = 0;

   /* If we are currently in a menu-type screen,
    * then directions are registered normally and
    * all face buttons trigger a 'fire' input
    * (xrick-libretro: and Start, see start_held_from_menu) */
   if ((game_state == INTRO_MAIN) ||
       (game_state == INTRO_MAP) ||
       (game_state == GAMEOVER) ||
       (game_state == GETNAME))
   {
      key           = XRICK_KEY_UP;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_UP) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_DOWN;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_DOWN) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_LEFT;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_LEFT) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_RIGHT;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_RIGHT) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_SPACE;
      Key_Sate[key] = (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_A)) ||
                      (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_B)) ||
                      (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_Y)) ||
                      (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_X)) ||
                      (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_START)) ? 0x80: 0;
      key_latch(key);

      /* Start pressed here (it starts the game) must not pause the level
       * it leads to: Pause waits for its release */
      if (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_START))
         start_held_from_menu = true;

      fire_gun_pressed_prev     = false;
      set_dynamite_pressed_prev = false;
      return 1;
   }

   /* xrick-libretro: Modern Controls disabled, ST-style controls: the ST
    * joystick, one Fire button (B, or A) and the D-Pad as it is */
   if (!modern_controls)
   {
      key           = XRICK_KEY_UP;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_UP) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_DOWN;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_DOWN) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_LEFT;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_LEFT) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_RIGHT;
      Key_Sate[key] = joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_RIGHT) ? 0x80: 0;
      key_latch(key);

      key           = XRICK_KEY_SPACE;
      Key_Sate[key] = (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_B)) ||
                      (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_A)) ? 0x80: 0;
      key_latch(key);

      fire_gun_pressed_prev     = false;
      set_dynamite_pressed_prev = false;
      goto pause;
   }

   jump_pressed         = (bool)(joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_A));
   fire_gun_pressed     = (bool)(joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_B));
   set_dynamite_pressed = (bool)(joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_Y));
   jab_stick_pressed    = (bool)(joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_X));

   /* Up is triggered when:
    * - 'Jump' is pressed
    * - 'Fire Gun' is pressed (prev and current)
    * - 'Up' is pressed
    * Up is ignored when:
    * - 'Set Dynamite' is pressed
    * - 'Jab Stick' is pressed */
   key           = XRICK_KEY_UP;
   Key_Sate[key] = (jump_pressed ||
                    (fire_gun_pressed && fire_gun_pressed_prev) ||
                    (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_UP))) &&
                   !(set_dynamite_pressed || jab_stick_pressed) ? 0x80: 0;
   key_latch(key);

   /* xrick-libretro: the Up just sent is the D-Pad's alone, not Jump's or
    * Fire Gun's (see up_dpad_only) */
   up_dpad_only = !dpad_up_jumps && Key_Sate[key] &&
                  !(jump_pressed || (fire_gun_pressed && fire_gun_pressed_prev));

   /* Down is triggered when:
    * - 'Set Dynamite' is pressed (prev and current)
    * - 'Down' is pressed
    * Down is ignored when:
    * - 'Jump' is pressed
    * - 'Fire Gun' is pressed
    * - 'Jab Stick' is pressed */
   key           = XRICK_KEY_DOWN;
   Key_Sate[key] = ((set_dynamite_pressed && set_dynamite_pressed_prev) ||
                    (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_DOWN))) &&
                   !(jump_pressed || fire_gun_pressed || jab_stick_pressed) ? 0x80: 0;
   key_latch(key);

   /* Left is triggered when:
    * - 'Left' is pressed
    * Left is ignored when:
    * - 'Fire Gun' is pressed
    * - 'Set Dynamite' is pressed */
   key           = XRICK_KEY_LEFT;
   Key_Sate[key] = (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_LEFT)) &&
                   !(fire_gun_pressed || set_dynamite_pressed) ? 0x80: 0;
   key_latch(key);

   /* Right is triggered when:
    * - 'Right' is pressed
    * Right is ignored when:
    * - 'Fire Gun' is pressed
    * - 'Set Dynamite' is pressed */
   key           = XRICK_KEY_RIGHT;
   Key_Sate[key] = (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_RIGHT)) &&
                   !(fire_gun_pressed || set_dynamite_pressed) ? 0x80: 0;
   key_latch(key);

   /* Fire is triggered when:
    * - 'Fire Gun' is pressed
    * - 'Set Dynamite' is pressed
    * - 'Jab Stick' is pressed
    * Fire is ignored when:
    * - 'Jump' is pressed */
   key           = XRICK_KEY_SPACE;
   Key_Sate[key] = (fire_gun_pressed ||
                    set_dynamite_pressed ||
                    jab_stick_pressed) &&
                   !jump_pressed ? 0x80: 0;
   key_latch(key);

   fire_gun_pressed_prev     = fire_gun_pressed;
   set_dynamite_pressed_prev = set_dynamite_pressed;

pause:
   /* Pause, in both mappings (xrick-libretro: not while the Start press
    * that started the level is held) */
   if (!(joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_START)))
      start_held_from_menu = false;
   key           = XRICK_KEY_PAUSE;
   Key_Sate[key] = (joypad_bits & (1 << RETRO_DEVICE_ID_JOYPAD_START)) &&
                   !start_held_from_menu ? 0x80: 0;
   key_latch(key);

   return 1;
}


/* xrick-libretro: the MS-DOS version (pc_host.c), the RetroPad and the
 * keyboard as the PC's keys, by scan code. The MS-DOS program reads O, K,
 * Z, X (up, down, left, right), Space (fire), P (pause), E and Esc; the
 * D-Pad gives the four directions, B, A, Y and X fire, Start pauses and
 * Select is Esc (which leaves the game for DOS: the program starts again) */
void retro_pc_keys(uint8_t down[128])
{
   static const struct { unsigned id; uint8_t sc; } pad[] = {
      { RETRO_DEVICE_ID_JOYPAD_UP, 0x18 }, { RETRO_DEVICE_ID_JOYPAD_DOWN, 0x25 },
      { RETRO_DEVICE_ID_JOYPAD_LEFT, 0x2c }, { RETRO_DEVICE_ID_JOYPAD_RIGHT, 0x2d },
      { RETRO_DEVICE_ID_JOYPAD_B, 0x39 }, { RETRO_DEVICE_ID_JOYPAD_A, 0x39 },
      { RETRO_DEVICE_ID_JOYPAD_Y, 0x39 }, { RETRO_DEVICE_ID_JOYPAD_X, 0x39 },
      { RETRO_DEVICE_ID_JOYPAD_START, 0x19 }, { RETRO_DEVICE_ID_JOYPAD_SELECT, 0x01 }
   };
   static const struct { unsigned key; uint8_t sc; } kb[] = {
      { RETROK_ESCAPE, 0x01 }, { RETROK_1, 0x02 }, { RETROK_2, 0x03 }, { RETROK_3, 0x04 },
      { RETROK_4, 0x05 }, { RETROK_5, 0x06 }, { RETROK_6, 0x07 }, { RETROK_7, 0x08 },
      { RETROK_8, 0x09 }, { RETROK_9, 0x0a }, { RETROK_0, 0x0b }, { RETROK_BACKSPACE, 0x0e },
      { RETROK_q, 0x10 }, { RETROK_w, 0x11 }, { RETROK_e, 0x12 }, { RETROK_r, 0x13 },
      { RETROK_t, 0x14 }, { RETROK_y, 0x15 }, { RETROK_u, 0x16 }, { RETROK_i, 0x17 },
      { RETROK_o, 0x18 }, { RETROK_p, 0x19 }, { RETROK_RETURN, 0x1c }, { RETROK_LCTRL, 0x1d },
      { RETROK_a, 0x1e }, { RETROK_s, 0x1f }, { RETROK_d, 0x20 }, { RETROK_f, 0x21 },
      { RETROK_g, 0x22 }, { RETROK_h, 0x23 }, { RETROK_j, 0x24 }, { RETROK_k, 0x25 },
      { RETROK_l, 0x26 }, { RETROK_LSHIFT, 0x2a }, { RETROK_z, 0x2c }, { RETROK_x, 0x2d },
      { RETROK_c, 0x2e }, { RETROK_v, 0x2f }, { RETROK_b, 0x30 }, { RETROK_n, 0x31 },
      { RETROK_m, 0x32 }, { RETROK_RSHIFT, 0x36 }, { RETROK_LALT, 0x38 }, { RETROK_SPACE, 0x39 },
      { RETROK_UP, 0x48 }, { RETROK_LEFT, 0x4b }, { RETROK_RIGHT, 0x4d }, { RETROK_DOWN, 0x50 }
   };
   unsigned i;
   memset(down, 0, 128);
   input_poll_cb();
   for (i = 0; i < sizeof pad / sizeof pad[0]; i++)
      if (input_state_cb(0, RETRO_DEVICE_JOYPAD, 0, pad[i].id))
         down[pad[i].sc] = 1;
   for (i = 0; i < sizeof kb / sizeof kb[0]; i++)
      if (input_state_cb(0, RETRO_DEVICE_KEYBOARD, 0, kb[i].key))
         down[kb[i].sc] = 1;
}
