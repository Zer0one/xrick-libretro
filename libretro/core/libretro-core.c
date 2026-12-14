#include <libretro.h>
#include <streams/file_stream.h>
#include <file/file_path.h>
#include <string/stdstring.h>
#include <compat/strl.h>

#ifdef _MSC_VER
#include <compat/msvc.h>
#endif

#include "libretro-core.h"
#include "state.h"
#include "sysvid.h"
#include "libretro_core_options.h"

#include "game.h"
#include "ents.h"
#include "system.h"
#include "amiga_snd.h"
#include "st_snd.h"
#include "st_disk.h"
#include "amiga_disk.h"
#include "ipf.h"
#include "unzip.h"
#include "data_st_manifest.h"

/* xrick-libretro: the reference's version followed by the source revision,
   which Makefile.libretro passes as GIT_VERSION; other build systems keep the
   reference's version alone (reference fcfde36: "021212-Dev") */
#ifdef GIT_VERSION
#define XRICK_LIBRARY_VERSION "021212-Dev " GIT_VERSION
#else
#define XRICK_LIBRARY_VERSION "021212-Dev"
#endif

#define VIDEO_WIDTH 256
#define VIDEO_OFFSET_X ((WINDOW_WIDTH - VIDEO_WIDTH) >> 1)

#define XRICK_FPS         25
#define XRICK_SAMPLE_RATE 22050
/* 22050 / 25 divides exactly, so every frame carries the same number of
 * samples and the core never has to drift or accumulate a remainder */
#define XRICK_SAMPLES_PER_FRAME (XRICK_SAMPLE_RATE / XRICK_FPS)

int retrow=320; 
int retroh=200;
#ifdef FRONTEND_SUPPORTS_RGB565
#define BPP 2
#else
#define BPP 4
#endif

static struct retro_input_descriptor input_descriptors[] = {
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_LEFT,  "Left" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_UP,    "Up" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_DOWN,  "Down" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_RIGHT, "Right" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_A,     "Jump" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_B,     "Fire Gun" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_X,     "Jab Stick (+ Left/Right)" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_Y,     "Set Dynamite" },
   /* xrick-libretro: Start also starts the game (Start as Fire) */
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_START, "Pause / Start Game" },
   { 0 },
};

/* xrick-libretro: Modern Controls disabled (ST-style): one Fire button and a
 * free D-Pad, as xrick2-libretro */
static struct retro_input_descriptor input_descriptors_st[] = {
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_LEFT,  "Left" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_UP,    "Up" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_DOWN,  "Down" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_RIGHT, "Right" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_B,     "Fire" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_A,     "Fire" },
   { 0, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_START, "Pause / Start Game" },
   { 0 },
};

/* xrick-libretro: Modern Controls (core-mapper.c), and whether the
 * descriptors sent match it */
static bool modern_controls = true;
static int  descriptors_modern = -1;
static bool update_option_display(void);

static bool retro_cheat1 = false;
static bool retro_cheat2 = false;
static bool retro_cheat3 = false;
static bool retro_cheat_pending = false;

static bool retro_crop_borders = false;

/* big enough for RETRO_DIR plus the fixed argument text around it, so the
 * command line can never be silently truncated */
static char RPATH[1024 + 64];
static char RETRO_DIR[1024];


#include "cmdline.c"

extern void texture_init(void);
extern void texture_uninit(void);

static retro_video_refresh_t video_cb;
static retro_audio_sample_t audio_cb;
static retro_audio_sample_batch_t audio_batch_cb;
static retro_environment_t environ_cb;

bool libretro_supports_bitmasks = false;
static bool pixel_format_ok        = false;

/* Game Version (an addition): Amiga is listed only when a valid
 * data.amiga.zip is in the system directory; Atari ST is the default */
static bool amiga_listed = false;

/* xrick-libretro: the content is an image of an original disk: the Atari
 * ST one (st_disk.h) plays the Atari ST version, the Amiga one (amiga_disk.h)
 * the Amiga version, each with the driver taken from it and no package in
 * the system directory (the rest of the game is compiled in); Game Version
 * is hidden */
enum { DISK_NONE, DISK_ST, DISK_AMIGA };
static int disk_kind = DISK_NONE;
static bool disk_loaded = false;
static unsigned char disk_sound[AMIGA_DISK_SOUND_SIZE > ST_DISK_SOUND_SIZE ?
      AMIGA_DISK_SOUND_SIZE : ST_DISK_SOUND_SIZE];
static const char *disk_format = NULL;
/* a zip of content holds a member named as a disk image */
static bool disk_image_named = false;
/* a message already says why the content is refused */
static bool disk_message_shown = false;

static void show_message(const char *text)
{
   struct retro_message msg = { text, 180 };
   environ_cb(RETRO_ENVIRONMENT_SET_MESSAGE, &msg);
}

static bool image_extension(const char *path)
{
   const char *ext = path_get_extension(path);
   return string_is_equal_noncase(ext, "st") || string_is_equal_noncase(ext, "msa") ||
      string_is_equal_noncase(ext, "stx") || string_is_equal_noncase(ext, "adf") ||
      string_is_equal_noncase(ext, "ipf");
}

static int disk_from_image(const unsigned char *buf, size_t len);

/* an IPF image, through the user's capsimg in the system directory (ipf.h,
 * as PUAE does; the library cannot be shipped with the core) */
static int disk_from_ipf(const unsigned char *buf, size_t len)
{
   const char *system_dir = NULL;
   char lib[1024], why[160];
   unsigned char *img;
   size_t img_len = 0;
   int kind;

   if (!environ_cb(RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY, &system_dir) || !system_dir)
      return DISK_NONE;
   fill_pathname_join_special(lib, system_dir, IPF_CAPSIMG, sizeof(lib));
   if (!(img = ipf_to_image(lib, buf, len, &img_len, why, sizeof(why))))
   {
      show_message(why);
      disk_message_shown = true;
      return DISK_NONE;
   }
   kind = ipf_is_ipf(img, img_len) ? DISK_NONE : disk_from_image(img, img_len);
   free(img);
   if (kind != DISK_NONE)
      disk_format = kind == DISK_AMIGA ? "IPF (Amiga)" : "IPF (Atari ST)";
   return kind;
}

/* the image in buf: which disk, its driver in disk_sound */
static int disk_from_image(const unsigned char *buf, size_t len)
{
   if (ipf_is_ipf(buf, len))
      return disk_from_ipf(buf, len);
   switch (amiga_disk_extract(buf, len, disk_sound))
   {
      case AMIGA_DISK_ORIGINAL:
         disk_format = "ADF";
         return DISK_AMIGA;
      case AMIGA_DISK_VARIANT:
         disk_format = "ADF (another release or a crack)";
         return DISK_AMIGA;
   }
   if (st_disk_extract(buf, len, disk_sound, &disk_format))
      return DISK_ST;
   return DISK_NONE;
}

#define DISK_MAX_SIZE (4u << 20)   /* larger than any image the readers take */

/* the zip at path, if it holds no st_sound.bin (data.zip): the first member
 * that is a disk image */
static int disk_from_zip(const char *path)
{
   unz_file_info info;
   int found = DISK_NONE;
   int r;
   unzFile z = unzOpen(path);

   if (!z)
      return DISK_NONE;
   if (unzLocateFile(z, XRICK_DATA_ST_NAME, 1) == UNZ_OK)
   {
      unzClose(z);
      return DISK_NONE;
   }
   for (r = unzGoToFirstFile(z); r == UNZ_OK && !found; r = unzGoToNextFile(z))
   {
      unsigned char *buf;
      char name[256];
      if (unzGetCurrentFileInfo(z, &info, name, sizeof(name), NULL, 0, NULL, 0) != UNZ_OK)
         break;
      if (image_extension(name))
         disk_image_named = true;
      if (!info.uncompressed_size || info.uncompressed_size > DISK_MAX_SIZE)
         continue;
      if (!(buf = (unsigned char *)malloc(info.uncompressed_size)))
         break;
      if (unzOpenCurrentFile(z) == UNZ_OK)
      {
         if (unzReadCurrentFile(z, buf, info.uncompressed_size) == (int)info.uncompressed_size
               && unzCloseCurrentFile(z) == UNZ_OK)
            found = disk_from_image(buf, info.uncompressed_size);
         else
            unzCloseCurrentFile(z);
      }
      free(buf);
   }
   unzClose(z);
   return found;
}

/* reads the content at path as a disk image, zipped or not */
static int disk_from_content(const char *path)
{
   void *buf = NULL;
   int64_t len = 0;
   int found;

   if (string_is_empty(path))
      return DISK_NONE;
   if (string_is_equal_noncase(path_get_extension(path), "zip"))
      return disk_from_zip(path);
   if (!filestream_read_file(path, &buf, &len) || !buf)
      return DISK_NONE;
   found = len > 0 ? disk_from_image((const unsigned char *)buf, (size_t)len) : DISK_NONE;
   free(buf);
   return found;
}

static void amiga_zip_path(char *path, size_t size, const char *system_dir)
{
   path[0] = '\0';
   fill_pathname_join_special_ext(path, system_dir, "xrick", "data.amiga", ".zip", size);
}

static void setup_version_option(void)
{
   static const struct retro_core_option_value end = { NULL, NULL };
   struct retro_core_option_v2_definition *d = &option_defs_us[0];
   const char *system_dir = NULL;
   char path[1024];

   amiga_listed = false;
   if (environ_cb(RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY, &system_dir) && system_dir)
   {
      amiga_zip_path(path, sizeof(path), system_dir);
      amiga_listed = path_is_valid(path) && amiga_snd_present(path);
   }
   if (!amiga_listed)
      d->values[1] = end;
}

void retro_set_environment(retro_environment_t cb)
{
   struct retro_vfs_interface_info vfs_iface_info;
   bool option_cats_supported;
   bool no_content = true;

   environ_cb = cb;

   environ_cb(RETRO_ENVIRONMENT_SET_SUPPORT_NO_GAME, &no_content);

	/* before the option check reads the system directory */
	vfs_iface_info.required_interface_version = 1;
	vfs_iface_info.iface                      = NULL;
	if (environ_cb(RETRO_ENVIRONMENT_GET_VFS_INTERFACE, &vfs_iface_info))
		filestream_vfs_init(&vfs_iface_info);

   setup_version_option();
   libretro_set_core_options(environ_cb, &option_cats_supported);
   {
      struct retro_core_options_update_display_callback display_cb = { update_option_display };
      environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_UPDATE_DISPLAY_CALLBACK, &display_cb);
   }
}

/* xrick-libretro: options shown only where they act; also the frontend's
 * display callback, so they show or hide as soon as an option changes */
static bool update_option_display(void)
{
   struct retro_variable var = { "xrick_modern_controls", NULL };
   bool modern = !(environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
         !string_is_empty(var.value) && string_is_equal(var.value, "disabled"));
   struct retro_core_option_display d;

   d.key     = "xrick_dpad_up_jumps";
   d.visible = modern;
   environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_DISPLAY, &d);
   /* Amiga Stereo Separation: shown only when Game Version lists Amiga, or
    * the content is the Amiga disk */
   d.key     = "xrick_amiga_stereo_separation";
   d.visible = disk_loaded ? disk_kind == DISK_AMIGA : amiga_listed;
   environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_DISPLAY, &d);
   /* Game Version: a disk image decides it */
   d.key     = "xrick_game_version";
   d.visible = !disk_loaded;
   environ_cb(RETRO_ENVIRONMENT_SET_CORE_OPTIONS_DISPLAY, &d);
   return true;
}

static void update_variables(bool startup)
{
   struct retro_variable var    = {0};
   bool retro_crop_borders_prev = retro_crop_borders;
   bool retro_cheat1_prev       = retro_cheat1;
   bool retro_cheat2_prev       = retro_cheat2;
   bool retro_cheat3_prev       = retro_cheat3;

   /* Crop Borders */
   var.key            = "xrick_crop_borders";
   var.value          = NULL;
   retro_crop_borders = false;

   if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
       !string_is_empty(var.value) &&
       string_is_equal(var.value, "enabled"))
      retro_crop_borders = true;

   if (!startup && (retro_crop_borders != retro_crop_borders_prev))
   {
      struct retro_system_av_info av_info;
      retro_get_system_av_info(&av_info);
      environ_cb(RETRO_ENVIRONMENT_SET_GEOMETRY, &av_info);
   }

   /* Cheat 1: Trainer Mode */
   var.key      = "xrick_cheat1";
   var.value    = NULL;
   retro_cheat1 = false;

   if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
       !string_is_empty(var.value) &&
       string_is_equal(var.value, "enabled"))
      retro_cheat1 = true;

   /* Cheat 2: Invulnerability Mode */
   var.key      = "xrick_cheat2";
   var.value    = NULL;
   retro_cheat2 = false;

   if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
       !string_is_empty(var.value) &&
       string_is_equal(var.value, "enabled"))
      retro_cheat2 = true;

   /* Cheat 3: Expose Mode */
   var.key      = "xrick_cheat3";
   var.value    = NULL;
   retro_cheat3 = false;

   if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
       !string_is_empty(var.value) &&
       string_is_equal(var.value, "enabled"))
      retro_cheat3 = true;

   /* xrick-libretro: Modern Controls and D-Pad Up Jumps, applied at once;
    * the input descriptors follow Modern Controls */
   var.key   = "xrick_modern_controls";
   var.value = NULL;
   modern_controls = !(environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
         !string_is_empty(var.value) && string_is_equal(var.value, "disabled"));
   input_set_modern_controls(modern_controls);
   if (descriptors_modern != (int)modern_controls)
   {
      environ_cb(RETRO_ENVIRONMENT_SET_INPUT_DESCRIPTORS,
            modern_controls ? input_descriptors : input_descriptors_st);
      descriptors_modern = (int)modern_controls;
   }
   var.key   = "xrick_dpad_up_jumps";
   var.value = NULL;
   input_set_dpad_up_jumps(!(environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
         !string_is_empty(var.value) && string_is_equal(var.value, "disabled")));
   update_option_display();

   /* Amiga Stereo Separation: shown only when Game Version lists Amiga
    * (update_option_display()); read in either version, used by the Amiga
    * one, applied at once */
   var.key   = "xrick_amiga_stereo_separation";
   var.value = NULL;
   amiga_snd_set_separation(environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
         !string_is_empty(var.value) ? (unsigned)atoi(var.value) : 100);

   /* Sound Driver: the drivers' port to C or the drivers on the 68000;
    * the same sound, applied at once */
   var.key   = "xrick_sound_driver";
   var.value = NULL;
   {
      bool native = !(environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
            !string_is_empty(var.value) && string_is_equal(var.value, "emulated"));
      amiga_snd_set_native(native);
      st_snd_set_native(native);
   }

   /* Check if cheat settings have changed */
   if ((retro_cheat1 != retro_cheat1_prev) ||
       (retro_cheat2 != retro_cheat2_prev) ||
       (retro_cheat3 != retro_cheat3_prev))
      retro_cheat_pending = true;
}

static int16_t audio_buf[XRICK_SAMPLES_PER_FRAME * 2];

/*
 * Hall of fame, as it appears in the save file.
 *
 * retro_get_memory_data() used to hand the frontend hscore_t[8] directly, so
 * the on-disk format was whatever the compiler produced: a native endian U32
 * score, and two bytes of struct padding per entry - 16 bytes of uninspected
 * filler in every save file. Scores did not survive moving between a little
 * and a big endian machine, and a compiler that padded hscore_t differently
 * would have invalidated existing files.
 *
 * The layout is now written out explicitly: 8 entries of 16 bytes, each a
 * little endian U32 followed by the 10 name bytes and two bytes of defined,
 * zeroed padding. The 16 byte stride is kept deliberately - on a little
 * endian host this is byte for byte what the old code produced, so existing
 * save files load unchanged. Packing to 14 would have been tidier and would
 * have reset everyone's scores.
 */
#define HSCORE_ENTRIES    8
#define HSCORE_ENTRY_SIZE 16
#define HSCORE_SRAM_SIZE  (HSCORE_ENTRIES * HSCORE_ENTRY_SIZE)

static uint8_t hscore_sram[HSCORE_SRAM_SIZE];
static bool    hscore_sram_synced;

static void hscores_encode(void)
{
   unsigned i, j;

   memset(hscore_sram, 0, sizeof(hscore_sram));

   for (i = 0; i < HSCORE_ENTRIES; i++)
   {
      uint8_t *e = hscore_sram + i * HSCORE_ENTRY_SIZE;
      uint32_t v = (uint32_t)game_hscores[i].score;

      e[0] = (uint8_t)(v         & 0xff);
      e[1] = (uint8_t)((v >>  8) & 0xff);
      e[2] = (uint8_t)((v >> 16) & 0xff);
      e[3] = (uint8_t)((v >> 24) & 0xff);

      for (j = 0; j < 10; j++)
         e[4 + j] = (uint8_t)game_hscores[i].name[j];
   }
}

static void hscores_decode(void)
{
   unsigned i, j;

   for (i = 0; i < HSCORE_ENTRIES; i++)
   {
      const uint8_t *e = hscore_sram + i * HSCORE_ENTRY_SIZE;

      game_hscores[i].score = (U32)e[0]        | ((U32)e[1] << 8)
                            | ((U32)e[2] << 16) | ((U32)e[3] << 24);

      for (j = 0; j < 10; j++)
         game_hscores[i].name[j] = (U8)e[4 + j];
   }
}

void retro_reset(void)
{
   /* Back to the state retro_load_game() leaves behind, without reloading
    * the data files - a reset is not a reload. game_resetState() establishes
    * the same game_state and game_period that game_run() does. */
   game_resetState();
   input_reset();
   sysvid_reset();

   memset(audio_buf, 0, sizeof(audio_buf));
   syssnd_stopall();
}

void StartTicks(void);

void retro_init(void)
{    	
   const char *system_dir      = NULL;
#ifdef FRONTEND_SUPPORTS_RGB565
   enum retro_pixel_format fmt = RETRO_PIXEL_FORMAT_RGB565;
#else
   enum retro_pixel_format fmt = RETRO_PIXEL_FORMAT_XRGB8888;
#endif

   StartTicks();

   /* if defined, use the system directory */
   if (environ_cb(RETRO_ENVIRONMENT_GET_SYSTEM_DIRECTORY, &system_dir) 
         && system_dir)
      strlcpy(RETRO_DIR, system_dir, sizeof(RETRO_DIR));
   else
      strlcpy(RETRO_DIR, ".", sizeof(RETRO_DIR));

   /* NOTE do not exit() here: failing to negotiate a pixel format is
    * reported through retro_load_game(), it must not kill the frontend. */
   pixel_format_ok = environ_cb(RETRO_ENVIRONMENT_SET_PIXEL_FORMAT, &fmt);

   memset(Key_Sate,0,512);
   memset(Key_Sate2,0,512);

   texture_init();

   if (environ_cb(RETRO_ENVIRONMENT_GET_INPUT_BITMASKS, NULL))
      libretro_supports_bitmasks = true;
}

void retro_deinit(void)
{	 
   texture_uninit();

   libretro_supports_bitmasks = false;
   pixel_format_ok            = false;

   retro_cheat1 = false;
   retro_cheat2 = false;
   retro_cheat3 = false;
   retro_cheat_pending = false;
   retro_crop_borders = false;
}

unsigned retro_api_version(void)
{
   return RETRO_API_VERSION;
}

void retro_set_controller_port_device(unsigned port, unsigned device) { }

void retro_get_system_info(struct retro_system_info *info)
{
   memset(info, 0, sizeof(*info));
   info->library_name     = "xrick";
   /* xrick-libretro: with the source revision (see XRICK_LIBRARY_VERSION) */
   info->library_version  = XRICK_LIBRARY_VERSION;
   info->valid_extensions = "*|zip|st|msa|stx|adf|ipf";
   info->need_fullpath    = true;
   info->block_extract    = true;
}

void retro_get_system_av_info(struct retro_system_av_info *info)
{
   memset(info, 0, sizeof(*info));

   info->timing.fps               = (double)XRICK_FPS;
   info->timing.sample_rate       = (double)XRICK_SAMPLE_RATE;

   if (retro_crop_borders)
   {
      info->geometry.base_width   = VIDEO_WIDTH;
      info->geometry.base_height  = retroh;
      info->geometry.aspect_ratio = 4.0 / 3.0;
   }
   else
   {
      info->geometry.base_width   = retrow;
      info->geometry.base_height  = retroh;
      info->geometry.aspect_ratio = 5.0 / 3.0;
   }

   info->geometry.max_width       = retrow;
   info->geometry.max_height      = retroh;
}

void retro_set_audio_sample(retro_audio_sample_t cb)
{
   audio_cb = cb;
}

void retro_set_audio_sample_batch(retro_audio_sample_batch_t cb)
{
   audio_batch_cb = cb;
}

void retro_set_video_refresh(retro_video_refresh_t cb)
{
   video_cb = cb;
}

extern int Retro_PollEvent(void);
extern void syssnd_mix(int16_t *stream, int frames);
extern void syssnd_stopall(void);


void retro_run(void)
{
   bool updated = false;

   if (environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE_UPDATE, &updated) 
         && updated)
      update_variables(false);

   if (retro_cheat_pending)
   {
      if (game_state != INTRO_MAIN && game_state != INTRO_MAP &&
          game_state != GAMEOVER && game_state != GETNAME &&
#ifdef ENABLE_DEVTOOLS
          game_state != DEVTOOLS &&
#endif
          game_state != XRICK && game_state != EXIT)
      {
         game_enableCheats(retro_cheat1, retro_cheat2, retro_cheat3);
         retro_cheat_pending = false;
      }
   }

   /* the frontend fills the save RAM buffer after retro_load_game() returns,
    * so the first frame is the earliest point it can be read back */
   if (!hscore_sram_synced)
   {
      hscores_decode();
      hscore_sram_synced = true;
   }

   Retro_PollEvent();

   /* xrick-libretro: one frame of the engine's clock (sys_gettime()) */
   sys_frame();
   game_iterate();

   hscores_encode();

   /* One video frame, one batch of audio. Submitted unconditionally: the
    * old 'if (SND == 1)' gate meant a disabled mixer produced zero samples
    * for the frame, which starves the frontend rather than playing silence. */
   syssnd_mix(audio_buf, XRICK_SAMPLES_PER_FRAME);
   audio_batch_cb(audio_buf, XRICK_SAMPLES_PER_FRAME);

   if (retro_crop_borders)
      video_cb((unsigned char *)Retro_Screen + (VIDEO_OFFSET_X * BPP),
            VIDEO_WIDTH, retroh, retrow << PIXEL_BYTES);
   else
      video_cb((unsigned char *)Retro_Screen,
            retrow, retroh, retrow << PIXEL_BYTES);
}

bool retro_load_game(const struct retro_game_info *info)
{
   char data_path[1024];   /* the data.zip in use */

   if (!pixel_format_ok)
      return false;

   /* the input descriptors are sent by update_variables(), with Modern
    * Controls */
   descriptors_modern = -1;

   data_path[0] = '\0';
   disk_image_named   = false;
   disk_message_shown = false;
   disk_kind   = info ? disk_from_content(info->path) : DISK_NONE;
   disk_loaded = disk_kind != DISK_NONE;
   if (!disk_loaded && info && !string_is_empty(info->path))
   {
      /* an image (or a zip of one) of another release, a crack or another
       * game: refused, rather than taken for a data.zip */
      if (image_extension(info->path) || disk_image_named)
      {
         if (!disk_message_shown)
            show_message("Not an image of a Rick Dangerous disk this core can read");
         goto error;
      }
   }
   if (info && !string_is_empty(info->path))
   {
      snprintf(RPATH, sizeof(RPATH), "\"xrick\" \"-data\" \"%s\"", info->path);
      strlcpy(data_path, info->path, sizeof(data_path));
   }
   else
   {

      fill_pathname_join_special_ext(data_path,
            RETRO_DIR, "xrick", "data", ".zip",
            sizeof(data_path));

      if (!path_is_valid(data_path))
      {
         unsigned msg_interface_version = 0;
         environ_cb(RETRO_ENVIRONMENT_GET_MESSAGE_INTERFACE_VERSION,
               &msg_interface_version);

         if (msg_interface_version >= 1)
         {
            struct retro_message_ext msg = {
               "XRick game files missing from frontend system directory",
               3000,
               3,
               RETRO_LOG_ERROR,
               RETRO_MESSAGE_TARGET_ALL,
               RETRO_MESSAGE_TYPE_NOTIFICATION,
               -1
            };
            environ_cb(RETRO_ENVIRONMENT_SET_MESSAGE_EXT, &msg);
         }
         else
         {
            struct retro_message msg = {
               "XRick game files missing from frontend system directory",
               180
            };
            environ_cb(RETRO_ENVIRONMENT_SET_MESSAGE, &msg);
         }

         goto error;
      }

      {
         int n = snprintf(RPATH, sizeof(RPATH),
               "\"xrick\" \"-data\" \"%s/xrick/data.zip\"", RETRO_DIR);
         if (n < 0 || (size_t)n >= sizeof(RPATH))
            goto error;   /* system directory path too long to use */
      }
   }

   memset(Retro_Screen, 0, sizeof(Retro_Screen));

   update_variables(true);

   /* Game Version: chosen here, on load, so a change applies when the core
    * is restarted. The Amiga version needs data.amiga.zip in the system
    * directory; without it the Atari ST version runs. */
   {
      struct retro_variable var = { "xrick_game_version", NULL };
      char path[1024];
      bool amiga = environ_cb(RETRO_ENVIRONMENT_GET_VARIABLE, &var) &&
            !string_is_empty(var.value) && string_is_equal(var.value, "amiga");
      amiga_zip_path(path, sizeof(path), RETRO_DIR);
      if (disk_kind == DISK_AMIGA)
      {
         /* xrick-libretro: the Amiga disk's own driver */
         if (!amiga_snd_select_data(disk_sound))
            show_message("Amiga disk: the sound driver cannot be started");
      }
      else if (disk_kind == DISK_ST)
      {
         /* xrick-libretro: the Atari ST disk's own driver */
         amiga_snd_select(false, NULL);
         if (!st_snd_select_data(disk_sound))
            show_message("Atari ST disk: the sound driver cannot be started");
      }
      else if (!amiga_snd_select(amiga, path))
      {
         struct retro_message msg = {
            "Amiga version: system/xrick/data.amiga.zip missing or invalid, playing the Atari ST version",
            180
         };
         environ_cb(RETRO_ENVIRONMENT_SET_MESSAGE, &msg);
      }
      /* The Atari ST version plays its own driver when data.zip holds it
       * (st_sound.bin), else the WAVs. A member that is there but cannot be
       * read gets a message; no member is the older package, silently. */
      if (disk_kind == DISK_ST)
         ;
      else if (amiga_snd_active())
         st_snd_select(false, NULL);
      else if (st_snd_present(data_path) && !st_snd_select(true, data_path))
      {
         struct retro_message msg = {
            "data.zip: the Atari ST sound driver cannot be read, playing the WAV sounds",
            180
         };
         environ_cb(RETRO_ENVIRONMENT_SET_MESSAGE, &msg);
      }
   }

   memset(audio_buf, 0, sizeof(audio_buf));

   /* seed the buffer with the defaults; the frontend overwrites it with the
    * save file, if there is one, once this returns */
   hscores_encode();
   hscore_sram_synced = false;

   game_resetState();

   if (pre_main(RPATH) == -1)
      goto error;

   game_run();

   return true;

error:
   return false;
}

void freedata(void);

void retro_unload_game(void)
{
   freedata(); /* free cached data */
   amiga_snd_select(false, NULL);
   st_snd_select(false, NULL);
   disk_loaded = false;
   disk_kind   = DISK_NONE;
   data_closepath();
   sys_shutdown();

   rects_free(ent_rects);
   ent_rects  = NULL;
   /* game_rects points into the list just freed; leaving it set means the
    * next session's first sysvid_update() walks freed memory */
   game_rects = NULL;
}

unsigned retro_get_region(void)
{
   return RETRO_REGION_NTSC;
}

bool retro_load_game_special(unsigned type, const struct retro_game_info *info, size_t num)
{
   (void)type;
   (void)info;
   (void)num;
   return false;
}

size_t retro_serialize_size(void)
{
   return (size_t)state_size();
}

bool retro_serialize(void *data_, size_t size)
{
   if (!data_ || size < (size_t)state_size())
      return false;
   return state_save(data_, (uint32_t)size) == 0;
}

bool retro_unserialize(const void *data_, size_t size)
{
   if (!data_ || size < (size_t)state_size())
      return false;
   return state_load(data_, (uint32_t)size) == 0;
}

void *retro_get_memory_data(unsigned id)
{
   switch (id)
   {
      case RETRO_MEMORY_SAVE_RAM:
         return (void*)hscore_sram;
      default:
         break;
   }

   return NULL;
}

size_t retro_get_memory_size(unsigned id)
{
   switch (id)
   {
      case RETRO_MEMORY_SAVE_RAM:
         return HSCORE_SRAM_SIZE;
      default:
         break;
   }

   return 0;
}

void retro_cheat_reset(void) {}

void retro_cheat_set(unsigned index, bool enabled, const char *code)
{
   (void)index;
   (void)enabled;
   (void)code;
}

