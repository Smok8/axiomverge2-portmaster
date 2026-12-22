/* Generado por stub/gen-av2-sdl2-shim.py; no editar a mano. */
#define _GNU_SOURCE
#include <dlfcn.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

static void *real_sdl;
static long av2_stub(void) { return 0; }

static int env_int(const char *name, int fallback)
{
    const char *s = getenv(name);
    int v = 0;
    if (!s || !*s) return fallback;
    for (; *s >= '0' && *s <= '9'; s++)
        v = v * 10 + (*s - '0');
    return v > 0 ? v : fallback;
}

static void clamp_size(const char *fn, int *w, int *h)
{
    int mw = env_int("AV2_MAX_WINDOW_W", 640);
    int mh = env_int("AV2_MAX_WINDOW_H", 480);
    int ow = *w, oh = *h;
    if (*w > mw) *w = mw;
    if (*h > mh) *h = mh;
    fprintf(stderr, "[av2-clamp] %s %dx%d -> %dx%d (panel %dx%d)\n",
            fn, ow, oh, *w, *h, mw, mh);
    fflush(stderr);
}

static void *av2_ptr_SDL_ADDEVENT __attribute__((used));
asm(".global SDL_ADDEVENT\n.type SDL_ADDEVENT,%function\nSDL_ADDEVENT:\n adrp x16, av2_ptr_SDL_ADDEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_ADDEVENT]\n br x16\n");
static void *av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ __attribute__((used));
asm(".global SDL_ANDROID_EXTERNAL_STORAGE_READ\n.type SDL_ANDROID_EXTERNAL_STORAGE_READ,%function\nSDL_ANDROID_EXTERNAL_STORAGE_READ:\n adrp x16, av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ\n ldr x16, [x16, :lo12:av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ]\n br x16\n");
static void *av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE __attribute__((used));
asm(".global SDL_ANDROID_EXTERNAL_STORAGE_WRITE\n.type SDL_ANDROID_EXTERNAL_STORAGE_WRITE,%function\nSDL_ANDROID_EXTERNAL_STORAGE_WRITE:\n adrp x16, av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE\n ldr x16, [x16, :lo12:av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE]\n br x16\n");
static void *av2_ptr_SDL_APP_DIDENTERBACKGROUND __attribute__((used));
asm(".global SDL_APP_DIDENTERBACKGROUND\n.type SDL_APP_DIDENTERBACKGROUND,%function\nSDL_APP_DIDENTERBACKGROUND:\n adrp x16, av2_ptr_SDL_APP_DIDENTERBACKGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_DIDENTERBACKGROUND]\n br x16\n");
static void *av2_ptr_SDL_APP_DIDENTERFOREGROUND __attribute__((used));
asm(".global SDL_APP_DIDENTERFOREGROUND\n.type SDL_APP_DIDENTERFOREGROUND,%function\nSDL_APP_DIDENTERFOREGROUND:\n adrp x16, av2_ptr_SDL_APP_DIDENTERFOREGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_DIDENTERFOREGROUND]\n br x16\n");
static void *av2_ptr_SDL_APP_LOWMEMORY __attribute__((used));
asm(".global SDL_APP_LOWMEMORY\n.type SDL_APP_LOWMEMORY,%function\nSDL_APP_LOWMEMORY:\n adrp x16, av2_ptr_SDL_APP_LOWMEMORY\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_LOWMEMORY]\n br x16\n");
static void *av2_ptr_SDL_APP_TERMINATING __attribute__((used));
asm(".global SDL_APP_TERMINATING\n.type SDL_APP_TERMINATING,%function\nSDL_APP_TERMINATING:\n adrp x16, av2_ptr_SDL_APP_TERMINATING\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_TERMINATING]\n br x16\n");
static void *av2_ptr_SDL_APP_WILLENTERBACKGROUND __attribute__((used));
asm(".global SDL_APP_WILLENTERBACKGROUND\n.type SDL_APP_WILLENTERBACKGROUND,%function\nSDL_APP_WILLENTERBACKGROUND:\n adrp x16, av2_ptr_SDL_APP_WILLENTERBACKGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_WILLENTERBACKGROUND]\n br x16\n");
static void *av2_ptr_SDL_APP_WILLENTERFOREGROUND __attribute__((used));
asm(".global SDL_APP_WILLENTERFOREGROUND\n.type SDL_APP_WILLENTERFOREGROUND,%function\nSDL_APP_WILLENTERFOREGROUND:\n adrp x16, av2_ptr_SDL_APP_WILLENTERFOREGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_APP_WILLENTERFOREGROUND]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_ABGR __attribute__((used));
asm(".global SDL_ARRAYORDER_ABGR\n.type SDL_ARRAYORDER_ABGR,%function\nSDL_ARRAYORDER_ABGR:\n adrp x16, av2_ptr_SDL_ARRAYORDER_ABGR\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_ABGR]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_ARGB __attribute__((used));
asm(".global SDL_ARRAYORDER_ARGB\n.type SDL_ARRAYORDER_ARGB,%function\nSDL_ARRAYORDER_ARGB:\n adrp x16, av2_ptr_SDL_ARRAYORDER_ARGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_ARGB]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_BGR __attribute__((used));
asm(".global SDL_ARRAYORDER_BGR\n.type SDL_ARRAYORDER_BGR,%function\nSDL_ARRAYORDER_BGR:\n adrp x16, av2_ptr_SDL_ARRAYORDER_BGR\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_BGR]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_BGRA __attribute__((used));
asm(".global SDL_ARRAYORDER_BGRA\n.type SDL_ARRAYORDER_BGRA,%function\nSDL_ARRAYORDER_BGRA:\n adrp x16, av2_ptr_SDL_ARRAYORDER_BGRA\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_BGRA]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_NONE __attribute__((used));
asm(".global SDL_ARRAYORDER_NONE\n.type SDL_ARRAYORDER_NONE,%function\nSDL_ARRAYORDER_NONE:\n adrp x16, av2_ptr_SDL_ARRAYORDER_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_NONE]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_RGB __attribute__((used));
asm(".global SDL_ARRAYORDER_RGB\n.type SDL_ARRAYORDER_RGB,%function\nSDL_ARRAYORDER_RGB:\n adrp x16, av2_ptr_SDL_ARRAYORDER_RGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_RGB]\n br x16\n");
static void *av2_ptr_SDL_ARRAYORDER_RGBA __attribute__((used));
asm(".global SDL_ARRAYORDER_RGBA\n.type SDL_ARRAYORDER_RGBA,%function\nSDL_ARRAYORDER_RGBA:\n adrp x16, av2_ptr_SDL_ARRAYORDER_RGBA\n ldr x16, [x16, :lo12:av2_ptr_SDL_ARRAYORDER_RGBA]\n br x16\n");
static void *av2_ptr_SDL_AUDIODEVICEADDED __attribute__((used));
asm(".global SDL_AUDIODEVICEADDED\n.type SDL_AUDIODEVICEADDED,%function\nSDL_AUDIODEVICEADDED:\n adrp x16, av2_ptr_SDL_AUDIODEVICEADDED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIODEVICEADDED]\n br x16\n");
static void *av2_ptr_SDL_AUDIODEVICEREMOVED __attribute__((used));
asm(".global SDL_AUDIODEVICEREMOVED\n.type SDL_AUDIODEVICEREMOVED,%function\nSDL_AUDIODEVICEREMOVED:\n adrp x16, av2_ptr_SDL_AUDIODEVICEREMOVED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIODEVICEREMOVED]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE __attribute__((used));
asm(".global SDL_AUDIO_ALLOW_ANY_CHANGE\n.type SDL_AUDIO_ALLOW_ANY_CHANGE,%function\nSDL_AUDIO_ALLOW_ANY_CHANGE:\n adrp x16, av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE __attribute__((used));
asm(".global SDL_AUDIO_ALLOW_CHANNELS_CHANGE\n.type SDL_AUDIO_ALLOW_CHANNELS_CHANGE,%function\nSDL_AUDIO_ALLOW_CHANNELS_CHANGE:\n adrp x16, av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE __attribute__((used));
asm(".global SDL_AUDIO_ALLOW_FORMAT_CHANGE\n.type SDL_AUDIO_ALLOW_FORMAT_CHANGE,%function\nSDL_AUDIO_ALLOW_FORMAT_CHANGE:\n adrp x16, av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE __attribute__((used));
asm(".global SDL_AUDIO_ALLOW_FREQUENCY_CHANGE\n.type SDL_AUDIO_ALLOW_FREQUENCY_CHANGE,%function\nSDL_AUDIO_ALLOW_FREQUENCY_CHANGE:\n adrp x16, av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE __attribute__((used));
asm(".global SDL_AUDIO_ALLOW_SAMPLES_CHANGE\n.type SDL_AUDIO_ALLOW_SAMPLES_CHANGE,%function\nSDL_AUDIO_ALLOW_SAMPLES_CHANGE:\n adrp x16, av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_BITSIZE __attribute__((used));
asm(".global SDL_AUDIO_BITSIZE\n.type SDL_AUDIO_BITSIZE,%function\nSDL_AUDIO_BITSIZE:\n adrp x16, av2_ptr_SDL_AUDIO_BITSIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_BITSIZE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISBIGENDIAN __attribute__((used));
asm(".global SDL_AUDIO_ISBIGENDIAN\n.type SDL_AUDIO_ISBIGENDIAN,%function\nSDL_AUDIO_ISBIGENDIAN:\n adrp x16, av2_ptr_SDL_AUDIO_ISBIGENDIAN\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISBIGENDIAN]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISFLOAT __attribute__((used));
asm(".global SDL_AUDIO_ISFLOAT\n.type SDL_AUDIO_ISFLOAT,%function\nSDL_AUDIO_ISFLOAT:\n adrp x16, av2_ptr_SDL_AUDIO_ISFLOAT\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISFLOAT]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISINT __attribute__((used));
asm(".global SDL_AUDIO_ISINT\n.type SDL_AUDIO_ISINT,%function\nSDL_AUDIO_ISINT:\n adrp x16, av2_ptr_SDL_AUDIO_ISINT\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISINT]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISLITTLEENDIAN __attribute__((used));
asm(".global SDL_AUDIO_ISLITTLEENDIAN\n.type SDL_AUDIO_ISLITTLEENDIAN,%function\nSDL_AUDIO_ISLITTLEENDIAN:\n adrp x16, av2_ptr_SDL_AUDIO_ISLITTLEENDIAN\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISLITTLEENDIAN]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISSIGNED __attribute__((used));
asm(".global SDL_AUDIO_ISSIGNED\n.type SDL_AUDIO_ISSIGNED,%function\nSDL_AUDIO_ISSIGNED:\n adrp x16, av2_ptr_SDL_AUDIO_ISSIGNED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISSIGNED]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_ISUNSIGNED __attribute__((used));
asm(".global SDL_AUDIO_ISUNSIGNED\n.type SDL_AUDIO_ISUNSIGNED,%function\nSDL_AUDIO_ISUNSIGNED:\n adrp x16, av2_ptr_SDL_AUDIO_ISUNSIGNED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_ISUNSIGNED]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_MASK_BITSIZE __attribute__((used));
asm(".global SDL_AUDIO_MASK_BITSIZE\n.type SDL_AUDIO_MASK_BITSIZE,%function\nSDL_AUDIO_MASK_BITSIZE:\n adrp x16, av2_ptr_SDL_AUDIO_MASK_BITSIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_MASK_BITSIZE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_MASK_DATATYPE __attribute__((used));
asm(".global SDL_AUDIO_MASK_DATATYPE\n.type SDL_AUDIO_MASK_DATATYPE,%function\nSDL_AUDIO_MASK_DATATYPE:\n adrp x16, av2_ptr_SDL_AUDIO_MASK_DATATYPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_MASK_DATATYPE]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_MASK_ENDIAN __attribute__((used));
asm(".global SDL_AUDIO_MASK_ENDIAN\n.type SDL_AUDIO_MASK_ENDIAN,%function\nSDL_AUDIO_MASK_ENDIAN:\n adrp x16, av2_ptr_SDL_AUDIO_MASK_ENDIAN\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_MASK_ENDIAN]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_MASK_SIGNED __attribute__((used));
asm(".global SDL_AUDIO_MASK_SIGNED\n.type SDL_AUDIO_MASK_SIGNED,%function\nSDL_AUDIO_MASK_SIGNED:\n adrp x16, av2_ptr_SDL_AUDIO_MASK_SIGNED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_MASK_SIGNED]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_PAUSED __attribute__((used));
asm(".global SDL_AUDIO_PAUSED\n.type SDL_AUDIO_PAUSED,%function\nSDL_AUDIO_PAUSED:\n adrp x16, av2_ptr_SDL_AUDIO_PAUSED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_PAUSED]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_PLAYING __attribute__((used));
asm(".global SDL_AUDIO_PLAYING\n.type SDL_AUDIO_PLAYING,%function\nSDL_AUDIO_PLAYING:\n adrp x16, av2_ptr_SDL_AUDIO_PLAYING\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_PLAYING]\n br x16\n");
static void *av2_ptr_SDL_AUDIO_STOPPED __attribute__((used));
asm(".global SDL_AUDIO_STOPPED\n.type SDL_AUDIO_STOPPED,%function\nSDL_AUDIO_STOPPED:\n adrp x16, av2_ptr_SDL_AUDIO_STOPPED\n ldr x16, [x16, :lo12:av2_ptr_SDL_AUDIO_STOPPED]\n br x16\n");
static void *av2_ptr_SDL_AddEventWatch __attribute__((used));
asm(".global SDL_AddEventWatch\n.type SDL_AddEventWatch,%function\nSDL_AddEventWatch:\n adrp x16, av2_ptr_SDL_AddEventWatch\n ldr x16, [x16, :lo12:av2_ptr_SDL_AddEventWatch]\n br x16\n");
static void *av2_ptr_SDL_AddTimer __attribute__((used));
asm(".global SDL_AddTimer\n.type SDL_AddTimer,%function\nSDL_AddTimer:\n adrp x16, av2_ptr_SDL_AddTimer\n ldr x16, [x16, :lo12:av2_ptr_SDL_AddTimer]\n br x16\n");
static void *av2_ptr_SDL_AllocFormat __attribute__((used));
asm(".global SDL_AllocFormat\n.type SDL_AllocFormat,%function\nSDL_AllocFormat:\n adrp x16, av2_ptr_SDL_AllocFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_AllocFormat]\n br x16\n");
static void *av2_ptr_SDL_AllocPalette __attribute__((used));
asm(".global SDL_AllocPalette\n.type SDL_AllocPalette,%function\nSDL_AllocPalette:\n adrp x16, av2_ptr_SDL_AllocPalette\n ldr x16, [x16, :lo12:av2_ptr_SDL_AllocPalette]\n br x16\n");
static void *av2_ptr_SDL_AllocRW __attribute__((used));
asm(".global SDL_AllocRW\n.type SDL_AllocRW,%function\nSDL_AllocRW:\n adrp x16, av2_ptr_SDL_AllocRW\n ldr x16, [x16, :lo12:av2_ptr_SDL_AllocRW]\n br x16\n");
static void *av2_ptr_SDL_AndroidBackButton __attribute__((used));
asm(".global SDL_AndroidBackButton\n.type SDL_AndroidBackButton,%function\nSDL_AndroidBackButton:\n adrp x16, av2_ptr_SDL_AndroidBackButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidBackButton]\n br x16\n");
static void *av2_ptr_SDL_AndroidGetActivity __attribute__((used));
asm(".global SDL_AndroidGetActivity\n.type SDL_AndroidGetActivity,%function\nSDL_AndroidGetActivity:\n adrp x16, av2_ptr_SDL_AndroidGetActivity\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidGetActivity]\n br x16\n");
static void *av2_ptr_SDL_AndroidGetExternalStoragePath __attribute__((used));
asm(".global SDL_AndroidGetExternalStoragePath\n.type SDL_AndroidGetExternalStoragePath,%function\nSDL_AndroidGetExternalStoragePath:\n adrp x16, av2_ptr_SDL_AndroidGetExternalStoragePath\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidGetExternalStoragePath]\n br x16\n");
static void *av2_ptr_SDL_AndroidGetExternalStorageState __attribute__((used));
asm(".global SDL_AndroidGetExternalStorageState\n.type SDL_AndroidGetExternalStorageState,%function\nSDL_AndroidGetExternalStorageState:\n adrp x16, av2_ptr_SDL_AndroidGetExternalStorageState\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidGetExternalStorageState]\n br x16\n");
static void *av2_ptr_SDL_AndroidGetInternalStoragePath __attribute__((used));
asm(".global SDL_AndroidGetInternalStoragePath\n.type SDL_AndroidGetInternalStoragePath,%function\nSDL_AndroidGetInternalStoragePath:\n adrp x16, av2_ptr_SDL_AndroidGetInternalStoragePath\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidGetInternalStoragePath]\n br x16\n");
static void *av2_ptr_SDL_AndroidGetJNIEnv __attribute__((used));
asm(".global SDL_AndroidGetJNIEnv\n.type SDL_AndroidGetJNIEnv,%function\nSDL_AndroidGetJNIEnv:\n adrp x16, av2_ptr_SDL_AndroidGetJNIEnv\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidGetJNIEnv]\n br x16\n");
static void *av2_ptr_SDL_AndroidRequestPermission __attribute__((used));
asm(".global SDL_AndroidRequestPermission\n.type SDL_AndroidRequestPermission,%function\nSDL_AndroidRequestPermission:\n adrp x16, av2_ptr_SDL_AndroidRequestPermission\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidRequestPermission]\n br x16\n");
static void *av2_ptr_SDL_AndroidShowToast __attribute__((used));
asm(".global SDL_AndroidShowToast\n.type SDL_AndroidShowToast,%function\nSDL_AndroidShowToast:\n adrp x16, av2_ptr_SDL_AndroidShowToast\n ldr x16, [x16, :lo12:av2_ptr_SDL_AndroidShowToast]\n br x16\n");
static void *av2_ptr_SDL_ArrayOrder __attribute__((used));
asm(".global SDL_ArrayOrder\n.type SDL_ArrayOrder,%function\nSDL_ArrayOrder:\n adrp x16, av2_ptr_SDL_ArrayOrder\n ldr x16, [x16, :lo12:av2_ptr_SDL_ArrayOrder]\n br x16\n");
static void *av2_ptr_SDL_AudioCallback __attribute__((used));
asm(".global SDL_AudioCallback\n.type SDL_AudioCallback,%function\nSDL_AudioCallback:\n adrp x16, av2_ptr_SDL_AudioCallback\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioCallback]\n br x16\n");
static void *av2_ptr_SDL_AudioDeviceEvent __attribute__((used));
asm(".global SDL_AudioDeviceEvent\n.type SDL_AudioDeviceEvent,%function\nSDL_AudioDeviceEvent:\n adrp x16, av2_ptr_SDL_AudioDeviceEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioDeviceEvent]\n br x16\n");
static void *av2_ptr_SDL_AudioInit __attribute__((used));
asm(".global SDL_AudioInit\n.type SDL_AudioInit,%function\nSDL_AudioInit:\n adrp x16, av2_ptr_SDL_AudioInit\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioInit]\n br x16\n");
static void *av2_ptr_SDL_AudioQuit __attribute__((used));
asm(".global SDL_AudioQuit\n.type SDL_AudioQuit,%function\nSDL_AudioQuit:\n adrp x16, av2_ptr_SDL_AudioQuit\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioQuit]\n br x16\n");
static void *av2_ptr_SDL_AudioSpec __attribute__((used));
asm(".global SDL_AudioSpec\n.type SDL_AudioSpec,%function\nSDL_AudioSpec:\n adrp x16, av2_ptr_SDL_AudioSpec\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioSpec]\n br x16\n");
static void *av2_ptr_SDL_AudioStatus __attribute__((used));
asm(".global SDL_AudioStatus\n.type SDL_AudioStatus,%function\nSDL_AudioStatus:\n adrp x16, av2_ptr_SDL_AudioStatus\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioStatus]\n br x16\n");
static void *av2_ptr_SDL_AudioStreamAvailable __attribute__((used));
asm(".global SDL_AudioStreamAvailable\n.type SDL_AudioStreamAvailable,%function\nSDL_AudioStreamAvailable:\n adrp x16, av2_ptr_SDL_AudioStreamAvailable\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioStreamAvailable]\n br x16\n");
static void *av2_ptr_SDL_AudioStreamClear __attribute__((used));
asm(".global SDL_AudioStreamClear\n.type SDL_AudioStreamClear,%function\nSDL_AudioStreamClear:\n adrp x16, av2_ptr_SDL_AudioStreamClear\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioStreamClear]\n br x16\n");
static void *av2_ptr_SDL_AudioStreamGet __attribute__((used));
asm(".global SDL_AudioStreamGet\n.type SDL_AudioStreamGet,%function\nSDL_AudioStreamGet:\n adrp x16, av2_ptr_SDL_AudioStreamGet\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioStreamGet]\n br x16\n");
static void *av2_ptr_SDL_AudioStreamPut __attribute__((used));
asm(".global SDL_AudioStreamPut\n.type SDL_AudioStreamPut,%function\nSDL_AudioStreamPut:\n adrp x16, av2_ptr_SDL_AudioStreamPut\n ldr x16, [x16, :lo12:av2_ptr_SDL_AudioStreamPut]\n br x16\n");
static void *av2_ptr_SDL_BITMAPORDER_1234 __attribute__((used));
asm(".global SDL_BITMAPORDER_1234\n.type SDL_BITMAPORDER_1234,%function\nSDL_BITMAPORDER_1234:\n adrp x16, av2_ptr_SDL_BITMAPORDER_1234\n ldr x16, [x16, :lo12:av2_ptr_SDL_BITMAPORDER_1234]\n br x16\n");
static void *av2_ptr_SDL_BITMAPORDER_4321 __attribute__((used));
asm(".global SDL_BITMAPORDER_4321\n.type SDL_BITMAPORDER_4321,%function\nSDL_BITMAPORDER_4321:\n adrp x16, av2_ptr_SDL_BITMAPORDER_4321\n ldr x16, [x16, :lo12:av2_ptr_SDL_BITMAPORDER_4321]\n br x16\n");
static void *av2_ptr_SDL_BITMAPORDER_NONE __attribute__((used));
asm(".global SDL_BITMAPORDER_NONE\n.type SDL_BITMAPORDER_NONE,%function\nSDL_BITMAPORDER_NONE:\n adrp x16, av2_ptr_SDL_BITMAPORDER_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_BITMAPORDER_NONE]\n br x16\n");
static void *av2_ptr_SDL_BITSPERPIXEL __attribute__((used));
asm(".global SDL_BITSPERPIXEL\n.type SDL_BITSPERPIXEL,%function\nSDL_BITSPERPIXEL:\n adrp x16, av2_ptr_SDL_BITSPERPIXEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_BITSPERPIXEL]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_DST_ALPHA __attribute__((used));
asm(".global SDL_BLENDFACTOR_DST_ALPHA\n.type SDL_BLENDFACTOR_DST_ALPHA,%function\nSDL_BLENDFACTOR_DST_ALPHA:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_DST_ALPHA\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_DST_ALPHA]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_DST_COLOR __attribute__((used));
asm(".global SDL_BLENDFACTOR_DST_COLOR\n.type SDL_BLENDFACTOR_DST_COLOR,%function\nSDL_BLENDFACTOR_DST_COLOR:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_DST_COLOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_DST_COLOR]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ONE __attribute__((used));
asm(".global SDL_BLENDFACTOR_ONE\n.type SDL_BLENDFACTOR_ONE,%function\nSDL_BLENDFACTOR_ONE:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ONE]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA __attribute__((used));
asm(".global SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA\n.type SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA,%function\nSDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR __attribute__((used));
asm(".global SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR\n.type SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR,%function\nSDL_BLENDFACTOR_ONE_MINUS_DST_COLOR:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA __attribute__((used));
asm(".global SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA\n.type SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA,%function\nSDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR __attribute__((used));
asm(".global SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR\n.type SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR,%function\nSDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA __attribute__((used));
asm(".global SDL_BLENDFACTOR_SRC_ALPHA\n.type SDL_BLENDFACTOR_SRC_ALPHA,%function\nSDL_BLENDFACTOR_SRC_ALPHA:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_SRC_COLOR __attribute__((used));
asm(".global SDL_BLENDFACTOR_SRC_COLOR\n.type SDL_BLENDFACTOR_SRC_COLOR,%function\nSDL_BLENDFACTOR_SRC_COLOR:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_SRC_COLOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_SRC_COLOR]\n br x16\n");
static void *av2_ptr_SDL_BLENDFACTOR_ZERO __attribute__((used));
asm(".global SDL_BLENDFACTOR_ZERO\n.type SDL_BLENDFACTOR_ZERO,%function\nSDL_BLENDFACTOR_ZERO:\n adrp x16, av2_ptr_SDL_BLENDFACTOR_ZERO\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDFACTOR_ZERO]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_ADD __attribute__((used));
asm(".global SDL_BLENDMODE_ADD\n.type SDL_BLENDMODE_ADD,%function\nSDL_BLENDMODE_ADD:\n adrp x16, av2_ptr_SDL_BLENDMODE_ADD\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_ADD]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_BLEND __attribute__((used));
asm(".global SDL_BLENDMODE_BLEND\n.type SDL_BLENDMODE_BLEND,%function\nSDL_BLENDMODE_BLEND:\n adrp x16, av2_ptr_SDL_BLENDMODE_BLEND\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_BLEND]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_INVALID __attribute__((used));
asm(".global SDL_BLENDMODE_INVALID\n.type SDL_BLENDMODE_INVALID,%function\nSDL_BLENDMODE_INVALID:\n adrp x16, av2_ptr_SDL_BLENDMODE_INVALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_INVALID]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_MOD __attribute__((used));
asm(".global SDL_BLENDMODE_MOD\n.type SDL_BLENDMODE_MOD,%function\nSDL_BLENDMODE_MOD:\n adrp x16, av2_ptr_SDL_BLENDMODE_MOD\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_MOD]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_MUL __attribute__((used));
asm(".global SDL_BLENDMODE_MUL\n.type SDL_BLENDMODE_MUL,%function\nSDL_BLENDMODE_MUL:\n adrp x16, av2_ptr_SDL_BLENDMODE_MUL\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_MUL]\n br x16\n");
static void *av2_ptr_SDL_BLENDMODE_NONE __attribute__((used));
asm(".global SDL_BLENDMODE_NONE\n.type SDL_BLENDMODE_NONE,%function\nSDL_BLENDMODE_NONE:\n adrp x16, av2_ptr_SDL_BLENDMODE_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDMODE_NONE]\n br x16\n");
static void *av2_ptr_SDL_BLENDOPERATION_ADD __attribute__((used));
asm(".global SDL_BLENDOPERATION_ADD\n.type SDL_BLENDOPERATION_ADD,%function\nSDL_BLENDOPERATION_ADD:\n adrp x16, av2_ptr_SDL_BLENDOPERATION_ADD\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDOPERATION_ADD]\n br x16\n");
static void *av2_ptr_SDL_BLENDOPERATION_MAXIMUM __attribute__((used));
asm(".global SDL_BLENDOPERATION_MAXIMUM\n.type SDL_BLENDOPERATION_MAXIMUM,%function\nSDL_BLENDOPERATION_MAXIMUM:\n adrp x16, av2_ptr_SDL_BLENDOPERATION_MAXIMUM\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDOPERATION_MAXIMUM]\n br x16\n");
static void *av2_ptr_SDL_BLENDOPERATION_MINIMUM __attribute__((used));
asm(".global SDL_BLENDOPERATION_MINIMUM\n.type SDL_BLENDOPERATION_MINIMUM,%function\nSDL_BLENDOPERATION_MINIMUM:\n adrp x16, av2_ptr_SDL_BLENDOPERATION_MINIMUM\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDOPERATION_MINIMUM]\n br x16\n");
static void *av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT __attribute__((used));
asm(".global SDL_BLENDOPERATION_REV_SUBTRACT\n.type SDL_BLENDOPERATION_REV_SUBTRACT,%function\nSDL_BLENDOPERATION_REV_SUBTRACT:\n adrp x16, av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT]\n br x16\n");
static void *av2_ptr_SDL_BLENDOPERATION_SUBTRACT __attribute__((used));
asm(".global SDL_BLENDOPERATION_SUBTRACT\n.type SDL_BLENDOPERATION_SUBTRACT,%function\nSDL_BLENDOPERATION_SUBTRACT:\n adrp x16, av2_ptr_SDL_BLENDOPERATION_SUBTRACT\n ldr x16, [x16, :lo12:av2_ptr_SDL_BLENDOPERATION_SUBTRACT]\n br x16\n");
static void *av2_ptr_SDL_BUTTON __attribute__((used));
asm(".global SDL_BUTTON\n.type SDL_BUTTON,%function\nSDL_BUTTON:\n adrp x16, av2_ptr_SDL_BUTTON\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_LEFT __attribute__((used));
asm(".global SDL_BUTTON_LEFT\n.type SDL_BUTTON_LEFT,%function\nSDL_BUTTON_LEFT:\n adrp x16, av2_ptr_SDL_BUTTON_LEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_LEFT]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_LMASK __attribute__((used));
asm(".global SDL_BUTTON_LMASK\n.type SDL_BUTTON_LMASK,%function\nSDL_BUTTON_LMASK:\n adrp x16, av2_ptr_SDL_BUTTON_LMASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_LMASK]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_MIDDLE __attribute__((used));
asm(".global SDL_BUTTON_MIDDLE\n.type SDL_BUTTON_MIDDLE,%function\nSDL_BUTTON_MIDDLE:\n adrp x16, av2_ptr_SDL_BUTTON_MIDDLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_MIDDLE]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_MMASK __attribute__((used));
asm(".global SDL_BUTTON_MMASK\n.type SDL_BUTTON_MMASK,%function\nSDL_BUTTON_MMASK:\n adrp x16, av2_ptr_SDL_BUTTON_MMASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_MMASK]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_RIGHT __attribute__((used));
asm(".global SDL_BUTTON_RIGHT\n.type SDL_BUTTON_RIGHT,%function\nSDL_BUTTON_RIGHT:\n adrp x16, av2_ptr_SDL_BUTTON_RIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_RIGHT]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_RMASK __attribute__((used));
asm(".global SDL_BUTTON_RMASK\n.type SDL_BUTTON_RMASK,%function\nSDL_BUTTON_RMASK:\n adrp x16, av2_ptr_SDL_BUTTON_RMASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_RMASK]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_X1 __attribute__((used));
asm(".global SDL_BUTTON_X1\n.type SDL_BUTTON_X1,%function\nSDL_BUTTON_X1:\n adrp x16, av2_ptr_SDL_BUTTON_X1\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_X1]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_X1MASK __attribute__((used));
asm(".global SDL_BUTTON_X1MASK\n.type SDL_BUTTON_X1MASK,%function\nSDL_BUTTON_X1MASK:\n adrp x16, av2_ptr_SDL_BUTTON_X1MASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_X1MASK]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_X2 __attribute__((used));
asm(".global SDL_BUTTON_X2\n.type SDL_BUTTON_X2,%function\nSDL_BUTTON_X2:\n adrp x16, av2_ptr_SDL_BUTTON_X2\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_X2]\n br x16\n");
static void *av2_ptr_SDL_BUTTON_X2MASK __attribute__((used));
asm(".global SDL_BUTTON_X2MASK\n.type SDL_BUTTON_X2MASK,%function\nSDL_BUTTON_X2MASK:\n adrp x16, av2_ptr_SDL_BUTTON_X2MASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_BUTTON_X2MASK]\n br x16\n");
static void *av2_ptr_SDL_BYTESPERPIXEL __attribute__((used));
asm(".global SDL_BYTESPERPIXEL\n.type SDL_BYTESPERPIXEL,%function\nSDL_BYTESPERPIXEL:\n adrp x16, av2_ptr_SDL_BYTESPERPIXEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_BYTESPERPIXEL]\n br x16\n");
static void *av2_ptr_SDL_BitmapOrder __attribute__((used));
asm(".global SDL_BitmapOrder\n.type SDL_BitmapOrder,%function\nSDL_BitmapOrder:\n adrp x16, av2_ptr_SDL_BitmapOrder\n ldr x16, [x16, :lo12:av2_ptr_SDL_BitmapOrder]\n br x16\n");
static void *av2_ptr_SDL_BlendFactor __attribute__((used));
asm(".global SDL_BlendFactor\n.type SDL_BlendFactor,%function\nSDL_BlendFactor:\n adrp x16, av2_ptr_SDL_BlendFactor\n ldr x16, [x16, :lo12:av2_ptr_SDL_BlendFactor]\n br x16\n");
static void *av2_ptr_SDL_BlendMode __attribute__((used));
asm(".global SDL_BlendMode\n.type SDL_BlendMode,%function\nSDL_BlendMode:\n adrp x16, av2_ptr_SDL_BlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_BlendMode]\n br x16\n");
static void *av2_ptr_SDL_BlendOperation __attribute__((used));
asm(".global SDL_BlendOperation\n.type SDL_BlendOperation,%function\nSDL_BlendOperation:\n adrp x16, av2_ptr_SDL_BlendOperation\n ldr x16, [x16, :lo12:av2_ptr_SDL_BlendOperation]\n br x16\n");
static void *av2_ptr_SDL_BlitScaled __attribute__((used));
asm(".global SDL_BlitScaled\n.type SDL_BlitScaled,%function\nSDL_BlitScaled:\n adrp x16, av2_ptr_SDL_BlitScaled\n ldr x16, [x16, :lo12:av2_ptr_SDL_BlitScaled]\n br x16\n");
static void *av2_ptr_SDL_BlitSurface __attribute__((used));
asm(".global SDL_BlitSurface\n.type SDL_BlitSurface,%function\nSDL_BlitSurface:\n adrp x16, av2_ptr_SDL_BlitSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_BlitSurface]\n br x16\n");
static void *av2_ptr_SDL_CLIPBOARDUPDATE __attribute__((used));
asm(".global SDL_CLIPBOARDUPDATE\n.type SDL_CLIPBOARDUPDATE,%function\nSDL_CLIPBOARDUPDATE:\n adrp x16, av2_ptr_SDL_CLIPBOARDUPDATE\n ldr x16, [x16, :lo12:av2_ptr_SDL_CLIPBOARDUPDATE]\n br x16\n");
static void *av2_ptr_SDL_COMPILEDVERSION __attribute__((used));
asm(".global SDL_COMPILEDVERSION\n.type SDL_COMPILEDVERSION,%function\nSDL_COMPILEDVERSION:\n adrp x16, av2_ptr_SDL_COMPILEDVERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_COMPILEDVERSION]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERAXISMOTION __attribute__((used));
asm(".global SDL_CONTROLLERAXISMOTION\n.type SDL_CONTROLLERAXISMOTION,%function\nSDL_CONTROLLERAXISMOTION:\n adrp x16, av2_ptr_SDL_CONTROLLERAXISMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERAXISMOTION]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERBUTTONDOWN __attribute__((used));
asm(".global SDL_CONTROLLERBUTTONDOWN\n.type SDL_CONTROLLERBUTTONDOWN,%function\nSDL_CONTROLLERBUTTONDOWN:\n adrp x16, av2_ptr_SDL_CONTROLLERBUTTONDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERBUTTONDOWN]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERBUTTONUP __attribute__((used));
asm(".global SDL_CONTROLLERBUTTONUP\n.type SDL_CONTROLLERBUTTONUP,%function\nSDL_CONTROLLERBUTTONUP:\n adrp x16, av2_ptr_SDL_CONTROLLERBUTTONUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERBUTTONUP]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERDEVICEADDED __attribute__((used));
asm(".global SDL_CONTROLLERDEVICEADDED\n.type SDL_CONTROLLERDEVICEADDED,%function\nSDL_CONTROLLERDEVICEADDED:\n adrp x16, av2_ptr_SDL_CONTROLLERDEVICEADDED\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERDEVICEADDED]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERDEVICEREMAPPED __attribute__((used));
asm(".global SDL_CONTROLLERDEVICEREMAPPED\n.type SDL_CONTROLLERDEVICEREMAPPED,%function\nSDL_CONTROLLERDEVICEREMAPPED:\n adrp x16, av2_ptr_SDL_CONTROLLERDEVICEREMAPPED\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERDEVICEREMAPPED]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERDEVICEREMOVED __attribute__((used));
asm(".global SDL_CONTROLLERDEVICEREMOVED\n.type SDL_CONTROLLERDEVICEREMOVED,%function\nSDL_CONTROLLERDEVICEREMOVED:\n adrp x16, av2_ptr_SDL_CONTROLLERDEVICEREMOVED\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERDEVICEREMOVED]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERSENSORUPDATE __attribute__((used));
asm(".global SDL_CONTROLLERSENSORUPDATE\n.type SDL_CONTROLLERSENSORUPDATE,%function\nSDL_CONTROLLERSENSORUPDATE:\n adrp x16, av2_ptr_SDL_CONTROLLERSENSORUPDATE\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERSENSORUPDATE]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERTOUCHPADDOWN __attribute__((used));
asm(".global SDL_CONTROLLERTOUCHPADDOWN\n.type SDL_CONTROLLERTOUCHPADDOWN,%function\nSDL_CONTROLLERTOUCHPADDOWN:\n adrp x16, av2_ptr_SDL_CONTROLLERTOUCHPADDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERTOUCHPADDOWN]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERTOUCHPADMOTION __attribute__((used));
asm(".global SDL_CONTROLLERTOUCHPADMOTION\n.type SDL_CONTROLLERTOUCHPADMOTION,%function\nSDL_CONTROLLERTOUCHPADMOTION:\n adrp x16, av2_ptr_SDL_CONTROLLERTOUCHPADMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERTOUCHPADMOTION]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLERTOUCHPADUP __attribute__((used));
asm(".global SDL_CONTROLLERTOUCHPADUP\n.type SDL_CONTROLLERTOUCHPADUP,%function\nSDL_CONTROLLERTOUCHPADUP:\n adrp x16, av2_ptr_SDL_CONTROLLERTOUCHPADUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLERTOUCHPADUP]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_INVALID __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_INVALID\n.type SDL_CONTROLLER_AXIS_INVALID,%function\nSDL_CONTROLLER_AXIS_INVALID:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_INVALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_INVALID]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_LEFTX __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_LEFTX\n.type SDL_CONTROLLER_AXIS_LEFTX,%function\nSDL_CONTROLLER_AXIS_LEFTX:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_LEFTX\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_LEFTX]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_LEFTY __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_LEFTY\n.type SDL_CONTROLLER_AXIS_LEFTY,%function\nSDL_CONTROLLER_AXIS_LEFTY:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_LEFTY\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_LEFTY]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_MAX __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_MAX\n.type SDL_CONTROLLER_AXIS_MAX,%function\nSDL_CONTROLLER_AXIS_MAX:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_MAX\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_MAX]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_RIGHTX\n.type SDL_CONTROLLER_AXIS_RIGHTX,%function\nSDL_CONTROLLER_AXIS_RIGHTX:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_RIGHTY\n.type SDL_CONTROLLER_AXIS_RIGHTY,%function\nSDL_CONTROLLER_AXIS_RIGHTY:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_TRIGGERLEFT\n.type SDL_CONTROLLER_AXIS_TRIGGERLEFT,%function\nSDL_CONTROLLER_AXIS_TRIGGERLEFT:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT __attribute__((used));
asm(".global SDL_CONTROLLER_AXIS_TRIGGERRIGHT\n.type SDL_CONTROLLER_AXIS_TRIGGERRIGHT,%function\nSDL_CONTROLLER_AXIS_TRIGGERRIGHT:\n adrp x16, av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS __attribute__((used));
asm(".global SDL_CONTROLLER_BINDTYPE_AXIS\n.type SDL_CONTROLLER_BINDTYPE_AXIS,%function\nSDL_CONTROLLER_BINDTYPE_AXIS:\n adrp x16, av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON __attribute__((used));
asm(".global SDL_CONTROLLER_BINDTYPE_BUTTON\n.type SDL_CONTROLLER_BINDTYPE_BUTTON,%function\nSDL_CONTROLLER_BINDTYPE_BUTTON:\n adrp x16, av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT __attribute__((used));
asm(".global SDL_CONTROLLER_BINDTYPE_HAT\n.type SDL_CONTROLLER_BINDTYPE_HAT,%function\nSDL_CONTROLLER_BINDTYPE_HAT:\n adrp x16, av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE __attribute__((used));
asm(".global SDL_CONTROLLER_BINDTYPE_NONE\n.type SDL_CONTROLLER_BINDTYPE_NONE,%function\nSDL_CONTROLLER_BINDTYPE_NONE:\n adrp x16, av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_A __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_A\n.type SDL_CONTROLLER_BUTTON_A,%function\nSDL_CONTROLLER_BUTTON_A:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_A\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_A]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_B __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_B\n.type SDL_CONTROLLER_BUTTON_B,%function\nSDL_CONTROLLER_BUTTON_B:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_B\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_B]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_BACK __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_BACK\n.type SDL_CONTROLLER_BUTTON_BACK,%function\nSDL_CONTROLLER_BUTTON_BACK:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_BACK\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_BACK]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_DPAD_DOWN\n.type SDL_CONTROLLER_BUTTON_DPAD_DOWN,%function\nSDL_CONTROLLER_BUTTON_DPAD_DOWN:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_DPAD_LEFT\n.type SDL_CONTROLLER_BUTTON_DPAD_LEFT,%function\nSDL_CONTROLLER_BUTTON_DPAD_LEFT:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_DPAD_RIGHT\n.type SDL_CONTROLLER_BUTTON_DPAD_RIGHT,%function\nSDL_CONTROLLER_BUTTON_DPAD_RIGHT:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_DPAD_UP\n.type SDL_CONTROLLER_BUTTON_DPAD_UP,%function\nSDL_CONTROLLER_BUTTON_DPAD_UP:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_GUIDE\n.type SDL_CONTROLLER_BUTTON_GUIDE,%function\nSDL_CONTROLLER_BUTTON_GUIDE:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_INVALID __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_INVALID\n.type SDL_CONTROLLER_BUTTON_INVALID,%function\nSDL_CONTROLLER_BUTTON_INVALID:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_INVALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_INVALID]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_LEFTSHOULDER\n.type SDL_CONTROLLER_BUTTON_LEFTSHOULDER,%function\nSDL_CONTROLLER_BUTTON_LEFTSHOULDER:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_LEFTSTICK\n.type SDL_CONTROLLER_BUTTON_LEFTSTICK,%function\nSDL_CONTROLLER_BUTTON_LEFTSTICK:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_MAX __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_MAX\n.type SDL_CONTROLLER_BUTTON_MAX,%function\nSDL_CONTROLLER_BUTTON_MAX:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_MAX\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_MAX]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_MISC1 __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_MISC1\n.type SDL_CONTROLLER_BUTTON_MISC1,%function\nSDL_CONTROLLER_BUTTON_MISC1:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_MISC1\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_MISC1]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1 __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_PADDLE1\n.type SDL_CONTROLLER_BUTTON_PADDLE1,%function\nSDL_CONTROLLER_BUTTON_PADDLE1:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2 __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_PADDLE2\n.type SDL_CONTROLLER_BUTTON_PADDLE2,%function\nSDL_CONTROLLER_BUTTON_PADDLE2:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3 __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_PADDLE3\n.type SDL_CONTROLLER_BUTTON_PADDLE3,%function\nSDL_CONTROLLER_BUTTON_PADDLE3:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4 __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_PADDLE4\n.type SDL_CONTROLLER_BUTTON_PADDLE4,%function\nSDL_CONTROLLER_BUTTON_PADDLE4:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_RIGHTSHOULDER\n.type SDL_CONTROLLER_BUTTON_RIGHTSHOULDER,%function\nSDL_CONTROLLER_BUTTON_RIGHTSHOULDER:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_RIGHTSTICK\n.type SDL_CONTROLLER_BUTTON_RIGHTSTICK,%function\nSDL_CONTROLLER_BUTTON_RIGHTSTICK:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_START __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_START\n.type SDL_CONTROLLER_BUTTON_START,%function\nSDL_CONTROLLER_BUTTON_START:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_START\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_START]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_TOUCHPAD\n.type SDL_CONTROLLER_BUTTON_TOUCHPAD,%function\nSDL_CONTROLLER_BUTTON_TOUCHPAD:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_X __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_X\n.type SDL_CONTROLLER_BUTTON_X,%function\nSDL_CONTROLLER_BUTTON_X:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_X\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_X]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_BUTTON_Y __attribute__((used));
asm(".global SDL_CONTROLLER_BUTTON_Y\n.type SDL_CONTROLLER_BUTTON_Y,%function\nSDL_CONTROLLER_BUTTON_Y:\n adrp x16, av2_ptr_SDL_CONTROLLER_BUTTON_Y\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_BUTTON_Y]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_AMAZON_LUNA\n.type SDL_CONTROLLER_TYPE_AMAZON_LUNA,%function\nSDL_CONTROLLER_TYPE_AMAZON_LUNA:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_GOOGLE_STADIA\n.type SDL_CONTROLLER_TYPE_GOOGLE_STADIA,%function\nSDL_CONTROLLER_TYPE_GOOGLE_STADIA:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO\n.type SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO,%function\nSDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_PS3 __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_PS3\n.type SDL_CONTROLLER_TYPE_PS3,%function\nSDL_CONTROLLER_TYPE_PS3:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_PS3\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_PS3]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_PS4 __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_PS4\n.type SDL_CONTROLLER_TYPE_PS4,%function\nSDL_CONTROLLER_TYPE_PS4:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_PS4\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_PS4]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_PS5 __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_PS5\n.type SDL_CONTROLLER_TYPE_PS5,%function\nSDL_CONTROLLER_TYPE_PS5:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_PS5\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_PS5]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_UNKNOWN\n.type SDL_CONTROLLER_TYPE_UNKNOWN,%function\nSDL_CONTROLLER_TYPE_UNKNOWN:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_VIRTUAL\n.type SDL_CONTROLLER_TYPE_VIRTUAL,%function\nSDL_CONTROLLER_TYPE_VIRTUAL:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_XBOX360 __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_XBOX360\n.type SDL_CONTROLLER_TYPE_XBOX360,%function\nSDL_CONTROLLER_TYPE_XBOX360:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_XBOX360\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_XBOX360]\n br x16\n");
static void *av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE __attribute__((used));
asm(".global SDL_CONTROLLER_TYPE_XBOXONE\n.type SDL_CONTROLLER_TYPE_XBOXONE,%function\nSDL_CONTROLLER_TYPE_XBOXONE:\n adrp x16, av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE]\n br x16\n");
static void *av2_ptr_SDL_CalculateGammaRamp __attribute__((used));
asm(".global SDL_CalculateGammaRamp\n.type SDL_CalculateGammaRamp,%function\nSDL_CalculateGammaRamp:\n adrp x16, av2_ptr_SDL_CalculateGammaRamp\n ldr x16, [x16, :lo12:av2_ptr_SDL_CalculateGammaRamp]\n br x16\n");
static void *av2_ptr_SDL_CaptureMouse __attribute__((used));
asm(".global SDL_CaptureMouse\n.type SDL_CaptureMouse,%function\nSDL_CaptureMouse:\n adrp x16, av2_ptr_SDL_CaptureMouse\n ldr x16, [x16, :lo12:av2_ptr_SDL_CaptureMouse]\n br x16\n");
static void *av2_ptr_SDL_ClearError __attribute__((used));
asm(".global SDL_ClearError\n.type SDL_ClearError,%function\nSDL_ClearError:\n adrp x16, av2_ptr_SDL_ClearError\n ldr x16, [x16, :lo12:av2_ptr_SDL_ClearError]\n br x16\n");
static void *av2_ptr_SDL_ClearHints __attribute__((used));
asm(".global SDL_ClearHints\n.type SDL_ClearHints,%function\nSDL_ClearHints:\n adrp x16, av2_ptr_SDL_ClearHints\n ldr x16, [x16, :lo12:av2_ptr_SDL_ClearHints]\n br x16\n");
static void *av2_ptr_SDL_ClearQueuedAudio __attribute__((used));
asm(".global SDL_ClearQueuedAudio\n.type SDL_ClearQueuedAudio,%function\nSDL_ClearQueuedAudio:\n adrp x16, av2_ptr_SDL_ClearQueuedAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_ClearQueuedAudio]\n br x16\n");
static void *av2_ptr_SDL_CloseAudio __attribute__((used));
asm(".global SDL_CloseAudio\n.type SDL_CloseAudio,%function\nSDL_CloseAudio:\n adrp x16, av2_ptr_SDL_CloseAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_CloseAudio]\n br x16\n");
static void *av2_ptr_SDL_CloseAudioDevice __attribute__((used));
asm(".global SDL_CloseAudioDevice\n.type SDL_CloseAudioDevice,%function\nSDL_CloseAudioDevice:\n adrp x16, av2_ptr_SDL_CloseAudioDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_CloseAudioDevice]\n br x16\n");
static void *av2_ptr_SDL_Color __attribute__((used));
asm(".global SDL_Color\n.type SDL_Color,%function\nSDL_Color:\n adrp x16, av2_ptr_SDL_Color\n ldr x16, [x16, :lo12:av2_ptr_SDL_Color]\n br x16\n");
static void *av2_ptr_SDL_ComposeCustomBlendMode __attribute__((used));
asm(".global SDL_ComposeCustomBlendMode\n.type SDL_ComposeCustomBlendMode,%function\nSDL_ComposeCustomBlendMode:\n adrp x16, av2_ptr_SDL_ComposeCustomBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_ComposeCustomBlendMode]\n br x16\n");
static void *av2_ptr_SDL_ControllerAxisEvent __attribute__((used));
asm(".global SDL_ControllerAxisEvent\n.type SDL_ControllerAxisEvent,%function\nSDL_ControllerAxisEvent:\n adrp x16, av2_ptr_SDL_ControllerAxisEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_ControllerAxisEvent]\n br x16\n");
static void *av2_ptr_SDL_ControllerButtonEvent __attribute__((used));
asm(".global SDL_ControllerButtonEvent\n.type SDL_ControllerButtonEvent,%function\nSDL_ControllerButtonEvent:\n adrp x16, av2_ptr_SDL_ControllerButtonEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_ControllerButtonEvent]\n br x16\n");
static void *av2_ptr_SDL_ControllerDeviceEvent __attribute__((used));
asm(".global SDL_ControllerDeviceEvent\n.type SDL_ControllerDeviceEvent,%function\nSDL_ControllerDeviceEvent:\n adrp x16, av2_ptr_SDL_ControllerDeviceEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_ControllerDeviceEvent]\n br x16\n");
static void *av2_ptr_SDL_ControllerSensorEvent __attribute__((used));
asm(".global SDL_ControllerSensorEvent\n.type SDL_ControllerSensorEvent,%function\nSDL_ControllerSensorEvent:\n adrp x16, av2_ptr_SDL_ControllerSensorEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_ControllerSensorEvent]\n br x16\n");
static void *av2_ptr_SDL_ControllerTouchpadEvent __attribute__((used));
asm(".global SDL_ControllerTouchpadEvent\n.type SDL_ControllerTouchpadEvent,%function\nSDL_ControllerTouchpadEvent:\n adrp x16, av2_ptr_SDL_ControllerTouchpadEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_ControllerTouchpadEvent]\n br x16\n");
static void *av2_ptr_SDL_ConvertPixels __attribute__((used));
asm(".global SDL_ConvertPixels\n.type SDL_ConvertPixels,%function\nSDL_ConvertPixels:\n adrp x16, av2_ptr_SDL_ConvertPixels\n ldr x16, [x16, :lo12:av2_ptr_SDL_ConvertPixels]\n br x16\n");
static void *av2_ptr_SDL_ConvertSurface __attribute__((used));
asm(".global SDL_ConvertSurface\n.type SDL_ConvertSurface,%function\nSDL_ConvertSurface:\n adrp x16, av2_ptr_SDL_ConvertSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_ConvertSurface]\n br x16\n");
static void *av2_ptr_SDL_ConvertSurfaceFormat __attribute__((used));
asm(".global SDL_ConvertSurfaceFormat\n.type SDL_ConvertSurfaceFormat,%function\nSDL_ConvertSurfaceFormat:\n adrp x16, av2_ptr_SDL_ConvertSurfaceFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_ConvertSurfaceFormat]\n br x16\n");
static void *av2_ptr_SDL_CreateColorCursor __attribute__((used));
asm(".global SDL_CreateColorCursor\n.type SDL_CreateColorCursor,%function\nSDL_CreateColorCursor:\n adrp x16, av2_ptr_SDL_CreateColorCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateColorCursor]\n br x16\n");
static void *av2_ptr_SDL_CreateCursor __attribute__((used));
asm(".global SDL_CreateCursor\n.type SDL_CreateCursor,%function\nSDL_CreateCursor:\n adrp x16, av2_ptr_SDL_CreateCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateCursor]\n br x16\n");
static void *av2_ptr_SDL_CreateRGBSurface __attribute__((used));
asm(".global SDL_CreateRGBSurface\n.type SDL_CreateRGBSurface,%function\nSDL_CreateRGBSurface:\n adrp x16, av2_ptr_SDL_CreateRGBSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateRGBSurface]\n br x16\n");
static void *av2_ptr_SDL_CreateRGBSurfaceFrom __attribute__((used));
asm(".global SDL_CreateRGBSurfaceFrom\n.type SDL_CreateRGBSurfaceFrom,%function\nSDL_CreateRGBSurfaceFrom:\n adrp x16, av2_ptr_SDL_CreateRGBSurfaceFrom\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateRGBSurfaceFrom]\n br x16\n");
static void *av2_ptr_SDL_CreateRGBSurfaceWithFormat __attribute__((used));
asm(".global SDL_CreateRGBSurfaceWithFormat\n.type SDL_CreateRGBSurfaceWithFormat,%function\nSDL_CreateRGBSurfaceWithFormat:\n adrp x16, av2_ptr_SDL_CreateRGBSurfaceWithFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateRGBSurfaceWithFormat]\n br x16\n");
static void *av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom __attribute__((used));
asm(".global SDL_CreateRGBSurfaceWithFormatFrom\n.type SDL_CreateRGBSurfaceWithFormatFrom,%function\nSDL_CreateRGBSurfaceWithFormatFrom:\n adrp x16, av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom]\n br x16\n");
static void *av2_ptr_SDL_CreateRenderer __attribute__((used));
asm(".global SDL_CreateRenderer\n.type SDL_CreateRenderer,%function\nSDL_CreateRenderer:\n adrp x16, av2_ptr_SDL_CreateRenderer\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateRenderer]\n br x16\n");
static void *av2_ptr_SDL_CreateSoftwareRenderer __attribute__((used));
asm(".global SDL_CreateSoftwareRenderer\n.type SDL_CreateSoftwareRenderer,%function\nSDL_CreateSoftwareRenderer:\n adrp x16, av2_ptr_SDL_CreateSoftwareRenderer\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateSoftwareRenderer]\n br x16\n");
static void *av2_ptr_SDL_CreateSystemCursor __attribute__((used));
asm(".global SDL_CreateSystemCursor\n.type SDL_CreateSystemCursor,%function\nSDL_CreateSystemCursor:\n adrp x16, av2_ptr_SDL_CreateSystemCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateSystemCursor]\n br x16\n");
static void *av2_ptr_SDL_CreateTexture __attribute__((used));
asm(".global SDL_CreateTexture\n.type SDL_CreateTexture,%function\nSDL_CreateTexture:\n adrp x16, av2_ptr_SDL_CreateTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateTexture]\n br x16\n");
static void *av2_ptr_SDL_CreateTextureFromSurface __attribute__((used));
asm(".global SDL_CreateTextureFromSurface\n.type SDL_CreateTextureFromSurface,%function\nSDL_CreateTextureFromSurface:\n adrp x16, av2_ptr_SDL_CreateTextureFromSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateTextureFromSurface]\n br x16\n");
static void *av2_ptr_SDL_CreateWindowAndRenderer __attribute__((used));
asm(".global SDL_CreateWindowAndRenderer\n.type SDL_CreateWindowAndRenderer,%function\nSDL_CreateWindowAndRenderer:\n adrp x16, av2_ptr_SDL_CreateWindowAndRenderer\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateWindowAndRenderer]\n br x16\n");
static void *av2_ptr_SDL_CreateWindowFrom __attribute__((used));
asm(".global SDL_CreateWindowFrom\n.type SDL_CreateWindowFrom,%function\nSDL_CreateWindowFrom:\n adrp x16, av2_ptr_SDL_CreateWindowFrom\n ldr x16, [x16, :lo12:av2_ptr_SDL_CreateWindowFrom]\n br x16\n");
static void *av2_ptr_SDL_DEFINE_PIXELFORMAT __attribute__((used));
asm(".global SDL_DEFINE_PIXELFORMAT\n.type SDL_DEFINE_PIXELFORMAT,%function\nSDL_DEFINE_PIXELFORMAT:\n adrp x16, av2_ptr_SDL_DEFINE_PIXELFORMAT\n ldr x16, [x16, :lo12:av2_ptr_SDL_DEFINE_PIXELFORMAT]\n br x16\n");
static void *av2_ptr_SDL_DEFINE_PIXELFOURCC __attribute__((used));
asm(".global SDL_DEFINE_PIXELFOURCC\n.type SDL_DEFINE_PIXELFOURCC,%function\nSDL_DEFINE_PIXELFOURCC:\n adrp x16, av2_ptr_SDL_DEFINE_PIXELFOURCC\n ldr x16, [x16, :lo12:av2_ptr_SDL_DEFINE_PIXELFOURCC]\n br x16\n");
static void *av2_ptr_SDL_DISABLE __attribute__((used));
asm(".global SDL_DISABLE\n.type SDL_DISABLE,%function\nSDL_DISABLE:\n adrp x16, av2_ptr_SDL_DISABLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISABLE]\n br x16\n");
static void *av2_ptr_SDL_DISPLAYEVENT __attribute__((used));
asm(".global SDL_DISPLAYEVENT\n.type SDL_DISPLAYEVENT,%function\nSDL_DISPLAYEVENT:\n adrp x16, av2_ptr_SDL_DISPLAYEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISPLAYEVENT]\n br x16\n");
static void *av2_ptr_SDL_DISPLAYEVENT_CONNECTED __attribute__((used));
asm(".global SDL_DISPLAYEVENT_CONNECTED\n.type SDL_DISPLAYEVENT_CONNECTED,%function\nSDL_DISPLAYEVENT_CONNECTED:\n adrp x16, av2_ptr_SDL_DISPLAYEVENT_CONNECTED\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISPLAYEVENT_CONNECTED]\n br x16\n");
static void *av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED __attribute__((used));
asm(".global SDL_DISPLAYEVENT_DISCONNECTED\n.type SDL_DISPLAYEVENT_DISCONNECTED,%function\nSDL_DISPLAYEVENT_DISCONNECTED:\n adrp x16, av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED]\n br x16\n");
static void *av2_ptr_SDL_DISPLAYEVENT_NONE __attribute__((used));
asm(".global SDL_DISPLAYEVENT_NONE\n.type SDL_DISPLAYEVENT_NONE,%function\nSDL_DISPLAYEVENT_NONE:\n adrp x16, av2_ptr_SDL_DISPLAYEVENT_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISPLAYEVENT_NONE]\n br x16\n");
static void *av2_ptr_SDL_DISPLAYEVENT_ORIENTATION __attribute__((used));
asm(".global SDL_DISPLAYEVENT_ORIENTATION\n.type SDL_DISPLAYEVENT_ORIENTATION,%function\nSDL_DISPLAYEVENT_ORIENTATION:\n adrp x16, av2_ptr_SDL_DISPLAYEVENT_ORIENTATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_DISPLAYEVENT_ORIENTATION]\n br x16\n");
static void *av2_ptr_SDL_DOLLARGESTURE __attribute__((used));
asm(".global SDL_DOLLARGESTURE\n.type SDL_DOLLARGESTURE,%function\nSDL_DOLLARGESTURE:\n adrp x16, av2_ptr_SDL_DOLLARGESTURE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DOLLARGESTURE]\n br x16\n");
static void *av2_ptr_SDL_DOLLARRECORD __attribute__((used));
asm(".global SDL_DOLLARRECORD\n.type SDL_DOLLARRECORD,%function\nSDL_DOLLARRECORD:\n adrp x16, av2_ptr_SDL_DOLLARRECORD\n ldr x16, [x16, :lo12:av2_ptr_SDL_DOLLARRECORD]\n br x16\n");
static void *av2_ptr_SDL_DONTFREE __attribute__((used));
asm(".global SDL_DONTFREE\n.type SDL_DONTFREE,%function\nSDL_DONTFREE:\n adrp x16, av2_ptr_SDL_DONTFREE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DONTFREE]\n br x16\n");
static void *av2_ptr_SDL_DROPBEGIN __attribute__((used));
asm(".global SDL_DROPBEGIN\n.type SDL_DROPBEGIN,%function\nSDL_DROPBEGIN:\n adrp x16, av2_ptr_SDL_DROPBEGIN\n ldr x16, [x16, :lo12:av2_ptr_SDL_DROPBEGIN]\n br x16\n");
static void *av2_ptr_SDL_DROPCOMPLETE __attribute__((used));
asm(".global SDL_DROPCOMPLETE\n.type SDL_DROPCOMPLETE,%function\nSDL_DROPCOMPLETE:\n adrp x16, av2_ptr_SDL_DROPCOMPLETE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DROPCOMPLETE]\n br x16\n");
static void *av2_ptr_SDL_DROPFILE __attribute__((used));
asm(".global SDL_DROPFILE\n.type SDL_DROPFILE,%function\nSDL_DROPFILE:\n adrp x16, av2_ptr_SDL_DROPFILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_DROPFILE]\n br x16\n");
static void *av2_ptr_SDL_DROPTEXT __attribute__((used));
asm(".global SDL_DROPTEXT\n.type SDL_DROPTEXT,%function\nSDL_DROPTEXT:\n adrp x16, av2_ptr_SDL_DROPTEXT\n ldr x16, [x16, :lo12:av2_ptr_SDL_DROPTEXT]\n br x16\n");
static void *av2_ptr_SDL_DelEventWatch __attribute__((used));
asm(".global SDL_DelEventWatch\n.type SDL_DelEventWatch,%function\nSDL_DelEventWatch:\n adrp x16, av2_ptr_SDL_DelEventWatch\n ldr x16, [x16, :lo12:av2_ptr_SDL_DelEventWatch]\n br x16\n");
static void *av2_ptr_SDL_Delay __attribute__((used));
asm(".global SDL_Delay\n.type SDL_Delay,%function\nSDL_Delay:\n adrp x16, av2_ptr_SDL_Delay\n ldr x16, [x16, :lo12:av2_ptr_SDL_Delay]\n br x16\n");
static void *av2_ptr_SDL_DequeueAudio __attribute__((used));
asm(".global SDL_DequeueAudio\n.type SDL_DequeueAudio,%function\nSDL_DequeueAudio:\n adrp x16, av2_ptr_SDL_DequeueAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_DequeueAudio]\n br x16\n");
static void *av2_ptr_SDL_DestroyRenderer __attribute__((used));
asm(".global SDL_DestroyRenderer\n.type SDL_DestroyRenderer,%function\nSDL_DestroyRenderer:\n adrp x16, av2_ptr_SDL_DestroyRenderer\n ldr x16, [x16, :lo12:av2_ptr_SDL_DestroyRenderer]\n br x16\n");
static void *av2_ptr_SDL_DestroyTexture __attribute__((used));
asm(".global SDL_DestroyTexture\n.type SDL_DestroyTexture,%function\nSDL_DestroyTexture:\n adrp x16, av2_ptr_SDL_DestroyTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_DestroyTexture]\n br x16\n");
static void *av2_ptr_SDL_DestroyWindow __attribute__((used));
asm(".global SDL_DestroyWindow\n.type SDL_DestroyWindow,%function\nSDL_DestroyWindow:\n adrp x16, av2_ptr_SDL_DestroyWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_DestroyWindow]\n br x16\n");
static void *av2_ptr_SDL_DisableScreenSaver __attribute__((used));
asm(".global SDL_DisableScreenSaver\n.type SDL_DisableScreenSaver,%function\nSDL_DisableScreenSaver:\n adrp x16, av2_ptr_SDL_DisableScreenSaver\n ldr x16, [x16, :lo12:av2_ptr_SDL_DisableScreenSaver]\n br x16\n");
static void *av2_ptr_SDL_DisplayEvent __attribute__((used));
asm(".global SDL_DisplayEvent\n.type SDL_DisplayEvent,%function\nSDL_DisplayEvent:\n adrp x16, av2_ptr_SDL_DisplayEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_DisplayEvent]\n br x16\n");
static void *av2_ptr_SDL_DisplayEventID __attribute__((used));
asm(".global SDL_DisplayEventID\n.type SDL_DisplayEventID,%function\nSDL_DisplayEventID:\n adrp x16, av2_ptr_SDL_DisplayEventID\n ldr x16, [x16, :lo12:av2_ptr_SDL_DisplayEventID]\n br x16\n");
static void *av2_ptr_SDL_DisplayMode __attribute__((used));
asm(".global SDL_DisplayMode\n.type SDL_DisplayMode,%function\nSDL_DisplayMode:\n adrp x16, av2_ptr_SDL_DisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_DisplayMode]\n br x16\n");
static void *av2_ptr_SDL_DisplayOrientation __attribute__((used));
asm(".global SDL_DisplayOrientation\n.type SDL_DisplayOrientation,%function\nSDL_DisplayOrientation:\n adrp x16, av2_ptr_SDL_DisplayOrientation\n ldr x16, [x16, :lo12:av2_ptr_SDL_DisplayOrientation]\n br x16\n");
static void *av2_ptr_SDL_DollarGestureEvent __attribute__((used));
asm(".global SDL_DollarGestureEvent\n.type SDL_DollarGestureEvent,%function\nSDL_DollarGestureEvent:\n adrp x16, av2_ptr_SDL_DollarGestureEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_DollarGestureEvent]\n br x16\n");
static void *av2_ptr_SDL_DropEvent __attribute__((used));
asm(".global SDL_DropEvent\n.type SDL_DropEvent,%function\nSDL_DropEvent:\n adrp x16, av2_ptr_SDL_DropEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_DropEvent]\n br x16\n");
static void *av2_ptr_SDL_DuplicateSurface __attribute__((used));
asm(".global SDL_DuplicateSurface\n.type SDL_DuplicateSurface,%function\nSDL_DuplicateSurface:\n adrp x16, av2_ptr_SDL_DuplicateSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_DuplicateSurface]\n br x16\n");
static void *av2_ptr_SDL_ENABLE __attribute__((used));
asm(".global SDL_ENABLE\n.type SDL_ENABLE,%function\nSDL_ENABLE:\n adrp x16, av2_ptr_SDL_ENABLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_ENABLE]\n br x16\n");
static void *av2_ptr_SDL_EnableScreenSaver __attribute__((used));
asm(".global SDL_EnableScreenSaver\n.type SDL_EnableScreenSaver,%function\nSDL_EnableScreenSaver:\n adrp x16, av2_ptr_SDL_EnableScreenSaver\n ldr x16, [x16, :lo12:av2_ptr_SDL_EnableScreenSaver]\n br x16\n");
static void *av2_ptr_SDL_EnclosePoints __attribute__((used));
asm(".global SDL_EnclosePoints\n.type SDL_EnclosePoints,%function\nSDL_EnclosePoints:\n adrp x16, av2_ptr_SDL_EnclosePoints\n ldr x16, [x16, :lo12:av2_ptr_SDL_EnclosePoints]\n br x16\n");
static void *av2_ptr_SDL_Event __attribute__((used));
asm(".global SDL_Event\n.type SDL_Event,%function\nSDL_Event:\n adrp x16, av2_ptr_SDL_Event\n ldr x16, [x16, :lo12:av2_ptr_SDL_Event]\n br x16\n");
static void *av2_ptr_SDL_EventFilter __attribute__((used));
asm(".global SDL_EventFilter\n.type SDL_EventFilter,%function\nSDL_EventFilter:\n adrp x16, av2_ptr_SDL_EventFilter\n ldr x16, [x16, :lo12:av2_ptr_SDL_EventFilter]\n br x16\n");
static void *av2_ptr_SDL_EventState __attribute__((used));
asm(".global SDL_EventState\n.type SDL_EventState,%function\nSDL_EventState:\n adrp x16, av2_ptr_SDL_EventState\n ldr x16, [x16, :lo12:av2_ptr_SDL_EventState]\n br x16\n");
static void *av2_ptr_SDL_EventType __attribute__((used));
asm(".global SDL_EventType\n.type SDL_EventType,%function\nSDL_EventType:\n adrp x16, av2_ptr_SDL_EventType\n ldr x16, [x16, :lo12:av2_ptr_SDL_EventType]\n br x16\n");
static void *av2_ptr_SDL_FALSE __attribute__((used));
asm(".global SDL_FALSE\n.type SDL_FALSE,%function\nSDL_FALSE:\n adrp x16, av2_ptr_SDL_FALSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_FALSE]\n br x16\n");
static void *av2_ptr_SDL_FINGERDOWN __attribute__((used));
asm(".global SDL_FINGERDOWN\n.type SDL_FINGERDOWN,%function\nSDL_FINGERDOWN:\n adrp x16, av2_ptr_SDL_FINGERDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_FINGERDOWN]\n br x16\n");
static void *av2_ptr_SDL_FINGERMOTION __attribute__((used));
asm(".global SDL_FINGERMOTION\n.type SDL_FINGERMOTION,%function\nSDL_FINGERMOTION:\n adrp x16, av2_ptr_SDL_FINGERMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_FINGERMOTION]\n br x16\n");
static void *av2_ptr_SDL_FINGERUP __attribute__((used));
asm(".global SDL_FINGERUP\n.type SDL_FINGERUP,%function\nSDL_FINGERUP:\n adrp x16, av2_ptr_SDL_FINGERUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_FINGERUP]\n br x16\n");
static void *av2_ptr_SDL_FIRSTEVENT __attribute__((used));
asm(".global SDL_FIRSTEVENT\n.type SDL_FIRSTEVENT,%function\nSDL_FIRSTEVENT:\n adrp x16, av2_ptr_SDL_FIRSTEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_FIRSTEVENT]\n br x16\n");
static void *av2_ptr_SDL_FLASH_BRIEFLY __attribute__((used));
asm(".global SDL_FLASH_BRIEFLY\n.type SDL_FLASH_BRIEFLY,%function\nSDL_FLASH_BRIEFLY:\n adrp x16, av2_ptr_SDL_FLASH_BRIEFLY\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLASH_BRIEFLY]\n br x16\n");
static void *av2_ptr_SDL_FLASH_CANCEL __attribute__((used));
asm(".global SDL_FLASH_CANCEL\n.type SDL_FLASH_CANCEL,%function\nSDL_FLASH_CANCEL:\n adrp x16, av2_ptr_SDL_FLASH_CANCEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLASH_CANCEL]\n br x16\n");
static void *av2_ptr_SDL_FLASH_UNTIL_FOCUSED __attribute__((used));
asm(".global SDL_FLASH_UNTIL_FOCUSED\n.type SDL_FLASH_UNTIL_FOCUSED,%function\nSDL_FLASH_UNTIL_FOCUSED:\n adrp x16, av2_ptr_SDL_FLASH_UNTIL_FOCUSED\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLASH_UNTIL_FOCUSED]\n br x16\n");
static void *av2_ptr_SDL_FLIP_HORIZONTAL __attribute__((used));
asm(".global SDL_FLIP_HORIZONTAL\n.type SDL_FLIP_HORIZONTAL,%function\nSDL_FLIP_HORIZONTAL:\n adrp x16, av2_ptr_SDL_FLIP_HORIZONTAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLIP_HORIZONTAL]\n br x16\n");
static void *av2_ptr_SDL_FLIP_NONE __attribute__((used));
asm(".global SDL_FLIP_NONE\n.type SDL_FLIP_NONE,%function\nSDL_FLIP_NONE:\n adrp x16, av2_ptr_SDL_FLIP_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLIP_NONE]\n br x16\n");
static void *av2_ptr_SDL_FLIP_VERTICAL __attribute__((used));
asm(".global SDL_FLIP_VERTICAL\n.type SDL_FLIP_VERTICAL,%function\nSDL_FLIP_VERTICAL:\n adrp x16, av2_ptr_SDL_FLIP_VERTICAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_FLIP_VERTICAL]\n br x16\n");
static void *av2_ptr_SDL_FOURCC __attribute__((used));
asm(".global SDL_FOURCC\n.type SDL_FOURCC,%function\nSDL_FOURCC:\n adrp x16, av2_ptr_SDL_FOURCC\n ldr x16, [x16, :lo12:av2_ptr_SDL_FOURCC]\n br x16\n");
static void *av2_ptr_SDL_FPoint __attribute__((used));
asm(".global SDL_FPoint\n.type SDL_FPoint,%function\nSDL_FPoint:\n adrp x16, av2_ptr_SDL_FPoint\n ldr x16, [x16, :lo12:av2_ptr_SDL_FPoint]\n br x16\n");
static void *av2_ptr_SDL_FRect __attribute__((used));
asm(".global SDL_FRect\n.type SDL_FRect,%function\nSDL_FRect:\n adrp x16, av2_ptr_SDL_FRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_FRect]\n br x16\n");
static void *av2_ptr_SDL_FillRect __attribute__((used));
asm(".global SDL_FillRect\n.type SDL_FillRect,%function\nSDL_FillRect:\n adrp x16, av2_ptr_SDL_FillRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_FillRect]\n br x16\n");
static void *av2_ptr_SDL_FillRects __attribute__((used));
asm(".global SDL_FillRects\n.type SDL_FillRects,%function\nSDL_FillRects:\n adrp x16, av2_ptr_SDL_FillRects\n ldr x16, [x16, :lo12:av2_ptr_SDL_FillRects]\n br x16\n");
static void *av2_ptr_SDL_FilterEvents __attribute__((used));
asm(".global SDL_FilterEvents\n.type SDL_FilterEvents,%function\nSDL_FilterEvents:\n adrp x16, av2_ptr_SDL_FilterEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_FilterEvents]\n br x16\n");
static void *av2_ptr_SDL_Finger __attribute__((used));
asm(".global SDL_Finger\n.type SDL_Finger,%function\nSDL_Finger:\n adrp x16, av2_ptr_SDL_Finger\n ldr x16, [x16, :lo12:av2_ptr_SDL_Finger]\n br x16\n");
static void *av2_ptr_SDL_FlashOperation __attribute__((used));
asm(".global SDL_FlashOperation\n.type SDL_FlashOperation,%function\nSDL_FlashOperation:\n adrp x16, av2_ptr_SDL_FlashOperation\n ldr x16, [x16, :lo12:av2_ptr_SDL_FlashOperation]\n br x16\n");
static void *av2_ptr_SDL_FlashWindow __attribute__((used));
asm(".global SDL_FlashWindow\n.type SDL_FlashWindow,%function\nSDL_FlashWindow:\n adrp x16, av2_ptr_SDL_FlashWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_FlashWindow]\n br x16\n");
static void *av2_ptr_SDL_FlushEvent __attribute__((used));
asm(".global SDL_FlushEvent\n.type SDL_FlushEvent,%function\nSDL_FlushEvent:\n adrp x16, av2_ptr_SDL_FlushEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_FlushEvent]\n br x16\n");
static void *av2_ptr_SDL_FlushEvents __attribute__((used));
asm(".global SDL_FlushEvents\n.type SDL_FlushEvents,%function\nSDL_FlushEvents:\n adrp x16, av2_ptr_SDL_FlushEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_FlushEvents]\n br x16\n");
static void *av2_ptr_SDL_FreeAudioStream __attribute__((used));
asm(".global SDL_FreeAudioStream\n.type SDL_FreeAudioStream,%function\nSDL_FreeAudioStream:\n adrp x16, av2_ptr_SDL_FreeAudioStream\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeAudioStream]\n br x16\n");
static void *av2_ptr_SDL_FreeCursor __attribute__((used));
asm(".global SDL_FreeCursor\n.type SDL_FreeCursor,%function\nSDL_FreeCursor:\n adrp x16, av2_ptr_SDL_FreeCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeCursor]\n br x16\n");
static void *av2_ptr_SDL_FreeFormat __attribute__((used));
asm(".global SDL_FreeFormat\n.type SDL_FreeFormat,%function\nSDL_FreeFormat:\n adrp x16, av2_ptr_SDL_FreeFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeFormat]\n br x16\n");
static void *av2_ptr_SDL_FreePalette __attribute__((used));
asm(".global SDL_FreePalette\n.type SDL_FreePalette,%function\nSDL_FreePalette:\n adrp x16, av2_ptr_SDL_FreePalette\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreePalette]\n br x16\n");
static void *av2_ptr_SDL_FreeRW __attribute__((used));
asm(".global SDL_FreeRW\n.type SDL_FreeRW,%function\nSDL_FreeRW:\n adrp x16, av2_ptr_SDL_FreeRW\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeRW]\n br x16\n");
static void *av2_ptr_SDL_FreeSurface __attribute__((used));
asm(".global SDL_FreeSurface\n.type SDL_FreeSurface,%function\nSDL_FreeSurface:\n adrp x16, av2_ptr_SDL_FreeSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeSurface]\n br x16\n");
static void *av2_ptr_SDL_FreeWAV __attribute__((used));
asm(".global SDL_FreeWAV\n.type SDL_FreeWAV,%function\nSDL_FreeWAV:\n adrp x16, av2_ptr_SDL_FreeWAV\n ldr x16, [x16, :lo12:av2_ptr_SDL_FreeWAV]\n br x16\n");
static void *av2_ptr_SDL_GETEVENT __attribute__((used));
asm(".global SDL_GETEVENT\n.type SDL_GETEVENT,%function\nSDL_GETEVENT:\n adrp x16, av2_ptr_SDL_GETEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_GETEVENT]\n br x16\n");
static void *av2_ptr_SDL_GL_ACCELERATED_VISUAL __attribute__((used));
asm(".global SDL_GL_ACCELERATED_VISUAL\n.type SDL_GL_ACCELERATED_VISUAL,%function\nSDL_GL_ACCELERATED_VISUAL:\n adrp x16, av2_ptr_SDL_GL_ACCELERATED_VISUAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ACCELERATED_VISUAL]\n br x16\n");
static void *av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE __attribute__((used));
asm(".global SDL_GL_ACCUM_ALPHA_SIZE\n.type SDL_GL_ACCUM_ALPHA_SIZE,%function\nSDL_GL_ACCUM_ALPHA_SIZE:\n adrp x16, av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_ACCUM_BLUE_SIZE __attribute__((used));
asm(".global SDL_GL_ACCUM_BLUE_SIZE\n.type SDL_GL_ACCUM_BLUE_SIZE,%function\nSDL_GL_ACCUM_BLUE_SIZE:\n adrp x16, av2_ptr_SDL_GL_ACCUM_BLUE_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ACCUM_BLUE_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_ACCUM_GREEN_SIZE __attribute__((used));
asm(".global SDL_GL_ACCUM_GREEN_SIZE\n.type SDL_GL_ACCUM_GREEN_SIZE,%function\nSDL_GL_ACCUM_GREEN_SIZE:\n adrp x16, av2_ptr_SDL_GL_ACCUM_GREEN_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ACCUM_GREEN_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_ACCUM_RED_SIZE __attribute__((used));
asm(".global SDL_GL_ACCUM_RED_SIZE\n.type SDL_GL_ACCUM_RED_SIZE,%function\nSDL_GL_ACCUM_RED_SIZE:\n adrp x16, av2_ptr_SDL_GL_ACCUM_RED_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ACCUM_RED_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_ALPHA_SIZE __attribute__((used));
asm(".global SDL_GL_ALPHA_SIZE\n.type SDL_GL_ALPHA_SIZE,%function\nSDL_GL_ALPHA_SIZE:\n adrp x16, av2_ptr_SDL_GL_ALPHA_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ALPHA_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_BLUE_SIZE __attribute__((used));
asm(".global SDL_GL_BLUE_SIZE\n.type SDL_GL_BLUE_SIZE,%function\nSDL_GL_BLUE_SIZE:\n adrp x16, av2_ptr_SDL_GL_BLUE_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_BLUE_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_BUFFER_SIZE __attribute__((used));
asm(".global SDL_GL_BUFFER_SIZE\n.type SDL_GL_BUFFER_SIZE,%function\nSDL_GL_BUFFER_SIZE:\n adrp x16, av2_ptr_SDL_GL_BUFFER_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_BUFFER_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_BindTexture __attribute__((used));
asm(".global SDL_GL_BindTexture\n.type SDL_GL_BindTexture,%function\nSDL_GL_BindTexture:\n adrp x16, av2_ptr_SDL_GL_BindTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_BindTexture]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG __attribute__((used));
asm(".global SDL_GL_CONTEXT_DEBUG_FLAG\n.type SDL_GL_CONTEXT_DEBUG_FLAG,%function\nSDL_GL_CONTEXT_DEBUG_FLAG:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_EGL __attribute__((used));
asm(".global SDL_GL_CONTEXT_EGL\n.type SDL_GL_CONTEXT_EGL,%function\nSDL_GL_CONTEXT_EGL:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_EGL\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_EGL]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_FLAGS __attribute__((used));
asm(".global SDL_GL_CONTEXT_FLAGS\n.type SDL_GL_CONTEXT_FLAGS,%function\nSDL_GL_CONTEXT_FLAGS:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_FLAGS\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_FLAGS]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG __attribute__((used));
asm(".global SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG\n.type SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG,%function\nSDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION __attribute__((used));
asm(".global SDL_GL_CONTEXT_MAJOR_VERSION\n.type SDL_GL_CONTEXT_MAJOR_VERSION,%function\nSDL_GL_CONTEXT_MAJOR_VERSION:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION __attribute__((used));
asm(".global SDL_GL_CONTEXT_MINOR_VERSION\n.type SDL_GL_CONTEXT_MINOR_VERSION,%function\nSDL_GL_CONTEXT_MINOR_VERSION:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_NO_ERROR __attribute__((used));
asm(".global SDL_GL_CONTEXT_NO_ERROR\n.type SDL_GL_CONTEXT_NO_ERROR,%function\nSDL_GL_CONTEXT_NO_ERROR:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_NO_ERROR\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_NO_ERROR]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY __attribute__((used));
asm(".global SDL_GL_CONTEXT_PROFILE_COMPATIBILITY\n.type SDL_GL_CONTEXT_PROFILE_COMPATIBILITY,%function\nSDL_GL_CONTEXT_PROFILE_COMPATIBILITY:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE __attribute__((used));
asm(".global SDL_GL_CONTEXT_PROFILE_CORE\n.type SDL_GL_CONTEXT_PROFILE_CORE,%function\nSDL_GL_CONTEXT_PROFILE_CORE:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_PROFILE_ES __attribute__((used));
asm(".global SDL_GL_CONTEXT_PROFILE_ES\n.type SDL_GL_CONTEXT_PROFILE_ES,%function\nSDL_GL_CONTEXT_PROFILE_ES:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_PROFILE_ES\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_PROFILE_ES]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK __attribute__((used));
asm(".global SDL_GL_CONTEXT_PROFILE_MASK\n.type SDL_GL_CONTEXT_PROFILE_MASK,%function\nSDL_GL_CONTEXT_PROFILE_MASK:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR __attribute__((used));
asm(".global SDL_GL_CONTEXT_RELEASE_BEHAVIOR\n.type SDL_GL_CONTEXT_RELEASE_BEHAVIOR,%function\nSDL_GL_CONTEXT_RELEASE_BEHAVIOR:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG __attribute__((used));
asm(".global SDL_GL_CONTEXT_RESET_ISOLATION_FLAG\n.type SDL_GL_CONTEXT_RESET_ISOLATION_FLAG,%function\nSDL_GL_CONTEXT_RESET_ISOLATION_FLAG:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION __attribute__((used));
asm(".global SDL_GL_CONTEXT_RESET_NOTIFICATION\n.type SDL_GL_CONTEXT_RESET_NOTIFICATION,%function\nSDL_GL_CONTEXT_RESET_NOTIFICATION:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION]\n br x16\n");
static void *av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG __attribute__((used));
asm(".global SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG\n.type SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG,%function\nSDL_GL_CONTEXT_ROBUST_ACCESS_FLAG:\n adrp x16, av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG]\n br x16\n");
static void *av2_ptr_SDL_GL_CreateContext __attribute__((used));
asm(".global SDL_GL_CreateContext\n.type SDL_GL_CreateContext,%function\nSDL_GL_CreateContext:\n adrp x16, av2_ptr_SDL_GL_CreateContext\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_CreateContext]\n br x16\n");
static void *av2_ptr_SDL_GL_DEPTH_SIZE __attribute__((used));
asm(".global SDL_GL_DEPTH_SIZE\n.type SDL_GL_DEPTH_SIZE,%function\nSDL_GL_DEPTH_SIZE:\n adrp x16, av2_ptr_SDL_GL_DEPTH_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_DEPTH_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_DOUBLEBUFFER __attribute__((used));
asm(".global SDL_GL_DOUBLEBUFFER\n.type SDL_GL_DOUBLEBUFFER,%function\nSDL_GL_DOUBLEBUFFER:\n adrp x16, av2_ptr_SDL_GL_DOUBLEBUFFER\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_DOUBLEBUFFER]\n br x16\n");
static void *av2_ptr_SDL_GL_DeleteContext __attribute__((used));
asm(".global SDL_GL_DeleteContext\n.type SDL_GL_DeleteContext,%function\nSDL_GL_DeleteContext:\n adrp x16, av2_ptr_SDL_GL_DeleteContext\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_DeleteContext]\n br x16\n");
static void *av2_ptr_SDL_GL_ExtensionSupported __attribute__((used));
asm(".global SDL_GL_ExtensionSupported\n.type SDL_GL_ExtensionSupported,%function\nSDL_GL_ExtensionSupported:\n adrp x16, av2_ptr_SDL_GL_ExtensionSupported\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ExtensionSupported]\n br x16\n");
static void *av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE __attribute__((used));
asm(".global SDL_GL_FRAMEBUFFER_SRGB_CAPABLE\n.type SDL_GL_FRAMEBUFFER_SRGB_CAPABLE,%function\nSDL_GL_FRAMEBUFFER_SRGB_CAPABLE:\n adrp x16, av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE]\n br x16\n");
static void *av2_ptr_SDL_GL_GREEN_SIZE __attribute__((used));
asm(".global SDL_GL_GREEN_SIZE\n.type SDL_GL_GREEN_SIZE,%function\nSDL_GL_GREEN_SIZE:\n adrp x16, av2_ptr_SDL_GL_GREEN_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GREEN_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_GetAttribute __attribute__((used));
asm(".global SDL_GL_GetAttribute\n.type SDL_GL_GetAttribute,%function\nSDL_GL_GetAttribute:\n adrp x16, av2_ptr_SDL_GL_GetAttribute\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetAttribute]\n br x16\n");
static void *av2_ptr_SDL_GL_GetCurrentContext __attribute__((used));
asm(".global SDL_GL_GetCurrentContext\n.type SDL_GL_GetCurrentContext,%function\nSDL_GL_GetCurrentContext:\n adrp x16, av2_ptr_SDL_GL_GetCurrentContext\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetCurrentContext]\n br x16\n");
static void *av2_ptr_SDL_GL_GetCurrentWindow __attribute__((used));
asm(".global SDL_GL_GetCurrentWindow\n.type SDL_GL_GetCurrentWindow,%function\nSDL_GL_GetCurrentWindow:\n adrp x16, av2_ptr_SDL_GL_GetCurrentWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetCurrentWindow]\n br x16\n");
static void *av2_ptr_SDL_GL_GetDrawableSize __attribute__((used));
asm(".global SDL_GL_GetDrawableSize\n.type SDL_GL_GetDrawableSize,%function\nSDL_GL_GetDrawableSize:\n adrp x16, av2_ptr_SDL_GL_GetDrawableSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetDrawableSize]\n br x16\n");
static void *av2_ptr_SDL_GL_GetProcAddress __attribute__((used));
asm(".global SDL_GL_GetProcAddress\n.type SDL_GL_GetProcAddress,%function\nSDL_GL_GetProcAddress:\n adrp x16, av2_ptr_SDL_GL_GetProcAddress\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetProcAddress]\n br x16\n");
static void *av2_ptr_SDL_GL_GetSwapInterval __attribute__((used));
asm(".global SDL_GL_GetSwapInterval\n.type SDL_GL_GetSwapInterval,%function\nSDL_GL_GetSwapInterval:\n adrp x16, av2_ptr_SDL_GL_GetSwapInterval\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_GetSwapInterval]\n br x16\n");
static void *av2_ptr_SDL_GL_LoadLibrary __attribute__((used));
asm(".global SDL_GL_LoadLibrary\n.type SDL_GL_LoadLibrary,%function\nSDL_GL_LoadLibrary:\n adrp x16, av2_ptr_SDL_GL_LoadLibrary\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_LoadLibrary]\n br x16\n");
static void *av2_ptr_SDL_GL_MULTISAMPLEBUFFERS __attribute__((used));
asm(".global SDL_GL_MULTISAMPLEBUFFERS\n.type SDL_GL_MULTISAMPLEBUFFERS,%function\nSDL_GL_MULTISAMPLEBUFFERS:\n adrp x16, av2_ptr_SDL_GL_MULTISAMPLEBUFFERS\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_MULTISAMPLEBUFFERS]\n br x16\n");
static void *av2_ptr_SDL_GL_MULTISAMPLESAMPLES __attribute__((used));
asm(".global SDL_GL_MULTISAMPLESAMPLES\n.type SDL_GL_MULTISAMPLESAMPLES,%function\nSDL_GL_MULTISAMPLESAMPLES:\n adrp x16, av2_ptr_SDL_GL_MULTISAMPLESAMPLES\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_MULTISAMPLESAMPLES]\n br x16\n");
static void *av2_ptr_SDL_GL_MakeCurrent __attribute__((used));
asm(".global SDL_GL_MakeCurrent\n.type SDL_GL_MakeCurrent,%function\nSDL_GL_MakeCurrent:\n adrp x16, av2_ptr_SDL_GL_MakeCurrent\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_MakeCurrent]\n br x16\n");
static void *av2_ptr_SDL_GL_RED_SIZE __attribute__((used));
asm(".global SDL_GL_RED_SIZE\n.type SDL_GL_RED_SIZE,%function\nSDL_GL_RED_SIZE:\n adrp x16, av2_ptr_SDL_GL_RED_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_RED_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_RETAINED_BACKING __attribute__((used));
asm(".global SDL_GL_RETAINED_BACKING\n.type SDL_GL_RETAINED_BACKING,%function\nSDL_GL_RETAINED_BACKING:\n adrp x16, av2_ptr_SDL_GL_RETAINED_BACKING\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_RETAINED_BACKING]\n br x16\n");
static void *av2_ptr_SDL_GL_ResetAttributes __attribute__((used));
asm(".global SDL_GL_ResetAttributes\n.type SDL_GL_ResetAttributes,%function\nSDL_GL_ResetAttributes:\n adrp x16, av2_ptr_SDL_GL_ResetAttributes\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_ResetAttributes]\n br x16\n");
static void *av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT __attribute__((used));
asm(".global SDL_GL_SHARE_WITH_CURRENT_CONTEXT\n.type SDL_GL_SHARE_WITH_CURRENT_CONTEXT,%function\nSDL_GL_SHARE_WITH_CURRENT_CONTEXT:\n adrp x16, av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT]\n br x16\n");
static void *av2_ptr_SDL_GL_STENCIL_SIZE __attribute__((used));
asm(".global SDL_GL_STENCIL_SIZE\n.type SDL_GL_STENCIL_SIZE,%function\nSDL_GL_STENCIL_SIZE:\n adrp x16, av2_ptr_SDL_GL_STENCIL_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_STENCIL_SIZE]\n br x16\n");
static void *av2_ptr_SDL_GL_STEREO __attribute__((used));
asm(".global SDL_GL_STEREO\n.type SDL_GL_STEREO,%function\nSDL_GL_STEREO:\n adrp x16, av2_ptr_SDL_GL_STEREO\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_STEREO]\n br x16\n");
static void *av2_ptr_SDL_GL_SetSwapInterval __attribute__((used));
asm(".global SDL_GL_SetSwapInterval\n.type SDL_GL_SetSwapInterval,%function\nSDL_GL_SetSwapInterval:\n adrp x16, av2_ptr_SDL_GL_SetSwapInterval\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_SetSwapInterval]\n br x16\n");
static void *av2_ptr_SDL_GL_SwapWindow __attribute__((used));
asm(".global SDL_GL_SwapWindow\n.type SDL_GL_SwapWindow,%function\nSDL_GL_SwapWindow:\n adrp x16, av2_ptr_SDL_GL_SwapWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_SwapWindow]\n br x16\n");
static void *av2_ptr_SDL_GL_UnbindTexture __attribute__((used));
asm(".global SDL_GL_UnbindTexture\n.type SDL_GL_UnbindTexture,%function\nSDL_GL_UnbindTexture:\n adrp x16, av2_ptr_SDL_GL_UnbindTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_UnbindTexture]\n br x16\n");
static void *av2_ptr_SDL_GL_UnloadLibrary __attribute__((used));
asm(".global SDL_GL_UnloadLibrary\n.type SDL_GL_UnloadLibrary,%function\nSDL_GL_UnloadLibrary:\n adrp x16, av2_ptr_SDL_GL_UnloadLibrary\n ldr x16, [x16, :lo12:av2_ptr_SDL_GL_UnloadLibrary]\n br x16\n");
static void *av2_ptr_SDL_GLattr __attribute__((used));
asm(".global SDL_GLattr\n.type SDL_GLattr,%function\nSDL_GLattr:\n adrp x16, av2_ptr_SDL_GLattr\n ldr x16, [x16, :lo12:av2_ptr_SDL_GLattr]\n br x16\n");
static void *av2_ptr_SDL_GLcontext __attribute__((used));
asm(".global SDL_GLcontext\n.type SDL_GLcontext,%function\nSDL_GLcontext:\n adrp x16, av2_ptr_SDL_GLcontext\n ldr x16, [x16, :lo12:av2_ptr_SDL_GLcontext]\n br x16\n");
static void *av2_ptr_SDL_GLprofile __attribute__((used));
asm(".global SDL_GLprofile\n.type SDL_GLprofile,%function\nSDL_GLprofile:\n adrp x16, av2_ptr_SDL_GLprofile\n ldr x16, [x16, :lo12:av2_ptr_SDL_GLprofile]\n br x16\n");
static void *av2_ptr_SDL_GameControllerAddMapping __attribute__((used));
asm(".global SDL_GameControllerAddMapping\n.type SDL_GameControllerAddMapping,%function\nSDL_GameControllerAddMapping:\n adrp x16, av2_ptr_SDL_GameControllerAddMapping\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerAddMapping]\n br x16\n");
static void *av2_ptr_SDL_GameControllerAddMappingsFromFile __attribute__((used));
asm(".global SDL_GameControllerAddMappingsFromFile\n.type SDL_GameControllerAddMappingsFromFile,%function\nSDL_GameControllerAddMappingsFromFile:\n adrp x16, av2_ptr_SDL_GameControllerAddMappingsFromFile\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerAddMappingsFromFile]\n br x16\n");
static void *av2_ptr_SDL_GameControllerAddMappingsFromRW __attribute__((used));
asm(".global SDL_GameControllerAddMappingsFromRW\n.type SDL_GameControllerAddMappingsFromRW,%function\nSDL_GameControllerAddMappingsFromRW:\n adrp x16, av2_ptr_SDL_GameControllerAddMappingsFromRW\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerAddMappingsFromRW]\n br x16\n");
static void *av2_ptr_SDL_GameControllerAxis __attribute__((used));
asm(".global SDL_GameControllerAxis\n.type SDL_GameControllerAxis,%function\nSDL_GameControllerAxis:\n adrp x16, av2_ptr_SDL_GameControllerAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerBindType __attribute__((used));
asm(".global SDL_GameControllerBindType\n.type SDL_GameControllerBindType,%function\nSDL_GameControllerBindType:\n adrp x16, av2_ptr_SDL_GameControllerBindType\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerBindType]\n br x16\n");
static void *av2_ptr_SDL_GameControllerButton __attribute__((used));
asm(".global SDL_GameControllerButton\n.type SDL_GameControllerButton,%function\nSDL_GameControllerButton:\n adrp x16, av2_ptr_SDL_GameControllerButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerButtonBind __attribute__((used));
asm(".global SDL_GameControllerButtonBind\n.type SDL_GameControllerButtonBind,%function\nSDL_GameControllerButtonBind:\n adrp x16, av2_ptr_SDL_GameControllerButtonBind\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerButtonBind]\n br x16\n");
static void *av2_ptr_SDL_GameControllerClose __attribute__((used));
asm(".global SDL_GameControllerClose\n.type SDL_GameControllerClose,%function\nSDL_GameControllerClose:\n adrp x16, av2_ptr_SDL_GameControllerClose\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerClose]\n br x16\n");
static void *av2_ptr_SDL_GameControllerEventState __attribute__((used));
asm(".global SDL_GameControllerEventState\n.type SDL_GameControllerEventState,%function\nSDL_GameControllerEventState:\n adrp x16, av2_ptr_SDL_GameControllerEventState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerEventState]\n br x16\n");
static void *av2_ptr_SDL_GameControllerFromInstanceID __attribute__((used));
asm(".global SDL_GameControllerFromInstanceID\n.type SDL_GameControllerFromInstanceID,%function\nSDL_GameControllerFromInstanceID:\n adrp x16, av2_ptr_SDL_GameControllerFromInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerFromInstanceID]\n br x16\n");
static void *av2_ptr_SDL_GameControllerFromPlayerIndex __attribute__((used));
asm(".global SDL_GameControllerFromPlayerIndex\n.type SDL_GameControllerFromPlayerIndex,%function\nSDL_GameControllerFromPlayerIndex:\n adrp x16, av2_ptr_SDL_GameControllerFromPlayerIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerFromPlayerIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis __attribute__((used));
asm(".global SDL_GameControllerGetAppleSFSymbolsNameForAxis\n.type SDL_GameControllerGetAppleSFSymbolsNameForAxis,%function\nSDL_GameControllerGetAppleSFSymbolsNameForAxis:\n adrp x16, av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton __attribute__((used));
asm(".global SDL_GameControllerGetAppleSFSymbolsNameForButton\n.type SDL_GameControllerGetAppleSFSymbolsNameForButton,%function\nSDL_GameControllerGetAppleSFSymbolsNameForButton:\n adrp x16, av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetAttached __attribute__((used));
asm(".global SDL_GameControllerGetAttached\n.type SDL_GameControllerGetAttached,%function\nSDL_GameControllerGetAttached:\n adrp x16, av2_ptr_SDL_GameControllerGetAttached\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetAttached]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetAxis __attribute__((used));
asm(".global SDL_GameControllerGetAxis\n.type SDL_GameControllerGetAxis,%function\nSDL_GameControllerGetAxis:\n adrp x16, av2_ptr_SDL_GameControllerGetAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetAxisFromString __attribute__((used));
asm(".global SDL_GameControllerGetAxisFromString\n.type SDL_GameControllerGetAxisFromString,%function\nSDL_GameControllerGetAxisFromString:\n adrp x16, av2_ptr_SDL_GameControllerGetAxisFromString\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetAxisFromString]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetBindForAxis __attribute__((used));
asm(".global SDL_GameControllerGetBindForAxis\n.type SDL_GameControllerGetBindForAxis,%function\nSDL_GameControllerGetBindForAxis:\n adrp x16, av2_ptr_SDL_GameControllerGetBindForAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetBindForAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetBindForButton __attribute__((used));
asm(".global SDL_GameControllerGetBindForButton\n.type SDL_GameControllerGetBindForButton,%function\nSDL_GameControllerGetBindForButton:\n adrp x16, av2_ptr_SDL_GameControllerGetBindForButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetBindForButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetButton __attribute__((used));
asm(".global SDL_GameControllerGetButton\n.type SDL_GameControllerGetButton,%function\nSDL_GameControllerGetButton:\n adrp x16, av2_ptr_SDL_GameControllerGetButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetButtonFromString __attribute__((used));
asm(".global SDL_GameControllerGetButtonFromString\n.type SDL_GameControllerGetButtonFromString,%function\nSDL_GameControllerGetButtonFromString:\n adrp x16, av2_ptr_SDL_GameControllerGetButtonFromString\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetButtonFromString]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetJoystick __attribute__((used));
asm(".global SDL_GameControllerGetJoystick\n.type SDL_GameControllerGetJoystick,%function\nSDL_GameControllerGetJoystick:\n adrp x16, av2_ptr_SDL_GameControllerGetJoystick\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetJoystick]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetNumTouchpadFingers __attribute__((used));
asm(".global SDL_GameControllerGetNumTouchpadFingers\n.type SDL_GameControllerGetNumTouchpadFingers,%function\nSDL_GameControllerGetNumTouchpadFingers:\n adrp x16, av2_ptr_SDL_GameControllerGetNumTouchpadFingers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetNumTouchpadFingers]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetNumTouchpads __attribute__((used));
asm(".global SDL_GameControllerGetNumTouchpads\n.type SDL_GameControllerGetNumTouchpads,%function\nSDL_GameControllerGetNumTouchpads:\n adrp x16, av2_ptr_SDL_GameControllerGetNumTouchpads\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetNumTouchpads]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetProduct __attribute__((used));
asm(".global SDL_GameControllerGetProduct\n.type SDL_GameControllerGetProduct,%function\nSDL_GameControllerGetProduct:\n adrp x16, av2_ptr_SDL_GameControllerGetProduct\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetProduct]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetProductVersion __attribute__((used));
asm(".global SDL_GameControllerGetProductVersion\n.type SDL_GameControllerGetProductVersion,%function\nSDL_GameControllerGetProductVersion:\n adrp x16, av2_ptr_SDL_GameControllerGetProductVersion\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetProductVersion]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetSensorData __attribute__((used));
asm(".global SDL_GameControllerGetSensorData\n.type SDL_GameControllerGetSensorData,%function\nSDL_GameControllerGetSensorData:\n adrp x16, av2_ptr_SDL_GameControllerGetSensorData\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetSensorData]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetSensorDataRate __attribute__((used));
asm(".global SDL_GameControllerGetSensorDataRate\n.type SDL_GameControllerGetSensorDataRate,%function\nSDL_GameControllerGetSensorDataRate:\n adrp x16, av2_ptr_SDL_GameControllerGetSensorDataRate\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetSensorDataRate]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetSerial __attribute__((used));
asm(".global SDL_GameControllerGetSerial\n.type SDL_GameControllerGetSerial,%function\nSDL_GameControllerGetSerial:\n adrp x16, av2_ptr_SDL_GameControllerGetSerial\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetSerial]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetStringForAxis __attribute__((used));
asm(".global SDL_GameControllerGetStringForAxis\n.type SDL_GameControllerGetStringForAxis,%function\nSDL_GameControllerGetStringForAxis:\n adrp x16, av2_ptr_SDL_GameControllerGetStringForAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetStringForAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetStringForButton __attribute__((used));
asm(".global SDL_GameControllerGetStringForButton\n.type SDL_GameControllerGetStringForButton,%function\nSDL_GameControllerGetStringForButton:\n adrp x16, av2_ptr_SDL_GameControllerGetStringForButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetStringForButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetTouchpadFinger __attribute__((used));
asm(".global SDL_GameControllerGetTouchpadFinger\n.type SDL_GameControllerGetTouchpadFinger,%function\nSDL_GameControllerGetTouchpadFinger:\n adrp x16, av2_ptr_SDL_GameControllerGetTouchpadFinger\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetTouchpadFinger]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetType __attribute__((used));
asm(".global SDL_GameControllerGetType\n.type SDL_GameControllerGetType,%function\nSDL_GameControllerGetType:\n adrp x16, av2_ptr_SDL_GameControllerGetType\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetType]\n br x16\n");
static void *av2_ptr_SDL_GameControllerGetVendor __attribute__((used));
asm(".global SDL_GameControllerGetVendor\n.type SDL_GameControllerGetVendor,%function\nSDL_GameControllerGetVendor:\n adrp x16, av2_ptr_SDL_GameControllerGetVendor\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerGetVendor]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasAxis __attribute__((used));
asm(".global SDL_GameControllerHasAxis\n.type SDL_GameControllerHasAxis,%function\nSDL_GameControllerHasAxis:\n adrp x16, av2_ptr_SDL_GameControllerHasAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasAxis]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasButton __attribute__((used));
asm(".global SDL_GameControllerHasButton\n.type SDL_GameControllerHasButton,%function\nSDL_GameControllerHasButton:\n adrp x16, av2_ptr_SDL_GameControllerHasButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasButton]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasLED __attribute__((used));
asm(".global SDL_GameControllerHasLED\n.type SDL_GameControllerHasLED,%function\nSDL_GameControllerHasLED:\n adrp x16, av2_ptr_SDL_GameControllerHasLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasLED]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasRumble __attribute__((used));
asm(".global SDL_GameControllerHasRumble\n.type SDL_GameControllerHasRumble,%function\nSDL_GameControllerHasRumble:\n adrp x16, av2_ptr_SDL_GameControllerHasRumble\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasRumble]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasRumbleTriggers __attribute__((used));
asm(".global SDL_GameControllerHasRumbleTriggers\n.type SDL_GameControllerHasRumbleTriggers,%function\nSDL_GameControllerHasRumbleTriggers:\n adrp x16, av2_ptr_SDL_GameControllerHasRumbleTriggers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasRumbleTriggers]\n br x16\n");
static void *av2_ptr_SDL_GameControllerHasSensor __attribute__((used));
asm(".global SDL_GameControllerHasSensor\n.type SDL_GameControllerHasSensor,%function\nSDL_GameControllerHasSensor:\n adrp x16, av2_ptr_SDL_GameControllerHasSensor\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerHasSensor]\n br x16\n");
static void *av2_ptr_SDL_GameControllerIsSensorEnabled __attribute__((used));
asm(".global SDL_GameControllerIsSensorEnabled\n.type SDL_GameControllerIsSensorEnabled,%function\nSDL_GameControllerIsSensorEnabled:\n adrp x16, av2_ptr_SDL_GameControllerIsSensorEnabled\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerIsSensorEnabled]\n br x16\n");
static void *av2_ptr_SDL_GameControllerMapping __attribute__((used));
asm(".global SDL_GameControllerMapping\n.type SDL_GameControllerMapping,%function\nSDL_GameControllerMapping:\n adrp x16, av2_ptr_SDL_GameControllerMapping\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerMapping]\n br x16\n");
static void *av2_ptr_SDL_GameControllerMappingForDeviceIndex __attribute__((used));
asm(".global SDL_GameControllerMappingForDeviceIndex\n.type SDL_GameControllerMappingForDeviceIndex,%function\nSDL_GameControllerMappingForDeviceIndex:\n adrp x16, av2_ptr_SDL_GameControllerMappingForDeviceIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerMappingForDeviceIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerMappingForGUID __attribute__((used));
asm(".global SDL_GameControllerMappingForGUID\n.type SDL_GameControllerMappingForGUID,%function\nSDL_GameControllerMappingForGUID:\n adrp x16, av2_ptr_SDL_GameControllerMappingForGUID\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerMappingForGUID]\n br x16\n");
static void *av2_ptr_SDL_GameControllerMappingForIndex __attribute__((used));
asm(".global SDL_GameControllerMappingForIndex\n.type SDL_GameControllerMappingForIndex,%function\nSDL_GameControllerMappingForIndex:\n adrp x16, av2_ptr_SDL_GameControllerMappingForIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerMappingForIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerName __attribute__((used));
asm(".global SDL_GameControllerName\n.type SDL_GameControllerName,%function\nSDL_GameControllerName:\n adrp x16, av2_ptr_SDL_GameControllerName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerName]\n br x16\n");
static void *av2_ptr_SDL_GameControllerNameForIndex __attribute__((used));
asm(".global SDL_GameControllerNameForIndex\n.type SDL_GameControllerNameForIndex,%function\nSDL_GameControllerNameForIndex:\n adrp x16, av2_ptr_SDL_GameControllerNameForIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerNameForIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerNumMappings __attribute__((used));
asm(".global SDL_GameControllerNumMappings\n.type SDL_GameControllerNumMappings,%function\nSDL_GameControllerNumMappings:\n adrp x16, av2_ptr_SDL_GameControllerNumMappings\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerNumMappings]\n br x16\n");
static void *av2_ptr_SDL_GameControllerOpen __attribute__((used));
asm(".global SDL_GameControllerOpen\n.type SDL_GameControllerOpen,%function\nSDL_GameControllerOpen:\n adrp x16, av2_ptr_SDL_GameControllerOpen\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerOpen]\n br x16\n");
static void *av2_ptr_SDL_GameControllerRumble __attribute__((used));
asm(".global SDL_GameControllerRumble\n.type SDL_GameControllerRumble,%function\nSDL_GameControllerRumble:\n adrp x16, av2_ptr_SDL_GameControllerRumble\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerRumble]\n br x16\n");
static void *av2_ptr_SDL_GameControllerRumbleTriggers __attribute__((used));
asm(".global SDL_GameControllerRumbleTriggers\n.type SDL_GameControllerRumbleTriggers,%function\nSDL_GameControllerRumbleTriggers:\n adrp x16, av2_ptr_SDL_GameControllerRumbleTriggers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerRumbleTriggers]\n br x16\n");
static void *av2_ptr_SDL_GameControllerSendEffect __attribute__((used));
asm(".global SDL_GameControllerSendEffect\n.type SDL_GameControllerSendEffect,%function\nSDL_GameControllerSendEffect:\n adrp x16, av2_ptr_SDL_GameControllerSendEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerSendEffect]\n br x16\n");
static void *av2_ptr_SDL_GameControllerSetLED __attribute__((used));
asm(".global SDL_GameControllerSetLED\n.type SDL_GameControllerSetLED,%function\nSDL_GameControllerSetLED:\n adrp x16, av2_ptr_SDL_GameControllerSetLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerSetLED]\n br x16\n");
static void *av2_ptr_SDL_GameControllerSetPlayerIndex __attribute__((used));
asm(".global SDL_GameControllerSetPlayerIndex\n.type SDL_GameControllerSetPlayerIndex,%function\nSDL_GameControllerSetPlayerIndex:\n adrp x16, av2_ptr_SDL_GameControllerSetPlayerIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerSetPlayerIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerSetSensorEnabled __attribute__((used));
asm(".global SDL_GameControllerSetSensorEnabled\n.type SDL_GameControllerSetSensorEnabled,%function\nSDL_GameControllerSetSensorEnabled:\n adrp x16, av2_ptr_SDL_GameControllerSetSensorEnabled\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerSetSensorEnabled]\n br x16\n");
static void *av2_ptr_SDL_GameControllerType __attribute__((used));
asm(".global SDL_GameControllerType\n.type SDL_GameControllerType,%function\nSDL_GameControllerType:\n adrp x16, av2_ptr_SDL_GameControllerType\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerType]\n br x16\n");
static void *av2_ptr_SDL_GameControllerTypeForIndex __attribute__((used));
asm(".global SDL_GameControllerTypeForIndex\n.type SDL_GameControllerTypeForIndex,%function\nSDL_GameControllerTypeForIndex:\n adrp x16, av2_ptr_SDL_GameControllerTypeForIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerTypeForIndex]\n br x16\n");
static void *av2_ptr_SDL_GameControllerUpdate __attribute__((used));
asm(".global SDL_GameControllerUpdate\n.type SDL_GameControllerUpdate,%function\nSDL_GameControllerUpdate:\n adrp x16, av2_ptr_SDL_GameControllerUpdate\n ldr x16, [x16, :lo12:av2_ptr_SDL_GameControllerUpdate]\n br x16\n");
static void *av2_ptr_SDL_GenericEvent __attribute__((used));
asm(".global SDL_GenericEvent\n.type SDL_GenericEvent,%function\nSDL_GenericEvent:\n adrp x16, av2_ptr_SDL_GenericEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_GenericEvent]\n br x16\n");
static void *av2_ptr_SDL_GetAndroidSDKVersion __attribute__((used));
asm(".global SDL_GetAndroidSDKVersion\n.type SDL_GetAndroidSDKVersion,%function\nSDL_GetAndroidSDKVersion:\n adrp x16, av2_ptr_SDL_GetAndroidSDKVersion\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAndroidSDKVersion]\n br x16\n");
static void *av2_ptr_SDL_GetAudioDeviceName __attribute__((used));
asm(".global SDL_GetAudioDeviceName\n.type SDL_GetAudioDeviceName,%function\nSDL_GetAudioDeviceName:\n adrp x16, av2_ptr_SDL_GetAudioDeviceName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAudioDeviceName]\n br x16\n");
static void *av2_ptr_SDL_GetAudioDeviceSpec __attribute__((used));
asm(".global SDL_GetAudioDeviceSpec\n.type SDL_GetAudioDeviceSpec,%function\nSDL_GetAudioDeviceSpec:\n adrp x16, av2_ptr_SDL_GetAudioDeviceSpec\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAudioDeviceSpec]\n br x16\n");
static void *av2_ptr_SDL_GetAudioDeviceStatus __attribute__((used));
asm(".global SDL_GetAudioDeviceStatus\n.type SDL_GetAudioDeviceStatus,%function\nSDL_GetAudioDeviceStatus:\n adrp x16, av2_ptr_SDL_GetAudioDeviceStatus\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAudioDeviceStatus]\n br x16\n");
static void *av2_ptr_SDL_GetAudioDriver __attribute__((used));
asm(".global SDL_GetAudioDriver\n.type SDL_GetAudioDriver,%function\nSDL_GetAudioDriver:\n adrp x16, av2_ptr_SDL_GetAudioDriver\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAudioDriver]\n br x16\n");
static void *av2_ptr_SDL_GetAudioStatus __attribute__((used));
asm(".global SDL_GetAudioStatus\n.type SDL_GetAudioStatus,%function\nSDL_GetAudioStatus:\n adrp x16, av2_ptr_SDL_GetAudioStatus\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetAudioStatus]\n br x16\n");
static void *av2_ptr_SDL_GetBasePath __attribute__((used));
asm(".global SDL_GetBasePath\n.type SDL_GetBasePath,%function\nSDL_GetBasePath:\n adrp x16, av2_ptr_SDL_GetBasePath\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetBasePath]\n br x16\n");
static void *av2_ptr_SDL_GetCPUCacheLineSize __attribute__((used));
asm(".global SDL_GetCPUCacheLineSize\n.type SDL_GetCPUCacheLineSize,%function\nSDL_GetCPUCacheLineSize:\n adrp x16, av2_ptr_SDL_GetCPUCacheLineSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCPUCacheLineSize]\n br x16\n");
static void *av2_ptr_SDL_GetCPUCount __attribute__((used));
asm(".global SDL_GetCPUCount\n.type SDL_GetCPUCount,%function\nSDL_GetCPUCount:\n adrp x16, av2_ptr_SDL_GetCPUCount\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCPUCount]\n br x16\n");
static void *av2_ptr_SDL_GetClipRect __attribute__((used));
asm(".global SDL_GetClipRect\n.type SDL_GetClipRect,%function\nSDL_GetClipRect:\n adrp x16, av2_ptr_SDL_GetClipRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetClipRect]\n br x16\n");
static void *av2_ptr_SDL_GetClipboardText __attribute__((used));
asm(".global SDL_GetClipboardText\n.type SDL_GetClipboardText,%function\nSDL_GetClipboardText:\n adrp x16, av2_ptr_SDL_GetClipboardText\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetClipboardText]\n br x16\n");
static void *av2_ptr_SDL_GetClosestDisplayMode __attribute__((used));
asm(".global SDL_GetClosestDisplayMode\n.type SDL_GetClosestDisplayMode,%function\nSDL_GetClosestDisplayMode:\n adrp x16, av2_ptr_SDL_GetClosestDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetClosestDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_GetColorKey __attribute__((used));
asm(".global SDL_GetColorKey\n.type SDL_GetColorKey,%function\nSDL_GetColorKey:\n adrp x16, av2_ptr_SDL_GetColorKey\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetColorKey]\n br x16\n");
static void *av2_ptr_SDL_GetCurrentAudioDriver __attribute__((used));
asm(".global SDL_GetCurrentAudioDriver\n.type SDL_GetCurrentAudioDriver,%function\nSDL_GetCurrentAudioDriver:\n adrp x16, av2_ptr_SDL_GetCurrentAudioDriver\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCurrentAudioDriver]\n br x16\n");
static void *av2_ptr_SDL_GetCurrentDisplayMode __attribute__((used));
asm(".global SDL_GetCurrentDisplayMode\n.type SDL_GetCurrentDisplayMode,%function\nSDL_GetCurrentDisplayMode:\n adrp x16, av2_ptr_SDL_GetCurrentDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCurrentDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_GetCurrentVideoDriver __attribute__((used));
asm(".global SDL_GetCurrentVideoDriver\n.type SDL_GetCurrentVideoDriver,%function\nSDL_GetCurrentVideoDriver:\n adrp x16, av2_ptr_SDL_GetCurrentVideoDriver\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCurrentVideoDriver]\n br x16\n");
static void *av2_ptr_SDL_GetCursor __attribute__((used));
asm(".global SDL_GetCursor\n.type SDL_GetCursor,%function\nSDL_GetCursor:\n adrp x16, av2_ptr_SDL_GetCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetCursor]\n br x16\n");
static void *av2_ptr_SDL_GetDesktopDisplayMode __attribute__((used));
asm(".global SDL_GetDesktopDisplayMode\n.type SDL_GetDesktopDisplayMode,%function\nSDL_GetDesktopDisplayMode:\n adrp x16, av2_ptr_SDL_GetDesktopDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDesktopDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayBounds __attribute__((used));
asm(".global SDL_GetDisplayBounds\n.type SDL_GetDisplayBounds,%function\nSDL_GetDisplayBounds:\n adrp x16, av2_ptr_SDL_GetDisplayBounds\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayBounds]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayDPI __attribute__((used));
asm(".global SDL_GetDisplayDPI\n.type SDL_GetDisplayDPI,%function\nSDL_GetDisplayDPI:\n adrp x16, av2_ptr_SDL_GetDisplayDPI\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayDPI]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayMode __attribute__((used));
asm(".global SDL_GetDisplayMode\n.type SDL_GetDisplayMode,%function\nSDL_GetDisplayMode:\n adrp x16, av2_ptr_SDL_GetDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayName __attribute__((used));
asm(".global SDL_GetDisplayName\n.type SDL_GetDisplayName,%function\nSDL_GetDisplayName:\n adrp x16, av2_ptr_SDL_GetDisplayName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayName]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayOrientation __attribute__((used));
asm(".global SDL_GetDisplayOrientation\n.type SDL_GetDisplayOrientation,%function\nSDL_GetDisplayOrientation:\n adrp x16, av2_ptr_SDL_GetDisplayOrientation\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayOrientation]\n br x16\n");
static void *av2_ptr_SDL_GetDisplayUsableBounds __attribute__((used));
asm(".global SDL_GetDisplayUsableBounds\n.type SDL_GetDisplayUsableBounds,%function\nSDL_GetDisplayUsableBounds:\n adrp x16, av2_ptr_SDL_GetDisplayUsableBounds\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetDisplayUsableBounds]\n br x16\n");
static void *av2_ptr_SDL_GetError __attribute__((used));
asm(".global SDL_GetError\n.type SDL_GetError,%function\nSDL_GetError:\n adrp x16, av2_ptr_SDL_GetError\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetError]\n br x16\n");
static void *av2_ptr_SDL_GetErrorMsg __attribute__((used));
asm(".global SDL_GetErrorMsg\n.type SDL_GetErrorMsg,%function\nSDL_GetErrorMsg:\n adrp x16, av2_ptr_SDL_GetErrorMsg\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetErrorMsg]\n br x16\n");
static void *av2_ptr_SDL_GetEventFilter __attribute__((used));
asm(".global SDL_GetEventFilter\n.type SDL_GetEventFilter,%function\nSDL_GetEventFilter:\n adrp x16, av2_ptr_SDL_GetEventFilter\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetEventFilter]\n br x16\n");
static void *av2_ptr_SDL_GetEventState __attribute__((used));
asm(".global SDL_GetEventState\n.type SDL_GetEventState,%function\nSDL_GetEventState:\n adrp x16, av2_ptr_SDL_GetEventState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetEventState]\n br x16\n");
static void *av2_ptr_SDL_GetFontKerningSize __attribute__((used));
asm(".global SDL_GetFontKerningSize\n.type SDL_GetFontKerningSize,%function\nSDL_GetFontKerningSize:\n adrp x16, av2_ptr_SDL_GetFontKerningSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetFontKerningSize]\n br x16\n");
static void *av2_ptr_SDL_GetGlobalMouseState __attribute__((used));
asm(".global SDL_GetGlobalMouseState\n.type SDL_GetGlobalMouseState,%function\nSDL_GetGlobalMouseState:\n adrp x16, av2_ptr_SDL_GetGlobalMouseState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetGlobalMouseState]\n br x16\n");
static void *av2_ptr_SDL_GetGrabbedWindow __attribute__((used));
asm(".global SDL_GetGrabbedWindow\n.type SDL_GetGrabbedWindow,%function\nSDL_GetGrabbedWindow:\n adrp x16, av2_ptr_SDL_GetGrabbedWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetGrabbedWindow]\n br x16\n");
static void *av2_ptr_SDL_GetHint __attribute__((used));
asm(".global SDL_GetHint\n.type SDL_GetHint,%function\nSDL_GetHint:\n adrp x16, av2_ptr_SDL_GetHint\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetHint]\n br x16\n");
static void *av2_ptr_SDL_GetHintBoolean __attribute__((used));
asm(".global SDL_GetHintBoolean\n.type SDL_GetHintBoolean,%function\nSDL_GetHintBoolean:\n adrp x16, av2_ptr_SDL_GetHintBoolean\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetHintBoolean]\n br x16\n");
static void *av2_ptr_SDL_GetKeyFromName __attribute__((used));
asm(".global SDL_GetKeyFromName\n.type SDL_GetKeyFromName,%function\nSDL_GetKeyFromName:\n adrp x16, av2_ptr_SDL_GetKeyFromName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetKeyFromName]\n br x16\n");
static void *av2_ptr_SDL_GetKeyFromScancode __attribute__((used));
asm(".global SDL_GetKeyFromScancode\n.type SDL_GetKeyFromScancode,%function\nSDL_GetKeyFromScancode:\n adrp x16, av2_ptr_SDL_GetKeyFromScancode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetKeyFromScancode]\n br x16\n");
static void *av2_ptr_SDL_GetKeyName __attribute__((used));
asm(".global SDL_GetKeyName\n.type SDL_GetKeyName,%function\nSDL_GetKeyName:\n adrp x16, av2_ptr_SDL_GetKeyName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetKeyName]\n br x16\n");
static void *av2_ptr_SDL_GetKeyboardFocus __attribute__((used));
asm(".global SDL_GetKeyboardFocus\n.type SDL_GetKeyboardFocus,%function\nSDL_GetKeyboardFocus:\n adrp x16, av2_ptr_SDL_GetKeyboardFocus\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetKeyboardFocus]\n br x16\n");
static void *av2_ptr_SDL_GetKeyboardState __attribute__((used));
asm(".global SDL_GetKeyboardState\n.type SDL_GetKeyboardState,%function\nSDL_GetKeyboardState:\n adrp x16, av2_ptr_SDL_GetKeyboardState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetKeyboardState]\n br x16\n");
static void *av2_ptr_SDL_GetModState __attribute__((used));
asm(".global SDL_GetModState\n.type SDL_GetModState,%function\nSDL_GetModState:\n adrp x16, av2_ptr_SDL_GetModState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetModState]\n br x16\n");
static void *av2_ptr_SDL_GetMouseFocus __attribute__((used));
asm(".global SDL_GetMouseFocus\n.type SDL_GetMouseFocus,%function\nSDL_GetMouseFocus:\n adrp x16, av2_ptr_SDL_GetMouseFocus\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetMouseFocus]\n br x16\n");
static void *av2_ptr_SDL_GetMouseState __attribute__((used));
asm(".global SDL_GetMouseState\n.type SDL_GetMouseState,%function\nSDL_GetMouseState:\n adrp x16, av2_ptr_SDL_GetMouseState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetMouseState]\n br x16\n");
static void *av2_ptr_SDL_GetNumAudioDevices __attribute__((used));
asm(".global SDL_GetNumAudioDevices\n.type SDL_GetNumAudioDevices,%function\nSDL_GetNumAudioDevices:\n adrp x16, av2_ptr_SDL_GetNumAudioDevices\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumAudioDevices]\n br x16\n");
static void *av2_ptr_SDL_GetNumAudioDrivers __attribute__((used));
asm(".global SDL_GetNumAudioDrivers\n.type SDL_GetNumAudioDrivers,%function\nSDL_GetNumAudioDrivers:\n adrp x16, av2_ptr_SDL_GetNumAudioDrivers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumAudioDrivers]\n br x16\n");
static void *av2_ptr_SDL_GetNumDisplayModes __attribute__((used));
asm(".global SDL_GetNumDisplayModes\n.type SDL_GetNumDisplayModes,%function\nSDL_GetNumDisplayModes:\n adrp x16, av2_ptr_SDL_GetNumDisplayModes\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumDisplayModes]\n br x16\n");
static void *av2_ptr_SDL_GetNumRenderDrivers __attribute__((used));
asm(".global SDL_GetNumRenderDrivers\n.type SDL_GetNumRenderDrivers,%function\nSDL_GetNumRenderDrivers:\n adrp x16, av2_ptr_SDL_GetNumRenderDrivers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumRenderDrivers]\n br x16\n");
static void *av2_ptr_SDL_GetNumTouchDevices __attribute__((used));
asm(".global SDL_GetNumTouchDevices\n.type SDL_GetNumTouchDevices,%function\nSDL_GetNumTouchDevices:\n adrp x16, av2_ptr_SDL_GetNumTouchDevices\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumTouchDevices]\n br x16\n");
static void *av2_ptr_SDL_GetNumTouchFingers __attribute__((used));
asm(".global SDL_GetNumTouchFingers\n.type SDL_GetNumTouchFingers,%function\nSDL_GetNumTouchFingers:\n adrp x16, av2_ptr_SDL_GetNumTouchFingers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumTouchFingers]\n br x16\n");
static void *av2_ptr_SDL_GetNumVideoDisplays __attribute__((used));
asm(".global SDL_GetNumVideoDisplays\n.type SDL_GetNumVideoDisplays,%function\nSDL_GetNumVideoDisplays:\n adrp x16, av2_ptr_SDL_GetNumVideoDisplays\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumVideoDisplays]\n br x16\n");
static void *av2_ptr_SDL_GetNumVideoDrivers __attribute__((used));
asm(".global SDL_GetNumVideoDrivers\n.type SDL_GetNumVideoDrivers,%function\nSDL_GetNumVideoDrivers:\n adrp x16, av2_ptr_SDL_GetNumVideoDrivers\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetNumVideoDrivers]\n br x16\n");
static void *av2_ptr_SDL_GetPerformanceCounter __attribute__((used));
asm(".global SDL_GetPerformanceCounter\n.type SDL_GetPerformanceCounter,%function\nSDL_GetPerformanceCounter:\n adrp x16, av2_ptr_SDL_GetPerformanceCounter\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPerformanceCounter]\n br x16\n");
static void *av2_ptr_SDL_GetPerformanceFrequency __attribute__((used));
asm(".global SDL_GetPerformanceFrequency\n.type SDL_GetPerformanceFrequency,%function\nSDL_GetPerformanceFrequency:\n adrp x16, av2_ptr_SDL_GetPerformanceFrequency\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPerformanceFrequency]\n br x16\n");
static void *av2_ptr_SDL_GetPixelFormatName __attribute__((used));
asm(".global SDL_GetPixelFormatName\n.type SDL_GetPixelFormatName,%function\nSDL_GetPixelFormatName:\n adrp x16, av2_ptr_SDL_GetPixelFormatName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPixelFormatName]\n br x16\n");
static void *av2_ptr_SDL_GetPlatform __attribute__((used));
asm(".global SDL_GetPlatform\n.type SDL_GetPlatform,%function\nSDL_GetPlatform:\n adrp x16, av2_ptr_SDL_GetPlatform\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPlatform]\n br x16\n");
static void *av2_ptr_SDL_GetPowerInfo __attribute__((used));
asm(".global SDL_GetPowerInfo\n.type SDL_GetPowerInfo,%function\nSDL_GetPowerInfo:\n adrp x16, av2_ptr_SDL_GetPowerInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPowerInfo]\n br x16\n");
static void *av2_ptr_SDL_GetPrefPath __attribute__((used));
asm(".global SDL_GetPrefPath\n.type SDL_GetPrefPath,%function\nSDL_GetPrefPath:\n adrp x16, av2_ptr_SDL_GetPrefPath\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPrefPath]\n br x16\n");
static void *av2_ptr_SDL_GetPreferredLocales __attribute__((used));
asm(".global SDL_GetPreferredLocales\n.type SDL_GetPreferredLocales,%function\nSDL_GetPreferredLocales:\n adrp x16, av2_ptr_SDL_GetPreferredLocales\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetPreferredLocales]\n br x16\n");
static void *av2_ptr_SDL_GetQueuedAudioSize __attribute__((used));
asm(".global SDL_GetQueuedAudioSize\n.type SDL_GetQueuedAudioSize,%function\nSDL_GetQueuedAudioSize:\n adrp x16, av2_ptr_SDL_GetQueuedAudioSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetQueuedAudioSize]\n br x16\n");
static void *av2_ptr_SDL_GetRGB __attribute__((used));
asm(".global SDL_GetRGB\n.type SDL_GetRGB,%function\nSDL_GetRGB:\n adrp x16, av2_ptr_SDL_GetRGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRGB]\n br x16\n");
static void *av2_ptr_SDL_GetRGBA __attribute__((used));
asm(".global SDL_GetRGBA\n.type SDL_GetRGBA,%function\nSDL_GetRGBA:\n adrp x16, av2_ptr_SDL_GetRGBA\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRGBA]\n br x16\n");
static void *av2_ptr_SDL_GetRelativeMouseMode __attribute__((used));
asm(".global SDL_GetRelativeMouseMode\n.type SDL_GetRelativeMouseMode,%function\nSDL_GetRelativeMouseMode:\n adrp x16, av2_ptr_SDL_GetRelativeMouseMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRelativeMouseMode]\n br x16\n");
static void *av2_ptr_SDL_GetRelativeMouseState __attribute__((used));
asm(".global SDL_GetRelativeMouseState\n.type SDL_GetRelativeMouseState,%function\nSDL_GetRelativeMouseState:\n adrp x16, av2_ptr_SDL_GetRelativeMouseState\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRelativeMouseState]\n br x16\n");
static void *av2_ptr_SDL_GetRenderDrawBlendMode __attribute__((used));
asm(".global SDL_GetRenderDrawBlendMode\n.type SDL_GetRenderDrawBlendMode,%function\nSDL_GetRenderDrawBlendMode:\n adrp x16, av2_ptr_SDL_GetRenderDrawBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRenderDrawBlendMode]\n br x16\n");
static void *av2_ptr_SDL_GetRenderDrawColor __attribute__((used));
asm(".global SDL_GetRenderDrawColor\n.type SDL_GetRenderDrawColor,%function\nSDL_GetRenderDrawColor:\n adrp x16, av2_ptr_SDL_GetRenderDrawColor\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRenderDrawColor]\n br x16\n");
static void *av2_ptr_SDL_GetRenderDriverInfo __attribute__((used));
asm(".global SDL_GetRenderDriverInfo\n.type SDL_GetRenderDriverInfo,%function\nSDL_GetRenderDriverInfo:\n adrp x16, av2_ptr_SDL_GetRenderDriverInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRenderDriverInfo]\n br x16\n");
static void *av2_ptr_SDL_GetRenderTarget __attribute__((used));
asm(".global SDL_GetRenderTarget\n.type SDL_GetRenderTarget,%function\nSDL_GetRenderTarget:\n adrp x16, av2_ptr_SDL_GetRenderTarget\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRenderTarget]\n br x16\n");
static void *av2_ptr_SDL_GetRenderer __attribute__((used));
asm(".global SDL_GetRenderer\n.type SDL_GetRenderer,%function\nSDL_GetRenderer:\n adrp x16, av2_ptr_SDL_GetRenderer\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRenderer]\n br x16\n");
static void *av2_ptr_SDL_GetRendererInfo __attribute__((used));
asm(".global SDL_GetRendererInfo\n.type SDL_GetRendererInfo,%function\nSDL_GetRendererInfo:\n adrp x16, av2_ptr_SDL_GetRendererInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRendererInfo]\n br x16\n");
static void *av2_ptr_SDL_GetRendererOutputSize __attribute__((used));
asm(".global SDL_GetRendererOutputSize\n.type SDL_GetRendererOutputSize,%function\nSDL_GetRendererOutputSize:\n adrp x16, av2_ptr_SDL_GetRendererOutputSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRendererOutputSize]\n br x16\n");
static void *av2_ptr_SDL_GetRevision __attribute__((used));
asm(".global SDL_GetRevision\n.type SDL_GetRevision,%function\nSDL_GetRevision:\n adrp x16, av2_ptr_SDL_GetRevision\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRevision]\n br x16\n");
static void *av2_ptr_SDL_GetRevisionNumber __attribute__((used));
asm(".global SDL_GetRevisionNumber\n.type SDL_GetRevisionNumber,%function\nSDL_GetRevisionNumber:\n adrp x16, av2_ptr_SDL_GetRevisionNumber\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetRevisionNumber]\n br x16\n");
static void *av2_ptr_SDL_GetScancodeFromKey __attribute__((used));
asm(".global SDL_GetScancodeFromKey\n.type SDL_GetScancodeFromKey,%function\nSDL_GetScancodeFromKey:\n adrp x16, av2_ptr_SDL_GetScancodeFromKey\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetScancodeFromKey]\n br x16\n");
static void *av2_ptr_SDL_GetScancodeFromName __attribute__((used));
asm(".global SDL_GetScancodeFromName\n.type SDL_GetScancodeFromName,%function\nSDL_GetScancodeFromName:\n adrp x16, av2_ptr_SDL_GetScancodeFromName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetScancodeFromName]\n br x16\n");
static void *av2_ptr_SDL_GetScancodeName __attribute__((used));
asm(".global SDL_GetScancodeName\n.type SDL_GetScancodeName,%function\nSDL_GetScancodeName:\n adrp x16, av2_ptr_SDL_GetScancodeName\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetScancodeName]\n br x16\n");
static void *av2_ptr_SDL_GetSurfaceAlphaMod __attribute__((used));
asm(".global SDL_GetSurfaceAlphaMod\n.type SDL_GetSurfaceAlphaMod,%function\nSDL_GetSurfaceAlphaMod:\n adrp x16, av2_ptr_SDL_GetSurfaceAlphaMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetSurfaceAlphaMod]\n br x16\n");
static void *av2_ptr_SDL_GetSurfaceBlendMode __attribute__((used));
asm(".global SDL_GetSurfaceBlendMode\n.type SDL_GetSurfaceBlendMode,%function\nSDL_GetSurfaceBlendMode:\n adrp x16, av2_ptr_SDL_GetSurfaceBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetSurfaceBlendMode]\n br x16\n");
static void *av2_ptr_SDL_GetSurfaceColorMod __attribute__((used));
asm(".global SDL_GetSurfaceColorMod\n.type SDL_GetSurfaceColorMod,%function\nSDL_GetSurfaceColorMod:\n adrp x16, av2_ptr_SDL_GetSurfaceColorMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetSurfaceColorMod]\n br x16\n");
static void *av2_ptr_SDL_GetSystemRAM __attribute__((used));
asm(".global SDL_GetSystemRAM\n.type SDL_GetSystemRAM,%function\nSDL_GetSystemRAM:\n adrp x16, av2_ptr_SDL_GetSystemRAM\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetSystemRAM]\n br x16\n");
static void *av2_ptr_SDL_GetTextureAlphaMod __attribute__((used));
asm(".global SDL_GetTextureAlphaMod\n.type SDL_GetTextureAlphaMod,%function\nSDL_GetTextureAlphaMod:\n adrp x16, av2_ptr_SDL_GetTextureAlphaMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTextureAlphaMod]\n br x16\n");
static void *av2_ptr_SDL_GetTextureBlendMode __attribute__((used));
asm(".global SDL_GetTextureBlendMode\n.type SDL_GetTextureBlendMode,%function\nSDL_GetTextureBlendMode:\n adrp x16, av2_ptr_SDL_GetTextureBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTextureBlendMode]\n br x16\n");
static void *av2_ptr_SDL_GetTextureColorMod __attribute__((used));
asm(".global SDL_GetTextureColorMod\n.type SDL_GetTextureColorMod,%function\nSDL_GetTextureColorMod:\n adrp x16, av2_ptr_SDL_GetTextureColorMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTextureColorMod]\n br x16\n");
static void *av2_ptr_SDL_GetTextureScaleMode __attribute__((used));
asm(".global SDL_GetTextureScaleMode\n.type SDL_GetTextureScaleMode,%function\nSDL_GetTextureScaleMode:\n adrp x16, av2_ptr_SDL_GetTextureScaleMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTextureScaleMode]\n br x16\n");
static void *av2_ptr_SDL_GetTextureUserData __attribute__((used));
asm(".global SDL_GetTextureUserData\n.type SDL_GetTextureUserData,%function\nSDL_GetTextureUserData:\n adrp x16, av2_ptr_SDL_GetTextureUserData\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTextureUserData]\n br x16\n");
static void *av2_ptr_SDL_GetTicks __attribute__((used));
asm(".global SDL_GetTicks\n.type SDL_GetTicks,%function\nSDL_GetTicks:\n adrp x16, av2_ptr_SDL_GetTicks\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTicks]\n br x16\n");
static void *av2_ptr_SDL_GetTicks64 __attribute__((used));
asm(".global SDL_GetTicks64\n.type SDL_GetTicks64,%function\nSDL_GetTicks64:\n adrp x16, av2_ptr_SDL_GetTicks64\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTicks64]\n br x16\n");
static void *av2_ptr_SDL_GetTouchDevice __attribute__((used));
asm(".global SDL_GetTouchDevice\n.type SDL_GetTouchDevice,%function\nSDL_GetTouchDevice:\n adrp x16, av2_ptr_SDL_GetTouchDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTouchDevice]\n br x16\n");
static void *av2_ptr_SDL_GetTouchDeviceType __attribute__((used));
asm(".global SDL_GetTouchDeviceType\n.type SDL_GetTouchDeviceType,%function\nSDL_GetTouchDeviceType:\n adrp x16, av2_ptr_SDL_GetTouchDeviceType\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTouchDeviceType]\n br x16\n");
static void *av2_ptr_SDL_GetTouchFinger __attribute__((used));
asm(".global SDL_GetTouchFinger\n.type SDL_GetTouchFinger,%function\nSDL_GetTouchFinger:\n adrp x16, av2_ptr_SDL_GetTouchFinger\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetTouchFinger]\n br x16\n");
static void *av2_ptr_SDL_GetVersion __attribute__((used));
asm(".global SDL_GetVersion\n.type SDL_GetVersion,%function\nSDL_GetVersion:\n adrp x16, av2_ptr_SDL_GetVersion\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetVersion]\n br x16\n");
static void *av2_ptr_SDL_GetVideoDriver __attribute__((used));
asm(".global SDL_GetVideoDriver\n.type SDL_GetVideoDriver,%function\nSDL_GetVideoDriver:\n adrp x16, av2_ptr_SDL_GetVideoDriver\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetVideoDriver]\n br x16\n");
static void *av2_ptr_SDL_GetWindowBordersSize __attribute__((used));
asm(".global SDL_GetWindowBordersSize\n.type SDL_GetWindowBordersSize,%function\nSDL_GetWindowBordersSize:\n adrp x16, av2_ptr_SDL_GetWindowBordersSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowBordersSize]\n br x16\n");
static void *av2_ptr_SDL_GetWindowBrightness __attribute__((used));
asm(".global SDL_GetWindowBrightness\n.type SDL_GetWindowBrightness,%function\nSDL_GetWindowBrightness:\n adrp x16, av2_ptr_SDL_GetWindowBrightness\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowBrightness]\n br x16\n");
static void *av2_ptr_SDL_GetWindowData __attribute__((used));
asm(".global SDL_GetWindowData\n.type SDL_GetWindowData,%function\nSDL_GetWindowData:\n adrp x16, av2_ptr_SDL_GetWindowData\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowData]\n br x16\n");
static void *av2_ptr_SDL_GetWindowDisplayIndex __attribute__((used));
asm(".global SDL_GetWindowDisplayIndex\n.type SDL_GetWindowDisplayIndex,%function\nSDL_GetWindowDisplayIndex:\n adrp x16, av2_ptr_SDL_GetWindowDisplayIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowDisplayIndex]\n br x16\n");
static void *av2_ptr_SDL_GetWindowDisplayMode __attribute__((used));
asm(".global SDL_GetWindowDisplayMode\n.type SDL_GetWindowDisplayMode,%function\nSDL_GetWindowDisplayMode:\n adrp x16, av2_ptr_SDL_GetWindowDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_GetWindowFlags __attribute__((used));
asm(".global SDL_GetWindowFlags\n.type SDL_GetWindowFlags,%function\nSDL_GetWindowFlags:\n adrp x16, av2_ptr_SDL_GetWindowFlags\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowFlags]\n br x16\n");
static void *av2_ptr_SDL_GetWindowFromID __attribute__((used));
asm(".global SDL_GetWindowFromID\n.type SDL_GetWindowFromID,%function\nSDL_GetWindowFromID:\n adrp x16, av2_ptr_SDL_GetWindowFromID\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowFromID]\n br x16\n");
static void *av2_ptr_SDL_GetWindowGammaRamp __attribute__((used));
asm(".global SDL_GetWindowGammaRamp\n.type SDL_GetWindowGammaRamp,%function\nSDL_GetWindowGammaRamp:\n adrp x16, av2_ptr_SDL_GetWindowGammaRamp\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowGammaRamp]\n br x16\n");
static void *av2_ptr_SDL_GetWindowGrab __attribute__((used));
asm(".global SDL_GetWindowGrab\n.type SDL_GetWindowGrab,%function\nSDL_GetWindowGrab:\n adrp x16, av2_ptr_SDL_GetWindowGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowGrab]\n br x16\n");
static void *av2_ptr_SDL_GetWindowICCProfile __attribute__((used));
asm(".global SDL_GetWindowICCProfile\n.type SDL_GetWindowICCProfile,%function\nSDL_GetWindowICCProfile:\n adrp x16, av2_ptr_SDL_GetWindowICCProfile\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowICCProfile]\n br x16\n");
static void *av2_ptr_SDL_GetWindowID __attribute__((used));
asm(".global SDL_GetWindowID\n.type SDL_GetWindowID,%function\nSDL_GetWindowID:\n adrp x16, av2_ptr_SDL_GetWindowID\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowID]\n br x16\n");
static void *av2_ptr_SDL_GetWindowKeyboardGrab __attribute__((used));
asm(".global SDL_GetWindowKeyboardGrab\n.type SDL_GetWindowKeyboardGrab,%function\nSDL_GetWindowKeyboardGrab:\n adrp x16, av2_ptr_SDL_GetWindowKeyboardGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowKeyboardGrab]\n br x16\n");
static void *av2_ptr_SDL_GetWindowMaximumSize __attribute__((used));
asm(".global SDL_GetWindowMaximumSize\n.type SDL_GetWindowMaximumSize,%function\nSDL_GetWindowMaximumSize:\n adrp x16, av2_ptr_SDL_GetWindowMaximumSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowMaximumSize]\n br x16\n");
static void *av2_ptr_SDL_GetWindowMinimumSize __attribute__((used));
asm(".global SDL_GetWindowMinimumSize\n.type SDL_GetWindowMinimumSize,%function\nSDL_GetWindowMinimumSize:\n adrp x16, av2_ptr_SDL_GetWindowMinimumSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowMinimumSize]\n br x16\n");
static void *av2_ptr_SDL_GetWindowMouseGrab __attribute__((used));
asm(".global SDL_GetWindowMouseGrab\n.type SDL_GetWindowMouseGrab,%function\nSDL_GetWindowMouseGrab:\n adrp x16, av2_ptr_SDL_GetWindowMouseGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowMouseGrab]\n br x16\n");
static void *av2_ptr_SDL_GetWindowMouseRect __attribute__((used));
asm(".global SDL_GetWindowMouseRect\n.type SDL_GetWindowMouseRect,%function\nSDL_GetWindowMouseRect:\n adrp x16, av2_ptr_SDL_GetWindowMouseRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowMouseRect]\n br x16\n");
static void *av2_ptr_SDL_GetWindowOpacity __attribute__((used));
asm(".global SDL_GetWindowOpacity\n.type SDL_GetWindowOpacity,%function\nSDL_GetWindowOpacity:\n adrp x16, av2_ptr_SDL_GetWindowOpacity\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowOpacity]\n br x16\n");
static void *av2_ptr_SDL_GetWindowPixelFormat __attribute__((used));
asm(".global SDL_GetWindowPixelFormat\n.type SDL_GetWindowPixelFormat,%function\nSDL_GetWindowPixelFormat:\n adrp x16, av2_ptr_SDL_GetWindowPixelFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowPixelFormat]\n br x16\n");
static void *av2_ptr_SDL_GetWindowPosition __attribute__((used));
asm(".global SDL_GetWindowPosition\n.type SDL_GetWindowPosition,%function\nSDL_GetWindowPosition:\n adrp x16, av2_ptr_SDL_GetWindowPosition\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowPosition]\n br x16\n");
static void *av2_ptr_SDL_GetWindowSize __attribute__((used));
asm(".global SDL_GetWindowSize\n.type SDL_GetWindowSize,%function\nSDL_GetWindowSize:\n adrp x16, av2_ptr_SDL_GetWindowSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowSize]\n br x16\n");
static void *av2_ptr_SDL_GetWindowSurface __attribute__((used));
asm(".global SDL_GetWindowSurface\n.type SDL_GetWindowSurface,%function\nSDL_GetWindowSurface:\n adrp x16, av2_ptr_SDL_GetWindowSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowSurface]\n br x16\n");
static void *av2_ptr_SDL_GetWindowTitle __attribute__((used));
asm(".global SDL_GetWindowTitle\n.type SDL_GetWindowTitle,%function\nSDL_GetWindowTitle:\n adrp x16, av2_ptr_SDL_GetWindowTitle\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowTitle]\n br x16\n");
static void *av2_ptr_SDL_GetWindowWMInfo __attribute__((used));
asm(".global SDL_GetWindowWMInfo\n.type SDL_GetWindowWMInfo,%function\nSDL_GetWindowWMInfo:\n adrp x16, av2_ptr_SDL_GetWindowWMInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_GetWindowWMInfo]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_AUTOCENTER __attribute__((used));
asm(".global SDL_HAPTIC_AUTOCENTER\n.type SDL_HAPTIC_AUTOCENTER,%function\nSDL_HAPTIC_AUTOCENTER:\n adrp x16, av2_ptr_SDL_HAPTIC_AUTOCENTER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_AUTOCENTER]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_CARTESIAN __attribute__((used));
asm(".global SDL_HAPTIC_CARTESIAN\n.type SDL_HAPTIC_CARTESIAN,%function\nSDL_HAPTIC_CARTESIAN:\n adrp x16, av2_ptr_SDL_HAPTIC_CARTESIAN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_CARTESIAN]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_CONSTANT __attribute__((used));
asm(".global SDL_HAPTIC_CONSTANT\n.type SDL_HAPTIC_CONSTANT,%function\nSDL_HAPTIC_CONSTANT:\n adrp x16, av2_ptr_SDL_HAPTIC_CONSTANT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_CONSTANT]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_CUSTOM __attribute__((used));
asm(".global SDL_HAPTIC_CUSTOM\n.type SDL_HAPTIC_CUSTOM,%function\nSDL_HAPTIC_CUSTOM:\n adrp x16, av2_ptr_SDL_HAPTIC_CUSTOM\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_CUSTOM]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_DAMPER __attribute__((used));
asm(".global SDL_HAPTIC_DAMPER\n.type SDL_HAPTIC_DAMPER,%function\nSDL_HAPTIC_DAMPER:\n adrp x16, av2_ptr_SDL_HAPTIC_DAMPER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_DAMPER]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_FRICTION __attribute__((used));
asm(".global SDL_HAPTIC_FRICTION\n.type SDL_HAPTIC_FRICTION,%function\nSDL_HAPTIC_FRICTION:\n adrp x16, av2_ptr_SDL_HAPTIC_FRICTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_FRICTION]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_GAIN __attribute__((used));
asm(".global SDL_HAPTIC_GAIN\n.type SDL_HAPTIC_GAIN,%function\nSDL_HAPTIC_GAIN:\n adrp x16, av2_ptr_SDL_HAPTIC_GAIN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_GAIN]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_INERTIA __attribute__((used));
asm(".global SDL_HAPTIC_INERTIA\n.type SDL_HAPTIC_INERTIA,%function\nSDL_HAPTIC_INERTIA:\n adrp x16, av2_ptr_SDL_HAPTIC_INERTIA\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_INERTIA]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_INFINITY __attribute__((used));
asm(".global SDL_HAPTIC_INFINITY\n.type SDL_HAPTIC_INFINITY,%function\nSDL_HAPTIC_INFINITY:\n adrp x16, av2_ptr_SDL_HAPTIC_INFINITY\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_INFINITY]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_LEFTRIGHT __attribute__((used));
asm(".global SDL_HAPTIC_LEFTRIGHT\n.type SDL_HAPTIC_LEFTRIGHT,%function\nSDL_HAPTIC_LEFTRIGHT:\n adrp x16, av2_ptr_SDL_HAPTIC_LEFTRIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_LEFTRIGHT]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_PAUSE __attribute__((used));
asm(".global SDL_HAPTIC_PAUSE\n.type SDL_HAPTIC_PAUSE,%function\nSDL_HAPTIC_PAUSE:\n adrp x16, av2_ptr_SDL_HAPTIC_PAUSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_PAUSE]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_POLAR __attribute__((used));
asm(".global SDL_HAPTIC_POLAR\n.type SDL_HAPTIC_POLAR,%function\nSDL_HAPTIC_POLAR:\n adrp x16, av2_ptr_SDL_HAPTIC_POLAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_POLAR]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN __attribute__((used));
asm(".global SDL_HAPTIC_SAWTOOTHDOWN\n.type SDL_HAPTIC_SAWTOOTHDOWN,%function\nSDL_HAPTIC_SAWTOOTHDOWN:\n adrp x16, av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_SAWTOOTHUP __attribute__((used));
asm(".global SDL_HAPTIC_SAWTOOTHUP\n.type SDL_HAPTIC_SAWTOOTHUP,%function\nSDL_HAPTIC_SAWTOOTHUP:\n adrp x16, av2_ptr_SDL_HAPTIC_SAWTOOTHUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_SAWTOOTHUP]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_SINE __attribute__((used));
asm(".global SDL_HAPTIC_SINE\n.type SDL_HAPTIC_SINE,%function\nSDL_HAPTIC_SINE:\n adrp x16, av2_ptr_SDL_HAPTIC_SINE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_SINE]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_SPHERICAL __attribute__((used));
asm(".global SDL_HAPTIC_SPHERICAL\n.type SDL_HAPTIC_SPHERICAL,%function\nSDL_HAPTIC_SPHERICAL:\n adrp x16, av2_ptr_SDL_HAPTIC_SPHERICAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_SPHERICAL]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_SPRING __attribute__((used));
asm(".global SDL_HAPTIC_SPRING\n.type SDL_HAPTIC_SPRING,%function\nSDL_HAPTIC_SPRING:\n adrp x16, av2_ptr_SDL_HAPTIC_SPRING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_SPRING]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_STATUS __attribute__((used));
asm(".global SDL_HAPTIC_STATUS\n.type SDL_HAPTIC_STATUS,%function\nSDL_HAPTIC_STATUS:\n adrp x16, av2_ptr_SDL_HAPTIC_STATUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_STATUS]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_STEERING_AXIS __attribute__((used));
asm(".global SDL_HAPTIC_STEERING_AXIS\n.type SDL_HAPTIC_STEERING_AXIS,%function\nSDL_HAPTIC_STEERING_AXIS:\n adrp x16, av2_ptr_SDL_HAPTIC_STEERING_AXIS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_STEERING_AXIS]\n br x16\n");
static void *av2_ptr_SDL_HAPTIC_TRIANGLE __attribute__((used));
asm(".global SDL_HAPTIC_TRIANGLE\n.type SDL_HAPTIC_TRIANGLE,%function\nSDL_HAPTIC_TRIANGLE:\n adrp x16, av2_ptr_SDL_HAPTIC_TRIANGLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAPTIC_TRIANGLE]\n br x16\n");
static void *av2_ptr_SDL_HAT_CENTERED __attribute__((used));
asm(".global SDL_HAT_CENTERED\n.type SDL_HAT_CENTERED,%function\nSDL_HAT_CENTERED:\n adrp x16, av2_ptr_SDL_HAT_CENTERED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_CENTERED]\n br x16\n");
static void *av2_ptr_SDL_HAT_DOWN __attribute__((used));
asm(".global SDL_HAT_DOWN\n.type SDL_HAT_DOWN,%function\nSDL_HAT_DOWN:\n adrp x16, av2_ptr_SDL_HAT_DOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_DOWN]\n br x16\n");
static void *av2_ptr_SDL_HAT_LEFT __attribute__((used));
asm(".global SDL_HAT_LEFT\n.type SDL_HAT_LEFT,%function\nSDL_HAT_LEFT:\n adrp x16, av2_ptr_SDL_HAT_LEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_LEFT]\n br x16\n");
static void *av2_ptr_SDL_HAT_LEFTDOWN __attribute__((used));
asm(".global SDL_HAT_LEFTDOWN\n.type SDL_HAT_LEFTDOWN,%function\nSDL_HAT_LEFTDOWN:\n adrp x16, av2_ptr_SDL_HAT_LEFTDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_LEFTDOWN]\n br x16\n");
static void *av2_ptr_SDL_HAT_LEFTUP __attribute__((used));
asm(".global SDL_HAT_LEFTUP\n.type SDL_HAT_LEFTUP,%function\nSDL_HAT_LEFTUP:\n adrp x16, av2_ptr_SDL_HAT_LEFTUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_LEFTUP]\n br x16\n");
static void *av2_ptr_SDL_HAT_RIGHT __attribute__((used));
asm(".global SDL_HAT_RIGHT\n.type SDL_HAT_RIGHT,%function\nSDL_HAT_RIGHT:\n adrp x16, av2_ptr_SDL_HAT_RIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_RIGHT]\n br x16\n");
static void *av2_ptr_SDL_HAT_RIGHTDOWN __attribute__((used));
asm(".global SDL_HAT_RIGHTDOWN\n.type SDL_HAT_RIGHTDOWN,%function\nSDL_HAT_RIGHTDOWN:\n adrp x16, av2_ptr_SDL_HAT_RIGHTDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_RIGHTDOWN]\n br x16\n");
static void *av2_ptr_SDL_HAT_RIGHTUP __attribute__((used));
asm(".global SDL_HAT_RIGHTUP\n.type SDL_HAT_RIGHTUP,%function\nSDL_HAT_RIGHTUP:\n adrp x16, av2_ptr_SDL_HAT_RIGHTUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_RIGHTUP]\n br x16\n");
static void *av2_ptr_SDL_HAT_UP __attribute__((used));
asm(".global SDL_HAT_UP\n.type SDL_HAT_UP,%function\nSDL_HAT_UP:\n adrp x16, av2_ptr_SDL_HAT_UP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HAT_UP]\n br x16\n");
static void *av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK __attribute__((used));
asm(".global SDL_HINT_ACCELEROMETER_AS_JOYSTICK\n.type SDL_HINT_ACCELEROMETER_AS_JOYSTICK,%function\nSDL_HINT_ACCELEROMETER_AS_JOYSTICK:\n adrp x16, av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK]\n br x16\n");
static void *av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED __attribute__((used));
asm(".global SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED\n.type SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED,%function\nSDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED:\n adrp x16, av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED]\n br x16\n");
static void *av2_ptr_SDL_HINT_ALLOW_TOPMOST __attribute__((used));
asm(".global SDL_HINT_ALLOW_TOPMOST\n.type SDL_HINT_ALLOW_TOPMOST,%function\nSDL_HINT_ALLOW_TOPMOST:\n adrp x16, av2_ptr_SDL_HINT_ALLOW_TOPMOST\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ALLOW_TOPMOST]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION __attribute__((used));
asm(".global SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION\n.type SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION,%function\nSDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION __attribute__((used));
asm(".global SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION\n.type SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION,%function\nSDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE __attribute__((used));
asm(".global SDL_HINT_ANDROID_BLOCK_ON_PAUSE\n.type SDL_HINT_ANDROID_BLOCK_ON_PAUSE,%function\nSDL_HINT_ANDROID_BLOCK_ON_PAUSE:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO __attribute__((used));
asm(".global SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO\n.type SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO,%function\nSDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH __attribute__((used));
asm(".global SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH\n.type SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH,%function\nSDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH]\n br x16\n");
static void *av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON __attribute__((used));
asm(".global SDL_HINT_ANDROID_TRAP_BACK_BUTTON\n.type SDL_HINT_ANDROID_TRAP_BACK_BUTTON,%function\nSDL_HINT_ANDROID_TRAP_BACK_BUTTON:\n adrp x16, av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON]\n br x16\n");
static void *av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION __attribute__((used));
asm(".global SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION\n.type SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION,%function\nSDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION:\n adrp x16, av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION]\n br x16\n");
static void *av2_ptr_SDL_HINT_APP_NAME __attribute__((used));
asm(".global SDL_HINT_APP_NAME\n.type SDL_HINT_APP_NAME,%function\nSDL_HINT_APP_NAME:\n adrp x16, av2_ptr_SDL_HINT_APP_NAME\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_APP_NAME]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME __attribute__((used));
asm(".global SDL_HINT_AUDIO_DEVICE_APP_NAME\n.type SDL_HINT_AUDIO_DEVICE_APP_NAME,%function\nSDL_HINT_AUDIO_DEVICE_APP_NAME:\n adrp x16, av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME __attribute__((used));
asm(".global SDL_HINT_AUDIO_DEVICE_STREAM_NAME\n.type SDL_HINT_AUDIO_DEVICE_STREAM_NAME,%function\nSDL_HINT_AUDIO_DEVICE_STREAM_NAME:\n adrp x16, av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE __attribute__((used));
asm(".global SDL_HINT_AUDIO_DEVICE_STREAM_ROLE\n.type SDL_HINT_AUDIO_DEVICE_STREAM_ROLE,%function\nSDL_HINT_AUDIO_DEVICE_STREAM_ROLE:\n adrp x16, av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS __attribute__((used));
asm(".global SDL_HINT_AUDIO_INCLUDE_MONITORS\n.type SDL_HINT_AUDIO_INCLUDE_MONITORS,%function\nSDL_HINT_AUDIO_INCLUDE_MONITORS:\n adrp x16, av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE __attribute__((used));
asm(".global SDL_HINT_AUDIO_RESAMPLING_MODE\n.type SDL_HINT_AUDIO_RESAMPLING_MODE,%function\nSDL_HINT_AUDIO_RESAMPLING_MODE:\n adrp x16, av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS __attribute__((used));
asm(".global SDL_HINT_AUTO_UPDATE_JOYSTICKS\n.type SDL_HINT_AUTO_UPDATE_JOYSTICKS,%function\nSDL_HINT_AUTO_UPDATE_JOYSTICKS:\n adrp x16, av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS]\n br x16\n");
static void *av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS __attribute__((used));
asm(".global SDL_HINT_AUTO_UPDATE_SENSORS\n.type SDL_HINT_AUTO_UPDATE_SENSORS,%function\nSDL_HINT_AUTO_UPDATE_SENSORS:\n adrp x16, av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS]\n br x16\n");
static void *av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT __attribute__((used));
asm(".global SDL_HINT_BMP_SAVE_LEGACY_FORMAT\n.type SDL_HINT_BMP_SAVE_LEGACY_FORMAT,%function\nSDL_HINT_BMP_SAVE_LEGACY_FORMAT:\n adrp x16, av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT]\n br x16\n");
static void *av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK __attribute__((used));
asm(".global SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK\n.type SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK,%function\nSDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK:\n adrp x16, av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK]\n br x16\n");
static void *av2_ptr_SDL_HINT_DEFAULT __attribute__((used));
asm(".global SDL_HINT_DEFAULT\n.type SDL_HINT_DEFAULT,%function\nSDL_HINT_DEFAULT:\n adrp x16, av2_ptr_SDL_HINT_DEFAULT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_DEFAULT]\n br x16\n");
static void *av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS __attribute__((used));
asm(".global SDL_HINT_DISPLAY_USABLE_BOUNDS\n.type SDL_HINT_DISPLAY_USABLE_BOUNDS,%function\nSDL_HINT_DISPLAY_USABLE_BOUNDS:\n adrp x16, av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS]\n br x16\n");
static void *av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY __attribute__((used));
asm(".global SDL_HINT_EMSCRIPTEN_ASYNCIFY\n.type SDL_HINT_EMSCRIPTEN_ASYNCIFY,%function\nSDL_HINT_EMSCRIPTEN_ASYNCIFY:\n adrp x16, av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY]\n br x16\n");
static void *av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT __attribute__((used));
asm(".global SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT\n.type SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT,%function\nSDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT:\n adrp x16, av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT]\n br x16\n");
static void *av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS __attribute__((used));
asm(".global SDL_HINT_ENABLE_STEAM_CONTROLLERS\n.type SDL_HINT_ENABLE_STEAM_CONTROLLERS,%function\nSDL_HINT_ENABLE_STEAM_CONTROLLERS:\n adrp x16, av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS]\n br x16\n");
static void *av2_ptr_SDL_HINT_EVENT_LOGGING __attribute__((used));
asm(".global SDL_HINT_EVENT_LOGGING\n.type SDL_HINT_EVENT_LOGGING,%function\nSDL_HINT_EVENT_LOGGING:\n adrp x16, av2_ptr_SDL_HINT_EVENT_LOGGING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_EVENT_LOGGING]\n br x16\n");
static void *av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION __attribute__((used));
asm(".global SDL_HINT_FRAMEBUFFER_ACCELERATION\n.type SDL_HINT_FRAMEBUFFER_ACCELERATION,%function\nSDL_HINT_FRAMEBUFFER_ACCELERATION:\n adrp x16, av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION]\n br x16\n");
static void *av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG __attribute__((used));
asm(".global SDL_HINT_GAMECONTROLLERCONFIG\n.type SDL_HINT_GAMECONTROLLERCONFIG,%function\nSDL_HINT_GAMECONTROLLERCONFIG:\n adrp x16, av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG]\n br x16\n");
static void *av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE __attribute__((used));
asm(".global SDL_HINT_GAMECONTROLLERCONFIG_FILE\n.type SDL_HINT_GAMECONTROLLERCONFIG_FILE,%function\nSDL_HINT_GAMECONTROLLERCONFIG_FILE:\n adrp x16, av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE]\n br x16\n");
static void *av2_ptr_SDL_HINT_GAMECONTROLLERTYPE __attribute__((used));
asm(".global SDL_HINT_GAMECONTROLLERTYPE\n.type SDL_HINT_GAMECONTROLLERTYPE,%function\nSDL_HINT_GAMECONTROLLERTYPE:\n adrp x16, av2_ptr_SDL_HINT_GAMECONTROLLERTYPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_GAMECONTROLLERTYPE]\n br x16\n");
static void *av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS __attribute__((used));
asm(".global SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS\n.type SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS,%function\nSDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS:\n adrp x16, av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS]\n br x16\n");
static void *av2_ptr_SDL_HINT_GRAB_KEYBOARD __attribute__((used));
asm(".global SDL_HINT_GRAB_KEYBOARD\n.type SDL_HINT_GRAB_KEYBOARD,%function\nSDL_HINT_GRAB_KEYBOARD:\n adrp x16, av2_ptr_SDL_HINT_GRAB_KEYBOARD\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_GRAB_KEYBOARD]\n br x16\n");
static void *av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED __attribute__((used));
asm(".global SDL_HINT_IDLE_TIMER_DISABLED\n.type SDL_HINT_IDLE_TIMER_DISABLED,%function\nSDL_HINT_IDLE_TIMER_DISABLED:\n adrp x16, av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED]\n br x16\n");
static void *av2_ptr_SDL_HINT_IME_INTERNAL_EDITING __attribute__((used));
asm(".global SDL_HINT_IME_INTERNAL_EDITING\n.type SDL_HINT_IME_INTERNAL_EDITING,%function\nSDL_HINT_IME_INTERNAL_EDITING:\n adrp x16, av2_ptr_SDL_HINT_IME_INTERNAL_EDITING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_IME_INTERNAL_EDITING]\n br x16\n");
static void *av2_ptr_SDL_HINT_IME_SHOW_UI __attribute__((used));
asm(".global SDL_HINT_IME_SHOW_UI\n.type SDL_HINT_IME_SHOW_UI,%function\nSDL_HINT_IME_SHOW_UI:\n adrp x16, av2_ptr_SDL_HINT_IME_SHOW_UI\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_IME_SHOW_UI]\n br x16\n");
static void *av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR __attribute__((used));
asm(".global SDL_HINT_IOS_HIDE_HOME_INDICATOR\n.type SDL_HINT_IOS_HIDE_HOME_INDICATOR,%function\nSDL_HINT_IOS_HIDE_HOME_INDICATOR:\n adrp x16, av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS\n.type SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS,%function\nSDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_DEVICE __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_DEVICE\n.type SDL_HINT_JOYSTICK_DEVICE,%function\nSDL_HINT_JOYSTICK_DEVICE:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_DEVICE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_DEVICE]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI\n.type SDL_HINT_JOYSTICK_HIDAPI,%function\nSDL_HINT_JOYSTICK_HIDAPI:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT\n.type SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT,%function\nSDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE\n.type SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE,%function\nSDL_HINT_JOYSTICK_HIDAPI_GAMECUBE:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS\n.type SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS,%function\nSDL_HINT_JOYSTICK_HIDAPI_JOY_CONS:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_LUNA\n.type SDL_HINT_JOYSTICK_HIDAPI_LUNA,%function\nSDL_HINT_JOYSTICK_HIDAPI_LUNA:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4 __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_PS4\n.type SDL_HINT_JOYSTICK_HIDAPI_PS4,%function\nSDL_HINT_JOYSTICK_HIDAPI_PS4:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE\n.type SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE,%function\nSDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5 __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_PS5\n.type SDL_HINT_JOYSTICK_HIDAPI_PS5,%function\nSDL_HINT_JOYSTICK_HIDAPI_PS5:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED\n.type SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED,%function\nSDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE\n.type SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE,%function\nSDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_STADIA\n.type SDL_HINT_JOYSTICK_HIDAPI_STADIA,%function\nSDL_HINT_JOYSTICK_HIDAPI_STADIA:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_STEAM\n.type SDL_HINT_JOYSTICK_HIDAPI_STEAM,%function\nSDL_HINT_JOYSTICK_HIDAPI_STEAM:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_SWITCH\n.type SDL_HINT_JOYSTICK_HIDAPI_SWITCH,%function\nSDL_HINT_JOYSTICK_HIDAPI_SWITCH:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED\n.type SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED,%function\nSDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_HIDAPI_XBOX\n.type SDL_HINT_JOYSTICK_HIDAPI_XBOX,%function\nSDL_HINT_JOYSTICK_HIDAPI_XBOX:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_RAWINPUT\n.type SDL_HINT_JOYSTICK_RAWINPUT,%function\nSDL_HINT_JOYSTICK_RAWINPUT:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT\n.type SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT,%function\nSDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT]\n br x16\n");
static void *av2_ptr_SDL_HINT_JOYSTICK_THREAD __attribute__((used));
asm(".global SDL_HINT_JOYSTICK_THREAD\n.type SDL_HINT_JOYSTICK_THREAD,%function\nSDL_HINT_JOYSTICK_THREAD:\n adrp x16, av2_ptr_SDL_HINT_JOYSTICK_THREAD\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_JOYSTICK_THREAD]\n br x16\n");
static void *av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER __attribute__((used));
asm(".global SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER\n.type SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER,%function\nSDL_HINT_KMSDRM_REQUIRE_DRM_MASTER:\n adrp x16, av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER]\n br x16\n");
static void *av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC __attribute__((used));
asm(".global SDL_HINT_LINUX_JOYSTICK_CLASSIC\n.type SDL_HINT_LINUX_JOYSTICK_CLASSIC,%function\nSDL_HINT_LINUX_JOYSTICK_CLASSIC:\n adrp x16, av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC]\n br x16\n");
static void *av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES __attribute__((used));
asm(".global SDL_HINT_LINUX_JOYSTICK_DEADZONES\n.type SDL_HINT_LINUX_JOYSTICK_DEADZONES,%function\nSDL_HINT_LINUX_JOYSTICK_DEADZONES:\n adrp x16, av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES]\n br x16\n");
static void *av2_ptr_SDL_HINT_MAC_BACKGROUND_APP __attribute__((used));
asm(".global SDL_HINT_MAC_BACKGROUND_APP\n.type SDL_HINT_MAC_BACKGROUND_APP,%function\nSDL_HINT_MAC_BACKGROUND_APP:\n adrp x16, av2_ptr_SDL_HINT_MAC_BACKGROUND_APP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MAC_BACKGROUND_APP]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS __attribute__((used));
asm(".global SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS\n.type SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS,%function\nSDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME __attribute__((used));
asm(".global SDL_HINT_MOUSE_DOUBLE_CLICK_TIME\n.type SDL_HINT_MOUSE_DOUBLE_CLICK_TIME,%function\nSDL_HINT_MOUSE_DOUBLE_CLICK_TIME:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH __attribute__((used));
asm(".global SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH\n.type SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH,%function\nSDL_HINT_MOUSE_FOCUS_CLICKTHROUGH:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE __attribute__((used));
asm(".global SDL_HINT_MOUSE_NORMAL_SPEED_SCALE\n.type SDL_HINT_MOUSE_NORMAL_SPEED_SCALE,%function\nSDL_HINT_MOUSE_NORMAL_SPEED_SCALE:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP __attribute__((used));
asm(".global SDL_HINT_MOUSE_RELATIVE_MODE_WARP\n.type SDL_HINT_MOUSE_RELATIVE_MODE_WARP,%function\nSDL_HINT_MOUSE_RELATIVE_MODE_WARP:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING __attribute__((used));
asm(".global SDL_HINT_MOUSE_RELATIVE_SCALING\n.type SDL_HINT_MOUSE_RELATIVE_SCALING,%function\nSDL_HINT_MOUSE_RELATIVE_SCALING:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE __attribute__((used));
asm(".global SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE\n.type SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE,%function\nSDL_HINT_MOUSE_RELATIVE_SPEED_SCALE:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE]\n br x16\n");
static void *av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS __attribute__((used));
asm(".global SDL_HINT_MOUSE_TOUCH_EVENTS\n.type SDL_HINT_MOUSE_TOUCH_EVENTS,%function\nSDL_HINT_MOUSE_TOUCH_EVENTS:\n adrp x16, av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS]\n br x16\n");
static void *av2_ptr_SDL_HINT_NORMAL __attribute__((used));
asm(".global SDL_HINT_NORMAL\n.type SDL_HINT_NORMAL,%function\nSDL_HINT_NORMAL:\n adrp x16, av2_ptr_SDL_HINT_NORMAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_NORMAL]\n br x16\n");
static void *av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS __attribute__((used));
asm(".global SDL_HINT_NO_SIGNAL_HANDLERS\n.type SDL_HINT_NO_SIGNAL_HANDLERS,%function\nSDL_HINT_NO_SIGNAL_HANDLERS:\n adrp x16, av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS]\n br x16\n");
static void *av2_ptr_SDL_HINT_ORIENTATIONS __attribute__((used));
asm(".global SDL_HINT_ORIENTATIONS\n.type SDL_HINT_ORIENTATIONS,%function\nSDL_HINT_ORIENTATIONS:\n adrp x16, av2_ptr_SDL_HINT_ORIENTATIONS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_ORIENTATIONS]\n br x16\n");
static void *av2_ptr_SDL_HINT_OVERRIDE __attribute__((used));
asm(".global SDL_HINT_OVERRIDE\n.type SDL_HINT_OVERRIDE,%function\nSDL_HINT_OVERRIDE:\n adrp x16, av2_ptr_SDL_HINT_OVERRIDE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_OVERRIDE]\n br x16\n");
static void *av2_ptr_SDL_HINT_POLL_SENTINEL __attribute__((used));
asm(".global SDL_HINT_POLL_SENTINEL\n.type SDL_HINT_POLL_SENTINEL,%function\nSDL_HINT_POLL_SENTINEL:\n adrp x16, av2_ptr_SDL_HINT_POLL_SENTINEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_POLL_SENTINEL]\n br x16\n");
static void *av2_ptr_SDL_HINT_PREFERRED_LOCALES __attribute__((used));
asm(".global SDL_HINT_PREFERRED_LOCALES\n.type SDL_HINT_PREFERRED_LOCALES,%function\nSDL_HINT_PREFERRED_LOCALES:\n adrp x16, av2_ptr_SDL_HINT_PREFERRED_LOCALES\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_PREFERRED_LOCALES]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_BATCHING __attribute__((used));
asm(".global SDL_HINT_RENDER_BATCHING\n.type SDL_HINT_RENDER_BATCHING,%function\nSDL_HINT_RENDER_BATCHING:\n adrp x16, av2_ptr_SDL_HINT_RENDER_BATCHING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_BATCHING]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE __attribute__((used));
asm(".global SDL_HINT_RENDER_DIRECT3D_THREADSAFE\n.type SDL_HINT_RENDER_DIRECT3D_THREADSAFE,%function\nSDL_HINT_RENDER_DIRECT3D_THREADSAFE:\n adrp x16, av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_DRIVER __attribute__((used));
asm(".global SDL_HINT_RENDER_DRIVER\n.type SDL_HINT_RENDER_DRIVER,%function\nSDL_HINT_RENDER_DRIVER:\n adrp x16, av2_ptr_SDL_HINT_RENDER_DRIVER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_DRIVER]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_LINE_METHOD __attribute__((used));
asm(".global SDL_HINT_RENDER_LINE_METHOD\n.type SDL_HINT_RENDER_LINE_METHOD,%function\nSDL_HINT_RENDER_LINE_METHOD:\n adrp x16, av2_ptr_SDL_HINT_RENDER_LINE_METHOD\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_LINE_METHOD]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE __attribute__((used));
asm(".global SDL_HINT_RENDER_LOGICAL_SIZE_MODE\n.type SDL_HINT_RENDER_LOGICAL_SIZE_MODE,%function\nSDL_HINT_RENDER_LOGICAL_SIZE_MODE:\n adrp x16, av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS __attribute__((used));
asm(".global SDL_HINT_RENDER_OPENGL_SHADERS\n.type SDL_HINT_RENDER_OPENGL_SHADERS,%function\nSDL_HINT_RENDER_OPENGL_SHADERS:\n adrp x16, av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY __attribute__((used));
asm(".global SDL_HINT_RENDER_SCALE_QUALITY\n.type SDL_HINT_RENDER_SCALE_QUALITY,%function\nSDL_HINT_RENDER_SCALE_QUALITY:\n adrp x16, av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY]\n br x16\n");
static void *av2_ptr_SDL_HINT_RENDER_VSYNC __attribute__((used));
asm(".global SDL_HINT_RENDER_VSYNC\n.type SDL_HINT_RENDER_VSYNC,%function\nSDL_HINT_RENDER_VSYNC:\n adrp x16, av2_ptr_SDL_HINT_RENDER_VSYNC\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_RENDER_VSYNC]\n br x16\n");
static void *av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME __attribute__((used));
asm(".global SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME\n.type SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME,%function\nSDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME:\n adrp x16, av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME]\n br x16\n");
static void *av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL __attribute__((used));
asm(".global SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL\n.type SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL,%function\nSDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL:\n adrp x16, av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL]\n br x16\n");
static void *av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY __attribute__((used));
asm(".global SDL_HINT_THREAD_PRIORITY_POLICY\n.type SDL_HINT_THREAD_PRIORITY_POLICY,%function\nSDL_HINT_THREAD_PRIORITY_POLICY:\n adrp x16, av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY]\n br x16\n");
static void *av2_ptr_SDL_HINT_THREAD_STACK_SIZE __attribute__((used));
asm(".global SDL_HINT_THREAD_STACK_SIZE\n.type SDL_HINT_THREAD_STACK_SIZE,%function\nSDL_HINT_THREAD_STACK_SIZE:\n adrp x16, av2_ptr_SDL_HINT_THREAD_STACK_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_THREAD_STACK_SIZE]\n br x16\n");
static void *av2_ptr_SDL_HINT_TIMER_RESOLUTION __attribute__((used));
asm(".global SDL_HINT_TIMER_RESOLUTION\n.type SDL_HINT_TIMER_RESOLUTION,%function\nSDL_HINT_TIMER_RESOLUTION:\n adrp x16, av2_ptr_SDL_HINT_TIMER_RESOLUTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_TIMER_RESOLUTION]\n br x16\n");
static void *av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS __attribute__((used));
asm(".global SDL_HINT_TOUCH_MOUSE_EVENTS\n.type SDL_HINT_TOUCH_MOUSE_EVENTS,%function\nSDL_HINT_TOUCH_MOUSE_EVENTS:\n adrp x16, av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS]\n br x16\n");
static void *av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK __attribute__((used));
asm(".global SDL_HINT_TV_REMOTE_AS_JOYSTICK\n.type SDL_HINT_TV_REMOTE_AS_JOYSTICK,%function\nSDL_HINT_TV_REMOTE_AS_JOYSTICK:\n adrp x16, av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER __attribute__((used));
asm(".global SDL_HINT_VIDEO_ALLOW_SCREENSAVER\n.type SDL_HINT_VIDEO_ALLOW_SCREENSAVER,%function\nSDL_HINT_VIDEO_ALLOW_SCREENSAVER:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY __attribute__((used));
asm(".global SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY\n.type SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY,%function\nSDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT __attribute__((used));
asm(".global SDL_HINT_VIDEO_EXTERNAL_CONTEXT\n.type SDL_HINT_VIDEO_EXTERNAL_CONTEXT,%function\nSDL_HINT_VIDEO_EXTERNAL_CONTEXT:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED __attribute__((used));
asm(".global SDL_HINT_VIDEO_HIGHDPI_DISABLED\n.type SDL_HINT_VIDEO_HIGHDPI_DISABLED,%function\nSDL_HINT_VIDEO_HIGHDPI_DISABLED:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES __attribute__((used));
asm(".global SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES\n.type SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES,%function\nSDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS __attribute__((used));
asm(".global SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS\n.type SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS,%function\nSDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR __attribute__((used));
asm(".global SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR\n.type SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR,%function\nSDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT __attribute__((used));
asm(".global SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT\n.type SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT,%function\nSDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER __attribute__((used));
asm(".global SDL_HINT_VIDEO_WIN_D3DCOMPILER\n.type SDL_HINT_VIDEO_WIN_D3DCOMPILER,%function\nSDL_HINT_VIDEO_WIN_D3DCOMPILER:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL __attribute__((used));
asm(".global SDL_HINT_VIDEO_X11_FORCE_EGL\n.type SDL_HINT_VIDEO_X11_FORCE_EGL,%function\nSDL_HINT_VIDEO_X11_FORCE_EGL:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING __attribute__((used));
asm(".global SDL_HINT_VIDEO_X11_NET_WM_PING\n.type SDL_HINT_VIDEO_X11_NET_WM_PING,%function\nSDL_HINT_VIDEO_X11_NET_WM_PING:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA __attribute__((used));
asm(".global SDL_HINT_VIDEO_X11_XINERAMA\n.type SDL_HINT_VIDEO_X11_XINERAMA,%function\nSDL_HINT_VIDEO_X11_XINERAMA:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_X11_XRANDR __attribute__((used));
asm(".global SDL_HINT_VIDEO_X11_XRANDR\n.type SDL_HINT_VIDEO_X11_XRANDR,%function\nSDL_HINT_VIDEO_X11_XRANDR:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_X11_XRANDR\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_X11_XRANDR]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE __attribute__((used));
asm(".global SDL_HINT_VIDEO_X11_XVIDMODE\n.type SDL_HINT_VIDEO_X11_XVIDMODE,%function\nSDL_HINT_VIDEO_X11_XVIDMODE:\n adrp x16, av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE]\n br x16\n");
static void *av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID __attribute__((used));
asm(".global SDL_HINT_VIDO_X11_WINDOW_VISUALID\n.type SDL_HINT_VIDO_X11_WINDOW_VISUALID,%function\nSDL_HINT_VIDO_X11_WINDOW_VISUALID:\n adrp x16, av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID]\n br x16\n");
static void *av2_ptr_SDL_HINT_WAVE_FACT_CHUNK __attribute__((used));
asm(".global SDL_HINT_WAVE_FACT_CHUNK\n.type SDL_HINT_WAVE_FACT_CHUNK,%function\nSDL_HINT_WAVE_FACT_CHUNK:\n adrp x16, av2_ptr_SDL_HINT_WAVE_FACT_CHUNK\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WAVE_FACT_CHUNK]\n br x16\n");
static void *av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE __attribute__((used));
asm(".global SDL_HINT_WAVE_RIFF_CHUNK_SIZE\n.type SDL_HINT_WAVE_RIFF_CHUNK_SIZE,%function\nSDL_HINT_WAVE_RIFF_CHUNK_SIZE:\n adrp x16, av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE]\n br x16\n");
static void *av2_ptr_SDL_HINT_WAVE_TRUNCATION __attribute__((used));
asm(".global SDL_HINT_WAVE_TRUNCATION\n.type SDL_HINT_WAVE_TRUNCATION,%function\nSDL_HINT_WAVE_TRUNCATION:\n adrp x16, av2_ptr_SDL_HINT_WAVE_TRUNCATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WAVE_TRUNCATION]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING __attribute__((used));
asm(".global SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING\n.type SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING,%function\nSDL_HINT_WINDOWS_DISABLE_THREAD_NAMING:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP __attribute__((used));
asm(".global SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP\n.type SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP,%function\nSDL_HINT_WINDOWS_ENABLE_MESSAGELOOP:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS __attribute__((used));
asm(".global SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS\n.type SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS,%function\nSDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL __attribute__((used));
asm(".global SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL\n.type SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL,%function\nSDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON __attribute__((used));
asm(".global SDL_HINT_WINDOWS_INTRESOURCE_ICON\n.type SDL_HINT_WINDOWS_INTRESOURCE_ICON,%function\nSDL_HINT_WINDOWS_INTRESOURCE_ICON:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL __attribute__((used));
asm(".global SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL\n.type SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL,%function\nSDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4 __attribute__((used));
asm(".global SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4\n.type SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4,%function\nSDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX __attribute__((used));
asm(".global SDL_HINT_WINDOWS_USE_D3D9EX\n.type SDL_HINT_WINDOWS_USE_D3D9EX,%function\nSDL_HINT_WINDOWS_USE_D3D9EX:\n adrp x16, av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN __attribute__((used));
asm(".global SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN\n.type SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN,%function\nSDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN:\n adrp x16, av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN __attribute__((used));
asm(".global SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN\n.type SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN,%function\nSDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN:\n adrp x16, av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON __attribute__((used));
asm(".global SDL_HINT_WINRT_HANDLE_BACK_BUTTON\n.type SDL_HINT_WINRT_HANDLE_BACK_BUTTON,%function\nSDL_HINT_WINRT_HANDLE_BACK_BUTTON:\n adrp x16, av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL __attribute__((used));
asm(".global SDL_HINT_WINRT_PRIVACY_POLICY_LABEL\n.type SDL_HINT_WINRT_PRIVACY_POLICY_LABEL,%function\nSDL_HINT_WINRT_PRIVACY_POLICY_LABEL:\n adrp x16, av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL]\n br x16\n");
static void *av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL __attribute__((used));
asm(".global SDL_HINT_WINRT_PRIVACY_POLICY_URL\n.type SDL_HINT_WINRT_PRIVACY_POLICY_URL,%function\nSDL_HINT_WINRT_PRIVACY_POLICY_URL:\n adrp x16, av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL]\n br x16\n");
static void *av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT __attribute__((used));
asm(".global SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT\n.type SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT,%function\nSDL_HINT_X11_FORCE_OVERRIDE_REDIRECT:\n adrp x16, av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT]\n br x16\n");
static void *av2_ptr_SDL_HINT_XINPUT_ENABLED __attribute__((used));
asm(".global SDL_HINT_XINPUT_ENABLED\n.type SDL_HINT_XINPUT_ENABLED,%function\nSDL_HINT_XINPUT_ENABLED:\n adrp x16, av2_ptr_SDL_HINT_XINPUT_ENABLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_XINPUT_ENABLED]\n br x16\n");
static void *av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING __attribute__((used));
asm(".global SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING\n.type SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING,%function\nSDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING:\n adrp x16, av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING\n ldr x16, [x16, :lo12:av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_DRAGGABLE __attribute__((used));
asm(".global SDL_HITTEST_DRAGGABLE\n.type SDL_HITTEST_DRAGGABLE,%function\nSDL_HITTEST_DRAGGABLE:\n adrp x16, av2_ptr_SDL_HITTEST_DRAGGABLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_DRAGGABLE]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_NORMAL __attribute__((used));
asm(".global SDL_HITTEST_NORMAL\n.type SDL_HITTEST_NORMAL,%function\nSDL_HITTEST_NORMAL:\n adrp x16, av2_ptr_SDL_HITTEST_NORMAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_NORMAL]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_BOTTOM __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_BOTTOM\n.type SDL_HITTEST_RESIZE_BOTTOM,%function\nSDL_HITTEST_RESIZE_BOTTOM:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_BOTTOM\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_BOTTOM]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_BOTTOMLEFT\n.type SDL_HITTEST_RESIZE_BOTTOMLEFT,%function\nSDL_HITTEST_RESIZE_BOTTOMLEFT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_BOTTOMRIGHT\n.type SDL_HITTEST_RESIZE_BOTTOMRIGHT,%function\nSDL_HITTEST_RESIZE_BOTTOMRIGHT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_LEFT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_LEFT\n.type SDL_HITTEST_RESIZE_LEFT,%function\nSDL_HITTEST_RESIZE_LEFT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_LEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_LEFT]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_RIGHT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_RIGHT\n.type SDL_HITTEST_RESIZE_RIGHT,%function\nSDL_HITTEST_RESIZE_RIGHT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_RIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_RIGHT]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_TOP __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_TOP\n.type SDL_HITTEST_RESIZE_TOP,%function\nSDL_HITTEST_RESIZE_TOP:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_TOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_TOP]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_TOPLEFT\n.type SDL_HITTEST_RESIZE_TOPLEFT,%function\nSDL_HITTEST_RESIZE_TOPLEFT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT]\n br x16\n");
static void *av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT __attribute__((used));
asm(".global SDL_HITTEST_RESIZE_TOPRIGHT\n.type SDL_HITTEST_RESIZE_TOPRIGHT,%function\nSDL_HITTEST_RESIZE_TOPRIGHT:\n adrp x16, av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT]\n br x16\n");
static void *av2_ptr_SDL_HapticClose __attribute__((used));
asm(".global SDL_HapticClose\n.type SDL_HapticClose,%function\nSDL_HapticClose:\n adrp x16, av2_ptr_SDL_HapticClose\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticClose]\n br x16\n");
static void *av2_ptr_SDL_HapticCondition __attribute__((used));
asm(".global SDL_HapticCondition\n.type SDL_HapticCondition,%function\nSDL_HapticCondition:\n adrp x16, av2_ptr_SDL_HapticCondition\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticCondition]\n br x16\n");
static void *av2_ptr_SDL_HapticConstant __attribute__((used));
asm(".global SDL_HapticConstant\n.type SDL_HapticConstant,%function\nSDL_HapticConstant:\n adrp x16, av2_ptr_SDL_HapticConstant\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticConstant]\n br x16\n");
static void *av2_ptr_SDL_HapticCustom __attribute__((used));
asm(".global SDL_HapticCustom\n.type SDL_HapticCustom,%function\nSDL_HapticCustom:\n adrp x16, av2_ptr_SDL_HapticCustom\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticCustom]\n br x16\n");
static void *av2_ptr_SDL_HapticDestroyEffect __attribute__((used));
asm(".global SDL_HapticDestroyEffect\n.type SDL_HapticDestroyEffect,%function\nSDL_HapticDestroyEffect:\n adrp x16, av2_ptr_SDL_HapticDestroyEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticDestroyEffect]\n br x16\n");
static void *av2_ptr_SDL_HapticDirection __attribute__((used));
asm(".global SDL_HapticDirection\n.type SDL_HapticDirection,%function\nSDL_HapticDirection:\n adrp x16, av2_ptr_SDL_HapticDirection\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticDirection]\n br x16\n");
static void *av2_ptr_SDL_HapticEffect __attribute__((used));
asm(".global SDL_HapticEffect\n.type SDL_HapticEffect,%function\nSDL_HapticEffect:\n adrp x16, av2_ptr_SDL_HapticEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticEffect]\n br x16\n");
static void *av2_ptr_SDL_HapticEffectSupported __attribute__((used));
asm(".global SDL_HapticEffectSupported\n.type SDL_HapticEffectSupported,%function\nSDL_HapticEffectSupported:\n adrp x16, av2_ptr_SDL_HapticEffectSupported\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticEffectSupported]\n br x16\n");
static void *av2_ptr_SDL_HapticGetEffectStatus __attribute__((used));
asm(".global SDL_HapticGetEffectStatus\n.type SDL_HapticGetEffectStatus,%function\nSDL_HapticGetEffectStatus:\n adrp x16, av2_ptr_SDL_HapticGetEffectStatus\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticGetEffectStatus]\n br x16\n");
static void *av2_ptr_SDL_HapticIndex __attribute__((used));
asm(".global SDL_HapticIndex\n.type SDL_HapticIndex,%function\nSDL_HapticIndex:\n adrp x16, av2_ptr_SDL_HapticIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticIndex]\n br x16\n");
static void *av2_ptr_SDL_HapticLeftRight __attribute__((used));
asm(".global SDL_HapticLeftRight\n.type SDL_HapticLeftRight,%function\nSDL_HapticLeftRight:\n adrp x16, av2_ptr_SDL_HapticLeftRight\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticLeftRight]\n br x16\n");
static void *av2_ptr_SDL_HapticName __attribute__((used));
asm(".global SDL_HapticName\n.type SDL_HapticName,%function\nSDL_HapticName:\n adrp x16, av2_ptr_SDL_HapticName\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticName]\n br x16\n");
static void *av2_ptr_SDL_HapticNewEffect __attribute__((used));
asm(".global SDL_HapticNewEffect\n.type SDL_HapticNewEffect,%function\nSDL_HapticNewEffect:\n adrp x16, av2_ptr_SDL_HapticNewEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticNewEffect]\n br x16\n");
static void *av2_ptr_SDL_HapticNumAxes __attribute__((used));
asm(".global SDL_HapticNumAxes\n.type SDL_HapticNumAxes,%function\nSDL_HapticNumAxes:\n adrp x16, av2_ptr_SDL_HapticNumAxes\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticNumAxes]\n br x16\n");
static void *av2_ptr_SDL_HapticNumEffects __attribute__((used));
asm(".global SDL_HapticNumEffects\n.type SDL_HapticNumEffects,%function\nSDL_HapticNumEffects:\n adrp x16, av2_ptr_SDL_HapticNumEffects\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticNumEffects]\n br x16\n");
static void *av2_ptr_SDL_HapticNumEffectsPlaying __attribute__((used));
asm(".global SDL_HapticNumEffectsPlaying\n.type SDL_HapticNumEffectsPlaying,%function\nSDL_HapticNumEffectsPlaying:\n adrp x16, av2_ptr_SDL_HapticNumEffectsPlaying\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticNumEffectsPlaying]\n br x16\n");
static void *av2_ptr_SDL_HapticOpen __attribute__((used));
asm(".global SDL_HapticOpen\n.type SDL_HapticOpen,%function\nSDL_HapticOpen:\n adrp x16, av2_ptr_SDL_HapticOpen\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticOpen]\n br x16\n");
static void *av2_ptr_SDL_HapticOpenFromJoystick __attribute__((used));
asm(".global SDL_HapticOpenFromJoystick\n.type SDL_HapticOpenFromJoystick,%function\nSDL_HapticOpenFromJoystick:\n adrp x16, av2_ptr_SDL_HapticOpenFromJoystick\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticOpenFromJoystick]\n br x16\n");
static void *av2_ptr_SDL_HapticOpenFromMouse __attribute__((used));
asm(".global SDL_HapticOpenFromMouse\n.type SDL_HapticOpenFromMouse,%function\nSDL_HapticOpenFromMouse:\n adrp x16, av2_ptr_SDL_HapticOpenFromMouse\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticOpenFromMouse]\n br x16\n");
static void *av2_ptr_SDL_HapticOpened __attribute__((used));
asm(".global SDL_HapticOpened\n.type SDL_HapticOpened,%function\nSDL_HapticOpened:\n adrp x16, av2_ptr_SDL_HapticOpened\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticOpened]\n br x16\n");
static void *av2_ptr_SDL_HapticPause __attribute__((used));
asm(".global SDL_HapticPause\n.type SDL_HapticPause,%function\nSDL_HapticPause:\n adrp x16, av2_ptr_SDL_HapticPause\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticPause]\n br x16\n");
static void *av2_ptr_SDL_HapticPeriodic __attribute__((used));
asm(".global SDL_HapticPeriodic\n.type SDL_HapticPeriodic,%function\nSDL_HapticPeriodic:\n adrp x16, av2_ptr_SDL_HapticPeriodic\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticPeriodic]\n br x16\n");
static void *av2_ptr_SDL_HapticQuery __attribute__((used));
asm(".global SDL_HapticQuery\n.type SDL_HapticQuery,%function\nSDL_HapticQuery:\n adrp x16, av2_ptr_SDL_HapticQuery\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticQuery]\n br x16\n");
static void *av2_ptr_SDL_HapticRamp __attribute__((used));
asm(".global SDL_HapticRamp\n.type SDL_HapticRamp,%function\nSDL_HapticRamp:\n adrp x16, av2_ptr_SDL_HapticRamp\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRamp]\n br x16\n");
static void *av2_ptr_SDL_HapticRumbleInit __attribute__((used));
asm(".global SDL_HapticRumbleInit\n.type SDL_HapticRumbleInit,%function\nSDL_HapticRumbleInit:\n adrp x16, av2_ptr_SDL_HapticRumbleInit\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRumbleInit]\n br x16\n");
static void *av2_ptr_SDL_HapticRumblePlay __attribute__((used));
asm(".global SDL_HapticRumblePlay\n.type SDL_HapticRumblePlay,%function\nSDL_HapticRumblePlay:\n adrp x16, av2_ptr_SDL_HapticRumblePlay\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRumblePlay]\n br x16\n");
static void *av2_ptr_SDL_HapticRumbleStop __attribute__((used));
asm(".global SDL_HapticRumbleStop\n.type SDL_HapticRumbleStop,%function\nSDL_HapticRumbleStop:\n adrp x16, av2_ptr_SDL_HapticRumbleStop\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRumbleStop]\n br x16\n");
static void *av2_ptr_SDL_HapticRumbleSupported __attribute__((used));
asm(".global SDL_HapticRumbleSupported\n.type SDL_HapticRumbleSupported,%function\nSDL_HapticRumbleSupported:\n adrp x16, av2_ptr_SDL_HapticRumbleSupported\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRumbleSupported]\n br x16\n");
static void *av2_ptr_SDL_HapticRunEffect __attribute__((used));
asm(".global SDL_HapticRunEffect\n.type SDL_HapticRunEffect,%function\nSDL_HapticRunEffect:\n adrp x16, av2_ptr_SDL_HapticRunEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticRunEffect]\n br x16\n");
static void *av2_ptr_SDL_HapticSetAutocenter __attribute__((used));
asm(".global SDL_HapticSetAutocenter\n.type SDL_HapticSetAutocenter,%function\nSDL_HapticSetAutocenter:\n adrp x16, av2_ptr_SDL_HapticSetAutocenter\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticSetAutocenter]\n br x16\n");
static void *av2_ptr_SDL_HapticSetGain __attribute__((used));
asm(".global SDL_HapticSetGain\n.type SDL_HapticSetGain,%function\nSDL_HapticSetGain:\n adrp x16, av2_ptr_SDL_HapticSetGain\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticSetGain]\n br x16\n");
static void *av2_ptr_SDL_HapticStopAll __attribute__((used));
asm(".global SDL_HapticStopAll\n.type SDL_HapticStopAll,%function\nSDL_HapticStopAll:\n adrp x16, av2_ptr_SDL_HapticStopAll\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticStopAll]\n br x16\n");
static void *av2_ptr_SDL_HapticStopEffect __attribute__((used));
asm(".global SDL_HapticStopEffect\n.type SDL_HapticStopEffect,%function\nSDL_HapticStopEffect:\n adrp x16, av2_ptr_SDL_HapticStopEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticStopEffect]\n br x16\n");
static void *av2_ptr_SDL_HapticUnpause __attribute__((used));
asm(".global SDL_HapticUnpause\n.type SDL_HapticUnpause,%function\nSDL_HapticUnpause:\n adrp x16, av2_ptr_SDL_HapticUnpause\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticUnpause]\n br x16\n");
static void *av2_ptr_SDL_HapticUpdateEffect __attribute__((used));
asm(".global SDL_HapticUpdateEffect\n.type SDL_HapticUpdateEffect,%function\nSDL_HapticUpdateEffect:\n adrp x16, av2_ptr_SDL_HapticUpdateEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_HapticUpdateEffect]\n br x16\n");
static void *av2_ptr_SDL_Has3DNow __attribute__((used));
asm(".global SDL_Has3DNow\n.type SDL_Has3DNow,%function\nSDL_Has3DNow:\n adrp x16, av2_ptr_SDL_Has3DNow\n ldr x16, [x16, :lo12:av2_ptr_SDL_Has3DNow]\n br x16\n");
static void *av2_ptr_SDL_HasARMSIMD __attribute__((used));
asm(".global SDL_HasARMSIMD\n.type SDL_HasARMSIMD,%function\nSDL_HasARMSIMD:\n adrp x16, av2_ptr_SDL_HasARMSIMD\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasARMSIMD]\n br x16\n");
static void *av2_ptr_SDL_HasAVX __attribute__((used));
asm(".global SDL_HasAVX\n.type SDL_HasAVX,%function\nSDL_HasAVX:\n adrp x16, av2_ptr_SDL_HasAVX\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasAVX]\n br x16\n");
static void *av2_ptr_SDL_HasAVX2 __attribute__((used));
asm(".global SDL_HasAVX2\n.type SDL_HasAVX2,%function\nSDL_HasAVX2:\n adrp x16, av2_ptr_SDL_HasAVX2\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasAVX2]\n br x16\n");
static void *av2_ptr_SDL_HasAVX512F __attribute__((used));
asm(".global SDL_HasAVX512F\n.type SDL_HasAVX512F,%function\nSDL_HasAVX512F:\n adrp x16, av2_ptr_SDL_HasAVX512F\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasAVX512F]\n br x16\n");
static void *av2_ptr_SDL_HasAltiVec __attribute__((used));
asm(".global SDL_HasAltiVec\n.type SDL_HasAltiVec,%function\nSDL_HasAltiVec:\n adrp x16, av2_ptr_SDL_HasAltiVec\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasAltiVec]\n br x16\n");
static void *av2_ptr_SDL_HasClipboardText __attribute__((used));
asm(".global SDL_HasClipboardText\n.type SDL_HasClipboardText,%function\nSDL_HasClipboardText:\n adrp x16, av2_ptr_SDL_HasClipboardText\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasClipboardText]\n br x16\n");
static void *av2_ptr_SDL_HasColorKey __attribute__((used));
asm(".global SDL_HasColorKey\n.type SDL_HasColorKey,%function\nSDL_HasColorKey:\n adrp x16, av2_ptr_SDL_HasColorKey\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasColorKey]\n br x16\n");
static void *av2_ptr_SDL_HasEvent __attribute__((used));
asm(".global SDL_HasEvent\n.type SDL_HasEvent,%function\nSDL_HasEvent:\n adrp x16, av2_ptr_SDL_HasEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasEvent]\n br x16\n");
static void *av2_ptr_SDL_HasEvents __attribute__((used));
asm(".global SDL_HasEvents\n.type SDL_HasEvents,%function\nSDL_HasEvents:\n adrp x16, av2_ptr_SDL_HasEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasEvents]\n br x16\n");
static void *av2_ptr_SDL_HasIntersection __attribute__((used));
asm(".global SDL_HasIntersection\n.type SDL_HasIntersection,%function\nSDL_HasIntersection:\n adrp x16, av2_ptr_SDL_HasIntersection\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasIntersection]\n br x16\n");
static void *av2_ptr_SDL_HasMMX __attribute__((used));
asm(".global SDL_HasMMX\n.type SDL_HasMMX,%function\nSDL_HasMMX:\n adrp x16, av2_ptr_SDL_HasMMX\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasMMX]\n br x16\n");
static void *av2_ptr_SDL_HasNEON __attribute__((used));
asm(".global SDL_HasNEON\n.type SDL_HasNEON,%function\nSDL_HasNEON:\n adrp x16, av2_ptr_SDL_HasNEON\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasNEON]\n br x16\n");
static void *av2_ptr_SDL_HasRDTSC __attribute__((used));
asm(".global SDL_HasRDTSC\n.type SDL_HasRDTSC,%function\nSDL_HasRDTSC:\n adrp x16, av2_ptr_SDL_HasRDTSC\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasRDTSC]\n br x16\n");
static void *av2_ptr_SDL_HasSSE __attribute__((used));
asm(".global SDL_HasSSE\n.type SDL_HasSSE,%function\nSDL_HasSSE:\n adrp x16, av2_ptr_SDL_HasSSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSSE]\n br x16\n");
static void *av2_ptr_SDL_HasSSE2 __attribute__((used));
asm(".global SDL_HasSSE2\n.type SDL_HasSSE2,%function\nSDL_HasSSE2:\n adrp x16, av2_ptr_SDL_HasSSE2\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSSE2]\n br x16\n");
static void *av2_ptr_SDL_HasSSE3 __attribute__((used));
asm(".global SDL_HasSSE3\n.type SDL_HasSSE3,%function\nSDL_HasSSE3:\n adrp x16, av2_ptr_SDL_HasSSE3\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSSE3]\n br x16\n");
static void *av2_ptr_SDL_HasSSE41 __attribute__((used));
asm(".global SDL_HasSSE41\n.type SDL_HasSSE41,%function\nSDL_HasSSE41:\n adrp x16, av2_ptr_SDL_HasSSE41\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSSE41]\n br x16\n");
static void *av2_ptr_SDL_HasSSE42 __attribute__((used));
asm(".global SDL_HasSSE42\n.type SDL_HasSSE42,%function\nSDL_HasSSE42:\n adrp x16, av2_ptr_SDL_HasSSE42\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSSE42]\n br x16\n");
static void *av2_ptr_SDL_HasScreenKeyboardSupport __attribute__((used));
asm(".global SDL_HasScreenKeyboardSupport\n.type SDL_HasScreenKeyboardSupport,%function\nSDL_HasScreenKeyboardSupport:\n adrp x16, av2_ptr_SDL_HasScreenKeyboardSupport\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasScreenKeyboardSupport]\n br x16\n");
static void *av2_ptr_SDL_HasSurfaceRLE __attribute__((used));
asm(".global SDL_HasSurfaceRLE\n.type SDL_HasSurfaceRLE,%function\nSDL_HasSurfaceRLE:\n adrp x16, av2_ptr_SDL_HasSurfaceRLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_HasSurfaceRLE]\n br x16\n");
static void *av2_ptr_SDL_HideWindow __attribute__((used));
asm(".global SDL_HideWindow\n.type SDL_HideWindow,%function\nSDL_HideWindow:\n adrp x16, av2_ptr_SDL_HideWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_HideWindow]\n br x16\n");
static void *av2_ptr_SDL_HintPriority __attribute__((used));
asm(".global SDL_HintPriority\n.type SDL_HintPriority,%function\nSDL_HintPriority:\n adrp x16, av2_ptr_SDL_HintPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_HintPriority]\n br x16\n");
static void *av2_ptr_SDL_HitTest __attribute__((used));
asm(".global SDL_HitTest\n.type SDL_HitTest,%function\nSDL_HitTest:\n adrp x16, av2_ptr_SDL_HitTest\n ldr x16, [x16, :lo12:av2_ptr_SDL_HitTest]\n br x16\n");
static void *av2_ptr_SDL_HitTestResult __attribute__((used));
asm(".global SDL_HitTestResult\n.type SDL_HitTestResult,%function\nSDL_HitTestResult:\n adrp x16, av2_ptr_SDL_HitTestResult\n ldr x16, [x16, :lo12:av2_ptr_SDL_HitTestResult]\n br x16\n");
static void *av2_ptr_SDL_IGNORE __attribute__((used));
asm(".global SDL_IGNORE\n.type SDL_IGNORE,%function\nSDL_IGNORE:\n adrp x16, av2_ptr_SDL_IGNORE\n ldr x16, [x16, :lo12:av2_ptr_SDL_IGNORE]\n br x16\n");
static void *av2_ptr_SDL_IMAGE_MAJOR_VERSION __attribute__((used));
asm(".global SDL_IMAGE_MAJOR_VERSION\n.type SDL_IMAGE_MAJOR_VERSION,%function\nSDL_IMAGE_MAJOR_VERSION:\n adrp x16, av2_ptr_SDL_IMAGE_MAJOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_IMAGE_MAJOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_IMAGE_MINOR_VERSION __attribute__((used));
asm(".global SDL_IMAGE_MINOR_VERSION\n.type SDL_IMAGE_MINOR_VERSION,%function\nSDL_IMAGE_MINOR_VERSION:\n adrp x16, av2_ptr_SDL_IMAGE_MINOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_IMAGE_MINOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_IMAGE_PATCHLEVEL __attribute__((used));
asm(".global SDL_IMAGE_PATCHLEVEL\n.type SDL_IMAGE_PATCHLEVEL,%function\nSDL_IMAGE_PATCHLEVEL:\n adrp x16, av2_ptr_SDL_IMAGE_PATCHLEVEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_IMAGE_PATCHLEVEL]\n br x16\n");
static void *av2_ptr_SDL_IMAGE_VERSION __attribute__((used));
asm(".global SDL_IMAGE_VERSION\n.type SDL_IMAGE_VERSION,%function\nSDL_IMAGE_VERSION:\n adrp x16, av2_ptr_SDL_IMAGE_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_IMAGE_VERSION]\n br x16\n");
static void *av2_ptr_SDL_INIT_AUDIO __attribute__((used));
asm(".global SDL_INIT_AUDIO\n.type SDL_INIT_AUDIO,%function\nSDL_INIT_AUDIO:\n adrp x16, av2_ptr_SDL_INIT_AUDIO\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_AUDIO]\n br x16\n");
static void *av2_ptr_SDL_INIT_EVENTS __attribute__((used));
asm(".global SDL_INIT_EVENTS\n.type SDL_INIT_EVENTS,%function\nSDL_INIT_EVENTS:\n adrp x16, av2_ptr_SDL_INIT_EVENTS\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_EVENTS]\n br x16\n");
static void *av2_ptr_SDL_INIT_EVERYTHING __attribute__((used));
asm(".global SDL_INIT_EVERYTHING\n.type SDL_INIT_EVERYTHING,%function\nSDL_INIT_EVERYTHING:\n adrp x16, av2_ptr_SDL_INIT_EVERYTHING\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_EVERYTHING]\n br x16\n");
static void *av2_ptr_SDL_INIT_GAMECONTROLLER __attribute__((used));
asm(".global SDL_INIT_GAMECONTROLLER\n.type SDL_INIT_GAMECONTROLLER,%function\nSDL_INIT_GAMECONTROLLER:\n adrp x16, av2_ptr_SDL_INIT_GAMECONTROLLER\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_GAMECONTROLLER]\n br x16\n");
static void *av2_ptr_SDL_INIT_HAPTIC __attribute__((used));
asm(".global SDL_INIT_HAPTIC\n.type SDL_INIT_HAPTIC,%function\nSDL_INIT_HAPTIC:\n adrp x16, av2_ptr_SDL_INIT_HAPTIC\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_HAPTIC]\n br x16\n");
static void *av2_ptr_SDL_INIT_JOYSTICK __attribute__((used));
asm(".global SDL_INIT_JOYSTICK\n.type SDL_INIT_JOYSTICK,%function\nSDL_INIT_JOYSTICK:\n adrp x16, av2_ptr_SDL_INIT_JOYSTICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_JOYSTICK]\n br x16\n");
static void *av2_ptr_SDL_INIT_NOPARACHUTE __attribute__((used));
asm(".global SDL_INIT_NOPARACHUTE\n.type SDL_INIT_NOPARACHUTE,%function\nSDL_INIT_NOPARACHUTE:\n adrp x16, av2_ptr_SDL_INIT_NOPARACHUTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_NOPARACHUTE]\n br x16\n");
static void *av2_ptr_SDL_INIT_SENSOR __attribute__((used));
asm(".global SDL_INIT_SENSOR\n.type SDL_INIT_SENSOR,%function\nSDL_INIT_SENSOR:\n adrp x16, av2_ptr_SDL_INIT_SENSOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_SENSOR]\n br x16\n");
static void *av2_ptr_SDL_INIT_TIMER __attribute__((used));
asm(".global SDL_INIT_TIMER\n.type SDL_INIT_TIMER,%function\nSDL_INIT_TIMER:\n adrp x16, av2_ptr_SDL_INIT_TIMER\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_TIMER]\n br x16\n");
static void *av2_ptr_SDL_INIT_VIDEO __attribute__((used));
asm(".global SDL_INIT_VIDEO\n.type SDL_INIT_VIDEO,%function\nSDL_INIT_VIDEO:\n adrp x16, av2_ptr_SDL_INIT_VIDEO\n ldr x16, [x16, :lo12:av2_ptr_SDL_INIT_VIDEO]\n br x16\n");
static void *av2_ptr_SDL_IPHONE_MAX_GFORCE __attribute__((used));
asm(".global SDL_IPHONE_MAX_GFORCE\n.type SDL_IPHONE_MAX_GFORCE,%function\nSDL_IPHONE_MAX_GFORCE:\n adrp x16, av2_ptr_SDL_IPHONE_MAX_GFORCE\n ldr x16, [x16, :lo12:av2_ptr_SDL_IPHONE_MAX_GFORCE]\n br x16\n");
static void *av2_ptr_SDL_ISPIXELFORMAT_ALPHA __attribute__((used));
asm(".global SDL_ISPIXELFORMAT_ALPHA\n.type SDL_ISPIXELFORMAT_ALPHA,%function\nSDL_ISPIXELFORMAT_ALPHA:\n adrp x16, av2_ptr_SDL_ISPIXELFORMAT_ALPHA\n ldr x16, [x16, :lo12:av2_ptr_SDL_ISPIXELFORMAT_ALPHA]\n br x16\n");
static void *av2_ptr_SDL_ISPIXELFORMAT_ARRAY __attribute__((used));
asm(".global SDL_ISPIXELFORMAT_ARRAY\n.type SDL_ISPIXELFORMAT_ARRAY,%function\nSDL_ISPIXELFORMAT_ARRAY:\n adrp x16, av2_ptr_SDL_ISPIXELFORMAT_ARRAY\n ldr x16, [x16, :lo12:av2_ptr_SDL_ISPIXELFORMAT_ARRAY]\n br x16\n");
static void *av2_ptr_SDL_ISPIXELFORMAT_FOURCC __attribute__((used));
asm(".global SDL_ISPIXELFORMAT_FOURCC\n.type SDL_ISPIXELFORMAT_FOURCC,%function\nSDL_ISPIXELFORMAT_FOURCC:\n adrp x16, av2_ptr_SDL_ISPIXELFORMAT_FOURCC\n ldr x16, [x16, :lo12:av2_ptr_SDL_ISPIXELFORMAT_FOURCC]\n br x16\n");
static void *av2_ptr_SDL_ISPIXELFORMAT_INDEXED __attribute__((used));
asm(".global SDL_ISPIXELFORMAT_INDEXED\n.type SDL_ISPIXELFORMAT_INDEXED,%function\nSDL_ISPIXELFORMAT_INDEXED:\n adrp x16, av2_ptr_SDL_ISPIXELFORMAT_INDEXED\n ldr x16, [x16, :lo12:av2_ptr_SDL_ISPIXELFORMAT_INDEXED]\n br x16\n");
static void *av2_ptr_SDL_ISPIXELFORMAT_PACKED __attribute__((used));
asm(".global SDL_ISPIXELFORMAT_PACKED\n.type SDL_ISPIXELFORMAT_PACKED,%function\nSDL_ISPIXELFORMAT_PACKED:\n adrp x16, av2_ptr_SDL_ISPIXELFORMAT_PACKED\n ldr x16, [x16, :lo12:av2_ptr_SDL_ISPIXELFORMAT_PACKED]\n br x16\n");
static void *av2_ptr_SDL_Init __attribute__((used));
asm(".global SDL_Init\n.type SDL_Init,%function\nSDL_Init:\n adrp x16, av2_ptr_SDL_Init\n ldr x16, [x16, :lo12:av2_ptr_SDL_Init]\n br x16\n");
static void *av2_ptr_SDL_InitSubSystem __attribute__((used));
asm(".global SDL_InitSubSystem\n.type SDL_InitSubSystem,%function\nSDL_InitSubSystem:\n adrp x16, av2_ptr_SDL_InitSubSystem\n ldr x16, [x16, :lo12:av2_ptr_SDL_InitSubSystem]\n br x16\n");
static void *av2_ptr_SDL_IntersectRect __attribute__((used));
asm(".global SDL_IntersectRect\n.type SDL_IntersectRect,%function\nSDL_IntersectRect:\n adrp x16, av2_ptr_SDL_IntersectRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_IntersectRect]\n br x16\n");
static void *av2_ptr_SDL_IntersectRectAndLine __attribute__((used));
asm(".global SDL_IntersectRectAndLine\n.type SDL_IntersectRectAndLine,%function\nSDL_IntersectRectAndLine:\n adrp x16, av2_ptr_SDL_IntersectRectAndLine\n ldr x16, [x16, :lo12:av2_ptr_SDL_IntersectRectAndLine]\n br x16\n");
static void *av2_ptr_SDL_IsAndroidTV __attribute__((used));
asm(".global SDL_IsAndroidTV\n.type SDL_IsAndroidTV,%function\nSDL_IsAndroidTV:\n adrp x16, av2_ptr_SDL_IsAndroidTV\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsAndroidTV]\n br x16\n");
static void *av2_ptr_SDL_IsChromebook __attribute__((used));
asm(".global SDL_IsChromebook\n.type SDL_IsChromebook,%function\nSDL_IsChromebook:\n adrp x16, av2_ptr_SDL_IsChromebook\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsChromebook]\n br x16\n");
static void *av2_ptr_SDL_IsDeXMode __attribute__((used));
asm(".global SDL_IsDeXMode\n.type SDL_IsDeXMode,%function\nSDL_IsDeXMode:\n adrp x16, av2_ptr_SDL_IsDeXMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsDeXMode]\n br x16\n");
static void *av2_ptr_SDL_IsGameController __attribute__((used));
asm(".global SDL_IsGameController\n.type SDL_IsGameController,%function\nSDL_IsGameController:\n adrp x16, av2_ptr_SDL_IsGameController\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsGameController]\n br x16\n");
static void *av2_ptr_SDL_IsScreenKeyboardShown __attribute__((used));
asm(".global SDL_IsScreenKeyboardShown\n.type SDL_IsScreenKeyboardShown,%function\nSDL_IsScreenKeyboardShown:\n adrp x16, av2_ptr_SDL_IsScreenKeyboardShown\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsScreenKeyboardShown]\n br x16\n");
static void *av2_ptr_SDL_IsScreenSaverEnabled __attribute__((used));
asm(".global SDL_IsScreenSaverEnabled\n.type SDL_IsScreenSaverEnabled,%function\nSDL_IsScreenSaverEnabled:\n adrp x16, av2_ptr_SDL_IsScreenSaverEnabled\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsScreenSaverEnabled]\n br x16\n");
static void *av2_ptr_SDL_IsTablet __attribute__((used));
asm(".global SDL_IsTablet\n.type SDL_IsTablet,%function\nSDL_IsTablet:\n adrp x16, av2_ptr_SDL_IsTablet\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsTablet]\n br x16\n");
static void *av2_ptr_SDL_IsTextInputActive __attribute__((used));
asm(".global SDL_IsTextInputActive\n.type SDL_IsTextInputActive,%function\nSDL_IsTextInputActive:\n adrp x16, av2_ptr_SDL_IsTextInputActive\n ldr x16, [x16, :lo12:av2_ptr_SDL_IsTextInputActive]\n br x16\n");
static void *av2_ptr_SDL_JOYAXISMOTION __attribute__((used));
asm(".global SDL_JOYAXISMOTION\n.type SDL_JOYAXISMOTION,%function\nSDL_JOYAXISMOTION:\n adrp x16, av2_ptr_SDL_JOYAXISMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYAXISMOTION]\n br x16\n");
static void *av2_ptr_SDL_JOYBALLMOTION __attribute__((used));
asm(".global SDL_JOYBALLMOTION\n.type SDL_JOYBALLMOTION,%function\nSDL_JOYBALLMOTION:\n adrp x16, av2_ptr_SDL_JOYBALLMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYBALLMOTION]\n br x16\n");
static void *av2_ptr_SDL_JOYBUTTONDOWN __attribute__((used));
asm(".global SDL_JOYBUTTONDOWN\n.type SDL_JOYBUTTONDOWN,%function\nSDL_JOYBUTTONDOWN:\n adrp x16, av2_ptr_SDL_JOYBUTTONDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYBUTTONDOWN]\n br x16\n");
static void *av2_ptr_SDL_JOYBUTTONUP __attribute__((used));
asm(".global SDL_JOYBUTTONUP\n.type SDL_JOYBUTTONUP,%function\nSDL_JOYBUTTONUP:\n adrp x16, av2_ptr_SDL_JOYBUTTONUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYBUTTONUP]\n br x16\n");
static void *av2_ptr_SDL_JOYDEVICEADDED __attribute__((used));
asm(".global SDL_JOYDEVICEADDED\n.type SDL_JOYDEVICEADDED,%function\nSDL_JOYDEVICEADDED:\n adrp x16, av2_ptr_SDL_JOYDEVICEADDED\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYDEVICEADDED]\n br x16\n");
static void *av2_ptr_SDL_JOYDEVICEREMOVED __attribute__((used));
asm(".global SDL_JOYDEVICEREMOVED\n.type SDL_JOYDEVICEREMOVED,%function\nSDL_JOYDEVICEREMOVED:\n adrp x16, av2_ptr_SDL_JOYDEVICEREMOVED\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYDEVICEREMOVED]\n br x16\n");
static void *av2_ptr_SDL_JOYHATMOTION __attribute__((used));
asm(".global SDL_JOYHATMOTION\n.type SDL_JOYHATMOTION,%function\nSDL_JOYHATMOTION:\n adrp x16, av2_ptr_SDL_JOYHATMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYHATMOTION]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_EMPTY __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_EMPTY\n.type SDL_JOYSTICK_POWER_EMPTY,%function\nSDL_JOYSTICK_POWER_EMPTY:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_EMPTY\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_EMPTY]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_FULL __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_FULL\n.type SDL_JOYSTICK_POWER_FULL,%function\nSDL_JOYSTICK_POWER_FULL:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_FULL\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_FULL]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_LOW __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_LOW\n.type SDL_JOYSTICK_POWER_LOW,%function\nSDL_JOYSTICK_POWER_LOW:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_LOW\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_LOW]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_MAX __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_MAX\n.type SDL_JOYSTICK_POWER_MAX,%function\nSDL_JOYSTICK_POWER_MAX:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_MAX\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_MAX]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_MEDIUM __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_MEDIUM\n.type SDL_JOYSTICK_POWER_MEDIUM,%function\nSDL_JOYSTICK_POWER_MEDIUM:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_MEDIUM\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_MEDIUM]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_UNKNOWN\n.type SDL_JOYSTICK_POWER_UNKNOWN,%function\nSDL_JOYSTICK_POWER_UNKNOWN:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_POWER_WIRED __attribute__((used));
asm(".global SDL_JOYSTICK_POWER_WIRED\n.type SDL_JOYSTICK_POWER_WIRED,%function\nSDL_JOYSTICK_POWER_WIRED:\n adrp x16, av2_ptr_SDL_JOYSTICK_POWER_WIRED\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_POWER_WIRED]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_ARCADE_PAD\n.type SDL_JOYSTICK_TYPE_ARCADE_PAD,%function\nSDL_JOYSTICK_TYPE_ARCADE_PAD:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_ARCADE_STICK\n.type SDL_JOYSTICK_TYPE_ARCADE_STICK,%function\nSDL_JOYSTICK_TYPE_ARCADE_STICK:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_DANCE_PAD\n.type SDL_JOYSTICK_TYPE_DANCE_PAD,%function\nSDL_JOYSTICK_TYPE_DANCE_PAD:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_DRUM_KIT\n.type SDL_JOYSTICK_TYPE_DRUM_KIT,%function\nSDL_JOYSTICK_TYPE_DRUM_KIT:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_FLIGHT_STICK\n.type SDL_JOYSTICK_TYPE_FLIGHT_STICK,%function\nSDL_JOYSTICK_TYPE_FLIGHT_STICK:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_GAMECONTROLLER\n.type SDL_JOYSTICK_TYPE_GAMECONTROLLER,%function\nSDL_JOYSTICK_TYPE_GAMECONTROLLER:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_GUITAR __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_GUITAR\n.type SDL_JOYSTICK_TYPE_GUITAR,%function\nSDL_JOYSTICK_TYPE_GUITAR:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_GUITAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_GUITAR]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_UNKNOWN\n.type SDL_JOYSTICK_TYPE_UNKNOWN,%function\nSDL_JOYSTICK_TYPE_UNKNOWN:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_JOYSTICK_TYPE_WHEEL __attribute__((used));
asm(".global SDL_JOYSTICK_TYPE_WHEEL\n.type SDL_JOYSTICK_TYPE_WHEEL,%function\nSDL_JOYSTICK_TYPE_WHEEL:\n adrp x16, av2_ptr_SDL_JOYSTICK_TYPE_WHEEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_JOYSTICK_TYPE_WHEEL]\n br x16\n");
static void *av2_ptr_SDL_JoyAxisEvent __attribute__((used));
asm(".global SDL_JoyAxisEvent\n.type SDL_JoyAxisEvent,%function\nSDL_JoyAxisEvent:\n adrp x16, av2_ptr_SDL_JoyAxisEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoyAxisEvent]\n br x16\n");
static void *av2_ptr_SDL_JoyBallEvent __attribute__((used));
asm(".global SDL_JoyBallEvent\n.type SDL_JoyBallEvent,%function\nSDL_JoyBallEvent:\n adrp x16, av2_ptr_SDL_JoyBallEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoyBallEvent]\n br x16\n");
static void *av2_ptr_SDL_JoyButtonEvent __attribute__((used));
asm(".global SDL_JoyButtonEvent\n.type SDL_JoyButtonEvent,%function\nSDL_JoyButtonEvent:\n adrp x16, av2_ptr_SDL_JoyButtonEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoyButtonEvent]\n br x16\n");
static void *av2_ptr_SDL_JoyDeviceEvent __attribute__((used));
asm(".global SDL_JoyDeviceEvent\n.type SDL_JoyDeviceEvent,%function\nSDL_JoyDeviceEvent:\n adrp x16, av2_ptr_SDL_JoyDeviceEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoyDeviceEvent]\n br x16\n");
static void *av2_ptr_SDL_JoyHatEvent __attribute__((used));
asm(".global SDL_JoyHatEvent\n.type SDL_JoyHatEvent,%function\nSDL_JoyHatEvent:\n adrp x16, av2_ptr_SDL_JoyHatEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoyHatEvent]\n br x16\n");
static void *av2_ptr_SDL_JoystickAttachVirtual __attribute__((used));
asm(".global SDL_JoystickAttachVirtual\n.type SDL_JoystickAttachVirtual,%function\nSDL_JoystickAttachVirtual:\n adrp x16, av2_ptr_SDL_JoystickAttachVirtual\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickAttachVirtual]\n br x16\n");
static void *av2_ptr_SDL_JoystickClose __attribute__((used));
asm(".global SDL_JoystickClose\n.type SDL_JoystickClose,%function\nSDL_JoystickClose:\n adrp x16, av2_ptr_SDL_JoystickClose\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickClose]\n br x16\n");
static void *av2_ptr_SDL_JoystickCurrentPowerLevel __attribute__((used));
asm(".global SDL_JoystickCurrentPowerLevel\n.type SDL_JoystickCurrentPowerLevel,%function\nSDL_JoystickCurrentPowerLevel:\n adrp x16, av2_ptr_SDL_JoystickCurrentPowerLevel\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickCurrentPowerLevel]\n br x16\n");
static void *av2_ptr_SDL_JoystickDetachVirtual __attribute__((used));
asm(".global SDL_JoystickDetachVirtual\n.type SDL_JoystickDetachVirtual,%function\nSDL_JoystickDetachVirtual:\n adrp x16, av2_ptr_SDL_JoystickDetachVirtual\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickDetachVirtual]\n br x16\n");
static void *av2_ptr_SDL_JoystickEventState __attribute__((used));
asm(".global SDL_JoystickEventState\n.type SDL_JoystickEventState,%function\nSDL_JoystickEventState:\n adrp x16, av2_ptr_SDL_JoystickEventState\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickEventState]\n br x16\n");
static void *av2_ptr_SDL_JoystickFromInstanceID __attribute__((used));
asm(".global SDL_JoystickFromInstanceID\n.type SDL_JoystickFromInstanceID,%function\nSDL_JoystickFromInstanceID:\n adrp x16, av2_ptr_SDL_JoystickFromInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickFromInstanceID]\n br x16\n");
static void *av2_ptr_SDL_JoystickFromPlayerIndex __attribute__((used));
asm(".global SDL_JoystickFromPlayerIndex\n.type SDL_JoystickFromPlayerIndex,%function\nSDL_JoystickFromPlayerIndex:\n adrp x16, av2_ptr_SDL_JoystickFromPlayerIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickFromPlayerIndex]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetAttached __attribute__((used));
asm(".global SDL_JoystickGetAttached\n.type SDL_JoystickGetAttached,%function\nSDL_JoystickGetAttached:\n adrp x16, av2_ptr_SDL_JoystickGetAttached\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetAttached]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetAxis __attribute__((used));
asm(".global SDL_JoystickGetAxis\n.type SDL_JoystickGetAxis,%function\nSDL_JoystickGetAxis:\n adrp x16, av2_ptr_SDL_JoystickGetAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetAxis]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetAxisInitialState __attribute__((used));
asm(".global SDL_JoystickGetAxisInitialState\n.type SDL_JoystickGetAxisInitialState,%function\nSDL_JoystickGetAxisInitialState:\n adrp x16, av2_ptr_SDL_JoystickGetAxisInitialState\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetAxisInitialState]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetBall __attribute__((used));
asm(".global SDL_JoystickGetBall\n.type SDL_JoystickGetBall,%function\nSDL_JoystickGetBall:\n adrp x16, av2_ptr_SDL_JoystickGetBall\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetBall]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetButton __attribute__((used));
asm(".global SDL_JoystickGetButton\n.type SDL_JoystickGetButton,%function\nSDL_JoystickGetButton:\n adrp x16, av2_ptr_SDL_JoystickGetButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetButton]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceGUID __attribute__((used));
asm(".global SDL_JoystickGetDeviceGUID\n.type SDL_JoystickGetDeviceGUID,%function\nSDL_JoystickGetDeviceGUID:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceGUID\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceGUID]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceInstanceID __attribute__((used));
asm(".global SDL_JoystickGetDeviceInstanceID\n.type SDL_JoystickGetDeviceInstanceID,%function\nSDL_JoystickGetDeviceInstanceID:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceInstanceID]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceProduct __attribute__((used));
asm(".global SDL_JoystickGetDeviceProduct\n.type SDL_JoystickGetDeviceProduct,%function\nSDL_JoystickGetDeviceProduct:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceProduct\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceProduct]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceProductVersion __attribute__((used));
asm(".global SDL_JoystickGetDeviceProductVersion\n.type SDL_JoystickGetDeviceProductVersion,%function\nSDL_JoystickGetDeviceProductVersion:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceProductVersion\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceProductVersion]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceType __attribute__((used));
asm(".global SDL_JoystickGetDeviceType\n.type SDL_JoystickGetDeviceType,%function\nSDL_JoystickGetDeviceType:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceType\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceType]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetDeviceVendor __attribute__((used));
asm(".global SDL_JoystickGetDeviceVendor\n.type SDL_JoystickGetDeviceVendor,%function\nSDL_JoystickGetDeviceVendor:\n adrp x16, av2_ptr_SDL_JoystickGetDeviceVendor\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetDeviceVendor]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetGUID __attribute__((used));
asm(".global SDL_JoystickGetGUID\n.type SDL_JoystickGetGUID,%function\nSDL_JoystickGetGUID:\n adrp x16, av2_ptr_SDL_JoystickGetGUID\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetGUID]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetGUIDFromString __attribute__((used));
asm(".global SDL_JoystickGetGUIDFromString\n.type SDL_JoystickGetGUIDFromString,%function\nSDL_JoystickGetGUIDFromString:\n adrp x16, av2_ptr_SDL_JoystickGetGUIDFromString\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetGUIDFromString]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetGUIDString __attribute__((used));
asm(".global SDL_JoystickGetGUIDString\n.type SDL_JoystickGetGUIDString,%function\nSDL_JoystickGetGUIDString:\n adrp x16, av2_ptr_SDL_JoystickGetGUIDString\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetGUIDString]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetHat __attribute__((used));
asm(".global SDL_JoystickGetHat\n.type SDL_JoystickGetHat,%function\nSDL_JoystickGetHat:\n adrp x16, av2_ptr_SDL_JoystickGetHat\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetHat]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetProduct __attribute__((used));
asm(".global SDL_JoystickGetProduct\n.type SDL_JoystickGetProduct,%function\nSDL_JoystickGetProduct:\n adrp x16, av2_ptr_SDL_JoystickGetProduct\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetProduct]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetProductVersion __attribute__((used));
asm(".global SDL_JoystickGetProductVersion\n.type SDL_JoystickGetProductVersion,%function\nSDL_JoystickGetProductVersion:\n adrp x16, av2_ptr_SDL_JoystickGetProductVersion\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetProductVersion]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetSerial __attribute__((used));
asm(".global SDL_JoystickGetSerial\n.type SDL_JoystickGetSerial,%function\nSDL_JoystickGetSerial:\n adrp x16, av2_ptr_SDL_JoystickGetSerial\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetSerial]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetType __attribute__((used));
asm(".global SDL_JoystickGetType\n.type SDL_JoystickGetType,%function\nSDL_JoystickGetType:\n adrp x16, av2_ptr_SDL_JoystickGetType\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetType]\n br x16\n");
static void *av2_ptr_SDL_JoystickGetVendor __attribute__((used));
asm(".global SDL_JoystickGetVendor\n.type SDL_JoystickGetVendor,%function\nSDL_JoystickGetVendor:\n adrp x16, av2_ptr_SDL_JoystickGetVendor\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickGetVendor]\n br x16\n");
static void *av2_ptr_SDL_JoystickHasLED __attribute__((used));
asm(".global SDL_JoystickHasLED\n.type SDL_JoystickHasLED,%function\nSDL_JoystickHasLED:\n adrp x16, av2_ptr_SDL_JoystickHasLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickHasLED]\n br x16\n");
static void *av2_ptr_SDL_JoystickHasRumble __attribute__((used));
asm(".global SDL_JoystickHasRumble\n.type SDL_JoystickHasRumble,%function\nSDL_JoystickHasRumble:\n adrp x16, av2_ptr_SDL_JoystickHasRumble\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickHasRumble]\n br x16\n");
static void *av2_ptr_SDL_JoystickHasRumbleTriggers __attribute__((used));
asm(".global SDL_JoystickHasRumbleTriggers\n.type SDL_JoystickHasRumbleTriggers,%function\nSDL_JoystickHasRumbleTriggers:\n adrp x16, av2_ptr_SDL_JoystickHasRumbleTriggers\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickHasRumbleTriggers]\n br x16\n");
static void *av2_ptr_SDL_JoystickInstanceID __attribute__((used));
asm(".global SDL_JoystickInstanceID\n.type SDL_JoystickInstanceID,%function\nSDL_JoystickInstanceID:\n adrp x16, av2_ptr_SDL_JoystickInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickInstanceID]\n br x16\n");
static void *av2_ptr_SDL_JoystickIsHaptic __attribute__((used));
asm(".global SDL_JoystickIsHaptic\n.type SDL_JoystickIsHaptic,%function\nSDL_JoystickIsHaptic:\n adrp x16, av2_ptr_SDL_JoystickIsHaptic\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickIsHaptic]\n br x16\n");
static void *av2_ptr_SDL_JoystickIsVirtual __attribute__((used));
asm(".global SDL_JoystickIsVirtual\n.type SDL_JoystickIsVirtual,%function\nSDL_JoystickIsVirtual:\n adrp x16, av2_ptr_SDL_JoystickIsVirtual\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickIsVirtual]\n br x16\n");
static void *av2_ptr_SDL_JoystickName __attribute__((used));
asm(".global SDL_JoystickName\n.type SDL_JoystickName,%function\nSDL_JoystickName:\n adrp x16, av2_ptr_SDL_JoystickName\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickName]\n br x16\n");
static void *av2_ptr_SDL_JoystickNameForIndex __attribute__((used));
asm(".global SDL_JoystickNameForIndex\n.type SDL_JoystickNameForIndex,%function\nSDL_JoystickNameForIndex:\n adrp x16, av2_ptr_SDL_JoystickNameForIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickNameForIndex]\n br x16\n");
static void *av2_ptr_SDL_JoystickNumAxes __attribute__((used));
asm(".global SDL_JoystickNumAxes\n.type SDL_JoystickNumAxes,%function\nSDL_JoystickNumAxes:\n adrp x16, av2_ptr_SDL_JoystickNumAxes\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickNumAxes]\n br x16\n");
static void *av2_ptr_SDL_JoystickNumBalls __attribute__((used));
asm(".global SDL_JoystickNumBalls\n.type SDL_JoystickNumBalls,%function\nSDL_JoystickNumBalls:\n adrp x16, av2_ptr_SDL_JoystickNumBalls\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickNumBalls]\n br x16\n");
static void *av2_ptr_SDL_JoystickNumButtons __attribute__((used));
asm(".global SDL_JoystickNumButtons\n.type SDL_JoystickNumButtons,%function\nSDL_JoystickNumButtons:\n adrp x16, av2_ptr_SDL_JoystickNumButtons\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickNumButtons]\n br x16\n");
static void *av2_ptr_SDL_JoystickNumHats __attribute__((used));
asm(".global SDL_JoystickNumHats\n.type SDL_JoystickNumHats,%function\nSDL_JoystickNumHats:\n adrp x16, av2_ptr_SDL_JoystickNumHats\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickNumHats]\n br x16\n");
static void *av2_ptr_SDL_JoystickOpen __attribute__((used));
asm(".global SDL_JoystickOpen\n.type SDL_JoystickOpen,%function\nSDL_JoystickOpen:\n adrp x16, av2_ptr_SDL_JoystickOpen\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickOpen]\n br x16\n");
static void *av2_ptr_SDL_JoystickPowerLevel __attribute__((used));
asm(".global SDL_JoystickPowerLevel\n.type SDL_JoystickPowerLevel,%function\nSDL_JoystickPowerLevel:\n adrp x16, av2_ptr_SDL_JoystickPowerLevel\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickPowerLevel]\n br x16\n");
static void *av2_ptr_SDL_JoystickRumble __attribute__((used));
asm(".global SDL_JoystickRumble\n.type SDL_JoystickRumble,%function\nSDL_JoystickRumble:\n adrp x16, av2_ptr_SDL_JoystickRumble\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickRumble]\n br x16\n");
static void *av2_ptr_SDL_JoystickRumbleTriggers __attribute__((used));
asm(".global SDL_JoystickRumbleTriggers\n.type SDL_JoystickRumbleTriggers,%function\nSDL_JoystickRumbleTriggers:\n adrp x16, av2_ptr_SDL_JoystickRumbleTriggers\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickRumbleTriggers]\n br x16\n");
static void *av2_ptr_SDL_JoystickSendEffect __attribute__((used));
asm(".global SDL_JoystickSendEffect\n.type SDL_JoystickSendEffect,%function\nSDL_JoystickSendEffect:\n adrp x16, av2_ptr_SDL_JoystickSendEffect\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSendEffect]\n br x16\n");
static void *av2_ptr_SDL_JoystickSetLED __attribute__((used));
asm(".global SDL_JoystickSetLED\n.type SDL_JoystickSetLED,%function\nSDL_JoystickSetLED:\n adrp x16, av2_ptr_SDL_JoystickSetLED\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSetLED]\n br x16\n");
static void *av2_ptr_SDL_JoystickSetPlayerIndex __attribute__((used));
asm(".global SDL_JoystickSetPlayerIndex\n.type SDL_JoystickSetPlayerIndex,%function\nSDL_JoystickSetPlayerIndex:\n adrp x16, av2_ptr_SDL_JoystickSetPlayerIndex\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSetPlayerIndex]\n br x16\n");
static void *av2_ptr_SDL_JoystickSetVirtualAxis __attribute__((used));
asm(".global SDL_JoystickSetVirtualAxis\n.type SDL_JoystickSetVirtualAxis,%function\nSDL_JoystickSetVirtualAxis:\n adrp x16, av2_ptr_SDL_JoystickSetVirtualAxis\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSetVirtualAxis]\n br x16\n");
static void *av2_ptr_SDL_JoystickSetVirtualButton __attribute__((used));
asm(".global SDL_JoystickSetVirtualButton\n.type SDL_JoystickSetVirtualButton,%function\nSDL_JoystickSetVirtualButton:\n adrp x16, av2_ptr_SDL_JoystickSetVirtualButton\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSetVirtualButton]\n br x16\n");
static void *av2_ptr_SDL_JoystickSetVirtualHat __attribute__((used));
asm(".global SDL_JoystickSetVirtualHat\n.type SDL_JoystickSetVirtualHat,%function\nSDL_JoystickSetVirtualHat:\n adrp x16, av2_ptr_SDL_JoystickSetVirtualHat\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickSetVirtualHat]\n br x16\n");
static void *av2_ptr_SDL_JoystickType __attribute__((used));
asm(".global SDL_JoystickType\n.type SDL_JoystickType,%function\nSDL_JoystickType:\n adrp x16, av2_ptr_SDL_JoystickType\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickType]\n br x16\n");
static void *av2_ptr_SDL_JoystickUpdate __attribute__((used));
asm(".global SDL_JoystickUpdate\n.type SDL_JoystickUpdate,%function\nSDL_JoystickUpdate:\n adrp x16, av2_ptr_SDL_JoystickUpdate\n ldr x16, [x16, :lo12:av2_ptr_SDL_JoystickUpdate]\n br x16\n");
static void *av2_ptr_SDL_KEYDOWN __attribute__((used));
asm(".global SDL_KEYDOWN\n.type SDL_KEYDOWN,%function\nSDL_KEYDOWN:\n adrp x16, av2_ptr_SDL_KEYDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_KEYDOWN]\n br x16\n");
static void *av2_ptr_SDL_KEYMAPCHANGED __attribute__((used));
asm(".global SDL_KEYMAPCHANGED\n.type SDL_KEYMAPCHANGED,%function\nSDL_KEYMAPCHANGED:\n adrp x16, av2_ptr_SDL_KEYMAPCHANGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_KEYMAPCHANGED]\n br x16\n");
static void *av2_ptr_SDL_KEYUP __attribute__((used));
asm(".global SDL_KEYUP\n.type SDL_KEYUP,%function\nSDL_KEYUP:\n adrp x16, av2_ptr_SDL_KEYUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_KEYUP]\n br x16\n");
static void *av2_ptr_SDL_KeyboardEvent __attribute__((used));
asm(".global SDL_KeyboardEvent\n.type SDL_KeyboardEvent,%function\nSDL_KeyboardEvent:\n adrp x16, av2_ptr_SDL_KeyboardEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_KeyboardEvent]\n br x16\n");
static void *av2_ptr_SDL_Keycode __attribute__((used));
asm(".global SDL_Keycode\n.type SDL_Keycode,%function\nSDL_Keycode:\n adrp x16, av2_ptr_SDL_Keycode\n ldr x16, [x16, :lo12:av2_ptr_SDL_Keycode]\n br x16\n");
static void *av2_ptr_SDL_Keymod __attribute__((used));
asm(".global SDL_Keymod\n.type SDL_Keymod,%function\nSDL_Keymod:\n adrp x16, av2_ptr_SDL_Keymod\n ldr x16, [x16, :lo12:av2_ptr_SDL_Keymod]\n br x16\n");
static void *av2_ptr_SDL_Keysym __attribute__((used));
asm(".global SDL_Keysym\n.type SDL_Keysym,%function\nSDL_Keysym:\n adrp x16, av2_ptr_SDL_Keysym\n ldr x16, [x16, :lo12:av2_ptr_SDL_Keysym]\n br x16\n");
static void *av2_ptr_SDL_LASTEVENT __attribute__((used));
asm(".global SDL_LASTEVENT\n.type SDL_LASTEVENT,%function\nSDL_LASTEVENT:\n adrp x16, av2_ptr_SDL_LASTEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_LASTEVENT]\n br x16\n");
static void *av2_ptr_SDL_LOCALECHANGED __attribute__((used));
asm(".global SDL_LOCALECHANGED\n.type SDL_LOCALECHANGED,%function\nSDL_LOCALECHANGED:\n adrp x16, av2_ptr_SDL_LOCALECHANGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOCALECHANGED]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_APPLICATION __attribute__((used));
asm(".global SDL_LOG_CATEGORY_APPLICATION\n.type SDL_LOG_CATEGORY_APPLICATION,%function\nSDL_LOG_CATEGORY_APPLICATION:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_APPLICATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_APPLICATION]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_ASSERT __attribute__((used));
asm(".global SDL_LOG_CATEGORY_ASSERT\n.type SDL_LOG_CATEGORY_ASSERT,%function\nSDL_LOG_CATEGORY_ASSERT:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_ASSERT\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_ASSERT]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_AUDIO __attribute__((used));
asm(".global SDL_LOG_CATEGORY_AUDIO\n.type SDL_LOG_CATEGORY_AUDIO,%function\nSDL_LOG_CATEGORY_AUDIO:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_AUDIO\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_AUDIO]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_CUSTOM __attribute__((used));
asm(".global SDL_LOG_CATEGORY_CUSTOM\n.type SDL_LOG_CATEGORY_CUSTOM,%function\nSDL_LOG_CATEGORY_CUSTOM:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_CUSTOM\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_CUSTOM]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_ERROR __attribute__((used));
asm(".global SDL_LOG_CATEGORY_ERROR\n.type SDL_LOG_CATEGORY_ERROR,%function\nSDL_LOG_CATEGORY_ERROR:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_ERROR\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_ERROR]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_INPUT __attribute__((used));
asm(".global SDL_LOG_CATEGORY_INPUT\n.type SDL_LOG_CATEGORY_INPUT,%function\nSDL_LOG_CATEGORY_INPUT:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_INPUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_INPUT]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RENDER __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RENDER\n.type SDL_LOG_CATEGORY_RENDER,%function\nSDL_LOG_CATEGORY_RENDER:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RENDER\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RENDER]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED1 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED1\n.type SDL_LOG_CATEGORY_RESERVED1,%function\nSDL_LOG_CATEGORY_RESERVED1:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED1\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED1]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED10 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED10\n.type SDL_LOG_CATEGORY_RESERVED10,%function\nSDL_LOG_CATEGORY_RESERVED10:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED10\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED10]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED2 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED2\n.type SDL_LOG_CATEGORY_RESERVED2,%function\nSDL_LOG_CATEGORY_RESERVED2:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED2\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED2]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED3 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED3\n.type SDL_LOG_CATEGORY_RESERVED3,%function\nSDL_LOG_CATEGORY_RESERVED3:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED3\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED3]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED4 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED4\n.type SDL_LOG_CATEGORY_RESERVED4,%function\nSDL_LOG_CATEGORY_RESERVED4:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED4\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED4]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED5 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED5\n.type SDL_LOG_CATEGORY_RESERVED5,%function\nSDL_LOG_CATEGORY_RESERVED5:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED5\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED5]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED6 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED6\n.type SDL_LOG_CATEGORY_RESERVED6,%function\nSDL_LOG_CATEGORY_RESERVED6:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED6\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED6]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED7 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED7\n.type SDL_LOG_CATEGORY_RESERVED7,%function\nSDL_LOG_CATEGORY_RESERVED7:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED7\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED7]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED8 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED8\n.type SDL_LOG_CATEGORY_RESERVED8,%function\nSDL_LOG_CATEGORY_RESERVED8:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED8\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED8]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_RESERVED9 __attribute__((used));
asm(".global SDL_LOG_CATEGORY_RESERVED9\n.type SDL_LOG_CATEGORY_RESERVED9,%function\nSDL_LOG_CATEGORY_RESERVED9:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_RESERVED9\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_RESERVED9]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_SYSTEM __attribute__((used));
asm(".global SDL_LOG_CATEGORY_SYSTEM\n.type SDL_LOG_CATEGORY_SYSTEM,%function\nSDL_LOG_CATEGORY_SYSTEM:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_SYSTEM\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_SYSTEM]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_TEST __attribute__((used));
asm(".global SDL_LOG_CATEGORY_TEST\n.type SDL_LOG_CATEGORY_TEST,%function\nSDL_LOG_CATEGORY_TEST:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_TEST\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_TEST]\n br x16\n");
static void *av2_ptr_SDL_LOG_CATEGORY_VIDEO __attribute__((used));
asm(".global SDL_LOG_CATEGORY_VIDEO\n.type SDL_LOG_CATEGORY_VIDEO,%function\nSDL_LOG_CATEGORY_VIDEO:\n adrp x16, av2_ptr_SDL_LOG_CATEGORY_VIDEO\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_CATEGORY_VIDEO]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_CRITICAL __attribute__((used));
asm(".global SDL_LOG_PRIORITY_CRITICAL\n.type SDL_LOG_PRIORITY_CRITICAL,%function\nSDL_LOG_PRIORITY_CRITICAL:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_CRITICAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_CRITICAL]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_DEBUG __attribute__((used));
asm(".global SDL_LOG_PRIORITY_DEBUG\n.type SDL_LOG_PRIORITY_DEBUG,%function\nSDL_LOG_PRIORITY_DEBUG:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_DEBUG\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_DEBUG]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_ERROR __attribute__((used));
asm(".global SDL_LOG_PRIORITY_ERROR\n.type SDL_LOG_PRIORITY_ERROR,%function\nSDL_LOG_PRIORITY_ERROR:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_ERROR\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_ERROR]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_INFO __attribute__((used));
asm(".global SDL_LOG_PRIORITY_INFO\n.type SDL_LOG_PRIORITY_INFO,%function\nSDL_LOG_PRIORITY_INFO:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_INFO\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_INFO]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_VERBOSE __attribute__((used));
asm(".global SDL_LOG_PRIORITY_VERBOSE\n.type SDL_LOG_PRIORITY_VERBOSE,%function\nSDL_LOG_PRIORITY_VERBOSE:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_VERBOSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_VERBOSE]\n br x16\n");
static void *av2_ptr_SDL_LOG_PRIORITY_WARN __attribute__((used));
asm(".global SDL_LOG_PRIORITY_WARN\n.type SDL_LOG_PRIORITY_WARN,%function\nSDL_LOG_PRIORITY_WARN:\n adrp x16, av2_ptr_SDL_LOG_PRIORITY_WARN\n ldr x16, [x16, :lo12:av2_ptr_SDL_LOG_PRIORITY_WARN]\n br x16\n");
static void *av2_ptr_SDL_LoadBMP __attribute__((used));
asm(".global SDL_LoadBMP\n.type SDL_LoadBMP,%function\nSDL_LoadBMP:\n adrp x16, av2_ptr_SDL_LoadBMP\n ldr x16, [x16, :lo12:av2_ptr_SDL_LoadBMP]\n br x16\n");
static void *av2_ptr_SDL_LoadBMP_RW __attribute__((used));
asm(".global SDL_LoadBMP_RW\n.type SDL_LoadBMP_RW,%function\nSDL_LoadBMP_RW:\n adrp x16, av2_ptr_SDL_LoadBMP_RW\n ldr x16, [x16, :lo12:av2_ptr_SDL_LoadBMP_RW]\n br x16\n");
static void *av2_ptr_SDL_LoadFile __attribute__((used));
asm(".global SDL_LoadFile\n.type SDL_LoadFile,%function\nSDL_LoadFile:\n adrp x16, av2_ptr_SDL_LoadFile\n ldr x16, [x16, :lo12:av2_ptr_SDL_LoadFile]\n br x16\n");
static void *av2_ptr_SDL_LoadWAV __attribute__((used));
asm(".global SDL_LoadWAV\n.type SDL_LoadWAV,%function\nSDL_LoadWAV:\n adrp x16, av2_ptr_SDL_LoadWAV\n ldr x16, [x16, :lo12:av2_ptr_SDL_LoadWAV]\n br x16\n");
static void *av2_ptr_SDL_LoadWAV_RW __attribute__((used));
asm(".global SDL_LoadWAV_RW\n.type SDL_LoadWAV_RW,%function\nSDL_LoadWAV_RW:\n adrp x16, av2_ptr_SDL_LoadWAV_RW\n ldr x16, [x16, :lo12:av2_ptr_SDL_LoadWAV_RW]\n br x16\n");
static void *av2_ptr_SDL_Locale __attribute__((used));
asm(".global SDL_Locale\n.type SDL_Locale,%function\nSDL_Locale:\n adrp x16, av2_ptr_SDL_Locale\n ldr x16, [x16, :lo12:av2_ptr_SDL_Locale]\n br x16\n");
static void *av2_ptr_SDL_LockAudio __attribute__((used));
asm(".global SDL_LockAudio\n.type SDL_LockAudio,%function\nSDL_LockAudio:\n adrp x16, av2_ptr_SDL_LockAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockAudio]\n br x16\n");
static void *av2_ptr_SDL_LockAudioDevice __attribute__((used));
asm(".global SDL_LockAudioDevice\n.type SDL_LockAudioDevice,%function\nSDL_LockAudioDevice:\n adrp x16, av2_ptr_SDL_LockAudioDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockAudioDevice]\n br x16\n");
static void *av2_ptr_SDL_LockJoysticks __attribute__((used));
asm(".global SDL_LockJoysticks\n.type SDL_LockJoysticks,%function\nSDL_LockJoysticks:\n adrp x16, av2_ptr_SDL_LockJoysticks\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockJoysticks]\n br x16\n");
static void *av2_ptr_SDL_LockSensors __attribute__((used));
asm(".global SDL_LockSensors\n.type SDL_LockSensors,%function\nSDL_LockSensors:\n adrp x16, av2_ptr_SDL_LockSensors\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockSensors]\n br x16\n");
static void *av2_ptr_SDL_LockSurface __attribute__((used));
asm(".global SDL_LockSurface\n.type SDL_LockSurface,%function\nSDL_LockSurface:\n adrp x16, av2_ptr_SDL_LockSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockSurface]\n br x16\n");
static void *av2_ptr_SDL_LockTexture __attribute__((used));
asm(".global SDL_LockTexture\n.type SDL_LockTexture,%function\nSDL_LockTexture:\n adrp x16, av2_ptr_SDL_LockTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockTexture]\n br x16\n");
static void *av2_ptr_SDL_LockTextureToSurface __attribute__((used));
asm(".global SDL_LockTextureToSurface\n.type SDL_LockTextureToSurface,%function\nSDL_LockTextureToSurface:\n adrp x16, av2_ptr_SDL_LockTextureToSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_LockTextureToSurface]\n br x16\n");
static void *av2_ptr_SDL_Log __attribute__((used));
asm(".global SDL_Log\n.type SDL_Log,%function\nSDL_Log:\n adrp x16, av2_ptr_SDL_Log\n ldr x16, [x16, :lo12:av2_ptr_SDL_Log]\n br x16\n");
static void *av2_ptr_SDL_LogCategory __attribute__((used));
asm(".global SDL_LogCategory\n.type SDL_LogCategory,%function\nSDL_LogCategory:\n adrp x16, av2_ptr_SDL_LogCategory\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogCategory]\n br x16\n");
static void *av2_ptr_SDL_LogCritical __attribute__((used));
asm(".global SDL_LogCritical\n.type SDL_LogCritical,%function\nSDL_LogCritical:\n adrp x16, av2_ptr_SDL_LogCritical\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogCritical]\n br x16\n");
static void *av2_ptr_SDL_LogDebug __attribute__((used));
asm(".global SDL_LogDebug\n.type SDL_LogDebug,%function\nSDL_LogDebug:\n adrp x16, av2_ptr_SDL_LogDebug\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogDebug]\n br x16\n");
static void *av2_ptr_SDL_LogError __attribute__((used));
asm(".global SDL_LogError\n.type SDL_LogError,%function\nSDL_LogError:\n adrp x16, av2_ptr_SDL_LogError\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogError]\n br x16\n");
static void *av2_ptr_SDL_LogGetOutputFunction __attribute__((used));
asm(".global SDL_LogGetOutputFunction\n.type SDL_LogGetOutputFunction,%function\nSDL_LogGetOutputFunction:\n adrp x16, av2_ptr_SDL_LogGetOutputFunction\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogGetOutputFunction]\n br x16\n");
static void *av2_ptr_SDL_LogGetPriority __attribute__((used));
asm(".global SDL_LogGetPriority\n.type SDL_LogGetPriority,%function\nSDL_LogGetPriority:\n adrp x16, av2_ptr_SDL_LogGetPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogGetPriority]\n br x16\n");
static void *av2_ptr_SDL_LogInfo __attribute__((used));
asm(".global SDL_LogInfo\n.type SDL_LogInfo,%function\nSDL_LogInfo:\n adrp x16, av2_ptr_SDL_LogInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogInfo]\n br x16\n");
static void *av2_ptr_SDL_LogMessage __attribute__((used));
asm(".global SDL_LogMessage\n.type SDL_LogMessage,%function\nSDL_LogMessage:\n adrp x16, av2_ptr_SDL_LogMessage\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogMessage]\n br x16\n");
static void *av2_ptr_SDL_LogMessageV __attribute__((used));
asm(".global SDL_LogMessageV\n.type SDL_LogMessageV,%function\nSDL_LogMessageV:\n adrp x16, av2_ptr_SDL_LogMessageV\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogMessageV]\n br x16\n");
static void *av2_ptr_SDL_LogOutputFunction __attribute__((used));
asm(".global SDL_LogOutputFunction\n.type SDL_LogOutputFunction,%function\nSDL_LogOutputFunction:\n adrp x16, av2_ptr_SDL_LogOutputFunction\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogOutputFunction]\n br x16\n");
static void *av2_ptr_SDL_LogPriority __attribute__((used));
asm(".global SDL_LogPriority\n.type SDL_LogPriority,%function\nSDL_LogPriority:\n adrp x16, av2_ptr_SDL_LogPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogPriority]\n br x16\n");
static void *av2_ptr_SDL_LogResetPriorities __attribute__((used));
asm(".global SDL_LogResetPriorities\n.type SDL_LogResetPriorities,%function\nSDL_LogResetPriorities:\n adrp x16, av2_ptr_SDL_LogResetPriorities\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogResetPriorities]\n br x16\n");
static void *av2_ptr_SDL_LogSetAllPriority __attribute__((used));
asm(".global SDL_LogSetAllPriority\n.type SDL_LogSetAllPriority,%function\nSDL_LogSetAllPriority:\n adrp x16, av2_ptr_SDL_LogSetAllPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogSetAllPriority]\n br x16\n");
static void *av2_ptr_SDL_LogSetOutputFunction __attribute__((used));
asm(".global SDL_LogSetOutputFunction\n.type SDL_LogSetOutputFunction,%function\nSDL_LogSetOutputFunction:\n adrp x16, av2_ptr_SDL_LogSetOutputFunction\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogSetOutputFunction]\n br x16\n");
static void *av2_ptr_SDL_LogSetPriority __attribute__((used));
asm(".global SDL_LogSetPriority\n.type SDL_LogSetPriority,%function\nSDL_LogSetPriority:\n adrp x16, av2_ptr_SDL_LogSetPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogSetPriority]\n br x16\n");
static void *av2_ptr_SDL_LogVerbose __attribute__((used));
asm(".global SDL_LogVerbose\n.type SDL_LogVerbose,%function\nSDL_LogVerbose:\n adrp x16, av2_ptr_SDL_LogVerbose\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogVerbose]\n br x16\n");
static void *av2_ptr_SDL_LogWarn __attribute__((used));
asm(".global SDL_LogWarn\n.type SDL_LogWarn,%function\nSDL_LogWarn:\n adrp x16, av2_ptr_SDL_LogWarn\n ldr x16, [x16, :lo12:av2_ptr_SDL_LogWarn]\n br x16\n");
static void *av2_ptr_SDL_LowerBlit __attribute__((used));
asm(".global SDL_LowerBlit\n.type SDL_LowerBlit,%function\nSDL_LowerBlit:\n adrp x16, av2_ptr_SDL_LowerBlit\n ldr x16, [x16, :lo12:av2_ptr_SDL_LowerBlit]\n br x16\n");
static void *av2_ptr_SDL_LowerBlitScaled __attribute__((used));
asm(".global SDL_LowerBlitScaled\n.type SDL_LowerBlitScaled,%function\nSDL_LowerBlitScaled:\n adrp x16, av2_ptr_SDL_LowerBlitScaled\n ldr x16, [x16, :lo12:av2_ptr_SDL_LowerBlitScaled]\n br x16\n");
static void *av2_ptr_SDL_MAJOR_VERSION __attribute__((used));
asm(".global SDL_MAJOR_VERSION\n.type SDL_MAJOR_VERSION,%function\nSDL_MAJOR_VERSION:\n adrp x16, av2_ptr_SDL_MAJOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MAJOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT __attribute__((used));
asm(".global SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT\n.type SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT,%function\nSDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT __attribute__((used));
asm(".global SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT\n.type SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT,%function\nSDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_BACKGROUND\n.type SDL_MESSAGEBOX_COLOR_BACKGROUND,%function\nSDL_MESSAGEBOX_COLOR_BACKGROUND:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND\n.type SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND,%function\nSDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_BUTTON_BORDER\n.type SDL_MESSAGEBOX_COLOR_BUTTON_BORDER,%function\nSDL_MESSAGEBOX_COLOR_BUTTON_BORDER:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED\n.type SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED,%function\nSDL_MESSAGEBOX_COLOR_BUTTON_SELECTED:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_MAX __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_MAX\n.type SDL_MESSAGEBOX_COLOR_MAX,%function\nSDL_MESSAGEBOX_COLOR_MAX:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_MAX\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_MAX]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT __attribute__((used));
asm(".global SDL_MESSAGEBOX_COLOR_TEXT\n.type SDL_MESSAGEBOX_COLOR_TEXT,%function\nSDL_MESSAGEBOX_COLOR_TEXT:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_ERROR __attribute__((used));
asm(".global SDL_MESSAGEBOX_ERROR\n.type SDL_MESSAGEBOX_ERROR,%function\nSDL_MESSAGEBOX_ERROR:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_ERROR\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_ERROR]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_INFORMATION __attribute__((used));
asm(".global SDL_MESSAGEBOX_INFORMATION\n.type SDL_MESSAGEBOX_INFORMATION,%function\nSDL_MESSAGEBOX_INFORMATION:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_INFORMATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_INFORMATION]\n br x16\n");
static void *av2_ptr_SDL_MESSAGEBOX_WARNING __attribute__((used));
asm(".global SDL_MESSAGEBOX_WARNING\n.type SDL_MESSAGEBOX_WARNING,%function\nSDL_MESSAGEBOX_WARNING:\n adrp x16, av2_ptr_SDL_MESSAGEBOX_WARNING\n ldr x16, [x16, :lo12:av2_ptr_SDL_MESSAGEBOX_WARNING]\n br x16\n");
static void *av2_ptr_SDL_MINOR_VERSION __attribute__((used));
asm(".global SDL_MINOR_VERSION\n.type SDL_MINOR_VERSION,%function\nSDL_MINOR_VERSION:\n adrp x16, av2_ptr_SDL_MINOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MINOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_MIXER_MAJOR_VERSION __attribute__((used));
asm(".global SDL_MIXER_MAJOR_VERSION\n.type SDL_MIXER_MAJOR_VERSION,%function\nSDL_MIXER_MAJOR_VERSION:\n adrp x16, av2_ptr_SDL_MIXER_MAJOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MIXER_MAJOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_MIXER_MINOR_VERSION __attribute__((used));
asm(".global SDL_MIXER_MINOR_VERSION\n.type SDL_MIXER_MINOR_VERSION,%function\nSDL_MIXER_MINOR_VERSION:\n adrp x16, av2_ptr_SDL_MIXER_MINOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MIXER_MINOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_MIXER_PATCHLEVEL __attribute__((used));
asm(".global SDL_MIXER_PATCHLEVEL\n.type SDL_MIXER_PATCHLEVEL,%function\nSDL_MIXER_PATCHLEVEL:\n adrp x16, av2_ptr_SDL_MIXER_PATCHLEVEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_MIXER_PATCHLEVEL]\n br x16\n");
static void *av2_ptr_SDL_MIXER_VERSION __attribute__((used));
asm(".global SDL_MIXER_VERSION\n.type SDL_MIXER_VERSION,%function\nSDL_MIXER_VERSION:\n adrp x16, av2_ptr_SDL_MIXER_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MIXER_VERSION]\n br x16\n");
static void *av2_ptr_SDL_MIX_MAXVOLUME __attribute__((used));
asm(".global SDL_MIX_MAXVOLUME\n.type SDL_MIX_MAXVOLUME,%function\nSDL_MIX_MAXVOLUME:\n adrp x16, av2_ptr_SDL_MIX_MAXVOLUME\n ldr x16, [x16, :lo12:av2_ptr_SDL_MIX_MAXVOLUME]\n br x16\n");
static void *av2_ptr_SDL_MOUSEBUTTONDOWN __attribute__((used));
asm(".global SDL_MOUSEBUTTONDOWN\n.type SDL_MOUSEBUTTONDOWN,%function\nSDL_MOUSEBUTTONDOWN:\n adrp x16, av2_ptr_SDL_MOUSEBUTTONDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEBUTTONDOWN]\n br x16\n");
static void *av2_ptr_SDL_MOUSEBUTTONUP __attribute__((used));
asm(".global SDL_MOUSEBUTTONUP\n.type SDL_MOUSEBUTTONUP,%function\nSDL_MOUSEBUTTONUP:\n adrp x16, av2_ptr_SDL_MOUSEBUTTONUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEBUTTONUP]\n br x16\n");
static void *av2_ptr_SDL_MOUSEMOTION __attribute__((used));
asm(".global SDL_MOUSEMOTION\n.type SDL_MOUSEMOTION,%function\nSDL_MOUSEMOTION:\n adrp x16, av2_ptr_SDL_MOUSEMOTION\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEMOTION]\n br x16\n");
static void *av2_ptr_SDL_MOUSEWHEEL __attribute__((used));
asm(".global SDL_MOUSEWHEEL\n.type SDL_MOUSEWHEEL,%function\nSDL_MOUSEWHEEL:\n adrp x16, av2_ptr_SDL_MOUSEWHEEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEWHEEL]\n br x16\n");
static void *av2_ptr_SDL_MOUSEWHEEL_FLIPPED __attribute__((used));
asm(".global SDL_MOUSEWHEEL_FLIPPED\n.type SDL_MOUSEWHEEL_FLIPPED,%function\nSDL_MOUSEWHEEL_FLIPPED:\n adrp x16, av2_ptr_SDL_MOUSEWHEEL_FLIPPED\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEWHEEL_FLIPPED]\n br x16\n");
static void *av2_ptr_SDL_MOUSEWHEEL_NORMAL __attribute__((used));
asm(".global SDL_MOUSEWHEEL_NORMAL\n.type SDL_MOUSEWHEEL_NORMAL,%function\nSDL_MOUSEWHEEL_NORMAL:\n adrp x16, av2_ptr_SDL_MOUSEWHEEL_NORMAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_MOUSEWHEEL_NORMAL]\n br x16\n");
static void *av2_ptr_SDL_MULTIGESTURE __attribute__((used));
asm(".global SDL_MULTIGESTURE\n.type SDL_MULTIGESTURE,%function\nSDL_MULTIGESTURE:\n adrp x16, av2_ptr_SDL_MULTIGESTURE\n ldr x16, [x16, :lo12:av2_ptr_SDL_MULTIGESTURE]\n br x16\n");
static void *av2_ptr_SDL_MUSTLOCK __attribute__((used));
asm(".global SDL_MUSTLOCK\n.type SDL_MUSTLOCK,%function\nSDL_MUSTLOCK:\n adrp x16, av2_ptr_SDL_MUSTLOCK\n ldr x16, [x16, :lo12:av2_ptr_SDL_MUSTLOCK]\n br x16\n");
static void *av2_ptr_SDL_MapRGB __attribute__((used));
asm(".global SDL_MapRGB\n.type SDL_MapRGB,%function\nSDL_MapRGB:\n adrp x16, av2_ptr_SDL_MapRGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_MapRGB]\n br x16\n");
static void *av2_ptr_SDL_MapRGBA __attribute__((used));
asm(".global SDL_MapRGBA\n.type SDL_MapRGBA,%function\nSDL_MapRGBA:\n adrp x16, av2_ptr_SDL_MapRGBA\n ldr x16, [x16, :lo12:av2_ptr_SDL_MapRGBA]\n br x16\n");
static void *av2_ptr_SDL_MasksToPixelFormatEnum __attribute__((used));
asm(".global SDL_MasksToPixelFormatEnum\n.type SDL_MasksToPixelFormatEnum,%function\nSDL_MasksToPixelFormatEnum:\n adrp x16, av2_ptr_SDL_MasksToPixelFormatEnum\n ldr x16, [x16, :lo12:av2_ptr_SDL_MasksToPixelFormatEnum]\n br x16\n");
static void *av2_ptr_SDL_MaximizeWindow __attribute__((used));
asm(".global SDL_MaximizeWindow\n.type SDL_MaximizeWindow,%function\nSDL_MaximizeWindow:\n adrp x16, av2_ptr_SDL_MaximizeWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_MaximizeWindow]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxButtonData __attribute__((used));
asm(".global SDL_MessageBoxButtonData\n.type SDL_MessageBoxButtonData,%function\nSDL_MessageBoxButtonData:\n adrp x16, av2_ptr_SDL_MessageBoxButtonData\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxButtonData]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxButtonFlags __attribute__((used));
asm(".global SDL_MessageBoxButtonFlags\n.type SDL_MessageBoxButtonFlags,%function\nSDL_MessageBoxButtonFlags:\n adrp x16, av2_ptr_SDL_MessageBoxButtonFlags\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxButtonFlags]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxColor __attribute__((used));
asm(".global SDL_MessageBoxColor\n.type SDL_MessageBoxColor,%function\nSDL_MessageBoxColor:\n adrp x16, av2_ptr_SDL_MessageBoxColor\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxColor]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxColorScheme __attribute__((used));
asm(".global SDL_MessageBoxColorScheme\n.type SDL_MessageBoxColorScheme,%function\nSDL_MessageBoxColorScheme:\n adrp x16, av2_ptr_SDL_MessageBoxColorScheme\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxColorScheme]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxColorType __attribute__((used));
asm(".global SDL_MessageBoxColorType\n.type SDL_MessageBoxColorType,%function\nSDL_MessageBoxColorType:\n adrp x16, av2_ptr_SDL_MessageBoxColorType\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxColorType]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxData __attribute__((used));
asm(".global SDL_MessageBoxData\n.type SDL_MessageBoxData,%function\nSDL_MessageBoxData:\n adrp x16, av2_ptr_SDL_MessageBoxData\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxData]\n br x16\n");
static void *av2_ptr_SDL_MessageBoxFlags __attribute__((used));
asm(".global SDL_MessageBoxFlags\n.type SDL_MessageBoxFlags,%function\nSDL_MessageBoxFlags:\n adrp x16, av2_ptr_SDL_MessageBoxFlags\n ldr x16, [x16, :lo12:av2_ptr_SDL_MessageBoxFlags]\n br x16\n");
static void *av2_ptr_SDL_Metal_CreateView __attribute__((used));
asm(".global SDL_Metal_CreateView\n.type SDL_Metal_CreateView,%function\nSDL_Metal_CreateView:\n adrp x16, av2_ptr_SDL_Metal_CreateView\n ldr x16, [x16, :lo12:av2_ptr_SDL_Metal_CreateView]\n br x16\n");
static void *av2_ptr_SDL_Metal_DestroyView __attribute__((used));
asm(".global SDL_Metal_DestroyView\n.type SDL_Metal_DestroyView,%function\nSDL_Metal_DestroyView:\n adrp x16, av2_ptr_SDL_Metal_DestroyView\n ldr x16, [x16, :lo12:av2_ptr_SDL_Metal_DestroyView]\n br x16\n");
static void *av2_ptr_SDL_Metal_GetDrawableSize __attribute__((used));
asm(".global SDL_Metal_GetDrawableSize\n.type SDL_Metal_GetDrawableSize,%function\nSDL_Metal_GetDrawableSize:\n adrp x16, av2_ptr_SDL_Metal_GetDrawableSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_Metal_GetDrawableSize]\n br x16\n");
static void *av2_ptr_SDL_Metal_GetLayer __attribute__((used));
asm(".global SDL_Metal_GetLayer\n.type SDL_Metal_GetLayer,%function\nSDL_Metal_GetLayer:\n adrp x16, av2_ptr_SDL_Metal_GetLayer\n ldr x16, [x16, :lo12:av2_ptr_SDL_Metal_GetLayer]\n br x16\n");
static void *av2_ptr_SDL_MinimizeWindow __attribute__((used));
asm(".global SDL_MinimizeWindow\n.type SDL_MinimizeWindow,%function\nSDL_MinimizeWindow:\n adrp x16, av2_ptr_SDL_MinimizeWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_MinimizeWindow]\n br x16\n");
static void *av2_ptr_SDL_MixAudio __attribute__((used));
asm(".global SDL_MixAudio\n.type SDL_MixAudio,%function\nSDL_MixAudio:\n adrp x16, av2_ptr_SDL_MixAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_MixAudio]\n br x16\n");
static void *av2_ptr_SDL_MixAudioFormat __attribute__((used));
asm(".global SDL_MixAudioFormat\n.type SDL_MixAudioFormat,%function\nSDL_MixAudioFormat:\n adrp x16, av2_ptr_SDL_MixAudioFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_MixAudioFormat]\n br x16\n");
static void *av2_ptr_SDL_MouseButtonEvent __attribute__((used));
asm(".global SDL_MouseButtonEvent\n.type SDL_MouseButtonEvent,%function\nSDL_MouseButtonEvent:\n adrp x16, av2_ptr_SDL_MouseButtonEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_MouseButtonEvent]\n br x16\n");
static void *av2_ptr_SDL_MouseIsHaptic __attribute__((used));
asm(".global SDL_MouseIsHaptic\n.type SDL_MouseIsHaptic,%function\nSDL_MouseIsHaptic:\n adrp x16, av2_ptr_SDL_MouseIsHaptic\n ldr x16, [x16, :lo12:av2_ptr_SDL_MouseIsHaptic]\n br x16\n");
static void *av2_ptr_SDL_MouseMotionEvent __attribute__((used));
asm(".global SDL_MouseMotionEvent\n.type SDL_MouseMotionEvent,%function\nSDL_MouseMotionEvent:\n adrp x16, av2_ptr_SDL_MouseMotionEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_MouseMotionEvent]\n br x16\n");
static void *av2_ptr_SDL_MouseWheelDirection __attribute__((used));
asm(".global SDL_MouseWheelDirection\n.type SDL_MouseWheelDirection,%function\nSDL_MouseWheelDirection:\n adrp x16, av2_ptr_SDL_MouseWheelDirection\n ldr x16, [x16, :lo12:av2_ptr_SDL_MouseWheelDirection]\n br x16\n");
static void *av2_ptr_SDL_MouseWheelEvent __attribute__((used));
asm(".global SDL_MouseWheelEvent\n.type SDL_MouseWheelEvent,%function\nSDL_MouseWheelEvent:\n adrp x16, av2_ptr_SDL_MouseWheelEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_MouseWheelEvent]\n br x16\n");
static void *av2_ptr_SDL_MultiGestureEvent __attribute__((used));
asm(".global SDL_MultiGestureEvent\n.type SDL_MultiGestureEvent,%function\nSDL_MultiGestureEvent:\n adrp x16, av2_ptr_SDL_MultiGestureEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_MultiGestureEvent]\n br x16\n");
static void *av2_ptr_SDL_NUM_LOG_PRIORITIES __attribute__((used));
asm(".global SDL_NUM_LOG_PRIORITIES\n.type SDL_NUM_LOG_PRIORITIES,%function\nSDL_NUM_LOG_PRIORITIES:\n adrp x16, av2_ptr_SDL_NUM_LOG_PRIORITIES\n ldr x16, [x16, :lo12:av2_ptr_SDL_NUM_LOG_PRIORITIES]\n br x16\n");
static void *av2_ptr_SDL_NUM_SCANCODES __attribute__((used));
asm(".global SDL_NUM_SCANCODES\n.type SDL_NUM_SCANCODES,%function\nSDL_NUM_SCANCODES:\n adrp x16, av2_ptr_SDL_NUM_SCANCODES\n ldr x16, [x16, :lo12:av2_ptr_SDL_NUM_SCANCODES]\n br x16\n");
static void *av2_ptr_SDL_NUM_SYSTEM_CURSORS __attribute__((used));
asm(".global SDL_NUM_SYSTEM_CURSORS\n.type SDL_NUM_SYSTEM_CURSORS,%function\nSDL_NUM_SYSTEM_CURSORS:\n adrp x16, av2_ptr_SDL_NUM_SYSTEM_CURSORS\n ldr x16, [x16, :lo12:av2_ptr_SDL_NUM_SYSTEM_CURSORS]\n br x16\n");
static void *av2_ptr_SDL_NewAudioStream __attribute__((used));
asm(".global SDL_NewAudioStream\n.type SDL_NewAudioStream,%function\nSDL_NewAudioStream:\n adrp x16, av2_ptr_SDL_NewAudioStream\n ldr x16, [x16, :lo12:av2_ptr_SDL_NewAudioStream]\n br x16\n");
static void *av2_ptr_SDL_NumHaptics __attribute__((used));
asm(".global SDL_NumHaptics\n.type SDL_NumHaptics,%function\nSDL_NumHaptics:\n adrp x16, av2_ptr_SDL_NumHaptics\n ldr x16, [x16, :lo12:av2_ptr_SDL_NumHaptics]\n br x16\n");
static void *av2_ptr_SDL_NumJoysticks __attribute__((used));
asm(".global SDL_NumJoysticks\n.type SDL_NumJoysticks,%function\nSDL_NumJoysticks:\n adrp x16, av2_ptr_SDL_NumJoysticks\n ldr x16, [x16, :lo12:av2_ptr_SDL_NumJoysticks]\n br x16\n");
static void *av2_ptr_SDL_NumSensors __attribute__((used));
asm(".global SDL_NumSensors\n.type SDL_NumSensors,%function\nSDL_NumSensors:\n adrp x16, av2_ptr_SDL_NumSensors\n ldr x16, [x16, :lo12:av2_ptr_SDL_NumSensors]\n br x16\n");
static void *av2_ptr_SDL_ORIENTATION_LANDSCAPE __attribute__((used));
asm(".global SDL_ORIENTATION_LANDSCAPE\n.type SDL_ORIENTATION_LANDSCAPE,%function\nSDL_ORIENTATION_LANDSCAPE:\n adrp x16, av2_ptr_SDL_ORIENTATION_LANDSCAPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_ORIENTATION_LANDSCAPE]\n br x16\n");
static void *av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED __attribute__((used));
asm(".global SDL_ORIENTATION_LANDSCAPE_FLIPPED\n.type SDL_ORIENTATION_LANDSCAPE_FLIPPED,%function\nSDL_ORIENTATION_LANDSCAPE_FLIPPED:\n adrp x16, av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED\n ldr x16, [x16, :lo12:av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED]\n br x16\n");
static void *av2_ptr_SDL_ORIENTATION_PORTRAIT __attribute__((used));
asm(".global SDL_ORIENTATION_PORTRAIT\n.type SDL_ORIENTATION_PORTRAIT,%function\nSDL_ORIENTATION_PORTRAIT:\n adrp x16, av2_ptr_SDL_ORIENTATION_PORTRAIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_ORIENTATION_PORTRAIT]\n br x16\n");
static void *av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED __attribute__((used));
asm(".global SDL_ORIENTATION_PORTRAIT_FLIPPED\n.type SDL_ORIENTATION_PORTRAIT_FLIPPED,%function\nSDL_ORIENTATION_PORTRAIT_FLIPPED:\n adrp x16, av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED\n ldr x16, [x16, :lo12:av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED]\n br x16\n");
static void *av2_ptr_SDL_ORIENTATION_UNKNOWN __attribute__((used));
asm(".global SDL_ORIENTATION_UNKNOWN\n.type SDL_ORIENTATION_UNKNOWN,%function\nSDL_ORIENTATION_UNKNOWN:\n adrp x16, av2_ptr_SDL_ORIENTATION_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_ORIENTATION_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_OpenAudio __attribute__((used));
asm(".global SDL_OpenAudio\n.type SDL_OpenAudio,%function\nSDL_OpenAudio:\n adrp x16, av2_ptr_SDL_OpenAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_OpenAudio]\n br x16\n");
static void *av2_ptr_SDL_OpenAudioDevice __attribute__((used));
asm(".global SDL_OpenAudioDevice\n.type SDL_OpenAudioDevice,%function\nSDL_OpenAudioDevice:\n adrp x16, av2_ptr_SDL_OpenAudioDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_OpenAudioDevice]\n br x16\n");
static void *av2_ptr_SDL_OpenURL __attribute__((used));
asm(".global SDL_OpenURL\n.type SDL_OpenURL,%function\nSDL_OpenURL:\n adrp x16, av2_ptr_SDL_OpenURL\n ldr x16, [x16, :lo12:av2_ptr_SDL_OpenURL]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_1010102 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_1010102\n.type SDL_PACKEDLAYOUT_1010102,%function\nSDL_PACKEDLAYOUT_1010102:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_1010102\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_1010102]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_1555 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_1555\n.type SDL_PACKEDLAYOUT_1555,%function\nSDL_PACKEDLAYOUT_1555:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_1555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_1555]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_2101010 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_2101010\n.type SDL_PACKEDLAYOUT_2101010,%function\nSDL_PACKEDLAYOUT_2101010:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_2101010\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_2101010]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_332 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_332\n.type SDL_PACKEDLAYOUT_332,%function\nSDL_PACKEDLAYOUT_332:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_332\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_332]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_4444 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_4444\n.type SDL_PACKEDLAYOUT_4444,%function\nSDL_PACKEDLAYOUT_4444:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_4444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_4444]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_5551 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_5551\n.type SDL_PACKEDLAYOUT_5551,%function\nSDL_PACKEDLAYOUT_5551:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_5551\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_5551]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_565 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_565\n.type SDL_PACKEDLAYOUT_565,%function\nSDL_PACKEDLAYOUT_565:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_565\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_565]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_8888 __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_8888\n.type SDL_PACKEDLAYOUT_8888,%function\nSDL_PACKEDLAYOUT_8888:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_8888]\n br x16\n");
static void *av2_ptr_SDL_PACKEDLAYOUT_NONE __attribute__((used));
asm(".global SDL_PACKEDLAYOUT_NONE\n.type SDL_PACKEDLAYOUT_NONE,%function\nSDL_PACKEDLAYOUT_NONE:\n adrp x16, av2_ptr_SDL_PACKEDLAYOUT_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDLAYOUT_NONE]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_ABGR __attribute__((used));
asm(".global SDL_PACKEDORDER_ABGR\n.type SDL_PACKEDORDER_ABGR,%function\nSDL_PACKEDORDER_ABGR:\n adrp x16, av2_ptr_SDL_PACKEDORDER_ABGR\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_ABGR]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_ARGB __attribute__((used));
asm(".global SDL_PACKEDORDER_ARGB\n.type SDL_PACKEDORDER_ARGB,%function\nSDL_PACKEDORDER_ARGB:\n adrp x16, av2_ptr_SDL_PACKEDORDER_ARGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_ARGB]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_BGRA __attribute__((used));
asm(".global SDL_PACKEDORDER_BGRA\n.type SDL_PACKEDORDER_BGRA,%function\nSDL_PACKEDORDER_BGRA:\n adrp x16, av2_ptr_SDL_PACKEDORDER_BGRA\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_BGRA]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_BGRX __attribute__((used));
asm(".global SDL_PACKEDORDER_BGRX\n.type SDL_PACKEDORDER_BGRX,%function\nSDL_PACKEDORDER_BGRX:\n adrp x16, av2_ptr_SDL_PACKEDORDER_BGRX\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_BGRX]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_NONE __attribute__((used));
asm(".global SDL_PACKEDORDER_NONE\n.type SDL_PACKEDORDER_NONE,%function\nSDL_PACKEDORDER_NONE:\n adrp x16, av2_ptr_SDL_PACKEDORDER_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_NONE]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_RGBA __attribute__((used));
asm(".global SDL_PACKEDORDER_RGBA\n.type SDL_PACKEDORDER_RGBA,%function\nSDL_PACKEDORDER_RGBA:\n adrp x16, av2_ptr_SDL_PACKEDORDER_RGBA\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_RGBA]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_RGBX __attribute__((used));
asm(".global SDL_PACKEDORDER_RGBX\n.type SDL_PACKEDORDER_RGBX,%function\nSDL_PACKEDORDER_RGBX:\n adrp x16, av2_ptr_SDL_PACKEDORDER_RGBX\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_RGBX]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_XBGR __attribute__((used));
asm(".global SDL_PACKEDORDER_XBGR\n.type SDL_PACKEDORDER_XBGR,%function\nSDL_PACKEDORDER_XBGR:\n adrp x16, av2_ptr_SDL_PACKEDORDER_XBGR\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_XBGR]\n br x16\n");
static void *av2_ptr_SDL_PACKEDORDER_XRGB __attribute__((used));
asm(".global SDL_PACKEDORDER_XRGB\n.type SDL_PACKEDORDER_XRGB,%function\nSDL_PACKEDORDER_XRGB:\n adrp x16, av2_ptr_SDL_PACKEDORDER_XRGB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PACKEDORDER_XRGB]\n br x16\n");
static void *av2_ptr_SDL_PATCHLEVEL __attribute__((used));
asm(".global SDL_PATCHLEVEL\n.type SDL_PATCHLEVEL,%function\nSDL_PATCHLEVEL:\n adrp x16, av2_ptr_SDL_PATCHLEVEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_PATCHLEVEL]\n br x16\n");
static void *av2_ptr_SDL_PEEKEVENT __attribute__((used));
asm(".global SDL_PEEKEVENT\n.type SDL_PEEKEVENT,%function\nSDL_PEEKEVENT:\n adrp x16, av2_ptr_SDL_PEEKEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_PEEKEVENT]\n br x16\n");
static void *av2_ptr_SDL_PIXELFLAG __attribute__((used));
asm(".global SDL_PIXELFLAG\n.type SDL_PIXELFLAG,%function\nSDL_PIXELFLAG:\n adrp x16, av2_ptr_SDL_PIXELFLAG\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFLAG]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ABGR1555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ABGR1555\n.type SDL_PIXELFORMAT_ABGR1555,%function\nSDL_PIXELFORMAT_ABGR1555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ABGR1555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ABGR1555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ABGR4444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ABGR4444\n.type SDL_PIXELFORMAT_ABGR4444,%function\nSDL_PIXELFORMAT_ABGR4444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ABGR4444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ABGR4444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ABGR8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ABGR8888\n.type SDL_PIXELFORMAT_ABGR8888,%function\nSDL_PIXELFORMAT_ABGR8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ABGR8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ABGR8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ARGB1555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ARGB1555\n.type SDL_PIXELFORMAT_ARGB1555,%function\nSDL_PIXELFORMAT_ARGB1555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ARGB1555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ARGB1555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ARGB2101010 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ARGB2101010\n.type SDL_PIXELFORMAT_ARGB2101010,%function\nSDL_PIXELFORMAT_ARGB2101010:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ARGB2101010\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ARGB2101010]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ARGB4444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ARGB4444\n.type SDL_PIXELFORMAT_ARGB4444,%function\nSDL_PIXELFORMAT_ARGB4444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ARGB4444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ARGB4444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_ARGB8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_ARGB8888\n.type SDL_PIXELFORMAT_ARGB8888,%function\nSDL_PIXELFORMAT_ARGB8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_ARGB8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_ARGB8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGR24 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGR24\n.type SDL_PIXELFORMAT_BGR24,%function\nSDL_PIXELFORMAT_BGR24:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGR24\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGR24]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGR444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGR444\n.type SDL_PIXELFORMAT_BGR444,%function\nSDL_PIXELFORMAT_BGR444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGR444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGR444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGR555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGR555\n.type SDL_PIXELFORMAT_BGR555,%function\nSDL_PIXELFORMAT_BGR555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGR555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGR555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGR565 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGR565\n.type SDL_PIXELFORMAT_BGR565,%function\nSDL_PIXELFORMAT_BGR565:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGR565\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGR565]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGR888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGR888\n.type SDL_PIXELFORMAT_BGR888,%function\nSDL_PIXELFORMAT_BGR888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGR888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGR888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGRA4444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGRA4444\n.type SDL_PIXELFORMAT_BGRA4444,%function\nSDL_PIXELFORMAT_BGRA4444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGRA4444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGRA4444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGRA5551 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGRA5551\n.type SDL_PIXELFORMAT_BGRA5551,%function\nSDL_PIXELFORMAT_BGRA5551:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGRA5551\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGRA5551]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGRA8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGRA8888\n.type SDL_PIXELFORMAT_BGRA8888,%function\nSDL_PIXELFORMAT_BGRA8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGRA8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGRA8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_BGRX8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_BGRX8888\n.type SDL_PIXELFORMAT_BGRX8888,%function\nSDL_PIXELFORMAT_BGRX8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_BGRX8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_BGRX8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_INDEX1LSB __attribute__((used));
asm(".global SDL_PIXELFORMAT_INDEX1LSB\n.type SDL_PIXELFORMAT_INDEX1LSB,%function\nSDL_PIXELFORMAT_INDEX1LSB:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_INDEX1LSB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_INDEX1LSB]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_INDEX1MSB __attribute__((used));
asm(".global SDL_PIXELFORMAT_INDEX1MSB\n.type SDL_PIXELFORMAT_INDEX1MSB,%function\nSDL_PIXELFORMAT_INDEX1MSB:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_INDEX1MSB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_INDEX1MSB]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_INDEX4LSB __attribute__((used));
asm(".global SDL_PIXELFORMAT_INDEX4LSB\n.type SDL_PIXELFORMAT_INDEX4LSB,%function\nSDL_PIXELFORMAT_INDEX4LSB:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_INDEX4LSB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_INDEX4LSB]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_INDEX4MSB __attribute__((used));
asm(".global SDL_PIXELFORMAT_INDEX4MSB\n.type SDL_PIXELFORMAT_INDEX4MSB,%function\nSDL_PIXELFORMAT_INDEX4MSB:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_INDEX4MSB\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_INDEX4MSB]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_INDEX8 __attribute__((used));
asm(".global SDL_PIXELFORMAT_INDEX8\n.type SDL_PIXELFORMAT_INDEX8,%function\nSDL_PIXELFORMAT_INDEX8:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_INDEX8\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_INDEX8]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_IYUV __attribute__((used));
asm(".global SDL_PIXELFORMAT_IYUV\n.type SDL_PIXELFORMAT_IYUV,%function\nSDL_PIXELFORMAT_IYUV:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_IYUV\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_IYUV]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB24 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB24\n.type SDL_PIXELFORMAT_RGB24,%function\nSDL_PIXELFORMAT_RGB24:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB24\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB24]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB332 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB332\n.type SDL_PIXELFORMAT_RGB332,%function\nSDL_PIXELFORMAT_RGB332:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB332\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB332]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB444\n.type SDL_PIXELFORMAT_RGB444,%function\nSDL_PIXELFORMAT_RGB444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB555\n.type SDL_PIXELFORMAT_RGB555,%function\nSDL_PIXELFORMAT_RGB555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB565 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB565\n.type SDL_PIXELFORMAT_RGB565,%function\nSDL_PIXELFORMAT_RGB565:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB565\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB565]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGB888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGB888\n.type SDL_PIXELFORMAT_RGB888,%function\nSDL_PIXELFORMAT_RGB888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGB888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGB888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGBA4444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGBA4444\n.type SDL_PIXELFORMAT_RGBA4444,%function\nSDL_PIXELFORMAT_RGBA4444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGBA4444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGBA4444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGBA5551 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGBA5551\n.type SDL_PIXELFORMAT_RGBA5551,%function\nSDL_PIXELFORMAT_RGBA5551:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGBA5551\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGBA5551]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGBA8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGBA8888\n.type SDL_PIXELFORMAT_RGBA8888,%function\nSDL_PIXELFORMAT_RGBA8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGBA8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGBA8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_RGBX8888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_RGBX8888\n.type SDL_PIXELFORMAT_RGBX8888,%function\nSDL_PIXELFORMAT_RGBX8888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_RGBX8888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_RGBX8888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_UNKNOWN __attribute__((used));
asm(".global SDL_PIXELFORMAT_UNKNOWN\n.type SDL_PIXELFORMAT_UNKNOWN,%function\nSDL_PIXELFORMAT_UNKNOWN:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_UYVY __attribute__((used));
asm(".global SDL_PIXELFORMAT_UYVY\n.type SDL_PIXELFORMAT_UYVY,%function\nSDL_PIXELFORMAT_UYVY:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_UYVY\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_UYVY]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XBGR1555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XBGR1555\n.type SDL_PIXELFORMAT_XBGR1555,%function\nSDL_PIXELFORMAT_XBGR1555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XBGR1555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XBGR1555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XBGR444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XBGR444\n.type SDL_PIXELFORMAT_XBGR444,%function\nSDL_PIXELFORMAT_XBGR444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XBGR444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XBGR444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XBGR888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XBGR888\n.type SDL_PIXELFORMAT_XBGR888,%function\nSDL_PIXELFORMAT_XBGR888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XBGR888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XBGR888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XRGB1555 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XRGB1555\n.type SDL_PIXELFORMAT_XRGB1555,%function\nSDL_PIXELFORMAT_XRGB1555:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XRGB1555\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XRGB1555]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XRGB444 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XRGB444\n.type SDL_PIXELFORMAT_XRGB444,%function\nSDL_PIXELFORMAT_XRGB444:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XRGB444\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XRGB444]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_XRGB888 __attribute__((used));
asm(".global SDL_PIXELFORMAT_XRGB888\n.type SDL_PIXELFORMAT_XRGB888,%function\nSDL_PIXELFORMAT_XRGB888:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_XRGB888\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_XRGB888]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_YUY2 __attribute__((used));
asm(".global SDL_PIXELFORMAT_YUY2\n.type SDL_PIXELFORMAT_YUY2,%function\nSDL_PIXELFORMAT_YUY2:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_YUY2\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_YUY2]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_YV12 __attribute__((used));
asm(".global SDL_PIXELFORMAT_YV12\n.type SDL_PIXELFORMAT_YV12,%function\nSDL_PIXELFORMAT_YV12:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_YV12\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_YV12]\n br x16\n");
static void *av2_ptr_SDL_PIXELFORMAT_YVYU __attribute__((used));
asm(".global SDL_PIXELFORMAT_YVYU\n.type SDL_PIXELFORMAT_YVYU,%function\nSDL_PIXELFORMAT_YVYU:\n adrp x16, av2_ptr_SDL_PIXELFORMAT_YVYU\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELFORMAT_YVYU]\n br x16\n");
static void *av2_ptr_SDL_PIXELLAYOUT __attribute__((used));
asm(".global SDL_PIXELLAYOUT\n.type SDL_PIXELLAYOUT,%function\nSDL_PIXELLAYOUT:\n adrp x16, av2_ptr_SDL_PIXELLAYOUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELLAYOUT]\n br x16\n");
static void *av2_ptr_SDL_PIXELORDER __attribute__((used));
asm(".global SDL_PIXELORDER\n.type SDL_PIXELORDER,%function\nSDL_PIXELORDER:\n adrp x16, av2_ptr_SDL_PIXELORDER\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELORDER]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE __attribute__((used));
asm(".global SDL_PIXELTYPE\n.type SDL_PIXELTYPE,%function\nSDL_PIXELTYPE:\n adrp x16, av2_ptr_SDL_PIXELTYPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_ARRAYF16 __attribute__((used));
asm(".global SDL_PIXELTYPE_ARRAYF16\n.type SDL_PIXELTYPE_ARRAYF16,%function\nSDL_PIXELTYPE_ARRAYF16:\n adrp x16, av2_ptr_SDL_PIXELTYPE_ARRAYF16\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_ARRAYF16]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_ARRAYF32 __attribute__((used));
asm(".global SDL_PIXELTYPE_ARRAYF32\n.type SDL_PIXELTYPE_ARRAYF32,%function\nSDL_PIXELTYPE_ARRAYF32:\n adrp x16, av2_ptr_SDL_PIXELTYPE_ARRAYF32\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_ARRAYF32]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_ARRAYU16 __attribute__((used));
asm(".global SDL_PIXELTYPE_ARRAYU16\n.type SDL_PIXELTYPE_ARRAYU16,%function\nSDL_PIXELTYPE_ARRAYU16:\n adrp x16, av2_ptr_SDL_PIXELTYPE_ARRAYU16\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_ARRAYU16]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_ARRAYU32 __attribute__((used));
asm(".global SDL_PIXELTYPE_ARRAYU32\n.type SDL_PIXELTYPE_ARRAYU32,%function\nSDL_PIXELTYPE_ARRAYU32:\n adrp x16, av2_ptr_SDL_PIXELTYPE_ARRAYU32\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_ARRAYU32]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_ARRAYU8 __attribute__((used));
asm(".global SDL_PIXELTYPE_ARRAYU8\n.type SDL_PIXELTYPE_ARRAYU8,%function\nSDL_PIXELTYPE_ARRAYU8:\n adrp x16, av2_ptr_SDL_PIXELTYPE_ARRAYU8\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_ARRAYU8]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_INDEX1 __attribute__((used));
asm(".global SDL_PIXELTYPE_INDEX1\n.type SDL_PIXELTYPE_INDEX1,%function\nSDL_PIXELTYPE_INDEX1:\n adrp x16, av2_ptr_SDL_PIXELTYPE_INDEX1\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_INDEX1]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_INDEX4 __attribute__((used));
asm(".global SDL_PIXELTYPE_INDEX4\n.type SDL_PIXELTYPE_INDEX4,%function\nSDL_PIXELTYPE_INDEX4:\n adrp x16, av2_ptr_SDL_PIXELTYPE_INDEX4\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_INDEX4]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_INDEX8 __attribute__((used));
asm(".global SDL_PIXELTYPE_INDEX8\n.type SDL_PIXELTYPE_INDEX8,%function\nSDL_PIXELTYPE_INDEX8:\n adrp x16, av2_ptr_SDL_PIXELTYPE_INDEX8\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_INDEX8]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_PACKED16 __attribute__((used));
asm(".global SDL_PIXELTYPE_PACKED16\n.type SDL_PIXELTYPE_PACKED16,%function\nSDL_PIXELTYPE_PACKED16:\n adrp x16, av2_ptr_SDL_PIXELTYPE_PACKED16\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_PACKED16]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_PACKED32 __attribute__((used));
asm(".global SDL_PIXELTYPE_PACKED32\n.type SDL_PIXELTYPE_PACKED32,%function\nSDL_PIXELTYPE_PACKED32:\n adrp x16, av2_ptr_SDL_PIXELTYPE_PACKED32\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_PACKED32]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_PACKED8 __attribute__((used));
asm(".global SDL_PIXELTYPE_PACKED8\n.type SDL_PIXELTYPE_PACKED8,%function\nSDL_PIXELTYPE_PACKED8:\n adrp x16, av2_ptr_SDL_PIXELTYPE_PACKED8\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_PACKED8]\n br x16\n");
static void *av2_ptr_SDL_PIXELTYPE_UNKNOWN __attribute__((used));
asm(".global SDL_PIXELTYPE_UNKNOWN\n.type SDL_PIXELTYPE_UNKNOWN,%function\nSDL_PIXELTYPE_UNKNOWN:\n adrp x16, av2_ptr_SDL_PIXELTYPE_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_PIXELTYPE_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_POLLSENTINEL __attribute__((used));
asm(".global SDL_POLLSENTINEL\n.type SDL_POLLSENTINEL,%function\nSDL_POLLSENTINEL:\n adrp x16, av2_ptr_SDL_POLLSENTINEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_POLLSENTINEL]\n br x16\n");
static void *av2_ptr_SDL_POWERSTATE_CHARGED __attribute__((used));
asm(".global SDL_POWERSTATE_CHARGED\n.type SDL_POWERSTATE_CHARGED,%function\nSDL_POWERSTATE_CHARGED:\n adrp x16, av2_ptr_SDL_POWERSTATE_CHARGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_POWERSTATE_CHARGED]\n br x16\n");
static void *av2_ptr_SDL_POWERSTATE_CHARGING __attribute__((used));
asm(".global SDL_POWERSTATE_CHARGING\n.type SDL_POWERSTATE_CHARGING,%function\nSDL_POWERSTATE_CHARGING:\n adrp x16, av2_ptr_SDL_POWERSTATE_CHARGING\n ldr x16, [x16, :lo12:av2_ptr_SDL_POWERSTATE_CHARGING]\n br x16\n");
static void *av2_ptr_SDL_POWERSTATE_NO_BATTERY __attribute__((used));
asm(".global SDL_POWERSTATE_NO_BATTERY\n.type SDL_POWERSTATE_NO_BATTERY,%function\nSDL_POWERSTATE_NO_BATTERY:\n adrp x16, av2_ptr_SDL_POWERSTATE_NO_BATTERY\n ldr x16, [x16, :lo12:av2_ptr_SDL_POWERSTATE_NO_BATTERY]\n br x16\n");
static void *av2_ptr_SDL_POWERSTATE_ON_BATTERY __attribute__((used));
asm(".global SDL_POWERSTATE_ON_BATTERY\n.type SDL_POWERSTATE_ON_BATTERY,%function\nSDL_POWERSTATE_ON_BATTERY:\n adrp x16, av2_ptr_SDL_POWERSTATE_ON_BATTERY\n ldr x16, [x16, :lo12:av2_ptr_SDL_POWERSTATE_ON_BATTERY]\n br x16\n");
static void *av2_ptr_SDL_POWERSTATE_UNKNOWN __attribute__((used));
asm(".global SDL_POWERSTATE_UNKNOWN\n.type SDL_POWERSTATE_UNKNOWN,%function\nSDL_POWERSTATE_UNKNOWN:\n adrp x16, av2_ptr_SDL_POWERSTATE_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_POWERSTATE_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_PREALLOC __attribute__((used));
asm(".global SDL_PREALLOC\n.type SDL_PREALLOC,%function\nSDL_PREALLOC:\n adrp x16, av2_ptr_SDL_PREALLOC\n ldr x16, [x16, :lo12:av2_ptr_SDL_PREALLOC]\n br x16\n");
static void *av2_ptr_SDL_PRESSED __attribute__((used));
asm(".global SDL_PRESSED\n.type SDL_PRESSED,%function\nSDL_PRESSED:\n adrp x16, av2_ptr_SDL_PRESSED\n ldr x16, [x16, :lo12:av2_ptr_SDL_PRESSED]\n br x16\n");
static void *av2_ptr_SDL_PackedLayout __attribute__((used));
asm(".global SDL_PackedLayout\n.type SDL_PackedLayout,%function\nSDL_PackedLayout:\n adrp x16, av2_ptr_SDL_PackedLayout\n ldr x16, [x16, :lo12:av2_ptr_SDL_PackedLayout]\n br x16\n");
static void *av2_ptr_SDL_PackedOrder __attribute__((used));
asm(".global SDL_PackedOrder\n.type SDL_PackedOrder,%function\nSDL_PackedOrder:\n adrp x16, av2_ptr_SDL_PackedOrder\n ldr x16, [x16, :lo12:av2_ptr_SDL_PackedOrder]\n br x16\n");
static void *av2_ptr_SDL_Palette __attribute__((used));
asm(".global SDL_Palette\n.type SDL_Palette,%function\nSDL_Palette:\n adrp x16, av2_ptr_SDL_Palette\n ldr x16, [x16, :lo12:av2_ptr_SDL_Palette]\n br x16\n");
static void *av2_ptr_SDL_PauseAudio __attribute__((used));
asm(".global SDL_PauseAudio\n.type SDL_PauseAudio,%function\nSDL_PauseAudio:\n adrp x16, av2_ptr_SDL_PauseAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_PauseAudio]\n br x16\n");
static void *av2_ptr_SDL_PauseAudioDevice __attribute__((used));
asm(".global SDL_PauseAudioDevice\n.type SDL_PauseAudioDevice,%function\nSDL_PauseAudioDevice:\n adrp x16, av2_ptr_SDL_PauseAudioDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_PauseAudioDevice]\n br x16\n");
static void *av2_ptr_SDL_PeepEvents __attribute__((used));
asm(".global SDL_PeepEvents\n.type SDL_PeepEvents,%function\nSDL_PeepEvents:\n adrp x16, av2_ptr_SDL_PeepEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_PeepEvents]\n br x16\n");
static void *av2_ptr_SDL_PixelFormat __attribute__((used));
asm(".global SDL_PixelFormat\n.type SDL_PixelFormat,%function\nSDL_PixelFormat:\n adrp x16, av2_ptr_SDL_PixelFormat\n ldr x16, [x16, :lo12:av2_ptr_SDL_PixelFormat]\n br x16\n");
static void *av2_ptr_SDL_PixelFormatEnumToMasks __attribute__((used));
asm(".global SDL_PixelFormatEnumToMasks\n.type SDL_PixelFormatEnumToMasks,%function\nSDL_PixelFormatEnumToMasks:\n adrp x16, av2_ptr_SDL_PixelFormatEnumToMasks\n ldr x16, [x16, :lo12:av2_ptr_SDL_PixelFormatEnumToMasks]\n br x16\n");
static void *av2_ptr_SDL_PixelType __attribute__((used));
asm(".global SDL_PixelType\n.type SDL_PixelType,%function\nSDL_PixelType:\n adrp x16, av2_ptr_SDL_PixelType\n ldr x16, [x16, :lo12:av2_ptr_SDL_PixelType]\n br x16\n");
static void *av2_ptr_SDL_Point __attribute__((used));
asm(".global SDL_Point\n.type SDL_Point,%function\nSDL_Point:\n adrp x16, av2_ptr_SDL_Point\n ldr x16, [x16, :lo12:av2_ptr_SDL_Point]\n br x16\n");
static void *av2_ptr_SDL_PointInRect __attribute__((used));
asm(".global SDL_PointInRect\n.type SDL_PointInRect,%function\nSDL_PointInRect:\n adrp x16, av2_ptr_SDL_PointInRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_PointInRect]\n br x16\n");
static void *av2_ptr_SDL_PollEvent __attribute__((used));
asm(".global SDL_PollEvent\n.type SDL_PollEvent,%function\nSDL_PollEvent:\n adrp x16, av2_ptr_SDL_PollEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_PollEvent]\n br x16\n");
static void *av2_ptr_SDL_PowerState __attribute__((used));
asm(".global SDL_PowerState\n.type SDL_PowerState,%function\nSDL_PowerState:\n adrp x16, av2_ptr_SDL_PowerState\n ldr x16, [x16, :lo12:av2_ptr_SDL_PowerState]\n br x16\n");
static void *av2_ptr_SDL_PremultiplyAlpha __attribute__((used));
asm(".global SDL_PremultiplyAlpha\n.type SDL_PremultiplyAlpha,%function\nSDL_PremultiplyAlpha:\n adrp x16, av2_ptr_SDL_PremultiplyAlpha\n ldr x16, [x16, :lo12:av2_ptr_SDL_PremultiplyAlpha]\n br x16\n");
static void *av2_ptr_SDL_PumpEvents __attribute__((used));
asm(".global SDL_PumpEvents\n.type SDL_PumpEvents,%function\nSDL_PumpEvents:\n adrp x16, av2_ptr_SDL_PumpEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_PumpEvents]\n br x16\n");
static void *av2_ptr_SDL_PushEvent __attribute__((used));
asm(".global SDL_PushEvent\n.type SDL_PushEvent,%function\nSDL_PushEvent:\n adrp x16, av2_ptr_SDL_PushEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_PushEvent]\n br x16\n");
static void *av2_ptr_SDL_QUERY __attribute__((used));
asm(".global SDL_QUERY\n.type SDL_QUERY,%function\nSDL_QUERY:\n adrp x16, av2_ptr_SDL_QUERY\n ldr x16, [x16, :lo12:av2_ptr_SDL_QUERY]\n br x16\n");
static void *av2_ptr_SDL_QUIT __attribute__((used));
asm(".global SDL_QUIT\n.type SDL_QUIT,%function\nSDL_QUIT:\n adrp x16, av2_ptr_SDL_QUIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_QUIT]\n br x16\n");
static void *av2_ptr_SDL_QueryTexture __attribute__((used));
asm(".global SDL_QueryTexture\n.type SDL_QueryTexture,%function\nSDL_QueryTexture:\n adrp x16, av2_ptr_SDL_QueryTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_QueryTexture]\n br x16\n");
static void *av2_ptr_SDL_QueueAudio __attribute__((used));
asm(".global SDL_QueueAudio\n.type SDL_QueueAudio,%function\nSDL_QueueAudio:\n adrp x16, av2_ptr_SDL_QueueAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_QueueAudio]\n br x16\n");
static void *av2_ptr_SDL_Quit __attribute__((used));
asm(".global SDL_Quit\n.type SDL_Quit,%function\nSDL_Quit:\n adrp x16, av2_ptr_SDL_Quit\n ldr x16, [x16, :lo12:av2_ptr_SDL_Quit]\n br x16\n");
static void *av2_ptr_SDL_QuitEvent __attribute__((used));
asm(".global SDL_QuitEvent\n.type SDL_QuitEvent,%function\nSDL_QuitEvent:\n adrp x16, av2_ptr_SDL_QuitEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_QuitEvent]\n br x16\n");
static void *av2_ptr_SDL_QuitSubSystem __attribute__((used));
asm(".global SDL_QuitSubSystem\n.type SDL_QuitSubSystem,%function\nSDL_QuitSubSystem:\n adrp x16, av2_ptr_SDL_QuitSubSystem\n ldr x16, [x16, :lo12:av2_ptr_SDL_QuitSubSystem]\n br x16\n");
static void *av2_ptr_SDL_RELEASED __attribute__((used));
asm(".global SDL_RELEASED\n.type SDL_RELEASED,%function\nSDL_RELEASED:\n adrp x16, av2_ptr_SDL_RELEASED\n ldr x16, [x16, :lo12:av2_ptr_SDL_RELEASED]\n br x16\n");
static void *av2_ptr_SDL_RENDERER_ACCELERATED __attribute__((used));
asm(".global SDL_RENDERER_ACCELERATED\n.type SDL_RENDERER_ACCELERATED,%function\nSDL_RENDERER_ACCELERATED:\n adrp x16, av2_ptr_SDL_RENDERER_ACCELERATED\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDERER_ACCELERATED]\n br x16\n");
static void *av2_ptr_SDL_RENDERER_PRESENTVSYNC __attribute__((used));
asm(".global SDL_RENDERER_PRESENTVSYNC\n.type SDL_RENDERER_PRESENTVSYNC,%function\nSDL_RENDERER_PRESENTVSYNC:\n adrp x16, av2_ptr_SDL_RENDERER_PRESENTVSYNC\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDERER_PRESENTVSYNC]\n br x16\n");
static void *av2_ptr_SDL_RENDERER_SOFTWARE __attribute__((used));
asm(".global SDL_RENDERER_SOFTWARE\n.type SDL_RENDERER_SOFTWARE,%function\nSDL_RENDERER_SOFTWARE:\n adrp x16, av2_ptr_SDL_RENDERER_SOFTWARE\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDERER_SOFTWARE]\n br x16\n");
static void *av2_ptr_SDL_RENDERER_TARGETTEXTURE __attribute__((used));
asm(".global SDL_RENDERER_TARGETTEXTURE\n.type SDL_RENDERER_TARGETTEXTURE,%function\nSDL_RENDERER_TARGETTEXTURE:\n adrp x16, av2_ptr_SDL_RENDERER_TARGETTEXTURE\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDERER_TARGETTEXTURE]\n br x16\n");
static void *av2_ptr_SDL_RENDER_DEVICE_RESET __attribute__((used));
asm(".global SDL_RENDER_DEVICE_RESET\n.type SDL_RENDER_DEVICE_RESET,%function\nSDL_RENDER_DEVICE_RESET:\n adrp x16, av2_ptr_SDL_RENDER_DEVICE_RESET\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDER_DEVICE_RESET]\n br x16\n");
static void *av2_ptr_SDL_RENDER_TARGETS_RESET __attribute__((used));
asm(".global SDL_RENDER_TARGETS_RESET\n.type SDL_RENDER_TARGETS_RESET,%function\nSDL_RENDER_TARGETS_RESET:\n adrp x16, av2_ptr_SDL_RENDER_TARGETS_RESET\n ldr x16, [x16, :lo12:av2_ptr_SDL_RENDER_TARGETS_RESET]\n br x16\n");
static void *av2_ptr_SDL_RLEACCEL __attribute__((used));
asm(".global SDL_RLEACCEL\n.type SDL_RLEACCEL,%function\nSDL_RLEACCEL:\n adrp x16, av2_ptr_SDL_RLEACCEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_RLEACCEL]\n br x16\n");
static void *av2_ptr_SDL_RWFromConstMem __attribute__((used));
asm(".global SDL_RWFromConstMem\n.type SDL_RWFromConstMem,%function\nSDL_RWFromConstMem:\n adrp x16, av2_ptr_SDL_RWFromConstMem\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWFromConstMem]\n br x16\n");
static void *av2_ptr_SDL_RWFromFP __attribute__((used));
asm(".global SDL_RWFromFP\n.type SDL_RWFromFP,%function\nSDL_RWFromFP:\n adrp x16, av2_ptr_SDL_RWFromFP\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWFromFP]\n br x16\n");
static void *av2_ptr_SDL_RWFromFile __attribute__((used));
asm(".global SDL_RWFromFile\n.type SDL_RWFromFile,%function\nSDL_RWFromFile:\n adrp x16, av2_ptr_SDL_RWFromFile\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWFromFile]\n br x16\n");
static void *av2_ptr_SDL_RWFromMem __attribute__((used));
asm(".global SDL_RWFromMem\n.type SDL_RWFromMem,%function\nSDL_RWFromMem:\n adrp x16, av2_ptr_SDL_RWFromMem\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWFromMem]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_JNIFILE __attribute__((used));
asm(".global SDL_RWOPS_JNIFILE\n.type SDL_RWOPS_JNIFILE,%function\nSDL_RWOPS_JNIFILE:\n adrp x16, av2_ptr_SDL_RWOPS_JNIFILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_JNIFILE]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_MEMORY __attribute__((used));
asm(".global SDL_RWOPS_MEMORY\n.type SDL_RWOPS_MEMORY,%function\nSDL_RWOPS_MEMORY:\n adrp x16, av2_ptr_SDL_RWOPS_MEMORY\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_MEMORY]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_MEMORY_RO __attribute__((used));
asm(".global SDL_RWOPS_MEMORY_RO\n.type SDL_RWOPS_MEMORY_RO,%function\nSDL_RWOPS_MEMORY_RO:\n adrp x16, av2_ptr_SDL_RWOPS_MEMORY_RO\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_MEMORY_RO]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_STDFILE __attribute__((used));
asm(".global SDL_RWOPS_STDFILE\n.type SDL_RWOPS_STDFILE,%function\nSDL_RWOPS_STDFILE:\n adrp x16, av2_ptr_SDL_RWOPS_STDFILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_STDFILE]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_UNKNOWN __attribute__((used));
asm(".global SDL_RWOPS_UNKNOWN\n.type SDL_RWOPS_UNKNOWN,%function\nSDL_RWOPS_UNKNOWN:\n adrp x16, av2_ptr_SDL_RWOPS_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_RWOPS_WINFILE __attribute__((used));
asm(".global SDL_RWOPS_WINFILE\n.type SDL_RWOPS_WINFILE,%function\nSDL_RWOPS_WINFILE:\n adrp x16, av2_ptr_SDL_RWOPS_WINFILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWOPS_WINFILE]\n br x16\n");
static void *av2_ptr_SDL_RWclose __attribute__((used));
asm(".global SDL_RWclose\n.type SDL_RWclose,%function\nSDL_RWclose:\n adrp x16, av2_ptr_SDL_RWclose\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWclose]\n br x16\n");
static void *av2_ptr_SDL_RWops __attribute__((used));
asm(".global SDL_RWops\n.type SDL_RWops,%function\nSDL_RWops:\n adrp x16, av2_ptr_SDL_RWops\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWops]\n br x16\n");
static void *av2_ptr_SDL_RWread __attribute__((used));
asm(".global SDL_RWread\n.type SDL_RWread,%function\nSDL_RWread:\n adrp x16, av2_ptr_SDL_RWread\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWread]\n br x16\n");
static void *av2_ptr_SDL_RWseek __attribute__((used));
asm(".global SDL_RWseek\n.type SDL_RWseek,%function\nSDL_RWseek:\n adrp x16, av2_ptr_SDL_RWseek\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWseek]\n br x16\n");
static void *av2_ptr_SDL_RWsize __attribute__((used));
asm(".global SDL_RWsize\n.type SDL_RWsize,%function\nSDL_RWsize:\n adrp x16, av2_ptr_SDL_RWsize\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWsize]\n br x16\n");
static void *av2_ptr_SDL_RWtell __attribute__((used));
asm(".global SDL_RWtell\n.type SDL_RWtell,%function\nSDL_RWtell:\n adrp x16, av2_ptr_SDL_RWtell\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWtell]\n br x16\n");
static void *av2_ptr_SDL_RWwrite __attribute__((used));
asm(".global SDL_RWwrite\n.type SDL_RWwrite,%function\nSDL_RWwrite:\n adrp x16, av2_ptr_SDL_RWwrite\n ldr x16, [x16, :lo12:av2_ptr_SDL_RWwrite]\n br x16\n");
static void *av2_ptr_SDL_RaiseWindow __attribute__((used));
asm(".global SDL_RaiseWindow\n.type SDL_RaiseWindow,%function\nSDL_RaiseWindow:\n adrp x16, av2_ptr_SDL_RaiseWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_RaiseWindow]\n br x16\n");
static void *av2_ptr_SDL_ReadBE16 __attribute__((used));
asm(".global SDL_ReadBE16\n.type SDL_ReadBE16,%function\nSDL_ReadBE16:\n adrp x16, av2_ptr_SDL_ReadBE16\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadBE16]\n br x16\n");
static void *av2_ptr_SDL_ReadBE32 __attribute__((used));
asm(".global SDL_ReadBE32\n.type SDL_ReadBE32,%function\nSDL_ReadBE32:\n adrp x16, av2_ptr_SDL_ReadBE32\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadBE32]\n br x16\n");
static void *av2_ptr_SDL_ReadBE64 __attribute__((used));
asm(".global SDL_ReadBE64\n.type SDL_ReadBE64,%function\nSDL_ReadBE64:\n adrp x16, av2_ptr_SDL_ReadBE64\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadBE64]\n br x16\n");
static void *av2_ptr_SDL_ReadLE16 __attribute__((used));
asm(".global SDL_ReadLE16\n.type SDL_ReadLE16,%function\nSDL_ReadLE16:\n adrp x16, av2_ptr_SDL_ReadLE16\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadLE16]\n br x16\n");
static void *av2_ptr_SDL_ReadLE32 __attribute__((used));
asm(".global SDL_ReadLE32\n.type SDL_ReadLE32,%function\nSDL_ReadLE32:\n adrp x16, av2_ptr_SDL_ReadLE32\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadLE32]\n br x16\n");
static void *av2_ptr_SDL_ReadLE64 __attribute__((used));
asm(".global SDL_ReadLE64\n.type SDL_ReadLE64,%function\nSDL_ReadLE64:\n adrp x16, av2_ptr_SDL_ReadLE64\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadLE64]\n br x16\n");
static void *av2_ptr_SDL_ReadU8 __attribute__((used));
asm(".global SDL_ReadU8\n.type SDL_ReadU8,%function\nSDL_ReadU8:\n adrp x16, av2_ptr_SDL_ReadU8\n ldr x16, [x16, :lo12:av2_ptr_SDL_ReadU8]\n br x16\n");
static void *av2_ptr_SDL_Rect __attribute__((used));
asm(".global SDL_Rect\n.type SDL_Rect,%function\nSDL_Rect:\n adrp x16, av2_ptr_SDL_Rect\n ldr x16, [x16, :lo12:av2_ptr_SDL_Rect]\n br x16\n");
static void *av2_ptr_SDL_RectEmpty __attribute__((used));
asm(".global SDL_RectEmpty\n.type SDL_RectEmpty,%function\nSDL_RectEmpty:\n adrp x16, av2_ptr_SDL_RectEmpty\n ldr x16, [x16, :lo12:av2_ptr_SDL_RectEmpty]\n br x16\n");
static void *av2_ptr_SDL_RectEquals __attribute__((used));
asm(".global SDL_RectEquals\n.type SDL_RectEquals,%function\nSDL_RectEquals:\n adrp x16, av2_ptr_SDL_RectEquals\n ldr x16, [x16, :lo12:av2_ptr_SDL_RectEquals]\n br x16\n");
static void *av2_ptr_SDL_RegisterEvents __attribute__((used));
asm(".global SDL_RegisterEvents\n.type SDL_RegisterEvents,%function\nSDL_RegisterEvents:\n adrp x16, av2_ptr_SDL_RegisterEvents\n ldr x16, [x16, :lo12:av2_ptr_SDL_RegisterEvents]\n br x16\n");
static void *av2_ptr_SDL_RemoveTimer __attribute__((used));
asm(".global SDL_RemoveTimer\n.type SDL_RemoveTimer,%function\nSDL_RemoveTimer:\n adrp x16, av2_ptr_SDL_RemoveTimer\n ldr x16, [x16, :lo12:av2_ptr_SDL_RemoveTimer]\n br x16\n");
static void *av2_ptr_SDL_RenderClear __attribute__((used));
asm(".global SDL_RenderClear\n.type SDL_RenderClear,%function\nSDL_RenderClear:\n adrp x16, av2_ptr_SDL_RenderClear\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderClear]\n br x16\n");
static void *av2_ptr_SDL_RenderCopy __attribute__((used));
asm(".global SDL_RenderCopy\n.type SDL_RenderCopy,%function\nSDL_RenderCopy:\n adrp x16, av2_ptr_SDL_RenderCopy\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderCopy]\n br x16\n");
static void *av2_ptr_SDL_RenderCopyEx __attribute__((used));
asm(".global SDL_RenderCopyEx\n.type SDL_RenderCopyEx,%function\nSDL_RenderCopyEx:\n adrp x16, av2_ptr_SDL_RenderCopyEx\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderCopyEx]\n br x16\n");
static void *av2_ptr_SDL_RenderCopyExF __attribute__((used));
asm(".global SDL_RenderCopyExF\n.type SDL_RenderCopyExF,%function\nSDL_RenderCopyExF:\n adrp x16, av2_ptr_SDL_RenderCopyExF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderCopyExF]\n br x16\n");
static void *av2_ptr_SDL_RenderCopyF __attribute__((used));
asm(".global SDL_RenderCopyF\n.type SDL_RenderCopyF,%function\nSDL_RenderCopyF:\n adrp x16, av2_ptr_SDL_RenderCopyF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderCopyF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawLine __attribute__((used));
asm(".global SDL_RenderDrawLine\n.type SDL_RenderDrawLine,%function\nSDL_RenderDrawLine:\n adrp x16, av2_ptr_SDL_RenderDrawLine\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawLine]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawLineF __attribute__((used));
asm(".global SDL_RenderDrawLineF\n.type SDL_RenderDrawLineF,%function\nSDL_RenderDrawLineF:\n adrp x16, av2_ptr_SDL_RenderDrawLineF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawLineF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawLines __attribute__((used));
asm(".global SDL_RenderDrawLines\n.type SDL_RenderDrawLines,%function\nSDL_RenderDrawLines:\n adrp x16, av2_ptr_SDL_RenderDrawLines\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawLines]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawLinesF __attribute__((used));
asm(".global SDL_RenderDrawLinesF\n.type SDL_RenderDrawLinesF,%function\nSDL_RenderDrawLinesF:\n adrp x16, av2_ptr_SDL_RenderDrawLinesF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawLinesF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawPoint __attribute__((used));
asm(".global SDL_RenderDrawPoint\n.type SDL_RenderDrawPoint,%function\nSDL_RenderDrawPoint:\n adrp x16, av2_ptr_SDL_RenderDrawPoint\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawPoint]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawPointF __attribute__((used));
asm(".global SDL_RenderDrawPointF\n.type SDL_RenderDrawPointF,%function\nSDL_RenderDrawPointF:\n adrp x16, av2_ptr_SDL_RenderDrawPointF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawPointF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawPoints __attribute__((used));
asm(".global SDL_RenderDrawPoints\n.type SDL_RenderDrawPoints,%function\nSDL_RenderDrawPoints:\n adrp x16, av2_ptr_SDL_RenderDrawPoints\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawPoints]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawPointsF __attribute__((used));
asm(".global SDL_RenderDrawPointsF\n.type SDL_RenderDrawPointsF,%function\nSDL_RenderDrawPointsF:\n adrp x16, av2_ptr_SDL_RenderDrawPointsF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawPointsF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawRect __attribute__((used));
asm(".global SDL_RenderDrawRect\n.type SDL_RenderDrawRect,%function\nSDL_RenderDrawRect:\n adrp x16, av2_ptr_SDL_RenderDrawRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawRect]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawRectF __attribute__((used));
asm(".global SDL_RenderDrawRectF\n.type SDL_RenderDrawRectF,%function\nSDL_RenderDrawRectF:\n adrp x16, av2_ptr_SDL_RenderDrawRectF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawRectF]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawRects __attribute__((used));
asm(".global SDL_RenderDrawRects\n.type SDL_RenderDrawRects,%function\nSDL_RenderDrawRects:\n adrp x16, av2_ptr_SDL_RenderDrawRects\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawRects]\n br x16\n");
static void *av2_ptr_SDL_RenderDrawRectsF __attribute__((used));
asm(".global SDL_RenderDrawRectsF\n.type SDL_RenderDrawRectsF,%function\nSDL_RenderDrawRectsF:\n adrp x16, av2_ptr_SDL_RenderDrawRectsF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderDrawRectsF]\n br x16\n");
static void *av2_ptr_SDL_RenderFillRect __attribute__((used));
asm(".global SDL_RenderFillRect\n.type SDL_RenderFillRect,%function\nSDL_RenderFillRect:\n adrp x16, av2_ptr_SDL_RenderFillRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderFillRect]\n br x16\n");
static void *av2_ptr_SDL_RenderFillRectF __attribute__((used));
asm(".global SDL_RenderFillRectF\n.type SDL_RenderFillRectF,%function\nSDL_RenderFillRectF:\n adrp x16, av2_ptr_SDL_RenderFillRectF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderFillRectF]\n br x16\n");
static void *av2_ptr_SDL_RenderFillRects __attribute__((used));
asm(".global SDL_RenderFillRects\n.type SDL_RenderFillRects,%function\nSDL_RenderFillRects:\n adrp x16, av2_ptr_SDL_RenderFillRects\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderFillRects]\n br x16\n");
static void *av2_ptr_SDL_RenderFillRectsF __attribute__((used));
asm(".global SDL_RenderFillRectsF\n.type SDL_RenderFillRectsF,%function\nSDL_RenderFillRectsF:\n adrp x16, av2_ptr_SDL_RenderFillRectsF\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderFillRectsF]\n br x16\n");
static void *av2_ptr_SDL_RenderFlush __attribute__((used));
asm(".global SDL_RenderFlush\n.type SDL_RenderFlush,%function\nSDL_RenderFlush:\n adrp x16, av2_ptr_SDL_RenderFlush\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderFlush]\n br x16\n");
static void *av2_ptr_SDL_RenderGeometry __attribute__((used));
asm(".global SDL_RenderGeometry\n.type SDL_RenderGeometry,%function\nSDL_RenderGeometry:\n adrp x16, av2_ptr_SDL_RenderGeometry\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGeometry]\n br x16\n");
static void *av2_ptr_SDL_RenderGeometryRaw __attribute__((used));
asm(".global SDL_RenderGeometryRaw\n.type SDL_RenderGeometryRaw,%function\nSDL_RenderGeometryRaw:\n adrp x16, av2_ptr_SDL_RenderGeometryRaw\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGeometryRaw]\n br x16\n");
static void *av2_ptr_SDL_RenderGetClipRect __attribute__((used));
asm(".global SDL_RenderGetClipRect\n.type SDL_RenderGetClipRect,%function\nSDL_RenderGetClipRect:\n adrp x16, av2_ptr_SDL_RenderGetClipRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetClipRect]\n br x16\n");
static void *av2_ptr_SDL_RenderGetD3D11Device __attribute__((used));
asm(".global SDL_RenderGetD3D11Device\n.type SDL_RenderGetD3D11Device,%function\nSDL_RenderGetD3D11Device:\n adrp x16, av2_ptr_SDL_RenderGetD3D11Device\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetD3D11Device]\n br x16\n");
static void *av2_ptr_SDL_RenderGetD3D9Device __attribute__((used));
asm(".global SDL_RenderGetD3D9Device\n.type SDL_RenderGetD3D9Device,%function\nSDL_RenderGetD3D9Device:\n adrp x16, av2_ptr_SDL_RenderGetD3D9Device\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetD3D9Device]\n br x16\n");
static void *av2_ptr_SDL_RenderGetLogicalSize __attribute__((used));
asm(".global SDL_RenderGetLogicalSize\n.type SDL_RenderGetLogicalSize,%function\nSDL_RenderGetLogicalSize:\n adrp x16, av2_ptr_SDL_RenderGetLogicalSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetLogicalSize]\n br x16\n");
static void *av2_ptr_SDL_RenderGetMetalCommandEncoder __attribute__((used));
asm(".global SDL_RenderGetMetalCommandEncoder\n.type SDL_RenderGetMetalCommandEncoder,%function\nSDL_RenderGetMetalCommandEncoder:\n adrp x16, av2_ptr_SDL_RenderGetMetalCommandEncoder\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetMetalCommandEncoder]\n br x16\n");
static void *av2_ptr_SDL_RenderGetMetalLayer __attribute__((used));
asm(".global SDL_RenderGetMetalLayer\n.type SDL_RenderGetMetalLayer,%function\nSDL_RenderGetMetalLayer:\n adrp x16, av2_ptr_SDL_RenderGetMetalLayer\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetMetalLayer]\n br x16\n");
static void *av2_ptr_SDL_RenderGetScale __attribute__((used));
asm(".global SDL_RenderGetScale\n.type SDL_RenderGetScale,%function\nSDL_RenderGetScale:\n adrp x16, av2_ptr_SDL_RenderGetScale\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetScale]\n br x16\n");
static void *av2_ptr_SDL_RenderGetViewport __attribute__((used));
asm(".global SDL_RenderGetViewport\n.type SDL_RenderGetViewport,%function\nSDL_RenderGetViewport:\n adrp x16, av2_ptr_SDL_RenderGetViewport\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderGetViewport]\n br x16\n");
static void *av2_ptr_SDL_RenderIsClipEnabled __attribute__((used));
asm(".global SDL_RenderIsClipEnabled\n.type SDL_RenderIsClipEnabled,%function\nSDL_RenderIsClipEnabled:\n adrp x16, av2_ptr_SDL_RenderIsClipEnabled\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderIsClipEnabled]\n br x16\n");
static void *av2_ptr_SDL_RenderLogicalToWindow __attribute__((used));
asm(".global SDL_RenderLogicalToWindow\n.type SDL_RenderLogicalToWindow,%function\nSDL_RenderLogicalToWindow:\n adrp x16, av2_ptr_SDL_RenderLogicalToWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderLogicalToWindow]\n br x16\n");
static void *av2_ptr_SDL_RenderPresent __attribute__((used));
asm(".global SDL_RenderPresent\n.type SDL_RenderPresent,%function\nSDL_RenderPresent:\n adrp x16, av2_ptr_SDL_RenderPresent\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderPresent]\n br x16\n");
static void *av2_ptr_SDL_RenderReadPixels __attribute__((used));
asm(".global SDL_RenderReadPixels\n.type SDL_RenderReadPixels,%function\nSDL_RenderReadPixels:\n adrp x16, av2_ptr_SDL_RenderReadPixels\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderReadPixels]\n br x16\n");
static void *av2_ptr_SDL_RenderSetClipRect __attribute__((used));
asm(".global SDL_RenderSetClipRect\n.type SDL_RenderSetClipRect,%function\nSDL_RenderSetClipRect:\n adrp x16, av2_ptr_SDL_RenderSetClipRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetClipRect]\n br x16\n");
static void *av2_ptr_SDL_RenderSetIntegerScale __attribute__((used));
asm(".global SDL_RenderSetIntegerScale\n.type SDL_RenderSetIntegerScale,%function\nSDL_RenderSetIntegerScale:\n adrp x16, av2_ptr_SDL_RenderSetIntegerScale\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetIntegerScale]\n br x16\n");
static void *av2_ptr_SDL_RenderSetLogicalSize __attribute__((used));
asm(".global SDL_RenderSetLogicalSize\n.type SDL_RenderSetLogicalSize,%function\nSDL_RenderSetLogicalSize:\n adrp x16, av2_ptr_SDL_RenderSetLogicalSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetLogicalSize]\n br x16\n");
static void *av2_ptr_SDL_RenderSetScale __attribute__((used));
asm(".global SDL_RenderSetScale\n.type SDL_RenderSetScale,%function\nSDL_RenderSetScale:\n adrp x16, av2_ptr_SDL_RenderSetScale\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetScale]\n br x16\n");
static void *av2_ptr_SDL_RenderSetVSync __attribute__((used));
asm(".global SDL_RenderSetVSync\n.type SDL_RenderSetVSync,%function\nSDL_RenderSetVSync:\n adrp x16, av2_ptr_SDL_RenderSetVSync\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetVSync]\n br x16\n");
static void *av2_ptr_SDL_RenderSetViewport __attribute__((used));
asm(".global SDL_RenderSetViewport\n.type SDL_RenderSetViewport,%function\nSDL_RenderSetViewport:\n adrp x16, av2_ptr_SDL_RenderSetViewport\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderSetViewport]\n br x16\n");
static void *av2_ptr_SDL_RenderTargetSupported __attribute__((used));
asm(".global SDL_RenderTargetSupported\n.type SDL_RenderTargetSupported,%function\nSDL_RenderTargetSupported:\n adrp x16, av2_ptr_SDL_RenderTargetSupported\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderTargetSupported]\n br x16\n");
static void *av2_ptr_SDL_RenderWindowToLogical __attribute__((used));
asm(".global SDL_RenderWindowToLogical\n.type SDL_RenderWindowToLogical,%function\nSDL_RenderWindowToLogical:\n adrp x16, av2_ptr_SDL_RenderWindowToLogical\n ldr x16, [x16, :lo12:av2_ptr_SDL_RenderWindowToLogical]\n br x16\n");
static void *av2_ptr_SDL_RendererFlags __attribute__((used));
asm(".global SDL_RendererFlags\n.type SDL_RendererFlags,%function\nSDL_RendererFlags:\n adrp x16, av2_ptr_SDL_RendererFlags\n ldr x16, [x16, :lo12:av2_ptr_SDL_RendererFlags]\n br x16\n");
static void *av2_ptr_SDL_RendererFlip __attribute__((used));
asm(".global SDL_RendererFlip\n.type SDL_RendererFlip,%function\nSDL_RendererFlip:\n adrp x16, av2_ptr_SDL_RendererFlip\n ldr x16, [x16, :lo12:av2_ptr_SDL_RendererFlip]\n br x16\n");
static void *av2_ptr_SDL_RendererInfo __attribute__((used));
asm(".global SDL_RendererInfo\n.type SDL_RendererInfo,%function\nSDL_RendererInfo:\n adrp x16, av2_ptr_SDL_RendererInfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_RendererInfo]\n br x16\n");
static void *av2_ptr_SDL_RestoreWindow __attribute__((used));
asm(".global SDL_RestoreWindow\n.type SDL_RestoreWindow,%function\nSDL_RestoreWindow:\n adrp x16, av2_ptr_SDL_RestoreWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_RestoreWindow]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_0 __attribute__((used));
asm(".global SDL_SCANCODE_0\n.type SDL_SCANCODE_0,%function\nSDL_SCANCODE_0:\n adrp x16, av2_ptr_SDL_SCANCODE_0\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_0]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_1 __attribute__((used));
asm(".global SDL_SCANCODE_1\n.type SDL_SCANCODE_1,%function\nSDL_SCANCODE_1:\n adrp x16, av2_ptr_SDL_SCANCODE_1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_2 __attribute__((used));
asm(".global SDL_SCANCODE_2\n.type SDL_SCANCODE_2,%function\nSDL_SCANCODE_2:\n adrp x16, av2_ptr_SDL_SCANCODE_2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_3 __attribute__((used));
asm(".global SDL_SCANCODE_3\n.type SDL_SCANCODE_3,%function\nSDL_SCANCODE_3:\n adrp x16, av2_ptr_SDL_SCANCODE_3\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_3]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_4 __attribute__((used));
asm(".global SDL_SCANCODE_4\n.type SDL_SCANCODE_4,%function\nSDL_SCANCODE_4:\n adrp x16, av2_ptr_SDL_SCANCODE_4\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_4]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_5 __attribute__((used));
asm(".global SDL_SCANCODE_5\n.type SDL_SCANCODE_5,%function\nSDL_SCANCODE_5:\n adrp x16, av2_ptr_SDL_SCANCODE_5\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_5]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_6 __attribute__((used));
asm(".global SDL_SCANCODE_6\n.type SDL_SCANCODE_6,%function\nSDL_SCANCODE_6:\n adrp x16, av2_ptr_SDL_SCANCODE_6\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_6]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_7 __attribute__((used));
asm(".global SDL_SCANCODE_7\n.type SDL_SCANCODE_7,%function\nSDL_SCANCODE_7:\n adrp x16, av2_ptr_SDL_SCANCODE_7\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_7]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_8 __attribute__((used));
asm(".global SDL_SCANCODE_8\n.type SDL_SCANCODE_8,%function\nSDL_SCANCODE_8:\n adrp x16, av2_ptr_SDL_SCANCODE_8\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_8]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_9 __attribute__((used));
asm(".global SDL_SCANCODE_9\n.type SDL_SCANCODE_9,%function\nSDL_SCANCODE_9:\n adrp x16, av2_ptr_SDL_SCANCODE_9\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_9]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_A __attribute__((used));
asm(".global SDL_SCANCODE_A\n.type SDL_SCANCODE_A,%function\nSDL_SCANCODE_A:\n adrp x16, av2_ptr_SDL_SCANCODE_A\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_A]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_BACK __attribute__((used));
asm(".global SDL_SCANCODE_AC_BACK\n.type SDL_SCANCODE_AC_BACK,%function\nSDL_SCANCODE_AC_BACK:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_BACK\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_BACK]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_BOOKMARKS __attribute__((used));
asm(".global SDL_SCANCODE_AC_BOOKMARKS\n.type SDL_SCANCODE_AC_BOOKMARKS,%function\nSDL_SCANCODE_AC_BOOKMARKS:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_BOOKMARKS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_BOOKMARKS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_FORWARD __attribute__((used));
asm(".global SDL_SCANCODE_AC_FORWARD\n.type SDL_SCANCODE_AC_FORWARD,%function\nSDL_SCANCODE_AC_FORWARD:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_FORWARD\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_FORWARD]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_HOME __attribute__((used));
asm(".global SDL_SCANCODE_AC_HOME\n.type SDL_SCANCODE_AC_HOME,%function\nSDL_SCANCODE_AC_HOME:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_HOME\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_HOME]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_REFRESH __attribute__((used));
asm(".global SDL_SCANCODE_AC_REFRESH\n.type SDL_SCANCODE_AC_REFRESH,%function\nSDL_SCANCODE_AC_REFRESH:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_REFRESH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_REFRESH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_SEARCH __attribute__((used));
asm(".global SDL_SCANCODE_AC_SEARCH\n.type SDL_SCANCODE_AC_SEARCH,%function\nSDL_SCANCODE_AC_SEARCH:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_SEARCH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_SEARCH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AC_STOP __attribute__((used));
asm(".global SDL_SCANCODE_AC_STOP\n.type SDL_SCANCODE_AC_STOP,%function\nSDL_SCANCODE_AC_STOP:\n adrp x16, av2_ptr_SDL_SCANCODE_AC_STOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AC_STOP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AGAIN __attribute__((used));
asm(".global SDL_SCANCODE_AGAIN\n.type SDL_SCANCODE_AGAIN,%function\nSDL_SCANCODE_AGAIN:\n adrp x16, av2_ptr_SDL_SCANCODE_AGAIN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AGAIN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_ALTERASE __attribute__((used));
asm(".global SDL_SCANCODE_ALTERASE\n.type SDL_SCANCODE_ALTERASE,%function\nSDL_SCANCODE_ALTERASE:\n adrp x16, av2_ptr_SDL_SCANCODE_ALTERASE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_ALTERASE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_APOSTROPHE __attribute__((used));
asm(".global SDL_SCANCODE_APOSTROPHE\n.type SDL_SCANCODE_APOSTROPHE,%function\nSDL_SCANCODE_APOSTROPHE:\n adrp x16, av2_ptr_SDL_SCANCODE_APOSTROPHE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_APOSTROPHE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_APP1 __attribute__((used));
asm(".global SDL_SCANCODE_APP1\n.type SDL_SCANCODE_APP1,%function\nSDL_SCANCODE_APP1:\n adrp x16, av2_ptr_SDL_SCANCODE_APP1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_APP1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_APP2 __attribute__((used));
asm(".global SDL_SCANCODE_APP2\n.type SDL_SCANCODE_APP2,%function\nSDL_SCANCODE_APP2:\n adrp x16, av2_ptr_SDL_SCANCODE_APP2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_APP2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_APPLICATION __attribute__((used));
asm(".global SDL_SCANCODE_APPLICATION\n.type SDL_SCANCODE_APPLICATION,%function\nSDL_SCANCODE_APPLICATION:\n adrp x16, av2_ptr_SDL_SCANCODE_APPLICATION\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_APPLICATION]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOFASTFORWARD\n.type SDL_SCANCODE_AUDIOFASTFORWARD,%function\nSDL_SCANCODE_AUDIOFASTFORWARD:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOMUTE __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOMUTE\n.type SDL_SCANCODE_AUDIOMUTE,%function\nSDL_SCANCODE_AUDIOMUTE:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOMUTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOMUTE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIONEXT __attribute__((used));
asm(".global SDL_SCANCODE_AUDIONEXT\n.type SDL_SCANCODE_AUDIONEXT,%function\nSDL_SCANCODE_AUDIONEXT:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIONEXT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIONEXT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOPLAY __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOPLAY\n.type SDL_SCANCODE_AUDIOPLAY,%function\nSDL_SCANCODE_AUDIOPLAY:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOPLAY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOPLAY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOPREV __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOPREV\n.type SDL_SCANCODE_AUDIOPREV,%function\nSDL_SCANCODE_AUDIOPREV:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOPREV\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOPREV]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOREWIND __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOREWIND\n.type SDL_SCANCODE_AUDIOREWIND,%function\nSDL_SCANCODE_AUDIOREWIND:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOREWIND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOREWIND]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_AUDIOSTOP __attribute__((used));
asm(".global SDL_SCANCODE_AUDIOSTOP\n.type SDL_SCANCODE_AUDIOSTOP,%function\nSDL_SCANCODE_AUDIOSTOP:\n adrp x16, av2_ptr_SDL_SCANCODE_AUDIOSTOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_AUDIOSTOP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_B __attribute__((used));
asm(".global SDL_SCANCODE_B\n.type SDL_SCANCODE_B,%function\nSDL_SCANCODE_B:\n adrp x16, av2_ptr_SDL_SCANCODE_B\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_B]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_BACKSLASH __attribute__((used));
asm(".global SDL_SCANCODE_BACKSLASH\n.type SDL_SCANCODE_BACKSLASH,%function\nSDL_SCANCODE_BACKSLASH:\n adrp x16, av2_ptr_SDL_SCANCODE_BACKSLASH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_BACKSLASH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_BACKSPACE __attribute__((used));
asm(".global SDL_SCANCODE_BACKSPACE\n.type SDL_SCANCODE_BACKSPACE,%function\nSDL_SCANCODE_BACKSPACE:\n adrp x16, av2_ptr_SDL_SCANCODE_BACKSPACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_BACKSPACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN __attribute__((used));
asm(".global SDL_SCANCODE_BRIGHTNESSDOWN\n.type SDL_SCANCODE_BRIGHTNESSDOWN,%function\nSDL_SCANCODE_BRIGHTNESSDOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_BRIGHTNESSUP __attribute__((used));
asm(".global SDL_SCANCODE_BRIGHTNESSUP\n.type SDL_SCANCODE_BRIGHTNESSUP,%function\nSDL_SCANCODE_BRIGHTNESSUP:\n adrp x16, av2_ptr_SDL_SCANCODE_BRIGHTNESSUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_BRIGHTNESSUP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_C __attribute__((used));
asm(".global SDL_SCANCODE_C\n.type SDL_SCANCODE_C,%function\nSDL_SCANCODE_C:\n adrp x16, av2_ptr_SDL_SCANCODE_C\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_C]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CALCULATOR __attribute__((used));
asm(".global SDL_SCANCODE_CALCULATOR\n.type SDL_SCANCODE_CALCULATOR,%function\nSDL_SCANCODE_CALCULATOR:\n adrp x16, av2_ptr_SDL_SCANCODE_CALCULATOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CALCULATOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CANCEL __attribute__((used));
asm(".global SDL_SCANCODE_CANCEL\n.type SDL_SCANCODE_CANCEL,%function\nSDL_SCANCODE_CANCEL:\n adrp x16, av2_ptr_SDL_SCANCODE_CANCEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CANCEL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CAPSLOCK __attribute__((used));
asm(".global SDL_SCANCODE_CAPSLOCK\n.type SDL_SCANCODE_CAPSLOCK,%function\nSDL_SCANCODE_CAPSLOCK:\n adrp x16, av2_ptr_SDL_SCANCODE_CAPSLOCK\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CAPSLOCK]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CLEAR __attribute__((used));
asm(".global SDL_SCANCODE_CLEAR\n.type SDL_SCANCODE_CLEAR,%function\nSDL_SCANCODE_CLEAR:\n adrp x16, av2_ptr_SDL_SCANCODE_CLEAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CLEAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CLEARAGAIN __attribute__((used));
asm(".global SDL_SCANCODE_CLEARAGAIN\n.type SDL_SCANCODE_CLEARAGAIN,%function\nSDL_SCANCODE_CLEARAGAIN:\n adrp x16, av2_ptr_SDL_SCANCODE_CLEARAGAIN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CLEARAGAIN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_COMMA __attribute__((used));
asm(".global SDL_SCANCODE_COMMA\n.type SDL_SCANCODE_COMMA,%function\nSDL_SCANCODE_COMMA:\n adrp x16, av2_ptr_SDL_SCANCODE_COMMA\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_COMMA]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_COMPUTER __attribute__((used));
asm(".global SDL_SCANCODE_COMPUTER\n.type SDL_SCANCODE_COMPUTER,%function\nSDL_SCANCODE_COMPUTER:\n adrp x16, av2_ptr_SDL_SCANCODE_COMPUTER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_COMPUTER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_COPY __attribute__((used));
asm(".global SDL_SCANCODE_COPY\n.type SDL_SCANCODE_COPY,%function\nSDL_SCANCODE_COPY:\n adrp x16, av2_ptr_SDL_SCANCODE_COPY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_COPY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CRSEL __attribute__((used));
asm(".global SDL_SCANCODE_CRSEL\n.type SDL_SCANCODE_CRSEL,%function\nSDL_SCANCODE_CRSEL:\n adrp x16, av2_ptr_SDL_SCANCODE_CRSEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CRSEL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT __attribute__((used));
asm(".global SDL_SCANCODE_CURRENCYSUBUNIT\n.type SDL_SCANCODE_CURRENCYSUBUNIT,%function\nSDL_SCANCODE_CURRENCYSUBUNIT:\n adrp x16, av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CURRENCYUNIT __attribute__((used));
asm(".global SDL_SCANCODE_CURRENCYUNIT\n.type SDL_SCANCODE_CURRENCYUNIT,%function\nSDL_SCANCODE_CURRENCYUNIT:\n adrp x16, av2_ptr_SDL_SCANCODE_CURRENCYUNIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CURRENCYUNIT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_CUT __attribute__((used));
asm(".global SDL_SCANCODE_CUT\n.type SDL_SCANCODE_CUT,%function\nSDL_SCANCODE_CUT:\n adrp x16, av2_ptr_SDL_SCANCODE_CUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_CUT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_D __attribute__((used));
asm(".global SDL_SCANCODE_D\n.type SDL_SCANCODE_D,%function\nSDL_SCANCODE_D:\n adrp x16, av2_ptr_SDL_SCANCODE_D\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_D]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR __attribute__((used));
asm(".global SDL_SCANCODE_DECIMALSEPARATOR\n.type SDL_SCANCODE_DECIMALSEPARATOR,%function\nSDL_SCANCODE_DECIMALSEPARATOR:\n adrp x16, av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_DELETE __attribute__((used));
asm(".global SDL_SCANCODE_DELETE\n.type SDL_SCANCODE_DELETE,%function\nSDL_SCANCODE_DELETE:\n adrp x16, av2_ptr_SDL_SCANCODE_DELETE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_DELETE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_DISPLAYSWITCH __attribute__((used));
asm(".global SDL_SCANCODE_DISPLAYSWITCH\n.type SDL_SCANCODE_DISPLAYSWITCH,%function\nSDL_SCANCODE_DISPLAYSWITCH:\n adrp x16, av2_ptr_SDL_SCANCODE_DISPLAYSWITCH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_DISPLAYSWITCH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_DOWN __attribute__((used));
asm(".global SDL_SCANCODE_DOWN\n.type SDL_SCANCODE_DOWN,%function\nSDL_SCANCODE_DOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_DOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_DOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_E __attribute__((used));
asm(".global SDL_SCANCODE_E\n.type SDL_SCANCODE_E,%function\nSDL_SCANCODE_E:\n adrp x16, av2_ptr_SDL_SCANCODE_E\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_E]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_EJECT __attribute__((used));
asm(".global SDL_SCANCODE_EJECT\n.type SDL_SCANCODE_EJECT,%function\nSDL_SCANCODE_EJECT:\n adrp x16, av2_ptr_SDL_SCANCODE_EJECT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_EJECT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_END __attribute__((used));
asm(".global SDL_SCANCODE_END\n.type SDL_SCANCODE_END,%function\nSDL_SCANCODE_END:\n adrp x16, av2_ptr_SDL_SCANCODE_END\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_END]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_EQUALS __attribute__((used));
asm(".global SDL_SCANCODE_EQUALS\n.type SDL_SCANCODE_EQUALS,%function\nSDL_SCANCODE_EQUALS:\n adrp x16, av2_ptr_SDL_SCANCODE_EQUALS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_EQUALS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_ESCAPE __attribute__((used));
asm(".global SDL_SCANCODE_ESCAPE\n.type SDL_SCANCODE_ESCAPE,%function\nSDL_SCANCODE_ESCAPE:\n adrp x16, av2_ptr_SDL_SCANCODE_ESCAPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_ESCAPE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_EXECUTE __attribute__((used));
asm(".global SDL_SCANCODE_EXECUTE\n.type SDL_SCANCODE_EXECUTE,%function\nSDL_SCANCODE_EXECUTE:\n adrp x16, av2_ptr_SDL_SCANCODE_EXECUTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_EXECUTE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_EXSEL __attribute__((used));
asm(".global SDL_SCANCODE_EXSEL\n.type SDL_SCANCODE_EXSEL,%function\nSDL_SCANCODE_EXSEL:\n adrp x16, av2_ptr_SDL_SCANCODE_EXSEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_EXSEL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F __attribute__((used));
asm(".global SDL_SCANCODE_F\n.type SDL_SCANCODE_F,%function\nSDL_SCANCODE_F:\n adrp x16, av2_ptr_SDL_SCANCODE_F\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F1 __attribute__((used));
asm(".global SDL_SCANCODE_F1\n.type SDL_SCANCODE_F1,%function\nSDL_SCANCODE_F1:\n adrp x16, av2_ptr_SDL_SCANCODE_F1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F10 __attribute__((used));
asm(".global SDL_SCANCODE_F10\n.type SDL_SCANCODE_F10,%function\nSDL_SCANCODE_F10:\n adrp x16, av2_ptr_SDL_SCANCODE_F10\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F10]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F11 __attribute__((used));
asm(".global SDL_SCANCODE_F11\n.type SDL_SCANCODE_F11,%function\nSDL_SCANCODE_F11:\n adrp x16, av2_ptr_SDL_SCANCODE_F11\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F11]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F12 __attribute__((used));
asm(".global SDL_SCANCODE_F12\n.type SDL_SCANCODE_F12,%function\nSDL_SCANCODE_F12:\n adrp x16, av2_ptr_SDL_SCANCODE_F12\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F12]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F13 __attribute__((used));
asm(".global SDL_SCANCODE_F13\n.type SDL_SCANCODE_F13,%function\nSDL_SCANCODE_F13:\n adrp x16, av2_ptr_SDL_SCANCODE_F13\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F13]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F14 __attribute__((used));
asm(".global SDL_SCANCODE_F14\n.type SDL_SCANCODE_F14,%function\nSDL_SCANCODE_F14:\n adrp x16, av2_ptr_SDL_SCANCODE_F14\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F14]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F15 __attribute__((used));
asm(".global SDL_SCANCODE_F15\n.type SDL_SCANCODE_F15,%function\nSDL_SCANCODE_F15:\n adrp x16, av2_ptr_SDL_SCANCODE_F15\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F15]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F16 __attribute__((used));
asm(".global SDL_SCANCODE_F16\n.type SDL_SCANCODE_F16,%function\nSDL_SCANCODE_F16:\n adrp x16, av2_ptr_SDL_SCANCODE_F16\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F16]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F17 __attribute__((used));
asm(".global SDL_SCANCODE_F17\n.type SDL_SCANCODE_F17,%function\nSDL_SCANCODE_F17:\n adrp x16, av2_ptr_SDL_SCANCODE_F17\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F17]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F18 __attribute__((used));
asm(".global SDL_SCANCODE_F18\n.type SDL_SCANCODE_F18,%function\nSDL_SCANCODE_F18:\n adrp x16, av2_ptr_SDL_SCANCODE_F18\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F18]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F19 __attribute__((used));
asm(".global SDL_SCANCODE_F19\n.type SDL_SCANCODE_F19,%function\nSDL_SCANCODE_F19:\n adrp x16, av2_ptr_SDL_SCANCODE_F19\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F19]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F2 __attribute__((used));
asm(".global SDL_SCANCODE_F2\n.type SDL_SCANCODE_F2,%function\nSDL_SCANCODE_F2:\n adrp x16, av2_ptr_SDL_SCANCODE_F2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F20 __attribute__((used));
asm(".global SDL_SCANCODE_F20\n.type SDL_SCANCODE_F20,%function\nSDL_SCANCODE_F20:\n adrp x16, av2_ptr_SDL_SCANCODE_F20\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F20]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F21 __attribute__((used));
asm(".global SDL_SCANCODE_F21\n.type SDL_SCANCODE_F21,%function\nSDL_SCANCODE_F21:\n adrp x16, av2_ptr_SDL_SCANCODE_F21\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F21]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F22 __attribute__((used));
asm(".global SDL_SCANCODE_F22\n.type SDL_SCANCODE_F22,%function\nSDL_SCANCODE_F22:\n adrp x16, av2_ptr_SDL_SCANCODE_F22\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F22]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F23 __attribute__((used));
asm(".global SDL_SCANCODE_F23\n.type SDL_SCANCODE_F23,%function\nSDL_SCANCODE_F23:\n adrp x16, av2_ptr_SDL_SCANCODE_F23\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F23]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F24 __attribute__((used));
asm(".global SDL_SCANCODE_F24\n.type SDL_SCANCODE_F24,%function\nSDL_SCANCODE_F24:\n adrp x16, av2_ptr_SDL_SCANCODE_F24\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F24]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F3 __attribute__((used));
asm(".global SDL_SCANCODE_F3\n.type SDL_SCANCODE_F3,%function\nSDL_SCANCODE_F3:\n adrp x16, av2_ptr_SDL_SCANCODE_F3\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F3]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F4 __attribute__((used));
asm(".global SDL_SCANCODE_F4\n.type SDL_SCANCODE_F4,%function\nSDL_SCANCODE_F4:\n adrp x16, av2_ptr_SDL_SCANCODE_F4\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F4]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F5 __attribute__((used));
asm(".global SDL_SCANCODE_F5\n.type SDL_SCANCODE_F5,%function\nSDL_SCANCODE_F5:\n adrp x16, av2_ptr_SDL_SCANCODE_F5\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F5]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F6 __attribute__((used));
asm(".global SDL_SCANCODE_F6\n.type SDL_SCANCODE_F6,%function\nSDL_SCANCODE_F6:\n adrp x16, av2_ptr_SDL_SCANCODE_F6\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F6]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F7 __attribute__((used));
asm(".global SDL_SCANCODE_F7\n.type SDL_SCANCODE_F7,%function\nSDL_SCANCODE_F7:\n adrp x16, av2_ptr_SDL_SCANCODE_F7\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F7]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F8 __attribute__((used));
asm(".global SDL_SCANCODE_F8\n.type SDL_SCANCODE_F8,%function\nSDL_SCANCODE_F8:\n adrp x16, av2_ptr_SDL_SCANCODE_F8\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F8]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_F9 __attribute__((used));
asm(".global SDL_SCANCODE_F9\n.type SDL_SCANCODE_F9,%function\nSDL_SCANCODE_F9:\n adrp x16, av2_ptr_SDL_SCANCODE_F9\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_F9]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_FIND __attribute__((used));
asm(".global SDL_SCANCODE_FIND\n.type SDL_SCANCODE_FIND,%function\nSDL_SCANCODE_FIND:\n adrp x16, av2_ptr_SDL_SCANCODE_FIND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_FIND]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_G __attribute__((used));
asm(".global SDL_SCANCODE_G\n.type SDL_SCANCODE_G,%function\nSDL_SCANCODE_G:\n adrp x16, av2_ptr_SDL_SCANCODE_G\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_G]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_GRAVE __attribute__((used));
asm(".global SDL_SCANCODE_GRAVE\n.type SDL_SCANCODE_GRAVE,%function\nSDL_SCANCODE_GRAVE:\n adrp x16, av2_ptr_SDL_SCANCODE_GRAVE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_GRAVE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_H __attribute__((used));
asm(".global SDL_SCANCODE_H\n.type SDL_SCANCODE_H,%function\nSDL_SCANCODE_H:\n adrp x16, av2_ptr_SDL_SCANCODE_H\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_H]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_HELP __attribute__((used));
asm(".global SDL_SCANCODE_HELP\n.type SDL_SCANCODE_HELP,%function\nSDL_SCANCODE_HELP:\n adrp x16, av2_ptr_SDL_SCANCODE_HELP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_HELP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_HOME __attribute__((used));
asm(".global SDL_SCANCODE_HOME\n.type SDL_SCANCODE_HOME,%function\nSDL_SCANCODE_HOME:\n adrp x16, av2_ptr_SDL_SCANCODE_HOME\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_HOME]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_I __attribute__((used));
asm(".global SDL_SCANCODE_I\n.type SDL_SCANCODE_I,%function\nSDL_SCANCODE_I:\n adrp x16, av2_ptr_SDL_SCANCODE_I\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_I]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INSERT __attribute__((used));
asm(".global SDL_SCANCODE_INSERT\n.type SDL_SCANCODE_INSERT,%function\nSDL_SCANCODE_INSERT:\n adrp x16, av2_ptr_SDL_SCANCODE_INSERT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INSERT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL1 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL1\n.type SDL_SCANCODE_INTERNATIONAL1,%function\nSDL_SCANCODE_INTERNATIONAL1:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL2 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL2\n.type SDL_SCANCODE_INTERNATIONAL2,%function\nSDL_SCANCODE_INTERNATIONAL2:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL3 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL3\n.type SDL_SCANCODE_INTERNATIONAL3,%function\nSDL_SCANCODE_INTERNATIONAL3:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL3\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL3]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL4 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL4\n.type SDL_SCANCODE_INTERNATIONAL4,%function\nSDL_SCANCODE_INTERNATIONAL4:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL4\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL4]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL5 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL5\n.type SDL_SCANCODE_INTERNATIONAL5,%function\nSDL_SCANCODE_INTERNATIONAL5:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL5\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL5]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL6 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL6\n.type SDL_SCANCODE_INTERNATIONAL6,%function\nSDL_SCANCODE_INTERNATIONAL6:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL6\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL6]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL7 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL7\n.type SDL_SCANCODE_INTERNATIONAL7,%function\nSDL_SCANCODE_INTERNATIONAL7:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL7\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL7]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL8 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL8\n.type SDL_SCANCODE_INTERNATIONAL8,%function\nSDL_SCANCODE_INTERNATIONAL8:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL8\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL8]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_INTERNATIONAL9 __attribute__((used));
asm(".global SDL_SCANCODE_INTERNATIONAL9\n.type SDL_SCANCODE_INTERNATIONAL9,%function\nSDL_SCANCODE_INTERNATIONAL9:\n adrp x16, av2_ptr_SDL_SCANCODE_INTERNATIONAL9\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_INTERNATIONAL9]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_J __attribute__((used));
asm(".global SDL_SCANCODE_J\n.type SDL_SCANCODE_J,%function\nSDL_SCANCODE_J:\n adrp x16, av2_ptr_SDL_SCANCODE_J\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_J]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_K __attribute__((used));
asm(".global SDL_SCANCODE_K\n.type SDL_SCANCODE_K,%function\nSDL_SCANCODE_K:\n adrp x16, av2_ptr_SDL_SCANCODE_K\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_K]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KBDILLUMDOWN __attribute__((used));
asm(".global SDL_SCANCODE_KBDILLUMDOWN\n.type SDL_SCANCODE_KBDILLUMDOWN,%function\nSDL_SCANCODE_KBDILLUMDOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_KBDILLUMDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KBDILLUMDOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE __attribute__((used));
asm(".global SDL_SCANCODE_KBDILLUMTOGGLE\n.type SDL_SCANCODE_KBDILLUMTOGGLE,%function\nSDL_SCANCODE_KBDILLUMTOGGLE:\n adrp x16, av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KBDILLUMUP __attribute__((used));
asm(".global SDL_SCANCODE_KBDILLUMUP\n.type SDL_SCANCODE_KBDILLUMUP,%function\nSDL_SCANCODE_KBDILLUMUP:\n adrp x16, av2_ptr_SDL_SCANCODE_KBDILLUMUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KBDILLUMUP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_0 __attribute__((used));
asm(".global SDL_SCANCODE_KP_0\n.type SDL_SCANCODE_KP_0,%function\nSDL_SCANCODE_KP_0:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_0\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_0]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_00 __attribute__((used));
asm(".global SDL_SCANCODE_KP_00\n.type SDL_SCANCODE_KP_00,%function\nSDL_SCANCODE_KP_00:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_00\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_00]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_000 __attribute__((used));
asm(".global SDL_SCANCODE_KP_000\n.type SDL_SCANCODE_KP_000,%function\nSDL_SCANCODE_KP_000:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_000\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_000]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_1 __attribute__((used));
asm(".global SDL_SCANCODE_KP_1\n.type SDL_SCANCODE_KP_1,%function\nSDL_SCANCODE_KP_1:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_2 __attribute__((used));
asm(".global SDL_SCANCODE_KP_2\n.type SDL_SCANCODE_KP_2,%function\nSDL_SCANCODE_KP_2:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_3 __attribute__((used));
asm(".global SDL_SCANCODE_KP_3\n.type SDL_SCANCODE_KP_3,%function\nSDL_SCANCODE_KP_3:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_3\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_3]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_4 __attribute__((used));
asm(".global SDL_SCANCODE_KP_4\n.type SDL_SCANCODE_KP_4,%function\nSDL_SCANCODE_KP_4:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_4\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_4]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_5 __attribute__((used));
asm(".global SDL_SCANCODE_KP_5\n.type SDL_SCANCODE_KP_5,%function\nSDL_SCANCODE_KP_5:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_5\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_5]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_6 __attribute__((used));
asm(".global SDL_SCANCODE_KP_6\n.type SDL_SCANCODE_KP_6,%function\nSDL_SCANCODE_KP_6:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_6\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_6]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_7 __attribute__((used));
asm(".global SDL_SCANCODE_KP_7\n.type SDL_SCANCODE_KP_7,%function\nSDL_SCANCODE_KP_7:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_7\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_7]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_8 __attribute__((used));
asm(".global SDL_SCANCODE_KP_8\n.type SDL_SCANCODE_KP_8,%function\nSDL_SCANCODE_KP_8:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_8\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_8]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_9 __attribute__((used));
asm(".global SDL_SCANCODE_KP_9\n.type SDL_SCANCODE_KP_9,%function\nSDL_SCANCODE_KP_9:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_9\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_9]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_A __attribute__((used));
asm(".global SDL_SCANCODE_KP_A\n.type SDL_SCANCODE_KP_A,%function\nSDL_SCANCODE_KP_A:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_A\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_A]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_AMPERSAND __attribute__((used));
asm(".global SDL_SCANCODE_KP_AMPERSAND\n.type SDL_SCANCODE_KP_AMPERSAND,%function\nSDL_SCANCODE_KP_AMPERSAND:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_AMPERSAND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_AMPERSAND]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_AT __attribute__((used));
asm(".global SDL_SCANCODE_KP_AT\n.type SDL_SCANCODE_KP_AT,%function\nSDL_SCANCODE_KP_AT:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_AT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_AT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_B __attribute__((used));
asm(".global SDL_SCANCODE_KP_B\n.type SDL_SCANCODE_KP_B,%function\nSDL_SCANCODE_KP_B:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_B\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_B]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_BACKSPACE __attribute__((used));
asm(".global SDL_SCANCODE_KP_BACKSPACE\n.type SDL_SCANCODE_KP_BACKSPACE,%function\nSDL_SCANCODE_KP_BACKSPACE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_BACKSPACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_BACKSPACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_BINARY __attribute__((used));
asm(".global SDL_SCANCODE_KP_BINARY\n.type SDL_SCANCODE_KP_BINARY,%function\nSDL_SCANCODE_KP_BINARY:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_BINARY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_BINARY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_C __attribute__((used));
asm(".global SDL_SCANCODE_KP_C\n.type SDL_SCANCODE_KP_C,%function\nSDL_SCANCODE_KP_C:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_C\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_C]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_CLEAR __attribute__((used));
asm(".global SDL_SCANCODE_KP_CLEAR\n.type SDL_SCANCODE_KP_CLEAR,%function\nSDL_SCANCODE_KP_CLEAR:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_CLEAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_CLEAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_CLEARENTRY __attribute__((used));
asm(".global SDL_SCANCODE_KP_CLEARENTRY\n.type SDL_SCANCODE_KP_CLEARENTRY,%function\nSDL_SCANCODE_KP_CLEARENTRY:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_CLEARENTRY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_CLEARENTRY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_COLON __attribute__((used));
asm(".global SDL_SCANCODE_KP_COLON\n.type SDL_SCANCODE_KP_COLON,%function\nSDL_SCANCODE_KP_COLON:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_COLON\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_COLON]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_COMMA __attribute__((used));
asm(".global SDL_SCANCODE_KP_COMMA\n.type SDL_SCANCODE_KP_COMMA,%function\nSDL_SCANCODE_KP_COMMA:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_COMMA\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_COMMA]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_D __attribute__((used));
asm(".global SDL_SCANCODE_KP_D\n.type SDL_SCANCODE_KP_D,%function\nSDL_SCANCODE_KP_D:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_D\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_D]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND __attribute__((used));
asm(".global SDL_SCANCODE_KP_DBLAMPERSAND\n.type SDL_SCANCODE_KP_DBLAMPERSAND,%function\nSDL_SCANCODE_KP_DBLAMPERSAND:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR __attribute__((used));
asm(".global SDL_SCANCODE_KP_DBLVERTICALBAR\n.type SDL_SCANCODE_KP_DBLVERTICALBAR,%function\nSDL_SCANCODE_KP_DBLVERTICALBAR:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_DECIMAL __attribute__((used));
asm(".global SDL_SCANCODE_KP_DECIMAL\n.type SDL_SCANCODE_KP_DECIMAL,%function\nSDL_SCANCODE_KP_DECIMAL:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_DECIMAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_DECIMAL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_DIVIDE __attribute__((used));
asm(".global SDL_SCANCODE_KP_DIVIDE\n.type SDL_SCANCODE_KP_DIVIDE,%function\nSDL_SCANCODE_KP_DIVIDE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_DIVIDE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_DIVIDE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_E __attribute__((used));
asm(".global SDL_SCANCODE_KP_E\n.type SDL_SCANCODE_KP_E,%function\nSDL_SCANCODE_KP_E:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_E\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_E]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_ENTER __attribute__((used));
asm(".global SDL_SCANCODE_KP_ENTER\n.type SDL_SCANCODE_KP_ENTER,%function\nSDL_SCANCODE_KP_ENTER:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_ENTER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_ENTER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_EQUALS __attribute__((used));
asm(".global SDL_SCANCODE_KP_EQUALS\n.type SDL_SCANCODE_KP_EQUALS,%function\nSDL_SCANCODE_KP_EQUALS:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_EQUALS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_EQUALS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_EQUALSAS400 __attribute__((used));
asm(".global SDL_SCANCODE_KP_EQUALSAS400\n.type SDL_SCANCODE_KP_EQUALSAS400,%function\nSDL_SCANCODE_KP_EQUALSAS400:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_EQUALSAS400\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_EQUALSAS400]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_EXCLAM __attribute__((used));
asm(".global SDL_SCANCODE_KP_EXCLAM\n.type SDL_SCANCODE_KP_EXCLAM,%function\nSDL_SCANCODE_KP_EXCLAM:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_EXCLAM\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_EXCLAM]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_F __attribute__((used));
asm(".global SDL_SCANCODE_KP_F\n.type SDL_SCANCODE_KP_F,%function\nSDL_SCANCODE_KP_F:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_F\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_F]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_GREATER __attribute__((used));
asm(".global SDL_SCANCODE_KP_GREATER\n.type SDL_SCANCODE_KP_GREATER,%function\nSDL_SCANCODE_KP_GREATER:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_GREATER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_GREATER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_HASH __attribute__((used));
asm(".global SDL_SCANCODE_KP_HASH\n.type SDL_SCANCODE_KP_HASH,%function\nSDL_SCANCODE_KP_HASH:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_HASH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_HASH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL __attribute__((used));
asm(".global SDL_SCANCODE_KP_HEXADECIMAL\n.type SDL_SCANCODE_KP_HEXADECIMAL,%function\nSDL_SCANCODE_KP_HEXADECIMAL:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_LEFTBRACE __attribute__((used));
asm(".global SDL_SCANCODE_KP_LEFTBRACE\n.type SDL_SCANCODE_KP_LEFTBRACE,%function\nSDL_SCANCODE_KP_LEFTBRACE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_LEFTBRACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_LEFTBRACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_LEFTPAREN __attribute__((used));
asm(".global SDL_SCANCODE_KP_LEFTPAREN\n.type SDL_SCANCODE_KP_LEFTPAREN,%function\nSDL_SCANCODE_KP_LEFTPAREN:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_LEFTPAREN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_LEFTPAREN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_LESS __attribute__((used));
asm(".global SDL_SCANCODE_KP_LESS\n.type SDL_SCANCODE_KP_LESS,%function\nSDL_SCANCODE_KP_LESS:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_LESS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_LESS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMADD __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMADD\n.type SDL_SCANCODE_KP_MEMADD,%function\nSDL_SCANCODE_KP_MEMADD:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMADD\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMADD]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMCLEAR __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMCLEAR\n.type SDL_SCANCODE_KP_MEMCLEAR,%function\nSDL_SCANCODE_KP_MEMCLEAR:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMCLEAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMCLEAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMDIVIDE\n.type SDL_SCANCODE_KP_MEMDIVIDE,%function\nSDL_SCANCODE_KP_MEMDIVIDE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMMULTIPLY\n.type SDL_SCANCODE_KP_MEMMULTIPLY,%function\nSDL_SCANCODE_KP_MEMMULTIPLY:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMRECALL __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMRECALL\n.type SDL_SCANCODE_KP_MEMRECALL,%function\nSDL_SCANCODE_KP_MEMRECALL:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMRECALL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMRECALL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMSTORE __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMSTORE\n.type SDL_SCANCODE_KP_MEMSTORE,%function\nSDL_SCANCODE_KP_MEMSTORE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMSTORE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMSTORE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT __attribute__((used));
asm(".global SDL_SCANCODE_KP_MEMSUBTRACT\n.type SDL_SCANCODE_KP_MEMSUBTRACT,%function\nSDL_SCANCODE_KP_MEMSUBTRACT:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MINUS __attribute__((used));
asm(".global SDL_SCANCODE_KP_MINUS\n.type SDL_SCANCODE_KP_MINUS,%function\nSDL_SCANCODE_KP_MINUS:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MINUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MINUS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_MULTIPLY __attribute__((used));
asm(".global SDL_SCANCODE_KP_MULTIPLY\n.type SDL_SCANCODE_KP_MULTIPLY,%function\nSDL_SCANCODE_KP_MULTIPLY:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_MULTIPLY\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_MULTIPLY]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_OCTAL __attribute__((used));
asm(".global SDL_SCANCODE_KP_OCTAL\n.type SDL_SCANCODE_KP_OCTAL,%function\nSDL_SCANCODE_KP_OCTAL:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_OCTAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_OCTAL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_PERCENT __attribute__((used));
asm(".global SDL_SCANCODE_KP_PERCENT\n.type SDL_SCANCODE_KP_PERCENT,%function\nSDL_SCANCODE_KP_PERCENT:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_PERCENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_PERCENT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_PERIOD __attribute__((used));
asm(".global SDL_SCANCODE_KP_PERIOD\n.type SDL_SCANCODE_KP_PERIOD,%function\nSDL_SCANCODE_KP_PERIOD:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_PERIOD\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_PERIOD]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_PLUS __attribute__((used));
asm(".global SDL_SCANCODE_KP_PLUS\n.type SDL_SCANCODE_KP_PLUS,%function\nSDL_SCANCODE_KP_PLUS:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_PLUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_PLUS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_PLUSMINUS __attribute__((used));
asm(".global SDL_SCANCODE_KP_PLUSMINUS\n.type SDL_SCANCODE_KP_PLUSMINUS,%function\nSDL_SCANCODE_KP_PLUSMINUS:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_PLUSMINUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_PLUSMINUS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_POWER __attribute__((used));
asm(".global SDL_SCANCODE_KP_POWER\n.type SDL_SCANCODE_KP_POWER,%function\nSDL_SCANCODE_KP_POWER:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_POWER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_POWER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE __attribute__((used));
asm(".global SDL_SCANCODE_KP_RIGHTBRACE\n.type SDL_SCANCODE_KP_RIGHTBRACE,%function\nSDL_SCANCODE_KP_RIGHTBRACE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN __attribute__((used));
asm(".global SDL_SCANCODE_KP_RIGHTPAREN\n.type SDL_SCANCODE_KP_RIGHTPAREN,%function\nSDL_SCANCODE_KP_RIGHTPAREN:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_SPACE __attribute__((used));
asm(".global SDL_SCANCODE_KP_SPACE\n.type SDL_SCANCODE_KP_SPACE,%function\nSDL_SCANCODE_KP_SPACE:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_SPACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_SPACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_TAB __attribute__((used));
asm(".global SDL_SCANCODE_KP_TAB\n.type SDL_SCANCODE_KP_TAB,%function\nSDL_SCANCODE_KP_TAB:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_TAB\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_TAB]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_VERTICALBAR __attribute__((used));
asm(".global SDL_SCANCODE_KP_VERTICALBAR\n.type SDL_SCANCODE_KP_VERTICALBAR,%function\nSDL_SCANCODE_KP_VERTICALBAR:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_VERTICALBAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_VERTICALBAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_KP_XOR __attribute__((used));
asm(".global SDL_SCANCODE_KP_XOR\n.type SDL_SCANCODE_KP_XOR,%function\nSDL_SCANCODE_KP_XOR:\n adrp x16, av2_ptr_SDL_SCANCODE_KP_XOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_KP_XOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_L __attribute__((used));
asm(".global SDL_SCANCODE_L\n.type SDL_SCANCODE_L,%function\nSDL_SCANCODE_L:\n adrp x16, av2_ptr_SDL_SCANCODE_L\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_L]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LALT __attribute__((used));
asm(".global SDL_SCANCODE_LALT\n.type SDL_SCANCODE_LALT,%function\nSDL_SCANCODE_LALT:\n adrp x16, av2_ptr_SDL_SCANCODE_LALT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LALT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG1 __attribute__((used));
asm(".global SDL_SCANCODE_LANG1\n.type SDL_SCANCODE_LANG1,%function\nSDL_SCANCODE_LANG1:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG1\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG1]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG2 __attribute__((used));
asm(".global SDL_SCANCODE_LANG2\n.type SDL_SCANCODE_LANG2,%function\nSDL_SCANCODE_LANG2:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG3 __attribute__((used));
asm(".global SDL_SCANCODE_LANG3\n.type SDL_SCANCODE_LANG3,%function\nSDL_SCANCODE_LANG3:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG3\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG3]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG4 __attribute__((used));
asm(".global SDL_SCANCODE_LANG4\n.type SDL_SCANCODE_LANG4,%function\nSDL_SCANCODE_LANG4:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG4\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG4]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG5 __attribute__((used));
asm(".global SDL_SCANCODE_LANG5\n.type SDL_SCANCODE_LANG5,%function\nSDL_SCANCODE_LANG5:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG5\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG5]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG6 __attribute__((used));
asm(".global SDL_SCANCODE_LANG6\n.type SDL_SCANCODE_LANG6,%function\nSDL_SCANCODE_LANG6:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG6\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG6]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG7 __attribute__((used));
asm(".global SDL_SCANCODE_LANG7\n.type SDL_SCANCODE_LANG7,%function\nSDL_SCANCODE_LANG7:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG7\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG7]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG8 __attribute__((used));
asm(".global SDL_SCANCODE_LANG8\n.type SDL_SCANCODE_LANG8,%function\nSDL_SCANCODE_LANG8:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG8\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG8]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LANG9 __attribute__((used));
asm(".global SDL_SCANCODE_LANG9\n.type SDL_SCANCODE_LANG9,%function\nSDL_SCANCODE_LANG9:\n adrp x16, av2_ptr_SDL_SCANCODE_LANG9\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LANG9]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LCTRL __attribute__((used));
asm(".global SDL_SCANCODE_LCTRL\n.type SDL_SCANCODE_LCTRL,%function\nSDL_SCANCODE_LCTRL:\n adrp x16, av2_ptr_SDL_SCANCODE_LCTRL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LCTRL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LEFT __attribute__((used));
asm(".global SDL_SCANCODE_LEFT\n.type SDL_SCANCODE_LEFT,%function\nSDL_SCANCODE_LEFT:\n adrp x16, av2_ptr_SDL_SCANCODE_LEFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LEFT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LEFTBRACKET __attribute__((used));
asm(".global SDL_SCANCODE_LEFTBRACKET\n.type SDL_SCANCODE_LEFTBRACKET,%function\nSDL_SCANCODE_LEFTBRACKET:\n adrp x16, av2_ptr_SDL_SCANCODE_LEFTBRACKET\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LEFTBRACKET]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LGUI __attribute__((used));
asm(".global SDL_SCANCODE_LGUI\n.type SDL_SCANCODE_LGUI,%function\nSDL_SCANCODE_LGUI:\n adrp x16, av2_ptr_SDL_SCANCODE_LGUI\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LGUI]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_LSHIFT __attribute__((used));
asm(".global SDL_SCANCODE_LSHIFT\n.type SDL_SCANCODE_LSHIFT,%function\nSDL_SCANCODE_LSHIFT:\n adrp x16, av2_ptr_SDL_SCANCODE_LSHIFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_LSHIFT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_M __attribute__((used));
asm(".global SDL_SCANCODE_M\n.type SDL_SCANCODE_M,%function\nSDL_SCANCODE_M:\n adrp x16, av2_ptr_SDL_SCANCODE_M\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_M]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MAIL __attribute__((used));
asm(".global SDL_SCANCODE_MAIL\n.type SDL_SCANCODE_MAIL,%function\nSDL_SCANCODE_MAIL:\n adrp x16, av2_ptr_SDL_SCANCODE_MAIL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MAIL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MEDIASELECT __attribute__((used));
asm(".global SDL_SCANCODE_MEDIASELECT\n.type SDL_SCANCODE_MEDIASELECT,%function\nSDL_SCANCODE_MEDIASELECT:\n adrp x16, av2_ptr_SDL_SCANCODE_MEDIASELECT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MEDIASELECT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MENU __attribute__((used));
asm(".global SDL_SCANCODE_MENU\n.type SDL_SCANCODE_MENU,%function\nSDL_SCANCODE_MENU:\n adrp x16, av2_ptr_SDL_SCANCODE_MENU\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MENU]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MINUS __attribute__((used));
asm(".global SDL_SCANCODE_MINUS\n.type SDL_SCANCODE_MINUS,%function\nSDL_SCANCODE_MINUS:\n adrp x16, av2_ptr_SDL_SCANCODE_MINUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MINUS]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MODE __attribute__((used));
asm(".global SDL_SCANCODE_MODE\n.type SDL_SCANCODE_MODE,%function\nSDL_SCANCODE_MODE:\n adrp x16, av2_ptr_SDL_SCANCODE_MODE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MODE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_MUTE __attribute__((used));
asm(".global SDL_SCANCODE_MUTE\n.type SDL_SCANCODE_MUTE,%function\nSDL_SCANCODE_MUTE:\n adrp x16, av2_ptr_SDL_SCANCODE_MUTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_MUTE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_N __attribute__((used));
asm(".global SDL_SCANCODE_N\n.type SDL_SCANCODE_N,%function\nSDL_SCANCODE_N:\n adrp x16, av2_ptr_SDL_SCANCODE_N\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_N]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_NONUSBACKSLASH __attribute__((used));
asm(".global SDL_SCANCODE_NONUSBACKSLASH\n.type SDL_SCANCODE_NONUSBACKSLASH,%function\nSDL_SCANCODE_NONUSBACKSLASH:\n adrp x16, av2_ptr_SDL_SCANCODE_NONUSBACKSLASH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_NONUSBACKSLASH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_NONUSHASH __attribute__((used));
asm(".global SDL_SCANCODE_NONUSHASH\n.type SDL_SCANCODE_NONUSHASH,%function\nSDL_SCANCODE_NONUSHASH:\n adrp x16, av2_ptr_SDL_SCANCODE_NONUSHASH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_NONUSHASH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR __attribute__((used));
asm(".global SDL_SCANCODE_NUMLOCKCLEAR\n.type SDL_SCANCODE_NUMLOCKCLEAR,%function\nSDL_SCANCODE_NUMLOCKCLEAR:\n adrp x16, av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_O __attribute__((used));
asm(".global SDL_SCANCODE_O\n.type SDL_SCANCODE_O,%function\nSDL_SCANCODE_O:\n adrp x16, av2_ptr_SDL_SCANCODE_O\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_O]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_OPER __attribute__((used));
asm(".global SDL_SCANCODE_OPER\n.type SDL_SCANCODE_OPER,%function\nSDL_SCANCODE_OPER:\n adrp x16, av2_ptr_SDL_SCANCODE_OPER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_OPER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_OUT __attribute__((used));
asm(".global SDL_SCANCODE_OUT\n.type SDL_SCANCODE_OUT,%function\nSDL_SCANCODE_OUT:\n adrp x16, av2_ptr_SDL_SCANCODE_OUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_OUT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_P __attribute__((used));
asm(".global SDL_SCANCODE_P\n.type SDL_SCANCODE_P,%function\nSDL_SCANCODE_P:\n adrp x16, av2_ptr_SDL_SCANCODE_P\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_P]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PAGEDOWN __attribute__((used));
asm(".global SDL_SCANCODE_PAGEDOWN\n.type SDL_SCANCODE_PAGEDOWN,%function\nSDL_SCANCODE_PAGEDOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_PAGEDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PAGEDOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PAGEUP __attribute__((used));
asm(".global SDL_SCANCODE_PAGEUP\n.type SDL_SCANCODE_PAGEUP,%function\nSDL_SCANCODE_PAGEUP:\n adrp x16, av2_ptr_SDL_SCANCODE_PAGEUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PAGEUP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PASTE __attribute__((used));
asm(".global SDL_SCANCODE_PASTE\n.type SDL_SCANCODE_PASTE,%function\nSDL_SCANCODE_PASTE:\n adrp x16, av2_ptr_SDL_SCANCODE_PASTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PASTE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PAUSE __attribute__((used));
asm(".global SDL_SCANCODE_PAUSE\n.type SDL_SCANCODE_PAUSE,%function\nSDL_SCANCODE_PAUSE:\n adrp x16, av2_ptr_SDL_SCANCODE_PAUSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PAUSE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PERIOD __attribute__((used));
asm(".global SDL_SCANCODE_PERIOD\n.type SDL_SCANCODE_PERIOD,%function\nSDL_SCANCODE_PERIOD:\n adrp x16, av2_ptr_SDL_SCANCODE_PERIOD\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PERIOD]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_POWER __attribute__((used));
asm(".global SDL_SCANCODE_POWER\n.type SDL_SCANCODE_POWER,%function\nSDL_SCANCODE_POWER:\n adrp x16, av2_ptr_SDL_SCANCODE_POWER\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_POWER]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PRINTSCREEN __attribute__((used));
asm(".global SDL_SCANCODE_PRINTSCREEN\n.type SDL_SCANCODE_PRINTSCREEN,%function\nSDL_SCANCODE_PRINTSCREEN:\n adrp x16, av2_ptr_SDL_SCANCODE_PRINTSCREEN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PRINTSCREEN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_PRIOR __attribute__((used));
asm(".global SDL_SCANCODE_PRIOR\n.type SDL_SCANCODE_PRIOR,%function\nSDL_SCANCODE_PRIOR:\n adrp x16, av2_ptr_SDL_SCANCODE_PRIOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_PRIOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_Q __attribute__((used));
asm(".global SDL_SCANCODE_Q\n.type SDL_SCANCODE_Q,%function\nSDL_SCANCODE_Q:\n adrp x16, av2_ptr_SDL_SCANCODE_Q\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_Q]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_R __attribute__((used));
asm(".global SDL_SCANCODE_R\n.type SDL_SCANCODE_R,%function\nSDL_SCANCODE_R:\n adrp x16, av2_ptr_SDL_SCANCODE_R\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_R]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RALT __attribute__((used));
asm(".global SDL_SCANCODE_RALT\n.type SDL_SCANCODE_RALT,%function\nSDL_SCANCODE_RALT:\n adrp x16, av2_ptr_SDL_SCANCODE_RALT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RALT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RCTRL __attribute__((used));
asm(".global SDL_SCANCODE_RCTRL\n.type SDL_SCANCODE_RCTRL,%function\nSDL_SCANCODE_RCTRL:\n adrp x16, av2_ptr_SDL_SCANCODE_RCTRL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RCTRL]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RETURN __attribute__((used));
asm(".global SDL_SCANCODE_RETURN\n.type SDL_SCANCODE_RETURN,%function\nSDL_SCANCODE_RETURN:\n adrp x16, av2_ptr_SDL_SCANCODE_RETURN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RETURN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RETURN2 __attribute__((used));
asm(".global SDL_SCANCODE_RETURN2\n.type SDL_SCANCODE_RETURN2,%function\nSDL_SCANCODE_RETURN2:\n adrp x16, av2_ptr_SDL_SCANCODE_RETURN2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RETURN2]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RGUI __attribute__((used));
asm(".global SDL_SCANCODE_RGUI\n.type SDL_SCANCODE_RGUI,%function\nSDL_SCANCODE_RGUI:\n adrp x16, av2_ptr_SDL_SCANCODE_RGUI\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RGUI]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RIGHT __attribute__((used));
asm(".global SDL_SCANCODE_RIGHT\n.type SDL_SCANCODE_RIGHT,%function\nSDL_SCANCODE_RIGHT:\n adrp x16, av2_ptr_SDL_SCANCODE_RIGHT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RIGHT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RIGHTBRACKET __attribute__((used));
asm(".global SDL_SCANCODE_RIGHTBRACKET\n.type SDL_SCANCODE_RIGHTBRACKET,%function\nSDL_SCANCODE_RIGHTBRACKET:\n adrp x16, av2_ptr_SDL_SCANCODE_RIGHTBRACKET\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RIGHTBRACKET]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_RSHIFT __attribute__((used));
asm(".global SDL_SCANCODE_RSHIFT\n.type SDL_SCANCODE_RSHIFT,%function\nSDL_SCANCODE_RSHIFT:\n adrp x16, av2_ptr_SDL_SCANCODE_RSHIFT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_RSHIFT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_S __attribute__((used));
asm(".global SDL_SCANCODE_S\n.type SDL_SCANCODE_S,%function\nSDL_SCANCODE_S:\n adrp x16, av2_ptr_SDL_SCANCODE_S\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_S]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SCROLLLOCK __attribute__((used));
asm(".global SDL_SCANCODE_SCROLLLOCK\n.type SDL_SCANCODE_SCROLLLOCK,%function\nSDL_SCANCODE_SCROLLLOCK:\n adrp x16, av2_ptr_SDL_SCANCODE_SCROLLLOCK\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SCROLLLOCK]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SELECT __attribute__((used));
asm(".global SDL_SCANCODE_SELECT\n.type SDL_SCANCODE_SELECT,%function\nSDL_SCANCODE_SELECT:\n adrp x16, av2_ptr_SDL_SCANCODE_SELECT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SELECT]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SEMICOLON __attribute__((used));
asm(".global SDL_SCANCODE_SEMICOLON\n.type SDL_SCANCODE_SEMICOLON,%function\nSDL_SCANCODE_SEMICOLON:\n adrp x16, av2_ptr_SDL_SCANCODE_SEMICOLON\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SEMICOLON]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SEPARATOR __attribute__((used));
asm(".global SDL_SCANCODE_SEPARATOR\n.type SDL_SCANCODE_SEPARATOR,%function\nSDL_SCANCODE_SEPARATOR:\n adrp x16, av2_ptr_SDL_SCANCODE_SEPARATOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SEPARATOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SLASH __attribute__((used));
asm(".global SDL_SCANCODE_SLASH\n.type SDL_SCANCODE_SLASH,%function\nSDL_SCANCODE_SLASH:\n adrp x16, av2_ptr_SDL_SCANCODE_SLASH\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SLASH]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SLEEP __attribute__((used));
asm(".global SDL_SCANCODE_SLEEP\n.type SDL_SCANCODE_SLEEP,%function\nSDL_SCANCODE_SLEEP:\n adrp x16, av2_ptr_SDL_SCANCODE_SLEEP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SLEEP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SPACE __attribute__((used));
asm(".global SDL_SCANCODE_SPACE\n.type SDL_SCANCODE_SPACE,%function\nSDL_SCANCODE_SPACE:\n adrp x16, av2_ptr_SDL_SCANCODE_SPACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SPACE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_STOP __attribute__((used));
asm(".global SDL_SCANCODE_STOP\n.type SDL_SCANCODE_STOP,%function\nSDL_SCANCODE_STOP:\n adrp x16, av2_ptr_SDL_SCANCODE_STOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_STOP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_SYSREQ __attribute__((used));
asm(".global SDL_SCANCODE_SYSREQ\n.type SDL_SCANCODE_SYSREQ,%function\nSDL_SCANCODE_SYSREQ:\n adrp x16, av2_ptr_SDL_SCANCODE_SYSREQ\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_SYSREQ]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_T __attribute__((used));
asm(".global SDL_SCANCODE_T\n.type SDL_SCANCODE_T,%function\nSDL_SCANCODE_T:\n adrp x16, av2_ptr_SDL_SCANCODE_T\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_T]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_TAB __attribute__((used));
asm(".global SDL_SCANCODE_TAB\n.type SDL_SCANCODE_TAB,%function\nSDL_SCANCODE_TAB:\n adrp x16, av2_ptr_SDL_SCANCODE_TAB\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_TAB]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR __attribute__((used));
asm(".global SDL_SCANCODE_THOUSANDSSEPARATOR\n.type SDL_SCANCODE_THOUSANDSSEPARATOR,%function\nSDL_SCANCODE_THOUSANDSSEPARATOR:\n adrp x16, av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_TO_KEYCODE __attribute__((used));
asm(".global SDL_SCANCODE_TO_KEYCODE\n.type SDL_SCANCODE_TO_KEYCODE,%function\nSDL_SCANCODE_TO_KEYCODE:\n adrp x16, av2_ptr_SDL_SCANCODE_TO_KEYCODE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_TO_KEYCODE]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_U __attribute__((used));
asm(".global SDL_SCANCODE_U\n.type SDL_SCANCODE_U,%function\nSDL_SCANCODE_U:\n adrp x16, av2_ptr_SDL_SCANCODE_U\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_U]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_UNDO __attribute__((used));
asm(".global SDL_SCANCODE_UNDO\n.type SDL_SCANCODE_UNDO,%function\nSDL_SCANCODE_UNDO:\n adrp x16, av2_ptr_SDL_SCANCODE_UNDO\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_UNDO]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_UNKNOWN __attribute__((used));
asm(".global SDL_SCANCODE_UNKNOWN\n.type SDL_SCANCODE_UNKNOWN,%function\nSDL_SCANCODE_UNKNOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_UP __attribute__((used));
asm(".global SDL_SCANCODE_UP\n.type SDL_SCANCODE_UP,%function\nSDL_SCANCODE_UP:\n adrp x16, av2_ptr_SDL_SCANCODE_UP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_UP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_V __attribute__((used));
asm(".global SDL_SCANCODE_V\n.type SDL_SCANCODE_V,%function\nSDL_SCANCODE_V:\n adrp x16, av2_ptr_SDL_SCANCODE_V\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_V]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_VOLUMEDOWN __attribute__((used));
asm(".global SDL_SCANCODE_VOLUMEDOWN\n.type SDL_SCANCODE_VOLUMEDOWN,%function\nSDL_SCANCODE_VOLUMEDOWN:\n adrp x16, av2_ptr_SDL_SCANCODE_VOLUMEDOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_VOLUMEDOWN]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_VOLUMEUP __attribute__((used));
asm(".global SDL_SCANCODE_VOLUMEUP\n.type SDL_SCANCODE_VOLUMEUP,%function\nSDL_SCANCODE_VOLUMEUP:\n adrp x16, av2_ptr_SDL_SCANCODE_VOLUMEUP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_VOLUMEUP]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_W __attribute__((used));
asm(".global SDL_SCANCODE_W\n.type SDL_SCANCODE_W,%function\nSDL_SCANCODE_W:\n adrp x16, av2_ptr_SDL_SCANCODE_W\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_W]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_WWW __attribute__((used));
asm(".global SDL_SCANCODE_WWW\n.type SDL_SCANCODE_WWW,%function\nSDL_SCANCODE_WWW:\n adrp x16, av2_ptr_SDL_SCANCODE_WWW\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_WWW]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_X __attribute__((used));
asm(".global SDL_SCANCODE_X\n.type SDL_SCANCODE_X,%function\nSDL_SCANCODE_X:\n adrp x16, av2_ptr_SDL_SCANCODE_X\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_X]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_Y __attribute__((used));
asm(".global SDL_SCANCODE_Y\n.type SDL_SCANCODE_Y,%function\nSDL_SCANCODE_Y:\n adrp x16, av2_ptr_SDL_SCANCODE_Y\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_Y]\n br x16\n");
static void *av2_ptr_SDL_SCANCODE_Z __attribute__((used));
asm(".global SDL_SCANCODE_Z\n.type SDL_SCANCODE_Z,%function\nSDL_SCANCODE_Z:\n adrp x16, av2_ptr_SDL_SCANCODE_Z\n ldr x16, [x16, :lo12:av2_ptr_SDL_SCANCODE_Z]\n br x16\n");
static void *av2_ptr_SDL_SENSORUPDATE __attribute__((used));
asm(".global SDL_SENSORUPDATE\n.type SDL_SENSORUPDATE,%function\nSDL_SENSORUPDATE:\n adrp x16, av2_ptr_SDL_SENSORUPDATE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SENSORUPDATE]\n br x16\n");
static void *av2_ptr_SDL_SENSOR_ACCEL __attribute__((used));
asm(".global SDL_SENSOR_ACCEL\n.type SDL_SENSOR_ACCEL,%function\nSDL_SENSOR_ACCEL:\n adrp x16, av2_ptr_SDL_SENSOR_ACCEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SENSOR_ACCEL]\n br x16\n");
static void *av2_ptr_SDL_SENSOR_GYRO __attribute__((used));
asm(".global SDL_SENSOR_GYRO\n.type SDL_SENSOR_GYRO,%function\nSDL_SENSOR_GYRO:\n adrp x16, av2_ptr_SDL_SENSOR_GYRO\n ldr x16, [x16, :lo12:av2_ptr_SDL_SENSOR_GYRO]\n br x16\n");
static void *av2_ptr_SDL_SENSOR_INVALID __attribute__((used));
asm(".global SDL_SENSOR_INVALID\n.type SDL_SENSOR_INVALID,%function\nSDL_SENSOR_INVALID:\n adrp x16, av2_ptr_SDL_SENSOR_INVALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_SENSOR_INVALID]\n br x16\n");
static void *av2_ptr_SDL_SENSOR_UNKNOWN __attribute__((used));
asm(".global SDL_SENSOR_UNKNOWN\n.type SDL_SENSOR_UNKNOWN,%function\nSDL_SENSOR_UNKNOWN:\n adrp x16, av2_ptr_SDL_SENSOR_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SENSOR_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_SIMDAlloc __attribute__((used));
asm(".global SDL_SIMDAlloc\n.type SDL_SIMDAlloc,%function\nSDL_SIMDAlloc:\n adrp x16, av2_ptr_SDL_SIMDAlloc\n ldr x16, [x16, :lo12:av2_ptr_SDL_SIMDAlloc]\n br x16\n");
static void *av2_ptr_SDL_SIMDFree __attribute__((used));
asm(".global SDL_SIMDFree\n.type SDL_SIMDFree,%function\nSDL_SIMDFree:\n adrp x16, av2_ptr_SDL_SIMDFree\n ldr x16, [x16, :lo12:av2_ptr_SDL_SIMDFree]\n br x16\n");
static void *av2_ptr_SDL_SIMDGetAlignment __attribute__((used));
asm(".global SDL_SIMDGetAlignment\n.type SDL_SIMDGetAlignment,%function\nSDL_SIMDGetAlignment:\n adrp x16, av2_ptr_SDL_SIMDGetAlignment\n ldr x16, [x16, :lo12:av2_ptr_SDL_SIMDGetAlignment]\n br x16\n");
static void *av2_ptr_SDL_SIMDRealloc __attribute__((used));
asm(".global SDL_SIMDRealloc\n.type SDL_SIMDRealloc,%function\nSDL_SIMDRealloc:\n adrp x16, av2_ptr_SDL_SIMDRealloc\n ldr x16, [x16, :lo12:av2_ptr_SDL_SIMDRealloc]\n br x16\n");
static void *av2_ptr_SDL_STANDARD_GRAVITY __attribute__((used));
asm(".global SDL_STANDARD_GRAVITY\n.type SDL_STANDARD_GRAVITY,%function\nSDL_STANDARD_GRAVITY:\n adrp x16, av2_ptr_SDL_STANDARD_GRAVITY\n ldr x16, [x16, :lo12:av2_ptr_SDL_STANDARD_GRAVITY]\n br x16\n");
static void *av2_ptr_SDL_SWSURFACE __attribute__((used));
asm(".global SDL_SWSURFACE\n.type SDL_SWSURFACE,%function\nSDL_SWSURFACE:\n adrp x16, av2_ptr_SDL_SWSURFACE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SWSURFACE]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_ARROW __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_ARROW\n.type SDL_SYSTEM_CURSOR_ARROW,%function\nSDL_SYSTEM_CURSOR_ARROW:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_ARROW\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_ARROW]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_CROSSHAIR\n.type SDL_SYSTEM_CURSOR_CROSSHAIR,%function\nSDL_SYSTEM_CURSOR_CROSSHAIR:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_HAND __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_HAND\n.type SDL_SYSTEM_CURSOR_HAND,%function\nSDL_SYSTEM_CURSOR_HAND:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_HAND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_HAND]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_IBEAM __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_IBEAM\n.type SDL_SYSTEM_CURSOR_IBEAM,%function\nSDL_SYSTEM_CURSOR_IBEAM:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_IBEAM\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_IBEAM]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_NO __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_NO\n.type SDL_SYSTEM_CURSOR_NO,%function\nSDL_SYSTEM_CURSOR_NO:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_NO\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_NO]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_SIZEALL\n.type SDL_SYSTEM_CURSOR_SIZEALL,%function\nSDL_SYSTEM_CURSOR_SIZEALL:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_SIZENESW\n.type SDL_SYSTEM_CURSOR_SIZENESW,%function\nSDL_SYSTEM_CURSOR_SIZENESW:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_SIZENS __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_SIZENS\n.type SDL_SYSTEM_CURSOR_SIZENS,%function\nSDL_SYSTEM_CURSOR_SIZENS:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_SIZENS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_SIZENS]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_SIZENWSE\n.type SDL_SYSTEM_CURSOR_SIZENWSE,%function\nSDL_SYSTEM_CURSOR_SIZENWSE:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_SIZEWE\n.type SDL_SYSTEM_CURSOR_SIZEWE,%function\nSDL_SYSTEM_CURSOR_SIZEWE:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_WAIT __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_WAIT\n.type SDL_SYSTEM_CURSOR_WAIT,%function\nSDL_SYSTEM_CURSOR_WAIT:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_WAIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_WAIT]\n br x16\n");
static void *av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW __attribute__((used));
asm(".global SDL_SYSTEM_CURSOR_WAITARROW\n.type SDL_SYSTEM_CURSOR_WAITARROW,%function\nSDL_SYSTEM_CURSOR_WAITARROW:\n adrp x16, av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW]\n br x16\n");
static void *av2_ptr_SDL_SYSWMEVENT __attribute__((used));
asm(".global SDL_SYSWMEVENT\n.type SDL_SYSWMEVENT,%function\nSDL_SYSWMEVENT:\n adrp x16, av2_ptr_SDL_SYSWMEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWMEVENT]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_ANDROID __attribute__((used));
asm(".global SDL_SYSWM_ANDROID\n.type SDL_SYSWM_ANDROID,%function\nSDL_SYSWM_ANDROID:\n adrp x16, av2_ptr_SDL_SYSWM_ANDROID\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_ANDROID]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_COCOA __attribute__((used));
asm(".global SDL_SYSWM_COCOA\n.type SDL_SYSWM_COCOA,%function\nSDL_SYSWM_COCOA:\n adrp x16, av2_ptr_SDL_SYSWM_COCOA\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_COCOA]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_DIRECTFB __attribute__((used));
asm(".global SDL_SYSWM_DIRECTFB\n.type SDL_SYSWM_DIRECTFB,%function\nSDL_SYSWM_DIRECTFB:\n adrp x16, av2_ptr_SDL_SYSWM_DIRECTFB\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_DIRECTFB]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_HAIKU __attribute__((used));
asm(".global SDL_SYSWM_HAIKU\n.type SDL_SYSWM_HAIKU,%function\nSDL_SYSWM_HAIKU:\n adrp x16, av2_ptr_SDL_SYSWM_HAIKU\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_HAIKU]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_KMSDRM __attribute__((used));
asm(".global SDL_SYSWM_KMSDRM\n.type SDL_SYSWM_KMSDRM,%function\nSDL_SYSWM_KMSDRM:\n adrp x16, av2_ptr_SDL_SYSWM_KMSDRM\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_KMSDRM]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_MIR __attribute__((used));
asm(".global SDL_SYSWM_MIR\n.type SDL_SYSWM_MIR,%function\nSDL_SYSWM_MIR:\n adrp x16, av2_ptr_SDL_SYSWM_MIR\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_MIR]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_OS2 __attribute__((used));
asm(".global SDL_SYSWM_OS2\n.type SDL_SYSWM_OS2,%function\nSDL_SYSWM_OS2:\n adrp x16, av2_ptr_SDL_SYSWM_OS2\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_OS2]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_TYPE __attribute__((used));
asm(".global SDL_SYSWM_TYPE\n.type SDL_SYSWM_TYPE,%function\nSDL_SYSWM_TYPE:\n adrp x16, av2_ptr_SDL_SYSWM_TYPE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_TYPE]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_UIKIT __attribute__((used));
asm(".global SDL_SYSWM_UIKIT\n.type SDL_SYSWM_UIKIT,%function\nSDL_SYSWM_UIKIT:\n adrp x16, av2_ptr_SDL_SYSWM_UIKIT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_UIKIT]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_UNKNOWN __attribute__((used));
asm(".global SDL_SYSWM_UNKNOWN\n.type SDL_SYSWM_UNKNOWN,%function\nSDL_SYSWM_UNKNOWN:\n adrp x16, av2_ptr_SDL_SYSWM_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_VIVANTE __attribute__((used));
asm(".global SDL_SYSWM_VIVANTE\n.type SDL_SYSWM_VIVANTE,%function\nSDL_SYSWM_VIVANTE:\n adrp x16, av2_ptr_SDL_SYSWM_VIVANTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_VIVANTE]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_WAYLAND __attribute__((used));
asm(".global SDL_SYSWM_WAYLAND\n.type SDL_SYSWM_WAYLAND,%function\nSDL_SYSWM_WAYLAND:\n adrp x16, av2_ptr_SDL_SYSWM_WAYLAND\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_WAYLAND]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_WINDOWS __attribute__((used));
asm(".global SDL_SYSWM_WINDOWS\n.type SDL_SYSWM_WINDOWS,%function\nSDL_SYSWM_WINDOWS:\n adrp x16, av2_ptr_SDL_SYSWM_WINDOWS\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_WINDOWS]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_WINRT __attribute__((used));
asm(".global SDL_SYSWM_WINRT\n.type SDL_SYSWM_WINRT,%function\nSDL_SYSWM_WINRT:\n adrp x16, av2_ptr_SDL_SYSWM_WINRT\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_WINRT]\n br x16\n");
static void *av2_ptr_SDL_SYSWM_X11 __attribute__((used));
asm(".global SDL_SYSWM_X11\n.type SDL_SYSWM_X11,%function\nSDL_SYSWM_X11:\n adrp x16, av2_ptr_SDL_SYSWM_X11\n ldr x16, [x16, :lo12:av2_ptr_SDL_SYSWM_X11]\n br x16\n");
static void *av2_ptr_SDL_SaveBMP __attribute__((used));
asm(".global SDL_SaveBMP\n.type SDL_SaveBMP,%function\nSDL_SaveBMP:\n adrp x16, av2_ptr_SDL_SaveBMP\n ldr x16, [x16, :lo12:av2_ptr_SDL_SaveBMP]\n br x16\n");
static void *av2_ptr_SDL_SaveBMP_RW __attribute__((used));
asm(".global SDL_SaveBMP_RW\n.type SDL_SaveBMP_RW,%function\nSDL_SaveBMP_RW:\n adrp x16, av2_ptr_SDL_SaveBMP_RW\n ldr x16, [x16, :lo12:av2_ptr_SDL_SaveBMP_RW]\n br x16\n");
static void *av2_ptr_SDL_ScaleMode __attribute__((used));
asm(".global SDL_ScaleMode\n.type SDL_ScaleMode,%function\nSDL_ScaleMode:\n adrp x16, av2_ptr_SDL_ScaleMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_ScaleMode]\n br x16\n");
static void *av2_ptr_SDL_ScaleModeBest __attribute__((used));
asm(".global SDL_ScaleModeBest\n.type SDL_ScaleModeBest,%function\nSDL_ScaleModeBest:\n adrp x16, av2_ptr_SDL_ScaleModeBest\n ldr x16, [x16, :lo12:av2_ptr_SDL_ScaleModeBest]\n br x16\n");
static void *av2_ptr_SDL_ScaleModeLinear __attribute__((used));
asm(".global SDL_ScaleModeLinear\n.type SDL_ScaleModeLinear,%function\nSDL_ScaleModeLinear:\n adrp x16, av2_ptr_SDL_ScaleModeLinear\n ldr x16, [x16, :lo12:av2_ptr_SDL_ScaleModeLinear]\n br x16\n");
static void *av2_ptr_SDL_ScaleModeNearest __attribute__((used));
asm(".global SDL_ScaleModeNearest\n.type SDL_ScaleModeNearest,%function\nSDL_ScaleModeNearest:\n adrp x16, av2_ptr_SDL_ScaleModeNearest\n ldr x16, [x16, :lo12:av2_ptr_SDL_ScaleModeNearest]\n br x16\n");
static void *av2_ptr_SDL_Scancode __attribute__((used));
asm(".global SDL_Scancode\n.type SDL_Scancode,%function\nSDL_Scancode:\n adrp x16, av2_ptr_SDL_Scancode\n ldr x16, [x16, :lo12:av2_ptr_SDL_Scancode]\n br x16\n");
static void *av2_ptr_SDL_SensorClose __attribute__((used));
asm(".global SDL_SensorClose\n.type SDL_SensorClose,%function\nSDL_SensorClose:\n adrp x16, av2_ptr_SDL_SensorClose\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorClose]\n br x16\n");
static void *av2_ptr_SDL_SensorEvent __attribute__((used));
asm(".global SDL_SensorEvent\n.type SDL_SensorEvent,%function\nSDL_SensorEvent:\n adrp x16, av2_ptr_SDL_SensorEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorEvent]\n br x16\n");
static void *av2_ptr_SDL_SensorFromInstanceID __attribute__((used));
asm(".global SDL_SensorFromInstanceID\n.type SDL_SensorFromInstanceID,%function\nSDL_SensorFromInstanceID:\n adrp x16, av2_ptr_SDL_SensorFromInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorFromInstanceID]\n br x16\n");
static void *av2_ptr_SDL_SensorGetData __attribute__((used));
asm(".global SDL_SensorGetData\n.type SDL_SensorGetData,%function\nSDL_SensorGetData:\n adrp x16, av2_ptr_SDL_SensorGetData\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetData]\n br x16\n");
static void *av2_ptr_SDL_SensorGetDeviceInstanceID __attribute__((used));
asm(".global SDL_SensorGetDeviceInstanceID\n.type SDL_SensorGetDeviceInstanceID,%function\nSDL_SensorGetDeviceInstanceID:\n adrp x16, av2_ptr_SDL_SensorGetDeviceInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetDeviceInstanceID]\n br x16\n");
static void *av2_ptr_SDL_SensorGetDeviceName __attribute__((used));
asm(".global SDL_SensorGetDeviceName\n.type SDL_SensorGetDeviceName,%function\nSDL_SensorGetDeviceName:\n adrp x16, av2_ptr_SDL_SensorGetDeviceName\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetDeviceName]\n br x16\n");
static void *av2_ptr_SDL_SensorGetDeviceNonPortableType __attribute__((used));
asm(".global SDL_SensorGetDeviceNonPortableType\n.type SDL_SensorGetDeviceNonPortableType,%function\nSDL_SensorGetDeviceNonPortableType:\n adrp x16, av2_ptr_SDL_SensorGetDeviceNonPortableType\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetDeviceNonPortableType]\n br x16\n");
static void *av2_ptr_SDL_SensorGetDeviceType __attribute__((used));
asm(".global SDL_SensorGetDeviceType\n.type SDL_SensorGetDeviceType,%function\nSDL_SensorGetDeviceType:\n adrp x16, av2_ptr_SDL_SensorGetDeviceType\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetDeviceType]\n br x16\n");
static void *av2_ptr_SDL_SensorGetInstanceID __attribute__((used));
asm(".global SDL_SensorGetInstanceID\n.type SDL_SensorGetInstanceID,%function\nSDL_SensorGetInstanceID:\n adrp x16, av2_ptr_SDL_SensorGetInstanceID\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetInstanceID]\n br x16\n");
static void *av2_ptr_SDL_SensorGetName __attribute__((used));
asm(".global SDL_SensorGetName\n.type SDL_SensorGetName,%function\nSDL_SensorGetName:\n adrp x16, av2_ptr_SDL_SensorGetName\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetName]\n br x16\n");
static void *av2_ptr_SDL_SensorGetNonPortableType __attribute__((used));
asm(".global SDL_SensorGetNonPortableType\n.type SDL_SensorGetNonPortableType,%function\nSDL_SensorGetNonPortableType:\n adrp x16, av2_ptr_SDL_SensorGetNonPortableType\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetNonPortableType]\n br x16\n");
static void *av2_ptr_SDL_SensorGetType __attribute__((used));
asm(".global SDL_SensorGetType\n.type SDL_SensorGetType,%function\nSDL_SensorGetType:\n adrp x16, av2_ptr_SDL_SensorGetType\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorGetType]\n br x16\n");
static void *av2_ptr_SDL_SensorOpen __attribute__((used));
asm(".global SDL_SensorOpen\n.type SDL_SensorOpen,%function\nSDL_SensorOpen:\n adrp x16, av2_ptr_SDL_SensorOpen\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorOpen]\n br x16\n");
static void *av2_ptr_SDL_SensorType __attribute__((used));
asm(".global SDL_SensorType\n.type SDL_SensorType,%function\nSDL_SensorType:\n adrp x16, av2_ptr_SDL_SensorType\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorType]\n br x16\n");
static void *av2_ptr_SDL_SensorUpdate __attribute__((used));
asm(".global SDL_SensorUpdate\n.type SDL_SensorUpdate,%function\nSDL_SensorUpdate:\n adrp x16, av2_ptr_SDL_SensorUpdate\n ldr x16, [x16, :lo12:av2_ptr_SDL_SensorUpdate]\n br x16\n");
static void *av2_ptr_SDL_SetClipRect __attribute__((used));
asm(".global SDL_SetClipRect\n.type SDL_SetClipRect,%function\nSDL_SetClipRect:\n adrp x16, av2_ptr_SDL_SetClipRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetClipRect]\n br x16\n");
static void *av2_ptr_SDL_SetClipboardText __attribute__((used));
asm(".global SDL_SetClipboardText\n.type SDL_SetClipboardText,%function\nSDL_SetClipboardText:\n adrp x16, av2_ptr_SDL_SetClipboardText\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetClipboardText]\n br x16\n");
static void *av2_ptr_SDL_SetColorKey __attribute__((used));
asm(".global SDL_SetColorKey\n.type SDL_SetColorKey,%function\nSDL_SetColorKey:\n adrp x16, av2_ptr_SDL_SetColorKey\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetColorKey]\n br x16\n");
static void *av2_ptr_SDL_SetCursor __attribute__((used));
asm(".global SDL_SetCursor\n.type SDL_SetCursor,%function\nSDL_SetCursor:\n adrp x16, av2_ptr_SDL_SetCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetCursor]\n br x16\n");
static void *av2_ptr_SDL_SetError __attribute__((used));
asm(".global SDL_SetError\n.type SDL_SetError,%function\nSDL_SetError:\n adrp x16, av2_ptr_SDL_SetError\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetError]\n br x16\n");
static void *av2_ptr_SDL_SetEventFilter __attribute__((used));
asm(".global SDL_SetEventFilter\n.type SDL_SetEventFilter,%function\nSDL_SetEventFilter:\n adrp x16, av2_ptr_SDL_SetEventFilter\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetEventFilter]\n br x16\n");
static void *av2_ptr_SDL_SetHint __attribute__((used));
asm(".global SDL_SetHint\n.type SDL_SetHint,%function\nSDL_SetHint:\n adrp x16, av2_ptr_SDL_SetHint\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetHint]\n br x16\n");
static void *av2_ptr_SDL_SetHintWithPriority __attribute__((used));
asm(".global SDL_SetHintWithPriority\n.type SDL_SetHintWithPriority,%function\nSDL_SetHintWithPriority:\n adrp x16, av2_ptr_SDL_SetHintWithPriority\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetHintWithPriority]\n br x16\n");
static void *av2_ptr_SDL_SetMainReady __attribute__((used));
asm(".global SDL_SetMainReady\n.type SDL_SetMainReady,%function\nSDL_SetMainReady:\n adrp x16, av2_ptr_SDL_SetMainReady\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetMainReady]\n br x16\n");
static void *av2_ptr_SDL_SetModState __attribute__((used));
asm(".global SDL_SetModState\n.type SDL_SetModState,%function\nSDL_SetModState:\n adrp x16, av2_ptr_SDL_SetModState\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetModState]\n br x16\n");
static void *av2_ptr_SDL_SetPaletteColors __attribute__((used));
asm(".global SDL_SetPaletteColors\n.type SDL_SetPaletteColors,%function\nSDL_SetPaletteColors:\n adrp x16, av2_ptr_SDL_SetPaletteColors\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetPaletteColors]\n br x16\n");
static void *av2_ptr_SDL_SetPixelFormatPalette __attribute__((used));
asm(".global SDL_SetPixelFormatPalette\n.type SDL_SetPixelFormatPalette,%function\nSDL_SetPixelFormatPalette:\n adrp x16, av2_ptr_SDL_SetPixelFormatPalette\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetPixelFormatPalette]\n br x16\n");
static void *av2_ptr_SDL_SetRelativeMouseMode __attribute__((used));
asm(".global SDL_SetRelativeMouseMode\n.type SDL_SetRelativeMouseMode,%function\nSDL_SetRelativeMouseMode:\n adrp x16, av2_ptr_SDL_SetRelativeMouseMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetRelativeMouseMode]\n br x16\n");
static void *av2_ptr_SDL_SetRenderDrawBlendMode __attribute__((used));
asm(".global SDL_SetRenderDrawBlendMode\n.type SDL_SetRenderDrawBlendMode,%function\nSDL_SetRenderDrawBlendMode:\n adrp x16, av2_ptr_SDL_SetRenderDrawBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetRenderDrawBlendMode]\n br x16\n");
static void *av2_ptr_SDL_SetRenderDrawColor __attribute__((used));
asm(".global SDL_SetRenderDrawColor\n.type SDL_SetRenderDrawColor,%function\nSDL_SetRenderDrawColor:\n adrp x16, av2_ptr_SDL_SetRenderDrawColor\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetRenderDrawColor]\n br x16\n");
static void *av2_ptr_SDL_SetRenderTarget __attribute__((used));
asm(".global SDL_SetRenderTarget\n.type SDL_SetRenderTarget,%function\nSDL_SetRenderTarget:\n adrp x16, av2_ptr_SDL_SetRenderTarget\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetRenderTarget]\n br x16\n");
static void *av2_ptr_SDL_SetSurfaceAlphaMod __attribute__((used));
asm(".global SDL_SetSurfaceAlphaMod\n.type SDL_SetSurfaceAlphaMod,%function\nSDL_SetSurfaceAlphaMod:\n adrp x16, av2_ptr_SDL_SetSurfaceAlphaMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetSurfaceAlphaMod]\n br x16\n");
static void *av2_ptr_SDL_SetSurfaceBlendMode __attribute__((used));
asm(".global SDL_SetSurfaceBlendMode\n.type SDL_SetSurfaceBlendMode,%function\nSDL_SetSurfaceBlendMode:\n adrp x16, av2_ptr_SDL_SetSurfaceBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetSurfaceBlendMode]\n br x16\n");
static void *av2_ptr_SDL_SetSurfaceColorMod __attribute__((used));
asm(".global SDL_SetSurfaceColorMod\n.type SDL_SetSurfaceColorMod,%function\nSDL_SetSurfaceColorMod:\n adrp x16, av2_ptr_SDL_SetSurfaceColorMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetSurfaceColorMod]\n br x16\n");
static void *av2_ptr_SDL_SetSurfacePalette __attribute__((used));
asm(".global SDL_SetSurfacePalette\n.type SDL_SetSurfacePalette,%function\nSDL_SetSurfacePalette:\n adrp x16, av2_ptr_SDL_SetSurfacePalette\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetSurfacePalette]\n br x16\n");
static void *av2_ptr_SDL_SetSurfaceRLE __attribute__((used));
asm(".global SDL_SetSurfaceRLE\n.type SDL_SetSurfaceRLE,%function\nSDL_SetSurfaceRLE:\n adrp x16, av2_ptr_SDL_SetSurfaceRLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetSurfaceRLE]\n br x16\n");
static void *av2_ptr_SDL_SetTextInputRect __attribute__((used));
asm(".global SDL_SetTextInputRect\n.type SDL_SetTextInputRect,%function\nSDL_SetTextInputRect:\n adrp x16, av2_ptr_SDL_SetTextInputRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextInputRect]\n br x16\n");
static void *av2_ptr_SDL_SetTextureAlphaMod __attribute__((used));
asm(".global SDL_SetTextureAlphaMod\n.type SDL_SetTextureAlphaMod,%function\nSDL_SetTextureAlphaMod:\n adrp x16, av2_ptr_SDL_SetTextureAlphaMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextureAlphaMod]\n br x16\n");
static void *av2_ptr_SDL_SetTextureBlendMode __attribute__((used));
asm(".global SDL_SetTextureBlendMode\n.type SDL_SetTextureBlendMode,%function\nSDL_SetTextureBlendMode:\n adrp x16, av2_ptr_SDL_SetTextureBlendMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextureBlendMode]\n br x16\n");
static void *av2_ptr_SDL_SetTextureColorMod __attribute__((used));
asm(".global SDL_SetTextureColorMod\n.type SDL_SetTextureColorMod,%function\nSDL_SetTextureColorMod:\n adrp x16, av2_ptr_SDL_SetTextureColorMod\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextureColorMod]\n br x16\n");
static void *av2_ptr_SDL_SetTextureScaleMode __attribute__((used));
asm(".global SDL_SetTextureScaleMode\n.type SDL_SetTextureScaleMode,%function\nSDL_SetTextureScaleMode:\n adrp x16, av2_ptr_SDL_SetTextureScaleMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextureScaleMode]\n br x16\n");
static void *av2_ptr_SDL_SetTextureUserData __attribute__((used));
asm(".global SDL_SetTextureUserData\n.type SDL_SetTextureUserData,%function\nSDL_SetTextureUserData:\n adrp x16, av2_ptr_SDL_SetTextureUserData\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetTextureUserData]\n br x16\n");
static void *av2_ptr_SDL_SetWindowAlwaysOnTop __attribute__((used));
asm(".global SDL_SetWindowAlwaysOnTop\n.type SDL_SetWindowAlwaysOnTop,%function\nSDL_SetWindowAlwaysOnTop:\n adrp x16, av2_ptr_SDL_SetWindowAlwaysOnTop\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowAlwaysOnTop]\n br x16\n");
static void *av2_ptr_SDL_SetWindowBordered __attribute__((used));
asm(".global SDL_SetWindowBordered\n.type SDL_SetWindowBordered,%function\nSDL_SetWindowBordered:\n adrp x16, av2_ptr_SDL_SetWindowBordered\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowBordered]\n br x16\n");
static void *av2_ptr_SDL_SetWindowBrightness __attribute__((used));
asm(".global SDL_SetWindowBrightness\n.type SDL_SetWindowBrightness,%function\nSDL_SetWindowBrightness:\n adrp x16, av2_ptr_SDL_SetWindowBrightness\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowBrightness]\n br x16\n");
static void *av2_ptr_SDL_SetWindowData __attribute__((used));
asm(".global SDL_SetWindowData\n.type SDL_SetWindowData,%function\nSDL_SetWindowData:\n adrp x16, av2_ptr_SDL_SetWindowData\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowData]\n br x16\n");
static void *av2_ptr_SDL_SetWindowDisplayMode __attribute__((used));
asm(".global SDL_SetWindowDisplayMode\n.type SDL_SetWindowDisplayMode,%function\nSDL_SetWindowDisplayMode:\n adrp x16, av2_ptr_SDL_SetWindowDisplayMode\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowDisplayMode]\n br x16\n");
static void *av2_ptr_SDL_SetWindowGammaRamp __attribute__((used));
asm(".global SDL_SetWindowGammaRamp\n.type SDL_SetWindowGammaRamp,%function\nSDL_SetWindowGammaRamp:\n adrp x16, av2_ptr_SDL_SetWindowGammaRamp\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowGammaRamp]\n br x16\n");
static void *av2_ptr_SDL_SetWindowGrab __attribute__((used));
asm(".global SDL_SetWindowGrab\n.type SDL_SetWindowGrab,%function\nSDL_SetWindowGrab:\n adrp x16, av2_ptr_SDL_SetWindowGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowGrab]\n br x16\n");
static void *av2_ptr_SDL_SetWindowHitTest __attribute__((used));
asm(".global SDL_SetWindowHitTest\n.type SDL_SetWindowHitTest,%function\nSDL_SetWindowHitTest:\n adrp x16, av2_ptr_SDL_SetWindowHitTest\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowHitTest]\n br x16\n");
static void *av2_ptr_SDL_SetWindowIcon __attribute__((used));
asm(".global SDL_SetWindowIcon\n.type SDL_SetWindowIcon,%function\nSDL_SetWindowIcon:\n adrp x16, av2_ptr_SDL_SetWindowIcon\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowIcon]\n br x16\n");
static void *av2_ptr_SDL_SetWindowInputFocus __attribute__((used));
asm(".global SDL_SetWindowInputFocus\n.type SDL_SetWindowInputFocus,%function\nSDL_SetWindowInputFocus:\n adrp x16, av2_ptr_SDL_SetWindowInputFocus\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowInputFocus]\n br x16\n");
static void *av2_ptr_SDL_SetWindowKeyboardGrab __attribute__((used));
asm(".global SDL_SetWindowKeyboardGrab\n.type SDL_SetWindowKeyboardGrab,%function\nSDL_SetWindowKeyboardGrab:\n adrp x16, av2_ptr_SDL_SetWindowKeyboardGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowKeyboardGrab]\n br x16\n");
static void *av2_ptr_SDL_SetWindowMaximumSize __attribute__((used));
asm(".global SDL_SetWindowMaximumSize\n.type SDL_SetWindowMaximumSize,%function\nSDL_SetWindowMaximumSize:\n adrp x16, av2_ptr_SDL_SetWindowMaximumSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowMaximumSize]\n br x16\n");
static void *av2_ptr_SDL_SetWindowMinimumSize __attribute__((used));
asm(".global SDL_SetWindowMinimumSize\n.type SDL_SetWindowMinimumSize,%function\nSDL_SetWindowMinimumSize:\n adrp x16, av2_ptr_SDL_SetWindowMinimumSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowMinimumSize]\n br x16\n");
static void *av2_ptr_SDL_SetWindowModalFor __attribute__((used));
asm(".global SDL_SetWindowModalFor\n.type SDL_SetWindowModalFor,%function\nSDL_SetWindowModalFor:\n adrp x16, av2_ptr_SDL_SetWindowModalFor\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowModalFor]\n br x16\n");
static void *av2_ptr_SDL_SetWindowMouseGrab __attribute__((used));
asm(".global SDL_SetWindowMouseGrab\n.type SDL_SetWindowMouseGrab,%function\nSDL_SetWindowMouseGrab:\n adrp x16, av2_ptr_SDL_SetWindowMouseGrab\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowMouseGrab]\n br x16\n");
static void *av2_ptr_SDL_SetWindowMouseRect __attribute__((used));
asm(".global SDL_SetWindowMouseRect\n.type SDL_SetWindowMouseRect,%function\nSDL_SetWindowMouseRect:\n adrp x16, av2_ptr_SDL_SetWindowMouseRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowMouseRect]\n br x16\n");
static void *av2_ptr_SDL_SetWindowOpacity __attribute__((used));
asm(".global SDL_SetWindowOpacity\n.type SDL_SetWindowOpacity,%function\nSDL_SetWindowOpacity:\n adrp x16, av2_ptr_SDL_SetWindowOpacity\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowOpacity]\n br x16\n");
static void *av2_ptr_SDL_SetWindowPosition __attribute__((used));
asm(".global SDL_SetWindowPosition\n.type SDL_SetWindowPosition,%function\nSDL_SetWindowPosition:\n adrp x16, av2_ptr_SDL_SetWindowPosition\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowPosition]\n br x16\n");
static void *av2_ptr_SDL_SetWindowResizable __attribute__((used));
asm(".global SDL_SetWindowResizable\n.type SDL_SetWindowResizable,%function\nSDL_SetWindowResizable:\n adrp x16, av2_ptr_SDL_SetWindowResizable\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowResizable]\n br x16\n");
static void *av2_ptr_SDL_SetWindowTitle __attribute__((used));
asm(".global SDL_SetWindowTitle\n.type SDL_SetWindowTitle,%function\nSDL_SetWindowTitle:\n adrp x16, av2_ptr_SDL_SetWindowTitle\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowTitle]\n br x16\n");
static void *av2_ptr_SDL_SetWindowsMessageHook __attribute__((used));
asm(".global SDL_SetWindowsMessageHook\n.type SDL_SetWindowsMessageHook,%function\nSDL_SetWindowsMessageHook:\n adrp x16, av2_ptr_SDL_SetWindowsMessageHook\n ldr x16, [x16, :lo12:av2_ptr_SDL_SetWindowsMessageHook]\n br x16\n");
static void *av2_ptr_SDL_ShowCursor __attribute__((used));
asm(".global SDL_ShowCursor\n.type SDL_ShowCursor,%function\nSDL_ShowCursor:\n adrp x16, av2_ptr_SDL_ShowCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_ShowCursor]\n br x16\n");
static void *av2_ptr_SDL_ShowMessageBox __attribute__((used));
asm(".global SDL_ShowMessageBox\n.type SDL_ShowMessageBox,%function\nSDL_ShowMessageBox:\n adrp x16, av2_ptr_SDL_ShowMessageBox\n ldr x16, [x16, :lo12:av2_ptr_SDL_ShowMessageBox]\n br x16\n");
static void *av2_ptr_SDL_ShowSimpleMessageBox __attribute__((used));
asm(".global SDL_ShowSimpleMessageBox\n.type SDL_ShowSimpleMessageBox,%function\nSDL_ShowSimpleMessageBox:\n adrp x16, av2_ptr_SDL_ShowSimpleMessageBox\n ldr x16, [x16, :lo12:av2_ptr_SDL_ShowSimpleMessageBox]\n br x16\n");
static void *av2_ptr_SDL_ShowWindow __attribute__((used));
asm(".global SDL_ShowWindow\n.type SDL_ShowWindow,%function\nSDL_ShowWindow:\n adrp x16, av2_ptr_SDL_ShowWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_ShowWindow]\n br x16\n");
static void *av2_ptr_SDL_SoftStretch __attribute__((used));
asm(".global SDL_SoftStretch\n.type SDL_SoftStretch,%function\nSDL_SoftStretch:\n adrp x16, av2_ptr_SDL_SoftStretch\n ldr x16, [x16, :lo12:av2_ptr_SDL_SoftStretch]\n br x16\n");
static void *av2_ptr_SDL_SoftStretchLinear __attribute__((used));
asm(".global SDL_SoftStretchLinear\n.type SDL_SoftStretchLinear,%function\nSDL_SoftStretchLinear:\n adrp x16, av2_ptr_SDL_SoftStretchLinear\n ldr x16, [x16, :lo12:av2_ptr_SDL_SoftStretchLinear]\n br x16\n");
static void *av2_ptr_SDL_StartTextInput __attribute__((used));
asm(".global SDL_StartTextInput\n.type SDL_StartTextInput,%function\nSDL_StartTextInput:\n adrp x16, av2_ptr_SDL_StartTextInput\n ldr x16, [x16, :lo12:av2_ptr_SDL_StartTextInput]\n br x16\n");
static void *av2_ptr_SDL_StopTextInput __attribute__((used));
asm(".global SDL_StopTextInput\n.type SDL_StopTextInput,%function\nSDL_StopTextInput:\n adrp x16, av2_ptr_SDL_StopTextInput\n ldr x16, [x16, :lo12:av2_ptr_SDL_StopTextInput]\n br x16\n");
static void *av2_ptr_SDL_Surface __attribute__((used));
asm(".global SDL_Surface\n.type SDL_Surface,%function\nSDL_Surface:\n adrp x16, av2_ptr_SDL_Surface\n ldr x16, [x16, :lo12:av2_ptr_SDL_Surface]\n br x16\n");
static void *av2_ptr_SDL_SysWMEvent __attribute__((used));
asm(".global SDL_SysWMEvent\n.type SDL_SysWMEvent,%function\nSDL_SysWMEvent:\n adrp x16, av2_ptr_SDL_SysWMEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_SysWMEvent]\n br x16\n");
static void *av2_ptr_SDL_SysWMinfo __attribute__((used));
asm(".global SDL_SysWMinfo\n.type SDL_SysWMinfo,%function\nSDL_SysWMinfo:\n adrp x16, av2_ptr_SDL_SysWMinfo\n ldr x16, [x16, :lo12:av2_ptr_SDL_SysWMinfo]\n br x16\n");
static void *av2_ptr_SDL_SystemCursor __attribute__((used));
asm(".global SDL_SystemCursor\n.type SDL_SystemCursor,%function\nSDL_SystemCursor:\n adrp x16, av2_ptr_SDL_SystemCursor\n ldr x16, [x16, :lo12:av2_ptr_SDL_SystemCursor]\n br x16\n");
static void *av2_ptr_SDL_TEXTEDITING __attribute__((used));
asm(".global SDL_TEXTEDITING\n.type SDL_TEXTEDITING,%function\nSDL_TEXTEDITING:\n adrp x16, av2_ptr_SDL_TEXTEDITING\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTEDITING]\n br x16\n");
static void *av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE __attribute__((used));
asm(".global SDL_TEXTEDITINGEVENT_TEXT_SIZE\n.type SDL_TEXTEDITINGEVENT_TEXT_SIZE,%function\nSDL_TEXTEDITINGEVENT_TEXT_SIZE:\n adrp x16, av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE]\n br x16\n");
static void *av2_ptr_SDL_TEXTINPUT __attribute__((used));
asm(".global SDL_TEXTINPUT\n.type SDL_TEXTINPUT,%function\nSDL_TEXTINPUT:\n adrp x16, av2_ptr_SDL_TEXTINPUT\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTINPUT]\n br x16\n");
static void *av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE __attribute__((used));
asm(".global SDL_TEXTINPUTEVENT_TEXT_SIZE\n.type SDL_TEXTINPUTEVENT_TEXT_SIZE,%function\nSDL_TEXTINPUTEVENT_TEXT_SIZE:\n adrp x16, av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREACCESS_STATIC __attribute__((used));
asm(".global SDL_TEXTUREACCESS_STATIC\n.type SDL_TEXTUREACCESS_STATIC,%function\nSDL_TEXTUREACCESS_STATIC:\n adrp x16, av2_ptr_SDL_TEXTUREACCESS_STATIC\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREACCESS_STATIC]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREACCESS_STREAMING __attribute__((used));
asm(".global SDL_TEXTUREACCESS_STREAMING\n.type SDL_TEXTUREACCESS_STREAMING,%function\nSDL_TEXTUREACCESS_STREAMING:\n adrp x16, av2_ptr_SDL_TEXTUREACCESS_STREAMING\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREACCESS_STREAMING]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREACCESS_TARGET __attribute__((used));
asm(".global SDL_TEXTUREACCESS_TARGET\n.type SDL_TEXTUREACCESS_TARGET,%function\nSDL_TEXTUREACCESS_TARGET:\n adrp x16, av2_ptr_SDL_TEXTUREACCESS_TARGET\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREACCESS_TARGET]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL __attribute__((used));
asm(".global SDL_TEXTUREMODULATE_HORIZONTAL\n.type SDL_TEXTUREMODULATE_HORIZONTAL,%function\nSDL_TEXTUREMODULATE_HORIZONTAL:\n adrp x16, av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREMODULATE_NONE __attribute__((used));
asm(".global SDL_TEXTUREMODULATE_NONE\n.type SDL_TEXTUREMODULATE_NONE,%function\nSDL_TEXTUREMODULATE_NONE:\n adrp x16, av2_ptr_SDL_TEXTUREMODULATE_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREMODULATE_NONE]\n br x16\n");
static void *av2_ptr_SDL_TEXTUREMODULATE_VERTICAL __attribute__((used));
asm(".global SDL_TEXTUREMODULATE_VERTICAL\n.type SDL_TEXTUREMODULATE_VERTICAL,%function\nSDL_TEXTUREMODULATE_VERTICAL:\n adrp x16, av2_ptr_SDL_TEXTUREMODULATE_VERTICAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_TEXTUREMODULATE_VERTICAL]\n br x16\n");
static void *av2_ptr_SDL_TICKS_PASSED __attribute__((used));
asm(".global SDL_TICKS_PASSED\n.type SDL_TICKS_PASSED,%function\nSDL_TICKS_PASSED:\n adrp x16, av2_ptr_SDL_TICKS_PASSED\n ldr x16, [x16, :lo12:av2_ptr_SDL_TICKS_PASSED]\n br x16\n");
static void *av2_ptr_SDL_TOUCH_DEVICE_DIRECT __attribute__((used));
asm(".global SDL_TOUCH_DEVICE_DIRECT\n.type SDL_TOUCH_DEVICE_DIRECT,%function\nSDL_TOUCH_DEVICE_DIRECT:\n adrp x16, av2_ptr_SDL_TOUCH_DEVICE_DIRECT\n ldr x16, [x16, :lo12:av2_ptr_SDL_TOUCH_DEVICE_DIRECT]\n br x16\n");
static void *av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE __attribute__((used));
asm(".global SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE\n.type SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE,%function\nSDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE:\n adrp x16, av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE]\n br x16\n");
static void *av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE __attribute__((used));
asm(".global SDL_TOUCH_DEVICE_INDIRECT_RELATIVE\n.type SDL_TOUCH_DEVICE_INDIRECT_RELATIVE,%function\nSDL_TOUCH_DEVICE_INDIRECT_RELATIVE:\n adrp x16, av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE]\n br x16\n");
static void *av2_ptr_SDL_TOUCH_DEVICE_INVALID __attribute__((used));
asm(".global SDL_TOUCH_DEVICE_INVALID\n.type SDL_TOUCH_DEVICE_INVALID,%function\nSDL_TOUCH_DEVICE_INVALID:\n adrp x16, av2_ptr_SDL_TOUCH_DEVICE_INVALID\n ldr x16, [x16, :lo12:av2_ptr_SDL_TOUCH_DEVICE_INVALID]\n br x16\n");
static void *av2_ptr_SDL_TOUCH_MOUSEID __attribute__((used));
asm(".global SDL_TOUCH_MOUSEID\n.type SDL_TOUCH_MOUSEID,%function\nSDL_TOUCH_MOUSEID:\n adrp x16, av2_ptr_SDL_TOUCH_MOUSEID\n ldr x16, [x16, :lo12:av2_ptr_SDL_TOUCH_MOUSEID]\n br x16\n");
static void *av2_ptr_SDL_TRUE __attribute__((used));
asm(".global SDL_TRUE\n.type SDL_TRUE,%function\nSDL_TRUE:\n adrp x16, av2_ptr_SDL_TRUE\n ldr x16, [x16, :lo12:av2_ptr_SDL_TRUE]\n br x16\n");
static void *av2_ptr_SDL_TTF_MAJOR_VERSION __attribute__((used));
asm(".global SDL_TTF_MAJOR_VERSION\n.type SDL_TTF_MAJOR_VERSION,%function\nSDL_TTF_MAJOR_VERSION:\n adrp x16, av2_ptr_SDL_TTF_MAJOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_TTF_MAJOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_TTF_MINOR_VERSION __attribute__((used));
asm(".global SDL_TTF_MINOR_VERSION\n.type SDL_TTF_MINOR_VERSION,%function\nSDL_TTF_MINOR_VERSION:\n adrp x16, av2_ptr_SDL_TTF_MINOR_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_TTF_MINOR_VERSION]\n br x16\n");
static void *av2_ptr_SDL_TTF_PATCHLEVEL __attribute__((used));
asm(".global SDL_TTF_PATCHLEVEL\n.type SDL_TTF_PATCHLEVEL,%function\nSDL_TTF_PATCHLEVEL:\n adrp x16, av2_ptr_SDL_TTF_PATCHLEVEL\n ldr x16, [x16, :lo12:av2_ptr_SDL_TTF_PATCHLEVEL]\n br x16\n");
static void *av2_ptr_SDL_TTF_VERSION __attribute__((used));
asm(".global SDL_TTF_VERSION\n.type SDL_TTF_VERSION,%function\nSDL_TTF_VERSION:\n adrp x16, av2_ptr_SDL_TTF_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_TTF_VERSION]\n br x16\n");
static void *av2_ptr_SDL_TextEditingEvent __attribute__((used));
asm(".global SDL_TextEditingEvent\n.type SDL_TextEditingEvent,%function\nSDL_TextEditingEvent:\n adrp x16, av2_ptr_SDL_TextEditingEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_TextEditingEvent]\n br x16\n");
static void *av2_ptr_SDL_TextInputEvent __attribute__((used));
asm(".global SDL_TextInputEvent\n.type SDL_TextInputEvent,%function\nSDL_TextInputEvent:\n adrp x16, av2_ptr_SDL_TextInputEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_TextInputEvent]\n br x16\n");
static void *av2_ptr_SDL_TextureAccess __attribute__((used));
asm(".global SDL_TextureAccess\n.type SDL_TextureAccess,%function\nSDL_TextureAccess:\n adrp x16, av2_ptr_SDL_TextureAccess\n ldr x16, [x16, :lo12:av2_ptr_SDL_TextureAccess]\n br x16\n");
static void *av2_ptr_SDL_TextureModulate __attribute__((used));
asm(".global SDL_TextureModulate\n.type SDL_TextureModulate,%function\nSDL_TextureModulate:\n adrp x16, av2_ptr_SDL_TextureModulate\n ldr x16, [x16, :lo12:av2_ptr_SDL_TextureModulate]\n br x16\n");
static void *av2_ptr_SDL_TimerCallback __attribute__((used));
asm(".global SDL_TimerCallback\n.type SDL_TimerCallback,%function\nSDL_TimerCallback:\n adrp x16, av2_ptr_SDL_TimerCallback\n ldr x16, [x16, :lo12:av2_ptr_SDL_TimerCallback]\n br x16\n");
static void *av2_ptr_SDL_TouchDeviceType __attribute__((used));
asm(".global SDL_TouchDeviceType\n.type SDL_TouchDeviceType,%function\nSDL_TouchDeviceType:\n adrp x16, av2_ptr_SDL_TouchDeviceType\n ldr x16, [x16, :lo12:av2_ptr_SDL_TouchDeviceType]\n br x16\n");
static void *av2_ptr_SDL_TouchFingerEvent __attribute__((used));
asm(".global SDL_TouchFingerEvent\n.type SDL_TouchFingerEvent,%function\nSDL_TouchFingerEvent:\n adrp x16, av2_ptr_SDL_TouchFingerEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_TouchFingerEvent]\n br x16\n");
static void *av2_ptr_SDL_UIKitRunApp __attribute__((used));
asm(".global SDL_UIKitRunApp\n.type SDL_UIKitRunApp,%function\nSDL_UIKitRunApp:\n adrp x16, av2_ptr_SDL_UIKitRunApp\n ldr x16, [x16, :lo12:av2_ptr_SDL_UIKitRunApp]\n br x16\n");
static void *av2_ptr_SDL_USEREVENT __attribute__((used));
asm(".global SDL_USEREVENT\n.type SDL_USEREVENT,%function\nSDL_USEREVENT:\n adrp x16, av2_ptr_SDL_USEREVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_USEREVENT]\n br x16\n");
static void *av2_ptr_SDL_UnionRect __attribute__((used));
asm(".global SDL_UnionRect\n.type SDL_UnionRect,%function\nSDL_UnionRect:\n adrp x16, av2_ptr_SDL_UnionRect\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnionRect]\n br x16\n");
static void *av2_ptr_SDL_UnlockAudio __attribute__((used));
asm(".global SDL_UnlockAudio\n.type SDL_UnlockAudio,%function\nSDL_UnlockAudio:\n adrp x16, av2_ptr_SDL_UnlockAudio\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockAudio]\n br x16\n");
static void *av2_ptr_SDL_UnlockAudioDevice __attribute__((used));
asm(".global SDL_UnlockAudioDevice\n.type SDL_UnlockAudioDevice,%function\nSDL_UnlockAudioDevice:\n adrp x16, av2_ptr_SDL_UnlockAudioDevice\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockAudioDevice]\n br x16\n");
static void *av2_ptr_SDL_UnlockJoysticks __attribute__((used));
asm(".global SDL_UnlockJoysticks\n.type SDL_UnlockJoysticks,%function\nSDL_UnlockJoysticks:\n adrp x16, av2_ptr_SDL_UnlockJoysticks\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockJoysticks]\n br x16\n");
static void *av2_ptr_SDL_UnlockSensors __attribute__((used));
asm(".global SDL_UnlockSensors\n.type SDL_UnlockSensors,%function\nSDL_UnlockSensors:\n adrp x16, av2_ptr_SDL_UnlockSensors\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockSensors]\n br x16\n");
static void *av2_ptr_SDL_UnlockSurface __attribute__((used));
asm(".global SDL_UnlockSurface\n.type SDL_UnlockSurface,%function\nSDL_UnlockSurface:\n adrp x16, av2_ptr_SDL_UnlockSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockSurface]\n br x16\n");
static void *av2_ptr_SDL_UnlockTexture __attribute__((used));
asm(".global SDL_UnlockTexture\n.type SDL_UnlockTexture,%function\nSDL_UnlockTexture:\n adrp x16, av2_ptr_SDL_UnlockTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_UnlockTexture]\n br x16\n");
static void *av2_ptr_SDL_UpdateNVTexture __attribute__((used));
asm(".global SDL_UpdateNVTexture\n.type SDL_UpdateNVTexture,%function\nSDL_UpdateNVTexture:\n adrp x16, av2_ptr_SDL_UpdateNVTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpdateNVTexture]\n br x16\n");
static void *av2_ptr_SDL_UpdateTexture __attribute__((used));
asm(".global SDL_UpdateTexture\n.type SDL_UpdateTexture,%function\nSDL_UpdateTexture:\n adrp x16, av2_ptr_SDL_UpdateTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpdateTexture]\n br x16\n");
static void *av2_ptr_SDL_UpdateWindowSurface __attribute__((used));
asm(".global SDL_UpdateWindowSurface\n.type SDL_UpdateWindowSurface,%function\nSDL_UpdateWindowSurface:\n adrp x16, av2_ptr_SDL_UpdateWindowSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpdateWindowSurface]\n br x16\n");
static void *av2_ptr_SDL_UpdateWindowSurfaceRects __attribute__((used));
asm(".global SDL_UpdateWindowSurfaceRects\n.type SDL_UpdateWindowSurfaceRects,%function\nSDL_UpdateWindowSurfaceRects:\n adrp x16, av2_ptr_SDL_UpdateWindowSurfaceRects\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpdateWindowSurfaceRects]\n br x16\n");
static void *av2_ptr_SDL_UpdateYUVTexture __attribute__((used));
asm(".global SDL_UpdateYUVTexture\n.type SDL_UpdateYUVTexture,%function\nSDL_UpdateYUVTexture:\n adrp x16, av2_ptr_SDL_UpdateYUVTexture\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpdateYUVTexture]\n br x16\n");
static void *av2_ptr_SDL_UpperBlit __attribute__((used));
asm(".global SDL_UpperBlit\n.type SDL_UpperBlit,%function\nSDL_UpperBlit:\n adrp x16, av2_ptr_SDL_UpperBlit\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpperBlit]\n br x16\n");
static void *av2_ptr_SDL_UpperBlitScaled __attribute__((used));
asm(".global SDL_UpperBlitScaled\n.type SDL_UpperBlitScaled,%function\nSDL_UpperBlitScaled:\n adrp x16, av2_ptr_SDL_UpperBlitScaled\n ldr x16, [x16, :lo12:av2_ptr_SDL_UpperBlitScaled]\n br x16\n");
static void *av2_ptr_SDL_UserEvent __attribute__((used));
asm(".global SDL_UserEvent\n.type SDL_UserEvent,%function\nSDL_UserEvent:\n adrp x16, av2_ptr_SDL_UserEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_UserEvent]\n br x16\n");
static void *av2_ptr_SDL_VERSION __attribute__((used));
asm(".global SDL_VERSION\n.type SDL_VERSION,%function\nSDL_VERSION:\n adrp x16, av2_ptr_SDL_VERSION\n ldr x16, [x16, :lo12:av2_ptr_SDL_VERSION]\n br x16\n");
static void *av2_ptr_SDL_VERSIONNUM __attribute__((used));
asm(".global SDL_VERSIONNUM\n.type SDL_VERSIONNUM,%function\nSDL_VERSIONNUM:\n adrp x16, av2_ptr_SDL_VERSIONNUM\n ldr x16, [x16, :lo12:av2_ptr_SDL_VERSIONNUM]\n br x16\n");
static void *av2_ptr_SDL_VERSION_ATLEAST __attribute__((used));
asm(".global SDL_VERSION_ATLEAST\n.type SDL_VERSION_ATLEAST,%function\nSDL_VERSION_ATLEAST:\n adrp x16, av2_ptr_SDL_VERSION_ATLEAST\n ldr x16, [x16, :lo12:av2_ptr_SDL_VERSION_ATLEAST]\n br x16\n");
static void *av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR __attribute__((used));
asm(".global SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR\n.type SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR,%function\nSDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR:\n adrp x16, av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR\n ldr x16, [x16, :lo12:av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR]\n br x16\n");
static void *av2_ptr_SDL_Vertex __attribute__((used));
asm(".global SDL_Vertex\n.type SDL_Vertex,%function\nSDL_Vertex:\n adrp x16, av2_ptr_SDL_Vertex\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vertex]\n br x16\n");
static void *av2_ptr_SDL_VideoInit __attribute__((used));
asm(".global SDL_VideoInit\n.type SDL_VideoInit,%function\nSDL_VideoInit:\n adrp x16, av2_ptr_SDL_VideoInit\n ldr x16, [x16, :lo12:av2_ptr_SDL_VideoInit]\n br x16\n");
static void *av2_ptr_SDL_VideoQuit __attribute__((used));
asm(".global SDL_VideoQuit\n.type SDL_VideoQuit,%function\nSDL_VideoQuit:\n adrp x16, av2_ptr_SDL_VideoQuit\n ldr x16, [x16, :lo12:av2_ptr_SDL_VideoQuit]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_CreateSurface __attribute__((used));
asm(".global SDL_Vulkan_CreateSurface\n.type SDL_Vulkan_CreateSurface,%function\nSDL_Vulkan_CreateSurface:\n adrp x16, av2_ptr_SDL_Vulkan_CreateSurface\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_CreateSurface]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_GetDrawableSize __attribute__((used));
asm(".global SDL_Vulkan_GetDrawableSize\n.type SDL_Vulkan_GetDrawableSize,%function\nSDL_Vulkan_GetDrawableSize:\n adrp x16, av2_ptr_SDL_Vulkan_GetDrawableSize\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_GetDrawableSize]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_GetInstanceExtensions __attribute__((used));
asm(".global SDL_Vulkan_GetInstanceExtensions\n.type SDL_Vulkan_GetInstanceExtensions,%function\nSDL_Vulkan_GetInstanceExtensions:\n adrp x16, av2_ptr_SDL_Vulkan_GetInstanceExtensions\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_GetInstanceExtensions]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr __attribute__((used));
asm(".global SDL_Vulkan_GetVkGetInstanceProcAddr\n.type SDL_Vulkan_GetVkGetInstanceProcAddr,%function\nSDL_Vulkan_GetVkGetInstanceProcAddr:\n adrp x16, av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_LoadLibrary __attribute__((used));
asm(".global SDL_Vulkan_LoadLibrary\n.type SDL_Vulkan_LoadLibrary,%function\nSDL_Vulkan_LoadLibrary:\n adrp x16, av2_ptr_SDL_Vulkan_LoadLibrary\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_LoadLibrary]\n br x16\n");
static void *av2_ptr_SDL_Vulkan_UnloadLibrary __attribute__((used));
asm(".global SDL_Vulkan_UnloadLibrary\n.type SDL_Vulkan_UnloadLibrary,%function\nSDL_Vulkan_UnloadLibrary:\n adrp x16, av2_ptr_SDL_Vulkan_UnloadLibrary\n ldr x16, [x16, :lo12:av2_ptr_SDL_Vulkan_UnloadLibrary]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT __attribute__((used));
asm(".global SDL_WINDOWEVENT\n.type SDL_WINDOWEVENT,%function\nSDL_WINDOWEVENT:\n adrp x16, av2_ptr_SDL_WINDOWEVENT\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_CLOSE __attribute__((used));
asm(".global SDL_WINDOWEVENT_CLOSE\n.type SDL_WINDOWEVENT_CLOSE,%function\nSDL_WINDOWEVENT_CLOSE:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_CLOSE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_CLOSE]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED __attribute__((used));
asm(".global SDL_WINDOWEVENT_DISPLAY_CHANGED\n.type SDL_WINDOWEVENT_DISPLAY_CHANGED,%function\nSDL_WINDOWEVENT_DISPLAY_CHANGED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_ENTER __attribute__((used));
asm(".global SDL_WINDOWEVENT_ENTER\n.type SDL_WINDOWEVENT_ENTER,%function\nSDL_WINDOWEVENT_ENTER:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_ENTER\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_ENTER]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_EXPOSED __attribute__((used));
asm(".global SDL_WINDOWEVENT_EXPOSED\n.type SDL_WINDOWEVENT_EXPOSED,%function\nSDL_WINDOWEVENT_EXPOSED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_EXPOSED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_EXPOSED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED __attribute__((used));
asm(".global SDL_WINDOWEVENT_FOCUS_GAINED\n.type SDL_WINDOWEVENT_FOCUS_GAINED,%function\nSDL_WINDOWEVENT_FOCUS_GAINED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST __attribute__((used));
asm(".global SDL_WINDOWEVENT_FOCUS_LOST\n.type SDL_WINDOWEVENT_FOCUS_LOST,%function\nSDL_WINDOWEVENT_FOCUS_LOST:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_HIDDEN __attribute__((used));
asm(".global SDL_WINDOWEVENT_HIDDEN\n.type SDL_WINDOWEVENT_HIDDEN,%function\nSDL_WINDOWEVENT_HIDDEN:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_HIDDEN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_HIDDEN]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_HIT_TEST __attribute__((used));
asm(".global SDL_WINDOWEVENT_HIT_TEST\n.type SDL_WINDOWEVENT_HIT_TEST,%function\nSDL_WINDOWEVENT_HIT_TEST:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_HIT_TEST\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_HIT_TEST]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED __attribute__((used));
asm(".global SDL_WINDOWEVENT_ICCPROF_CHANGED\n.type SDL_WINDOWEVENT_ICCPROF_CHANGED,%function\nSDL_WINDOWEVENT_ICCPROF_CHANGED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_LEAVE __attribute__((used));
asm(".global SDL_WINDOWEVENT_LEAVE\n.type SDL_WINDOWEVENT_LEAVE,%function\nSDL_WINDOWEVENT_LEAVE:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_LEAVE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_LEAVE]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_MAXIMIZED __attribute__((used));
asm(".global SDL_WINDOWEVENT_MAXIMIZED\n.type SDL_WINDOWEVENT_MAXIMIZED,%function\nSDL_WINDOWEVENT_MAXIMIZED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_MAXIMIZED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_MAXIMIZED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_MINIMIZED __attribute__((used));
asm(".global SDL_WINDOWEVENT_MINIMIZED\n.type SDL_WINDOWEVENT_MINIMIZED,%function\nSDL_WINDOWEVENT_MINIMIZED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_MINIMIZED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_MINIMIZED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_MOVED __attribute__((used));
asm(".global SDL_WINDOWEVENT_MOVED\n.type SDL_WINDOWEVENT_MOVED,%function\nSDL_WINDOWEVENT_MOVED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_MOVED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_MOVED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_NONE __attribute__((used));
asm(".global SDL_WINDOWEVENT_NONE\n.type SDL_WINDOWEVENT_NONE,%function\nSDL_WINDOWEVENT_NONE:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_NONE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_NONE]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_RESIZED __attribute__((used));
asm(".global SDL_WINDOWEVENT_RESIZED\n.type SDL_WINDOWEVENT_RESIZED,%function\nSDL_WINDOWEVENT_RESIZED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_RESIZED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_RESIZED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_RESTORED __attribute__((used));
asm(".global SDL_WINDOWEVENT_RESTORED\n.type SDL_WINDOWEVENT_RESTORED,%function\nSDL_WINDOWEVENT_RESTORED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_RESTORED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_RESTORED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_SHOWN __attribute__((used));
asm(".global SDL_WINDOWEVENT_SHOWN\n.type SDL_WINDOWEVENT_SHOWN,%function\nSDL_WINDOWEVENT_SHOWN:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_SHOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_SHOWN]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED __attribute__((used));
asm(".global SDL_WINDOWEVENT_SIZE_CHANGED\n.type SDL_WINDOWEVENT_SIZE_CHANGED,%function\nSDL_WINDOWEVENT_SIZE_CHANGED:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS __attribute__((used));
asm(".global SDL_WINDOWEVENT_TAKE_FOCUS\n.type SDL_WINDOWEVENT_TAKE_FOCUS,%function\nSDL_WINDOWEVENT_TAKE_FOCUS:\n adrp x16, av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_CENTERED __attribute__((used));
asm(".global SDL_WINDOWPOS_CENTERED\n.type SDL_WINDOWPOS_CENTERED,%function\nSDL_WINDOWPOS_CENTERED:\n adrp x16, av2_ptr_SDL_WINDOWPOS_CENTERED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_CENTERED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY __attribute__((used));
asm(".global SDL_WINDOWPOS_CENTERED_DISPLAY\n.type SDL_WINDOWPOS_CENTERED_DISPLAY,%function\nSDL_WINDOWPOS_CENTERED_DISPLAY:\n adrp x16, av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_CENTERED_MASK __attribute__((used));
asm(".global SDL_WINDOWPOS_CENTERED_MASK\n.type SDL_WINDOWPOS_CENTERED_MASK,%function\nSDL_WINDOWPOS_CENTERED_MASK:\n adrp x16, av2_ptr_SDL_WINDOWPOS_CENTERED_MASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_CENTERED_MASK]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_ISCENTERED __attribute__((used));
asm(".global SDL_WINDOWPOS_ISCENTERED\n.type SDL_WINDOWPOS_ISCENTERED,%function\nSDL_WINDOWPOS_ISCENTERED:\n adrp x16, av2_ptr_SDL_WINDOWPOS_ISCENTERED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_ISCENTERED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_ISUNDEFINED __attribute__((used));
asm(".global SDL_WINDOWPOS_ISUNDEFINED\n.type SDL_WINDOWPOS_ISUNDEFINED,%function\nSDL_WINDOWPOS_ISUNDEFINED:\n adrp x16, av2_ptr_SDL_WINDOWPOS_ISUNDEFINED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_ISUNDEFINED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_UNDEFINED __attribute__((used));
asm(".global SDL_WINDOWPOS_UNDEFINED\n.type SDL_WINDOWPOS_UNDEFINED,%function\nSDL_WINDOWPOS_UNDEFINED:\n adrp x16, av2_ptr_SDL_WINDOWPOS_UNDEFINED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_UNDEFINED]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY __attribute__((used));
asm(".global SDL_WINDOWPOS_UNDEFINED_DISPLAY\n.type SDL_WINDOWPOS_UNDEFINED_DISPLAY,%function\nSDL_WINDOWPOS_UNDEFINED_DISPLAY:\n adrp x16, av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY]\n br x16\n");
static void *av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK __attribute__((used));
asm(".global SDL_WINDOWPOS_UNDEFINED_MASK\n.type SDL_WINDOWPOS_UNDEFINED_MASK,%function\nSDL_WINDOWPOS_UNDEFINED_MASK:\n adrp x16, av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI __attribute__((used));
asm(".global SDL_WINDOW_ALLOW_HIGHDPI\n.type SDL_WINDOW_ALLOW_HIGHDPI,%function\nSDL_WINDOW_ALLOW_HIGHDPI:\n adrp x16, av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP __attribute__((used));
asm(".global SDL_WINDOW_ALWAYS_ON_TOP\n.type SDL_WINDOW_ALWAYS_ON_TOP,%function\nSDL_WINDOW_ALWAYS_ON_TOP:\n adrp x16, av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_BORDERLESS __attribute__((used));
asm(".global SDL_WINDOW_BORDERLESS\n.type SDL_WINDOW_BORDERLESS,%function\nSDL_WINDOW_BORDERLESS:\n adrp x16, av2_ptr_SDL_WINDOW_BORDERLESS\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_BORDERLESS]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_FOREIGN __attribute__((used));
asm(".global SDL_WINDOW_FOREIGN\n.type SDL_WINDOW_FOREIGN,%function\nSDL_WINDOW_FOREIGN:\n adrp x16, av2_ptr_SDL_WINDOW_FOREIGN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_FOREIGN]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_FULLSCREEN __attribute__((used));
asm(".global SDL_WINDOW_FULLSCREEN\n.type SDL_WINDOW_FULLSCREEN,%function\nSDL_WINDOW_FULLSCREEN:\n adrp x16, av2_ptr_SDL_WINDOW_FULLSCREEN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_FULLSCREEN]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP __attribute__((used));
asm(".global SDL_WINDOW_FULLSCREEN_DESKTOP\n.type SDL_WINDOW_FULLSCREEN_DESKTOP,%function\nSDL_WINDOW_FULLSCREEN_DESKTOP:\n adrp x16, av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_HIDDEN __attribute__((used));
asm(".global SDL_WINDOW_HIDDEN\n.type SDL_WINDOW_HIDDEN,%function\nSDL_WINDOW_HIDDEN:\n adrp x16, av2_ptr_SDL_WINDOW_HIDDEN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_HIDDEN]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_INPUT_FOCUS __attribute__((used));
asm(".global SDL_WINDOW_INPUT_FOCUS\n.type SDL_WINDOW_INPUT_FOCUS,%function\nSDL_WINDOW_INPUT_FOCUS:\n adrp x16, av2_ptr_SDL_WINDOW_INPUT_FOCUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_INPUT_FOCUS]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_INPUT_GRABBED __attribute__((used));
asm(".global SDL_WINDOW_INPUT_GRABBED\n.type SDL_WINDOW_INPUT_GRABBED,%function\nSDL_WINDOW_INPUT_GRABBED:\n adrp x16, av2_ptr_SDL_WINDOW_INPUT_GRABBED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_INPUT_GRABBED]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED __attribute__((used));
asm(".global SDL_WINDOW_KEYBOARD_GRABBED\n.type SDL_WINDOW_KEYBOARD_GRABBED,%function\nSDL_WINDOW_KEYBOARD_GRABBED:\n adrp x16, av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_MAXIMIZED __attribute__((used));
asm(".global SDL_WINDOW_MAXIMIZED\n.type SDL_WINDOW_MAXIMIZED,%function\nSDL_WINDOW_MAXIMIZED:\n adrp x16, av2_ptr_SDL_WINDOW_MAXIMIZED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_MAXIMIZED]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_METAL __attribute__((used));
asm(".global SDL_WINDOW_METAL\n.type SDL_WINDOW_METAL,%function\nSDL_WINDOW_METAL:\n adrp x16, av2_ptr_SDL_WINDOW_METAL\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_METAL]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_MINIMIZED __attribute__((used));
asm(".global SDL_WINDOW_MINIMIZED\n.type SDL_WINDOW_MINIMIZED,%function\nSDL_WINDOW_MINIMIZED:\n adrp x16, av2_ptr_SDL_WINDOW_MINIMIZED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_MINIMIZED]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_MOUSE_CAPTURE __attribute__((used));
asm(".global SDL_WINDOW_MOUSE_CAPTURE\n.type SDL_WINDOW_MOUSE_CAPTURE,%function\nSDL_WINDOW_MOUSE_CAPTURE:\n adrp x16, av2_ptr_SDL_WINDOW_MOUSE_CAPTURE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_MOUSE_CAPTURE]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_MOUSE_FOCUS __attribute__((used));
asm(".global SDL_WINDOW_MOUSE_FOCUS\n.type SDL_WINDOW_MOUSE_FOCUS,%function\nSDL_WINDOW_MOUSE_FOCUS:\n adrp x16, av2_ptr_SDL_WINDOW_MOUSE_FOCUS\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_MOUSE_FOCUS]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_MOUSE_GRABBED __attribute__((used));
asm(".global SDL_WINDOW_MOUSE_GRABBED\n.type SDL_WINDOW_MOUSE_GRABBED,%function\nSDL_WINDOW_MOUSE_GRABBED:\n adrp x16, av2_ptr_SDL_WINDOW_MOUSE_GRABBED\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_MOUSE_GRABBED]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_OPENGL __attribute__((used));
asm(".global SDL_WINDOW_OPENGL\n.type SDL_WINDOW_OPENGL,%function\nSDL_WINDOW_OPENGL:\n adrp x16, av2_ptr_SDL_WINDOW_OPENGL\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_OPENGL]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_POPUP_MENU __attribute__((used));
asm(".global SDL_WINDOW_POPUP_MENU\n.type SDL_WINDOW_POPUP_MENU,%function\nSDL_WINDOW_POPUP_MENU:\n adrp x16, av2_ptr_SDL_WINDOW_POPUP_MENU\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_POPUP_MENU]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_RESIZABLE __attribute__((used));
asm(".global SDL_WINDOW_RESIZABLE\n.type SDL_WINDOW_RESIZABLE,%function\nSDL_WINDOW_RESIZABLE:\n adrp x16, av2_ptr_SDL_WINDOW_RESIZABLE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_RESIZABLE]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_SHOWN __attribute__((used));
asm(".global SDL_WINDOW_SHOWN\n.type SDL_WINDOW_SHOWN,%function\nSDL_WINDOW_SHOWN:\n adrp x16, av2_ptr_SDL_WINDOW_SHOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_SHOWN]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_SKIP_TASKBAR __attribute__((used));
asm(".global SDL_WINDOW_SKIP_TASKBAR\n.type SDL_WINDOW_SKIP_TASKBAR,%function\nSDL_WINDOW_SKIP_TASKBAR:\n adrp x16, av2_ptr_SDL_WINDOW_SKIP_TASKBAR\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_SKIP_TASKBAR]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_TOOLTIP __attribute__((used));
asm(".global SDL_WINDOW_TOOLTIP\n.type SDL_WINDOW_TOOLTIP,%function\nSDL_WINDOW_TOOLTIP:\n adrp x16, av2_ptr_SDL_WINDOW_TOOLTIP\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_TOOLTIP]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_UTILITY __attribute__((used));
asm(".global SDL_WINDOW_UTILITY\n.type SDL_WINDOW_UTILITY,%function\nSDL_WINDOW_UTILITY:\n adrp x16, av2_ptr_SDL_WINDOW_UTILITY\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_UTILITY]\n br x16\n");
static void *av2_ptr_SDL_WINDOW_VULKAN __attribute__((used));
asm(".global SDL_WINDOW_VULKAN\n.type SDL_WINDOW_VULKAN,%function\nSDL_WINDOW_VULKAN:\n adrp x16, av2_ptr_SDL_WINDOW_VULKAN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINDOW_VULKAN]\n br x16\n");
static void *av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP __attribute__((used));
asm(".global SDL_WINRT_DEVICEFAMILY_DESKTOP\n.type SDL_WINRT_DEVICEFAMILY_DESKTOP,%function\nSDL_WINRT_DEVICEFAMILY_DESKTOP:\n adrp x16, av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP]\n br x16\n");
static void *av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE __attribute__((used));
asm(".global SDL_WINRT_DEVICEFAMILY_MOBILE\n.type SDL_WINRT_DEVICEFAMILY_MOBILE,%function\nSDL_WINRT_DEVICEFAMILY_MOBILE:\n adrp x16, av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE]\n br x16\n");
static void *av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN __attribute__((used));
asm(".global SDL_WINRT_DEVICEFAMILY_UNKNOWN\n.type SDL_WINRT_DEVICEFAMILY_UNKNOWN,%function\nSDL_WINRT_DEVICEFAMILY_UNKNOWN:\n adrp x16, av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN]\n br x16\n");
static void *av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX __attribute__((used));
asm(".global SDL_WINRT_DEVICEFAMILY_XBOX\n.type SDL_WINRT_DEVICEFAMILY_XBOX,%function\nSDL_WINRT_DEVICEFAMILY_XBOX:\n adrp x16, av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX\n ldr x16, [x16, :lo12:av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX]\n br x16\n");
static void *av2_ptr_SDL_WaitEvent __attribute__((used));
asm(".global SDL_WaitEvent\n.type SDL_WaitEvent,%function\nSDL_WaitEvent:\n adrp x16, av2_ptr_SDL_WaitEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_WaitEvent]\n br x16\n");
static void *av2_ptr_SDL_WaitEventTimeout __attribute__((used));
asm(".global SDL_WaitEventTimeout\n.type SDL_WaitEventTimeout,%function\nSDL_WaitEventTimeout:\n adrp x16, av2_ptr_SDL_WaitEventTimeout\n ldr x16, [x16, :lo12:av2_ptr_SDL_WaitEventTimeout]\n br x16\n");
static void *av2_ptr_SDL_WarpMouseGlobal __attribute__((used));
asm(".global SDL_WarpMouseGlobal\n.type SDL_WarpMouseGlobal,%function\nSDL_WarpMouseGlobal:\n adrp x16, av2_ptr_SDL_WarpMouseGlobal\n ldr x16, [x16, :lo12:av2_ptr_SDL_WarpMouseGlobal]\n br x16\n");
static void *av2_ptr_SDL_WarpMouseInWindow __attribute__((used));
asm(".global SDL_WarpMouseInWindow\n.type SDL_WarpMouseInWindow,%function\nSDL_WarpMouseInWindow:\n adrp x16, av2_ptr_SDL_WarpMouseInWindow\n ldr x16, [x16, :lo12:av2_ptr_SDL_WarpMouseInWindow]\n br x16\n");
static void *av2_ptr_SDL_WasInit __attribute__((used));
asm(".global SDL_WasInit\n.type SDL_WasInit,%function\nSDL_WasInit:\n adrp x16, av2_ptr_SDL_WasInit\n ldr x16, [x16, :lo12:av2_ptr_SDL_WasInit]\n br x16\n");
static void *av2_ptr_SDL_WinRTGetDeviceFamily __attribute__((used));
asm(".global SDL_WinRTGetDeviceFamily\n.type SDL_WinRTGetDeviceFamily,%function\nSDL_WinRTGetDeviceFamily:\n adrp x16, av2_ptr_SDL_WinRTGetDeviceFamily\n ldr x16, [x16, :lo12:av2_ptr_SDL_WinRTGetDeviceFamily]\n br x16\n");
static void *av2_ptr_SDL_WinRTRunApp __attribute__((used));
asm(".global SDL_WinRTRunApp\n.type SDL_WinRTRunApp,%function\nSDL_WinRTRunApp:\n adrp x16, av2_ptr_SDL_WinRTRunApp\n ldr x16, [x16, :lo12:av2_ptr_SDL_WinRTRunApp]\n br x16\n");
static void *av2_ptr_SDL_WinRT_DeviceFamily __attribute__((used));
asm(".global SDL_WinRT_DeviceFamily\n.type SDL_WinRT_DeviceFamily,%function\nSDL_WinRT_DeviceFamily:\n adrp x16, av2_ptr_SDL_WinRT_DeviceFamily\n ldr x16, [x16, :lo12:av2_ptr_SDL_WinRT_DeviceFamily]\n br x16\n");
static void *av2_ptr_SDL_WindowEvent __attribute__((used));
asm(".global SDL_WindowEvent\n.type SDL_WindowEvent,%function\nSDL_WindowEvent:\n adrp x16, av2_ptr_SDL_WindowEvent\n ldr x16, [x16, :lo12:av2_ptr_SDL_WindowEvent]\n br x16\n");
static void *av2_ptr_SDL_WindowEventID __attribute__((used));
asm(".global SDL_WindowEventID\n.type SDL_WindowEventID,%function\nSDL_WindowEventID:\n adrp x16, av2_ptr_SDL_WindowEventID\n ldr x16, [x16, :lo12:av2_ptr_SDL_WindowEventID]\n br x16\n");
static void *av2_ptr_SDL_WindowFlags __attribute__((used));
asm(".global SDL_WindowFlags\n.type SDL_WindowFlags,%function\nSDL_WindowFlags:\n adrp x16, av2_ptr_SDL_WindowFlags\n ldr x16, [x16, :lo12:av2_ptr_SDL_WindowFlags]\n br x16\n");
static void *av2_ptr_SDL_WindowsMessageHook __attribute__((used));
asm(".global SDL_WindowsMessageHook\n.type SDL_WindowsMessageHook,%function\nSDL_WindowsMessageHook:\n adrp x16, av2_ptr_SDL_WindowsMessageHook\n ldr x16, [x16, :lo12:av2_ptr_SDL_WindowsMessageHook]\n br x16\n");
static void *av2_ptr_SDL_WriteBE16 __attribute__((used));
asm(".global SDL_WriteBE16\n.type SDL_WriteBE16,%function\nSDL_WriteBE16:\n adrp x16, av2_ptr_SDL_WriteBE16\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteBE16]\n br x16\n");
static void *av2_ptr_SDL_WriteBE32 __attribute__((used));
asm(".global SDL_WriteBE32\n.type SDL_WriteBE32,%function\nSDL_WriteBE32:\n adrp x16, av2_ptr_SDL_WriteBE32\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteBE32]\n br x16\n");
static void *av2_ptr_SDL_WriteBE64 __attribute__((used));
asm(".global SDL_WriteBE64\n.type SDL_WriteBE64,%function\nSDL_WriteBE64:\n adrp x16, av2_ptr_SDL_WriteBE64\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteBE64]\n br x16\n");
static void *av2_ptr_SDL_WriteLE16 __attribute__((used));
asm(".global SDL_WriteLE16\n.type SDL_WriteLE16,%function\nSDL_WriteLE16:\n adrp x16, av2_ptr_SDL_WriteLE16\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteLE16]\n br x16\n");
static void *av2_ptr_SDL_WriteLE32 __attribute__((used));
asm(".global SDL_WriteLE32\n.type SDL_WriteLE32,%function\nSDL_WriteLE32:\n adrp x16, av2_ptr_SDL_WriteLE32\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteLE32]\n br x16\n");
static void *av2_ptr_SDL_WriteLE64 __attribute__((used));
asm(".global SDL_WriteLE64\n.type SDL_WriteLE64,%function\nSDL_WriteLE64:\n adrp x16, av2_ptr_SDL_WriteLE64\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteLE64]\n br x16\n");
static void *av2_ptr_SDL_WriteU8 __attribute__((used));
asm(".global SDL_WriteU8\n.type SDL_WriteU8,%function\nSDL_WriteU8:\n adrp x16, av2_ptr_SDL_WriteU8\n ldr x16, [x16, :lo12:av2_ptr_SDL_WriteU8]\n br x16\n");
static void *av2_ptr_SDL_bool __attribute__((used));
asm(".global SDL_bool\n.type SDL_bool,%function\nSDL_bool:\n adrp x16, av2_ptr_SDL_bool\n ldr x16, [x16, :lo12:av2_ptr_SDL_bool]\n br x16\n");
static void *av2_ptr_SDL_eventaction __attribute__((used));
asm(".global SDL_eventaction\n.type SDL_eventaction,%function\nSDL_eventaction:\n adrp x16, av2_ptr_SDL_eventaction\n ldr x16, [x16, :lo12:av2_ptr_SDL_eventaction]\n br x16\n");
static void *av2_ptr_SDL_framerateDelay __attribute__((used));
asm(".global SDL_framerateDelay\n.type SDL_framerateDelay,%function\nSDL_framerateDelay:\n adrp x16, av2_ptr_SDL_framerateDelay\n ldr x16, [x16, :lo12:av2_ptr_SDL_framerateDelay]\n br x16\n");
static void *av2_ptr_SDL_free __attribute__((used));
asm(".global SDL_free\n.type SDL_free,%function\nSDL_free:\n adrp x16, av2_ptr_SDL_free\n ldr x16, [x16, :lo12:av2_ptr_SDL_free]\n br x16\n");
static void *av2_ptr_SDL_getFramecount __attribute__((used));
asm(".global SDL_getFramecount\n.type SDL_getFramecount,%function\nSDL_getFramecount:\n adrp x16, av2_ptr_SDL_getFramecount\n ldr x16, [x16, :lo12:av2_ptr_SDL_getFramecount]\n br x16\n");
static void *av2_ptr_SDL_getFramerate __attribute__((used));
asm(".global SDL_getFramerate\n.type SDL_getFramerate,%function\nSDL_getFramerate:\n adrp x16, av2_ptr_SDL_getFramerate\n ldr x16, [x16, :lo12:av2_ptr_SDL_getFramerate]\n br x16\n");
static void *av2_ptr_SDL_gfx __attribute__((used));
asm(".global SDL_gfx\n.type SDL_gfx,%function\nSDL_gfx:\n adrp x16, av2_ptr_SDL_gfx\n ldr x16, [x16, :lo12:av2_ptr_SDL_gfx]\n br x16\n");
static void *av2_ptr_SDL_iPhoneAnimationCallback __attribute__((used));
asm(".global SDL_iPhoneAnimationCallback\n.type SDL_iPhoneAnimationCallback,%function\nSDL_iPhoneAnimationCallback:\n adrp x16, av2_ptr_SDL_iPhoneAnimationCallback\n ldr x16, [x16, :lo12:av2_ptr_SDL_iPhoneAnimationCallback]\n br x16\n");
static void *av2_ptr_SDL_iPhoneSetAnimationCallback __attribute__((used));
asm(".global SDL_iPhoneSetAnimationCallback\n.type SDL_iPhoneSetAnimationCallback,%function\nSDL_iPhoneSetAnimationCallback:\n adrp x16, av2_ptr_SDL_iPhoneSetAnimationCallback\n ldr x16, [x16, :lo12:av2_ptr_SDL_iPhoneSetAnimationCallback]\n br x16\n");
static void *av2_ptr_SDL_iPhoneSetEventPump __attribute__((used));
asm(".global SDL_iPhoneSetEventPump\n.type SDL_iPhoneSetEventPump,%function\nSDL_iPhoneSetEventPump:\n adrp x16, av2_ptr_SDL_iPhoneSetEventPump\n ldr x16, [x16, :lo12:av2_ptr_SDL_iPhoneSetEventPump]\n br x16\n");
static void *av2_ptr_SDL_image __attribute__((used));
asm(".global SDL_image\n.type SDL_image,%function\nSDL_image:\n adrp x16, av2_ptr_SDL_image\n ldr x16, [x16, :lo12:av2_ptr_SDL_image]\n br x16\n");
static void *av2_ptr_SDL_imageFilterAbsDiff __attribute__((used));
asm(".global SDL_imageFilterAbsDiff\n.type SDL_imageFilterAbsDiff,%function\nSDL_imageFilterAbsDiff:\n adrp x16, av2_ptr_SDL_imageFilterAbsDiff\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterAbsDiff]\n br x16\n");
static void *av2_ptr_SDL_imageFilterAdd __attribute__((used));
asm(".global SDL_imageFilterAdd\n.type SDL_imageFilterAdd,%function\nSDL_imageFilterAdd:\n adrp x16, av2_ptr_SDL_imageFilterAdd\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterAdd]\n br x16\n");
static void *av2_ptr_SDL_imageFilterAddByte __attribute__((used));
asm(".global SDL_imageFilterAddByte\n.type SDL_imageFilterAddByte,%function\nSDL_imageFilterAddByte:\n adrp x16, av2_ptr_SDL_imageFilterAddByte\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterAddByte]\n br x16\n");
static void *av2_ptr_SDL_imageFilterAddByteToHalf __attribute__((used));
asm(".global SDL_imageFilterAddByteToHalf\n.type SDL_imageFilterAddByteToHalf,%function\nSDL_imageFilterAddByteToHalf:\n adrp x16, av2_ptr_SDL_imageFilterAddByteToHalf\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterAddByteToHalf]\n br x16\n");
static void *av2_ptr_SDL_imageFilterAddUint __attribute__((used));
asm(".global SDL_imageFilterAddUint\n.type SDL_imageFilterAddUint,%function\nSDL_imageFilterAddUint:\n adrp x16, av2_ptr_SDL_imageFilterAddUint\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterAddUint]\n br x16\n");
static void *av2_ptr_SDL_imageFilterBinarizeUsingThreshold __attribute__((used));
asm(".global SDL_imageFilterBinarizeUsingThreshold\n.type SDL_imageFilterBinarizeUsingThreshold,%function\nSDL_imageFilterBinarizeUsingThreshold:\n adrp x16, av2_ptr_SDL_imageFilterBinarizeUsingThreshold\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterBinarizeUsingThreshold]\n br x16\n");
static void *av2_ptr_SDL_imageFilterBitAnd __attribute__((used));
asm(".global SDL_imageFilterBitAnd\n.type SDL_imageFilterBitAnd,%function\nSDL_imageFilterBitAnd:\n adrp x16, av2_ptr_SDL_imageFilterBitAnd\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterBitAnd]\n br x16\n");
static void *av2_ptr_SDL_imageFilterBitNegation __attribute__((used));
asm(".global SDL_imageFilterBitNegation\n.type SDL_imageFilterBitNegation,%function\nSDL_imageFilterBitNegation:\n adrp x16, av2_ptr_SDL_imageFilterBitNegation\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterBitNegation]\n br x16\n");
static void *av2_ptr_SDL_imageFilterBitOr __attribute__((used));
asm(".global SDL_imageFilterBitOr\n.type SDL_imageFilterBitOr,%function\nSDL_imageFilterBitOr:\n adrp x16, av2_ptr_SDL_imageFilterBitOr\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterBitOr]\n br x16\n");
static void *av2_ptr_SDL_imageFilterClipToRange __attribute__((used));
asm(".global SDL_imageFilterClipToRange\n.type SDL_imageFilterClipToRange,%function\nSDL_imageFilterClipToRange:\n adrp x16, av2_ptr_SDL_imageFilterClipToRange\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterClipToRange]\n br x16\n");
static void *av2_ptr_SDL_imageFilterDiv __attribute__((used));
asm(".global SDL_imageFilterDiv\n.type SDL_imageFilterDiv,%function\nSDL_imageFilterDiv:\n adrp x16, av2_ptr_SDL_imageFilterDiv\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterDiv]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMMXdetect __attribute__((used));
asm(".global SDL_imageFilterMMXdetect\n.type SDL_imageFilterMMXdetect,%function\nSDL_imageFilterMMXdetect:\n adrp x16, av2_ptr_SDL_imageFilterMMXdetect\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMMXdetect]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMMXoff __attribute__((used));
asm(".global SDL_imageFilterMMXoff\n.type SDL_imageFilterMMXoff,%function\nSDL_imageFilterMMXoff:\n adrp x16, av2_ptr_SDL_imageFilterMMXoff\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMMXoff]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMMXon __attribute__((used));
asm(".global SDL_imageFilterMMXon\n.type SDL_imageFilterMMXon,%function\nSDL_imageFilterMMXon:\n adrp x16, av2_ptr_SDL_imageFilterMMXon\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMMXon]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMean __attribute__((used));
asm(".global SDL_imageFilterMean\n.type SDL_imageFilterMean,%function\nSDL_imageFilterMean:\n adrp x16, av2_ptr_SDL_imageFilterMean\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMean]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMult __attribute__((used));
asm(".global SDL_imageFilterMult\n.type SDL_imageFilterMult,%function\nSDL_imageFilterMult:\n adrp x16, av2_ptr_SDL_imageFilterMult\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMult]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMultByByte __attribute__((used));
asm(".global SDL_imageFilterMultByByte\n.type SDL_imageFilterMultByByte,%function\nSDL_imageFilterMultByByte:\n adrp x16, av2_ptr_SDL_imageFilterMultByByte\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMultByByte]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMultDivby2 __attribute__((used));
asm(".global SDL_imageFilterMultDivby2\n.type SDL_imageFilterMultDivby2,%function\nSDL_imageFilterMultDivby2:\n adrp x16, av2_ptr_SDL_imageFilterMultDivby2\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMultDivby2]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMultDivby4 __attribute__((used));
asm(".global SDL_imageFilterMultDivby4\n.type SDL_imageFilterMultDivby4,%function\nSDL_imageFilterMultDivby4:\n adrp x16, av2_ptr_SDL_imageFilterMultDivby4\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMultDivby4]\n br x16\n");
static void *av2_ptr_SDL_imageFilterMultNor __attribute__((used));
asm(".global SDL_imageFilterMultNor\n.type SDL_imageFilterMultNor,%function\nSDL_imageFilterMultNor:\n adrp x16, av2_ptr_SDL_imageFilterMultNor\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterMultNor]\n br x16\n");
static void *av2_ptr_SDL_imageFilterNormalizeLinear __attribute__((used));
asm(".global SDL_imageFilterNormalizeLinear\n.type SDL_imageFilterNormalizeLinear,%function\nSDL_imageFilterNormalizeLinear:\n adrp x16, av2_ptr_SDL_imageFilterNormalizeLinear\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterNormalizeLinear]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftLeft __attribute__((used));
asm(".global SDL_imageFilterShiftLeft\n.type SDL_imageFilterShiftLeft,%function\nSDL_imageFilterShiftLeft:\n adrp x16, av2_ptr_SDL_imageFilterShiftLeft\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftLeft]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftLeftByte __attribute__((used));
asm(".global SDL_imageFilterShiftLeftByte\n.type SDL_imageFilterShiftLeftByte,%function\nSDL_imageFilterShiftLeftByte:\n adrp x16, av2_ptr_SDL_imageFilterShiftLeftByte\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftLeftByte]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftLeftUint __attribute__((used));
asm(".global SDL_imageFilterShiftLeftUint\n.type SDL_imageFilterShiftLeftUint,%function\nSDL_imageFilterShiftLeftUint:\n adrp x16, av2_ptr_SDL_imageFilterShiftLeftUint\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftLeftUint]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftRight __attribute__((used));
asm(".global SDL_imageFilterShiftRight\n.type SDL_imageFilterShiftRight,%function\nSDL_imageFilterShiftRight:\n adrp x16, av2_ptr_SDL_imageFilterShiftRight\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftRight]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftRightAndMultByByte __attribute__((used));
asm(".global SDL_imageFilterShiftRightAndMultByByte\n.type SDL_imageFilterShiftRightAndMultByByte,%function\nSDL_imageFilterShiftRightAndMultByByte:\n adrp x16, av2_ptr_SDL_imageFilterShiftRightAndMultByByte\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftRightAndMultByByte]\n br x16\n");
static void *av2_ptr_SDL_imageFilterShiftRightUint __attribute__((used));
asm(".global SDL_imageFilterShiftRightUint\n.type SDL_imageFilterShiftRightUint,%function\nSDL_imageFilterShiftRightUint:\n adrp x16, av2_ptr_SDL_imageFilterShiftRightUint\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterShiftRightUint]\n br x16\n");
static void *av2_ptr_SDL_imageFilterSub __attribute__((used));
asm(".global SDL_imageFilterSub\n.type SDL_imageFilterSub,%function\nSDL_imageFilterSub:\n adrp x16, av2_ptr_SDL_imageFilterSub\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterSub]\n br x16\n");
static void *av2_ptr_SDL_imageFilterSubByte __attribute__((used));
asm(".global SDL_imageFilterSubByte\n.type SDL_imageFilterSubByte,%function\nSDL_imageFilterSubByte:\n adrp x16, av2_ptr_SDL_imageFilterSubByte\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterSubByte]\n br x16\n");
static void *av2_ptr_SDL_imageFilterSubUint __attribute__((used));
asm(".global SDL_imageFilterSubUint\n.type SDL_imageFilterSubUint,%function\nSDL_imageFilterSubUint:\n adrp x16, av2_ptr_SDL_imageFilterSubUint\n ldr x16, [x16, :lo12:av2_ptr_SDL_imageFilterSubUint]\n br x16\n");
static void *av2_ptr_SDL_initFramerate __attribute__((used));
asm(".global SDL_initFramerate\n.type SDL_initFramerate,%function\nSDL_initFramerate:\n adrp x16, av2_ptr_SDL_initFramerate\n ldr x16, [x16, :lo12:av2_ptr_SDL_initFramerate]\n br x16\n");
static void *av2_ptr_SDL_main_func __attribute__((used));
asm(".global SDL_main_func\n.type SDL_main_func,%function\nSDL_main_func:\n adrp x16, av2_ptr_SDL_main_func\n ldr x16, [x16, :lo12:av2_ptr_SDL_main_func]\n br x16\n");
static void *av2_ptr_SDL_malloc __attribute__((used));
asm(".global SDL_malloc\n.type SDL_malloc,%function\nSDL_malloc:\n adrp x16, av2_ptr_SDL_malloc\n ldr x16, [x16, :lo12:av2_ptr_SDL_malloc]\n br x16\n");
static void *av2_ptr_SDL_memcpy __attribute__((used));
asm(".global SDL_memcpy\n.type SDL_memcpy,%function\nSDL_memcpy:\n adrp x16, av2_ptr_SDL_memcpy\n ldr x16, [x16, :lo12:av2_ptr_SDL_memcpy]\n br x16\n");
static void *av2_ptr_SDL_mixer __attribute__((used));
asm(".global SDL_mixer\n.type SDL_mixer,%function\nSDL_mixer:\n adrp x16, av2_ptr_SDL_mixer\n ldr x16, [x16, :lo12:av2_ptr_SDL_mixer]\n br x16\n");
static void *av2_ptr_SDL_setFramerate __attribute__((used));
asm(".global SDL_setFramerate\n.type SDL_setFramerate,%function\nSDL_setFramerate:\n adrp x16, av2_ptr_SDL_setFramerate\n ldr x16, [x16, :lo12:av2_ptr_SDL_setFramerate]\n br x16\n");
static void *av2_ptr_SDL_ttf __attribute__((used));
asm(".global SDL_ttf\n.type SDL_ttf,%function\nSDL_ttf:\n adrp x16, av2_ptr_SDL_ttf\n ldr x16, [x16, :lo12:av2_ptr_SDL_ttf]\n br x16\n");
static void *av2_ptr_SDL_version __attribute__((used));
asm(".global SDL_version\n.type SDL_version,%function\nSDL_version:\n adrp x16, av2_ptr_SDL_version\n ldr x16, [x16, :lo12:av2_ptr_SDL_version]\n br x16\n");

typedef void SDL_Window;
void *SDL_CreateWindow(const char *title, int x, int y, int w, int h,
                       unsigned int flags)
{
    static void *(*real_fn)(const char *, int, int, int, int,
                            unsigned int);
    if (!real_fn)
        real_fn = dlsym(real_sdl, "SDL_CreateWindow");
    fprintf(stderr, "[av2-clamp] SDL_CreateWindow flags=0x%x pos=%d,%d\n",
            flags, x, y);
    clamp_size("SDL_CreateWindow", &w, &h);
    if (x < 0 && x > -10000) x = 0;
    if (y < 0 && y > -10000) y = 0;
    return real_fn(title, x, y, w, h, flags);
}

void SDL_SetWindowSize(SDL_Window *window, int w, int h)
{
    static void (*real_fn)(SDL_Window *, int, int);
    if (!real_fn)
        real_fn = dlsym(real_sdl, "SDL_SetWindowSize");
    clamp_size("SDL_SetWindowSize", &w, &h);
    real_fn(window, w, h);
}

int SDL_SetWindowFullscreen(SDL_Window *window, unsigned int flags)
{
    static int (*real_fn)(SDL_Window *, unsigned int);
    if (!real_fn)
        real_fn = dlsym(real_sdl, "SDL_SetWindowFullscreen");
    fprintf(stderr, "[av2-clamp] SDL_SetWindowFullscreen flags=0x%x\n",
            flags);
    fflush(stderr);
    return real_fn(window, flags);
}

int SDL_GL_SetAttribute(int attr, int value)
{
    static int (*real_fn)(int, int);
    if (!real_fn)
        real_fn = dlsym(real_sdl, "SDL_GL_SetAttribute");
    fprintf(stderr, "[av2-clamp] SDL_GL_SetAttribute attr=%d value=%d\n",
            attr, value);
    fflush(stderr);
    return real_fn(attr, value);
}

__attribute__((constructor)) static void av2_sdl2_init(void)
{
    int missing = 0;
    real_sdl = dlopen("libSDL2-2.0.so.0", RTLD_NOW | RTLD_GLOBAL);
    if (!real_sdl) {
        fprintf(stderr, "[av2-clamp] no se pudo abrir libSDL2-2.0.so.0: %s\n",
                dlerror());
        fflush(stderr);
        _exit(127);
    }
    av2_ptr_SDL_ADDEVENT = dlsym(real_sdl, "SDL_ADDEVENT");
    if (!av2_ptr_SDL_ADDEVENT) { av2_ptr_SDL_ADDEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ = dlsym(real_sdl, "SDL_ANDROID_EXTERNAL_STORAGE_READ");
    if (!av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ) { av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_READ = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE = dlsym(real_sdl, "SDL_ANDROID_EXTERNAL_STORAGE_WRITE");
    if (!av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE) { av2_ptr_SDL_ANDROID_EXTERNAL_STORAGE_WRITE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_DIDENTERBACKGROUND = dlsym(real_sdl, "SDL_APP_DIDENTERBACKGROUND");
    if (!av2_ptr_SDL_APP_DIDENTERBACKGROUND) { av2_ptr_SDL_APP_DIDENTERBACKGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_DIDENTERFOREGROUND = dlsym(real_sdl, "SDL_APP_DIDENTERFOREGROUND");
    if (!av2_ptr_SDL_APP_DIDENTERFOREGROUND) { av2_ptr_SDL_APP_DIDENTERFOREGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_LOWMEMORY = dlsym(real_sdl, "SDL_APP_LOWMEMORY");
    if (!av2_ptr_SDL_APP_LOWMEMORY) { av2_ptr_SDL_APP_LOWMEMORY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_TERMINATING = dlsym(real_sdl, "SDL_APP_TERMINATING");
    if (!av2_ptr_SDL_APP_TERMINATING) { av2_ptr_SDL_APP_TERMINATING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_WILLENTERBACKGROUND = dlsym(real_sdl, "SDL_APP_WILLENTERBACKGROUND");
    if (!av2_ptr_SDL_APP_WILLENTERBACKGROUND) { av2_ptr_SDL_APP_WILLENTERBACKGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_APP_WILLENTERFOREGROUND = dlsym(real_sdl, "SDL_APP_WILLENTERFOREGROUND");
    if (!av2_ptr_SDL_APP_WILLENTERFOREGROUND) { av2_ptr_SDL_APP_WILLENTERFOREGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_ABGR = dlsym(real_sdl, "SDL_ARRAYORDER_ABGR");
    if (!av2_ptr_SDL_ARRAYORDER_ABGR) { av2_ptr_SDL_ARRAYORDER_ABGR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_ARGB = dlsym(real_sdl, "SDL_ARRAYORDER_ARGB");
    if (!av2_ptr_SDL_ARRAYORDER_ARGB) { av2_ptr_SDL_ARRAYORDER_ARGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_BGR = dlsym(real_sdl, "SDL_ARRAYORDER_BGR");
    if (!av2_ptr_SDL_ARRAYORDER_BGR) { av2_ptr_SDL_ARRAYORDER_BGR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_BGRA = dlsym(real_sdl, "SDL_ARRAYORDER_BGRA");
    if (!av2_ptr_SDL_ARRAYORDER_BGRA) { av2_ptr_SDL_ARRAYORDER_BGRA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_NONE = dlsym(real_sdl, "SDL_ARRAYORDER_NONE");
    if (!av2_ptr_SDL_ARRAYORDER_NONE) { av2_ptr_SDL_ARRAYORDER_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_RGB = dlsym(real_sdl, "SDL_ARRAYORDER_RGB");
    if (!av2_ptr_SDL_ARRAYORDER_RGB) { av2_ptr_SDL_ARRAYORDER_RGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ARRAYORDER_RGBA = dlsym(real_sdl, "SDL_ARRAYORDER_RGBA");
    if (!av2_ptr_SDL_ARRAYORDER_RGBA) { av2_ptr_SDL_ARRAYORDER_RGBA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIODEVICEADDED = dlsym(real_sdl, "SDL_AUDIODEVICEADDED");
    if (!av2_ptr_SDL_AUDIODEVICEADDED) { av2_ptr_SDL_AUDIODEVICEADDED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIODEVICEREMOVED = dlsym(real_sdl, "SDL_AUDIODEVICEREMOVED");
    if (!av2_ptr_SDL_AUDIODEVICEREMOVED) { av2_ptr_SDL_AUDIODEVICEREMOVED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE = dlsym(real_sdl, "SDL_AUDIO_ALLOW_ANY_CHANGE");
    if (!av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE) { av2_ptr_SDL_AUDIO_ALLOW_ANY_CHANGE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE = dlsym(real_sdl, "SDL_AUDIO_ALLOW_CHANNELS_CHANGE");
    if (!av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE) { av2_ptr_SDL_AUDIO_ALLOW_CHANNELS_CHANGE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE = dlsym(real_sdl, "SDL_AUDIO_ALLOW_FORMAT_CHANGE");
    if (!av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE) { av2_ptr_SDL_AUDIO_ALLOW_FORMAT_CHANGE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE = dlsym(real_sdl, "SDL_AUDIO_ALLOW_FREQUENCY_CHANGE");
    if (!av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE) { av2_ptr_SDL_AUDIO_ALLOW_FREQUENCY_CHANGE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE = dlsym(real_sdl, "SDL_AUDIO_ALLOW_SAMPLES_CHANGE");
    if (!av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE) { av2_ptr_SDL_AUDIO_ALLOW_SAMPLES_CHANGE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_BITSIZE = dlsym(real_sdl, "SDL_AUDIO_BITSIZE");
    if (!av2_ptr_SDL_AUDIO_BITSIZE) { av2_ptr_SDL_AUDIO_BITSIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISBIGENDIAN = dlsym(real_sdl, "SDL_AUDIO_ISBIGENDIAN");
    if (!av2_ptr_SDL_AUDIO_ISBIGENDIAN) { av2_ptr_SDL_AUDIO_ISBIGENDIAN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISFLOAT = dlsym(real_sdl, "SDL_AUDIO_ISFLOAT");
    if (!av2_ptr_SDL_AUDIO_ISFLOAT) { av2_ptr_SDL_AUDIO_ISFLOAT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISINT = dlsym(real_sdl, "SDL_AUDIO_ISINT");
    if (!av2_ptr_SDL_AUDIO_ISINT) { av2_ptr_SDL_AUDIO_ISINT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISLITTLEENDIAN = dlsym(real_sdl, "SDL_AUDIO_ISLITTLEENDIAN");
    if (!av2_ptr_SDL_AUDIO_ISLITTLEENDIAN) { av2_ptr_SDL_AUDIO_ISLITTLEENDIAN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISSIGNED = dlsym(real_sdl, "SDL_AUDIO_ISSIGNED");
    if (!av2_ptr_SDL_AUDIO_ISSIGNED) { av2_ptr_SDL_AUDIO_ISSIGNED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_ISUNSIGNED = dlsym(real_sdl, "SDL_AUDIO_ISUNSIGNED");
    if (!av2_ptr_SDL_AUDIO_ISUNSIGNED) { av2_ptr_SDL_AUDIO_ISUNSIGNED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_MASK_BITSIZE = dlsym(real_sdl, "SDL_AUDIO_MASK_BITSIZE");
    if (!av2_ptr_SDL_AUDIO_MASK_BITSIZE) { av2_ptr_SDL_AUDIO_MASK_BITSIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_MASK_DATATYPE = dlsym(real_sdl, "SDL_AUDIO_MASK_DATATYPE");
    if (!av2_ptr_SDL_AUDIO_MASK_DATATYPE) { av2_ptr_SDL_AUDIO_MASK_DATATYPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_MASK_ENDIAN = dlsym(real_sdl, "SDL_AUDIO_MASK_ENDIAN");
    if (!av2_ptr_SDL_AUDIO_MASK_ENDIAN) { av2_ptr_SDL_AUDIO_MASK_ENDIAN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_MASK_SIGNED = dlsym(real_sdl, "SDL_AUDIO_MASK_SIGNED");
    if (!av2_ptr_SDL_AUDIO_MASK_SIGNED) { av2_ptr_SDL_AUDIO_MASK_SIGNED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_PAUSED = dlsym(real_sdl, "SDL_AUDIO_PAUSED");
    if (!av2_ptr_SDL_AUDIO_PAUSED) { av2_ptr_SDL_AUDIO_PAUSED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_PLAYING = dlsym(real_sdl, "SDL_AUDIO_PLAYING");
    if (!av2_ptr_SDL_AUDIO_PLAYING) { av2_ptr_SDL_AUDIO_PLAYING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AUDIO_STOPPED = dlsym(real_sdl, "SDL_AUDIO_STOPPED");
    if (!av2_ptr_SDL_AUDIO_STOPPED) { av2_ptr_SDL_AUDIO_STOPPED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AddEventWatch = dlsym(real_sdl, "SDL_AddEventWatch");
    if (!av2_ptr_SDL_AddEventWatch) { av2_ptr_SDL_AddEventWatch = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AddTimer = dlsym(real_sdl, "SDL_AddTimer");
    if (!av2_ptr_SDL_AddTimer) { av2_ptr_SDL_AddTimer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AllocFormat = dlsym(real_sdl, "SDL_AllocFormat");
    if (!av2_ptr_SDL_AllocFormat) { av2_ptr_SDL_AllocFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AllocPalette = dlsym(real_sdl, "SDL_AllocPalette");
    if (!av2_ptr_SDL_AllocPalette) { av2_ptr_SDL_AllocPalette = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AllocRW = dlsym(real_sdl, "SDL_AllocRW");
    if (!av2_ptr_SDL_AllocRW) { av2_ptr_SDL_AllocRW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidBackButton = dlsym(real_sdl, "SDL_AndroidBackButton");
    if (!av2_ptr_SDL_AndroidBackButton) { av2_ptr_SDL_AndroidBackButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidGetActivity = dlsym(real_sdl, "SDL_AndroidGetActivity");
    if (!av2_ptr_SDL_AndroidGetActivity) { av2_ptr_SDL_AndroidGetActivity = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidGetExternalStoragePath = dlsym(real_sdl, "SDL_AndroidGetExternalStoragePath");
    if (!av2_ptr_SDL_AndroidGetExternalStoragePath) { av2_ptr_SDL_AndroidGetExternalStoragePath = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidGetExternalStorageState = dlsym(real_sdl, "SDL_AndroidGetExternalStorageState");
    if (!av2_ptr_SDL_AndroidGetExternalStorageState) { av2_ptr_SDL_AndroidGetExternalStorageState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidGetInternalStoragePath = dlsym(real_sdl, "SDL_AndroidGetInternalStoragePath");
    if (!av2_ptr_SDL_AndroidGetInternalStoragePath) { av2_ptr_SDL_AndroidGetInternalStoragePath = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidGetJNIEnv = dlsym(real_sdl, "SDL_AndroidGetJNIEnv");
    if (!av2_ptr_SDL_AndroidGetJNIEnv) { av2_ptr_SDL_AndroidGetJNIEnv = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidRequestPermission = dlsym(real_sdl, "SDL_AndroidRequestPermission");
    if (!av2_ptr_SDL_AndroidRequestPermission) { av2_ptr_SDL_AndroidRequestPermission = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AndroidShowToast = dlsym(real_sdl, "SDL_AndroidShowToast");
    if (!av2_ptr_SDL_AndroidShowToast) { av2_ptr_SDL_AndroidShowToast = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ArrayOrder = dlsym(real_sdl, "SDL_ArrayOrder");
    if (!av2_ptr_SDL_ArrayOrder) { av2_ptr_SDL_ArrayOrder = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioCallback = dlsym(real_sdl, "SDL_AudioCallback");
    if (!av2_ptr_SDL_AudioCallback) { av2_ptr_SDL_AudioCallback = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioDeviceEvent = dlsym(real_sdl, "SDL_AudioDeviceEvent");
    if (!av2_ptr_SDL_AudioDeviceEvent) { av2_ptr_SDL_AudioDeviceEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioInit = dlsym(real_sdl, "SDL_AudioInit");
    if (!av2_ptr_SDL_AudioInit) { av2_ptr_SDL_AudioInit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioQuit = dlsym(real_sdl, "SDL_AudioQuit");
    if (!av2_ptr_SDL_AudioQuit) { av2_ptr_SDL_AudioQuit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioSpec = dlsym(real_sdl, "SDL_AudioSpec");
    if (!av2_ptr_SDL_AudioSpec) { av2_ptr_SDL_AudioSpec = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioStatus = dlsym(real_sdl, "SDL_AudioStatus");
    if (!av2_ptr_SDL_AudioStatus) { av2_ptr_SDL_AudioStatus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioStreamAvailable = dlsym(real_sdl, "SDL_AudioStreamAvailable");
    if (!av2_ptr_SDL_AudioStreamAvailable) { av2_ptr_SDL_AudioStreamAvailable = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioStreamClear = dlsym(real_sdl, "SDL_AudioStreamClear");
    if (!av2_ptr_SDL_AudioStreamClear) { av2_ptr_SDL_AudioStreamClear = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioStreamGet = dlsym(real_sdl, "SDL_AudioStreamGet");
    if (!av2_ptr_SDL_AudioStreamGet) { av2_ptr_SDL_AudioStreamGet = (void *)av2_stub; missing++; }
    av2_ptr_SDL_AudioStreamPut = dlsym(real_sdl, "SDL_AudioStreamPut");
    if (!av2_ptr_SDL_AudioStreamPut) { av2_ptr_SDL_AudioStreamPut = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BITMAPORDER_1234 = dlsym(real_sdl, "SDL_BITMAPORDER_1234");
    if (!av2_ptr_SDL_BITMAPORDER_1234) { av2_ptr_SDL_BITMAPORDER_1234 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BITMAPORDER_4321 = dlsym(real_sdl, "SDL_BITMAPORDER_4321");
    if (!av2_ptr_SDL_BITMAPORDER_4321) { av2_ptr_SDL_BITMAPORDER_4321 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BITMAPORDER_NONE = dlsym(real_sdl, "SDL_BITMAPORDER_NONE");
    if (!av2_ptr_SDL_BITMAPORDER_NONE) { av2_ptr_SDL_BITMAPORDER_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BITSPERPIXEL = dlsym(real_sdl, "SDL_BITSPERPIXEL");
    if (!av2_ptr_SDL_BITSPERPIXEL) { av2_ptr_SDL_BITSPERPIXEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_DST_ALPHA = dlsym(real_sdl, "SDL_BLENDFACTOR_DST_ALPHA");
    if (!av2_ptr_SDL_BLENDFACTOR_DST_ALPHA) { av2_ptr_SDL_BLENDFACTOR_DST_ALPHA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_DST_COLOR = dlsym(real_sdl, "SDL_BLENDFACTOR_DST_COLOR");
    if (!av2_ptr_SDL_BLENDFACTOR_DST_COLOR) { av2_ptr_SDL_BLENDFACTOR_DST_COLOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ONE = dlsym(real_sdl, "SDL_BLENDFACTOR_ONE");
    if (!av2_ptr_SDL_BLENDFACTOR_ONE) { av2_ptr_SDL_BLENDFACTOR_ONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA = dlsym(real_sdl, "SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA");
    if (!av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA) { av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_ALPHA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR = dlsym(real_sdl, "SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR");
    if (!av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR) { av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_DST_COLOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA = dlsym(real_sdl, "SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA");
    if (!av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA) { av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_ALPHA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR = dlsym(real_sdl, "SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR");
    if (!av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR) { av2_ptr_SDL_BLENDFACTOR_ONE_MINUS_SRC_COLOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA = dlsym(real_sdl, "SDL_BLENDFACTOR_SRC_ALPHA");
    if (!av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA) { av2_ptr_SDL_BLENDFACTOR_SRC_ALPHA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_SRC_COLOR = dlsym(real_sdl, "SDL_BLENDFACTOR_SRC_COLOR");
    if (!av2_ptr_SDL_BLENDFACTOR_SRC_COLOR) { av2_ptr_SDL_BLENDFACTOR_SRC_COLOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDFACTOR_ZERO = dlsym(real_sdl, "SDL_BLENDFACTOR_ZERO");
    if (!av2_ptr_SDL_BLENDFACTOR_ZERO) { av2_ptr_SDL_BLENDFACTOR_ZERO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_ADD = dlsym(real_sdl, "SDL_BLENDMODE_ADD");
    if (!av2_ptr_SDL_BLENDMODE_ADD) { av2_ptr_SDL_BLENDMODE_ADD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_BLEND = dlsym(real_sdl, "SDL_BLENDMODE_BLEND");
    if (!av2_ptr_SDL_BLENDMODE_BLEND) { av2_ptr_SDL_BLENDMODE_BLEND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_INVALID = dlsym(real_sdl, "SDL_BLENDMODE_INVALID");
    if (!av2_ptr_SDL_BLENDMODE_INVALID) { av2_ptr_SDL_BLENDMODE_INVALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_MOD = dlsym(real_sdl, "SDL_BLENDMODE_MOD");
    if (!av2_ptr_SDL_BLENDMODE_MOD) { av2_ptr_SDL_BLENDMODE_MOD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_MUL = dlsym(real_sdl, "SDL_BLENDMODE_MUL");
    if (!av2_ptr_SDL_BLENDMODE_MUL) { av2_ptr_SDL_BLENDMODE_MUL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDMODE_NONE = dlsym(real_sdl, "SDL_BLENDMODE_NONE");
    if (!av2_ptr_SDL_BLENDMODE_NONE) { av2_ptr_SDL_BLENDMODE_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDOPERATION_ADD = dlsym(real_sdl, "SDL_BLENDOPERATION_ADD");
    if (!av2_ptr_SDL_BLENDOPERATION_ADD) { av2_ptr_SDL_BLENDOPERATION_ADD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDOPERATION_MAXIMUM = dlsym(real_sdl, "SDL_BLENDOPERATION_MAXIMUM");
    if (!av2_ptr_SDL_BLENDOPERATION_MAXIMUM) { av2_ptr_SDL_BLENDOPERATION_MAXIMUM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDOPERATION_MINIMUM = dlsym(real_sdl, "SDL_BLENDOPERATION_MINIMUM");
    if (!av2_ptr_SDL_BLENDOPERATION_MINIMUM) { av2_ptr_SDL_BLENDOPERATION_MINIMUM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT = dlsym(real_sdl, "SDL_BLENDOPERATION_REV_SUBTRACT");
    if (!av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT) { av2_ptr_SDL_BLENDOPERATION_REV_SUBTRACT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BLENDOPERATION_SUBTRACT = dlsym(real_sdl, "SDL_BLENDOPERATION_SUBTRACT");
    if (!av2_ptr_SDL_BLENDOPERATION_SUBTRACT) { av2_ptr_SDL_BLENDOPERATION_SUBTRACT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON = dlsym(real_sdl, "SDL_BUTTON");
    if (!av2_ptr_SDL_BUTTON) { av2_ptr_SDL_BUTTON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_LEFT = dlsym(real_sdl, "SDL_BUTTON_LEFT");
    if (!av2_ptr_SDL_BUTTON_LEFT) { av2_ptr_SDL_BUTTON_LEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_LMASK = dlsym(real_sdl, "SDL_BUTTON_LMASK");
    if (!av2_ptr_SDL_BUTTON_LMASK) { av2_ptr_SDL_BUTTON_LMASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_MIDDLE = dlsym(real_sdl, "SDL_BUTTON_MIDDLE");
    if (!av2_ptr_SDL_BUTTON_MIDDLE) { av2_ptr_SDL_BUTTON_MIDDLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_MMASK = dlsym(real_sdl, "SDL_BUTTON_MMASK");
    if (!av2_ptr_SDL_BUTTON_MMASK) { av2_ptr_SDL_BUTTON_MMASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_RIGHT = dlsym(real_sdl, "SDL_BUTTON_RIGHT");
    if (!av2_ptr_SDL_BUTTON_RIGHT) { av2_ptr_SDL_BUTTON_RIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_RMASK = dlsym(real_sdl, "SDL_BUTTON_RMASK");
    if (!av2_ptr_SDL_BUTTON_RMASK) { av2_ptr_SDL_BUTTON_RMASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_X1 = dlsym(real_sdl, "SDL_BUTTON_X1");
    if (!av2_ptr_SDL_BUTTON_X1) { av2_ptr_SDL_BUTTON_X1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_X1MASK = dlsym(real_sdl, "SDL_BUTTON_X1MASK");
    if (!av2_ptr_SDL_BUTTON_X1MASK) { av2_ptr_SDL_BUTTON_X1MASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_X2 = dlsym(real_sdl, "SDL_BUTTON_X2");
    if (!av2_ptr_SDL_BUTTON_X2) { av2_ptr_SDL_BUTTON_X2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BUTTON_X2MASK = dlsym(real_sdl, "SDL_BUTTON_X2MASK");
    if (!av2_ptr_SDL_BUTTON_X2MASK) { av2_ptr_SDL_BUTTON_X2MASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BYTESPERPIXEL = dlsym(real_sdl, "SDL_BYTESPERPIXEL");
    if (!av2_ptr_SDL_BYTESPERPIXEL) { av2_ptr_SDL_BYTESPERPIXEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BitmapOrder = dlsym(real_sdl, "SDL_BitmapOrder");
    if (!av2_ptr_SDL_BitmapOrder) { av2_ptr_SDL_BitmapOrder = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BlendFactor = dlsym(real_sdl, "SDL_BlendFactor");
    if (!av2_ptr_SDL_BlendFactor) { av2_ptr_SDL_BlendFactor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BlendMode = dlsym(real_sdl, "SDL_BlendMode");
    if (!av2_ptr_SDL_BlendMode) { av2_ptr_SDL_BlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BlendOperation = dlsym(real_sdl, "SDL_BlendOperation");
    if (!av2_ptr_SDL_BlendOperation) { av2_ptr_SDL_BlendOperation = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BlitScaled = dlsym(real_sdl, "SDL_BlitScaled");
    if (!av2_ptr_SDL_BlitScaled) { av2_ptr_SDL_BlitScaled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_BlitSurface = dlsym(real_sdl, "SDL_BlitSurface");
    if (!av2_ptr_SDL_BlitSurface) { av2_ptr_SDL_BlitSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CLIPBOARDUPDATE = dlsym(real_sdl, "SDL_CLIPBOARDUPDATE");
    if (!av2_ptr_SDL_CLIPBOARDUPDATE) { av2_ptr_SDL_CLIPBOARDUPDATE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_COMPILEDVERSION = dlsym(real_sdl, "SDL_COMPILEDVERSION");
    if (!av2_ptr_SDL_COMPILEDVERSION) { av2_ptr_SDL_COMPILEDVERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERAXISMOTION = dlsym(real_sdl, "SDL_CONTROLLERAXISMOTION");
    if (!av2_ptr_SDL_CONTROLLERAXISMOTION) { av2_ptr_SDL_CONTROLLERAXISMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERBUTTONDOWN = dlsym(real_sdl, "SDL_CONTROLLERBUTTONDOWN");
    if (!av2_ptr_SDL_CONTROLLERBUTTONDOWN) { av2_ptr_SDL_CONTROLLERBUTTONDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERBUTTONUP = dlsym(real_sdl, "SDL_CONTROLLERBUTTONUP");
    if (!av2_ptr_SDL_CONTROLLERBUTTONUP) { av2_ptr_SDL_CONTROLLERBUTTONUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERDEVICEADDED = dlsym(real_sdl, "SDL_CONTROLLERDEVICEADDED");
    if (!av2_ptr_SDL_CONTROLLERDEVICEADDED) { av2_ptr_SDL_CONTROLLERDEVICEADDED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERDEVICEREMAPPED = dlsym(real_sdl, "SDL_CONTROLLERDEVICEREMAPPED");
    if (!av2_ptr_SDL_CONTROLLERDEVICEREMAPPED) { av2_ptr_SDL_CONTROLLERDEVICEREMAPPED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERDEVICEREMOVED = dlsym(real_sdl, "SDL_CONTROLLERDEVICEREMOVED");
    if (!av2_ptr_SDL_CONTROLLERDEVICEREMOVED) { av2_ptr_SDL_CONTROLLERDEVICEREMOVED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERSENSORUPDATE = dlsym(real_sdl, "SDL_CONTROLLERSENSORUPDATE");
    if (!av2_ptr_SDL_CONTROLLERSENSORUPDATE) { av2_ptr_SDL_CONTROLLERSENSORUPDATE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERTOUCHPADDOWN = dlsym(real_sdl, "SDL_CONTROLLERTOUCHPADDOWN");
    if (!av2_ptr_SDL_CONTROLLERTOUCHPADDOWN) { av2_ptr_SDL_CONTROLLERTOUCHPADDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERTOUCHPADMOTION = dlsym(real_sdl, "SDL_CONTROLLERTOUCHPADMOTION");
    if (!av2_ptr_SDL_CONTROLLERTOUCHPADMOTION) { av2_ptr_SDL_CONTROLLERTOUCHPADMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLERTOUCHPADUP = dlsym(real_sdl, "SDL_CONTROLLERTOUCHPADUP");
    if (!av2_ptr_SDL_CONTROLLERTOUCHPADUP) { av2_ptr_SDL_CONTROLLERTOUCHPADUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_INVALID = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_INVALID");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_INVALID) { av2_ptr_SDL_CONTROLLER_AXIS_INVALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_LEFTX = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_LEFTX");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_LEFTX) { av2_ptr_SDL_CONTROLLER_AXIS_LEFTX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_LEFTY = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_LEFTY");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_LEFTY) { av2_ptr_SDL_CONTROLLER_AXIS_LEFTY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_MAX = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_MAX");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_MAX) { av2_ptr_SDL_CONTROLLER_AXIS_MAX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_RIGHTX");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX) { av2_ptr_SDL_CONTROLLER_AXIS_RIGHTX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_RIGHTY");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY) { av2_ptr_SDL_CONTROLLER_AXIS_RIGHTY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_TRIGGERLEFT");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT) { av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERLEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT = dlsym(real_sdl, "SDL_CONTROLLER_AXIS_TRIGGERRIGHT");
    if (!av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT) { av2_ptr_SDL_CONTROLLER_AXIS_TRIGGERRIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS = dlsym(real_sdl, "SDL_CONTROLLER_BINDTYPE_AXIS");
    if (!av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS) { av2_ptr_SDL_CONTROLLER_BINDTYPE_AXIS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON = dlsym(real_sdl, "SDL_CONTROLLER_BINDTYPE_BUTTON");
    if (!av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON) { av2_ptr_SDL_CONTROLLER_BINDTYPE_BUTTON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT = dlsym(real_sdl, "SDL_CONTROLLER_BINDTYPE_HAT");
    if (!av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT) { av2_ptr_SDL_CONTROLLER_BINDTYPE_HAT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE = dlsym(real_sdl, "SDL_CONTROLLER_BINDTYPE_NONE");
    if (!av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE) { av2_ptr_SDL_CONTROLLER_BINDTYPE_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_A = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_A");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_A) { av2_ptr_SDL_CONTROLLER_BUTTON_A = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_B = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_B");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_B) { av2_ptr_SDL_CONTROLLER_BUTTON_B = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_BACK = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_BACK");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_BACK) { av2_ptr_SDL_CONTROLLER_BUTTON_BACK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_DPAD_DOWN");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN) { av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_DOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_DPAD_LEFT");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT) { av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_LEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_DPAD_RIGHT");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT) { av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_RIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_DPAD_UP");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP) { av2_ptr_SDL_CONTROLLER_BUTTON_DPAD_UP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_GUIDE");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE) { av2_ptr_SDL_CONTROLLER_BUTTON_GUIDE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_INVALID = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_INVALID");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_INVALID) { av2_ptr_SDL_CONTROLLER_BUTTON_INVALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_LEFTSHOULDER");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER) { av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSHOULDER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_LEFTSTICK");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK) { av2_ptr_SDL_CONTROLLER_BUTTON_LEFTSTICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_MAX = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_MAX");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_MAX) { av2_ptr_SDL_CONTROLLER_BUTTON_MAX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_MISC1 = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_MISC1");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_MISC1) { av2_ptr_SDL_CONTROLLER_BUTTON_MISC1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1 = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_PADDLE1");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1) { av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2 = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_PADDLE2");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2) { av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3 = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_PADDLE3");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3) { av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4 = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_PADDLE4");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4) { av2_ptr_SDL_CONTROLLER_BUTTON_PADDLE4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_RIGHTSHOULDER");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER) { av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSHOULDER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_RIGHTSTICK");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK) { av2_ptr_SDL_CONTROLLER_BUTTON_RIGHTSTICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_START = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_START");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_START) { av2_ptr_SDL_CONTROLLER_BUTTON_START = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_TOUCHPAD");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD) { av2_ptr_SDL_CONTROLLER_BUTTON_TOUCHPAD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_X = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_X");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_X) { av2_ptr_SDL_CONTROLLER_BUTTON_X = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_BUTTON_Y = dlsym(real_sdl, "SDL_CONTROLLER_BUTTON_Y");
    if (!av2_ptr_SDL_CONTROLLER_BUTTON_Y) { av2_ptr_SDL_CONTROLLER_BUTTON_Y = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_AMAZON_LUNA");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA) { av2_ptr_SDL_CONTROLLER_TYPE_AMAZON_LUNA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_GOOGLE_STADIA");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA) { av2_ptr_SDL_CONTROLLER_TYPE_GOOGLE_STADIA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO) { av2_ptr_SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_PS3 = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_PS3");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_PS3) { av2_ptr_SDL_CONTROLLER_TYPE_PS3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_PS4 = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_PS4");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_PS4) { av2_ptr_SDL_CONTROLLER_TYPE_PS4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_PS5 = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_PS5");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_PS5) { av2_ptr_SDL_CONTROLLER_TYPE_PS5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_UNKNOWN");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN) { av2_ptr_SDL_CONTROLLER_TYPE_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_VIRTUAL");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL) { av2_ptr_SDL_CONTROLLER_TYPE_VIRTUAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_XBOX360 = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_XBOX360");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_XBOX360) { av2_ptr_SDL_CONTROLLER_TYPE_XBOX360 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE = dlsym(real_sdl, "SDL_CONTROLLER_TYPE_XBOXONE");
    if (!av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE) { av2_ptr_SDL_CONTROLLER_TYPE_XBOXONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CalculateGammaRamp = dlsym(real_sdl, "SDL_CalculateGammaRamp");
    if (!av2_ptr_SDL_CalculateGammaRamp) { av2_ptr_SDL_CalculateGammaRamp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CaptureMouse = dlsym(real_sdl, "SDL_CaptureMouse");
    if (!av2_ptr_SDL_CaptureMouse) { av2_ptr_SDL_CaptureMouse = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ClearError = dlsym(real_sdl, "SDL_ClearError");
    if (!av2_ptr_SDL_ClearError) { av2_ptr_SDL_ClearError = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ClearHints = dlsym(real_sdl, "SDL_ClearHints");
    if (!av2_ptr_SDL_ClearHints) { av2_ptr_SDL_ClearHints = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ClearQueuedAudio = dlsym(real_sdl, "SDL_ClearQueuedAudio");
    if (!av2_ptr_SDL_ClearQueuedAudio) { av2_ptr_SDL_ClearQueuedAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CloseAudio = dlsym(real_sdl, "SDL_CloseAudio");
    if (!av2_ptr_SDL_CloseAudio) { av2_ptr_SDL_CloseAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CloseAudioDevice = dlsym(real_sdl, "SDL_CloseAudioDevice");
    if (!av2_ptr_SDL_CloseAudioDevice) { av2_ptr_SDL_CloseAudioDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Color = dlsym(real_sdl, "SDL_Color");
    if (!av2_ptr_SDL_Color) { av2_ptr_SDL_Color = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ComposeCustomBlendMode = dlsym(real_sdl, "SDL_ComposeCustomBlendMode");
    if (!av2_ptr_SDL_ComposeCustomBlendMode) { av2_ptr_SDL_ComposeCustomBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ControllerAxisEvent = dlsym(real_sdl, "SDL_ControllerAxisEvent");
    if (!av2_ptr_SDL_ControllerAxisEvent) { av2_ptr_SDL_ControllerAxisEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ControllerButtonEvent = dlsym(real_sdl, "SDL_ControllerButtonEvent");
    if (!av2_ptr_SDL_ControllerButtonEvent) { av2_ptr_SDL_ControllerButtonEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ControllerDeviceEvent = dlsym(real_sdl, "SDL_ControllerDeviceEvent");
    if (!av2_ptr_SDL_ControllerDeviceEvent) { av2_ptr_SDL_ControllerDeviceEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ControllerSensorEvent = dlsym(real_sdl, "SDL_ControllerSensorEvent");
    if (!av2_ptr_SDL_ControllerSensorEvent) { av2_ptr_SDL_ControllerSensorEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ControllerTouchpadEvent = dlsym(real_sdl, "SDL_ControllerTouchpadEvent");
    if (!av2_ptr_SDL_ControllerTouchpadEvent) { av2_ptr_SDL_ControllerTouchpadEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ConvertPixels = dlsym(real_sdl, "SDL_ConvertPixels");
    if (!av2_ptr_SDL_ConvertPixels) { av2_ptr_SDL_ConvertPixels = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ConvertSurface = dlsym(real_sdl, "SDL_ConvertSurface");
    if (!av2_ptr_SDL_ConvertSurface) { av2_ptr_SDL_ConvertSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ConvertSurfaceFormat = dlsym(real_sdl, "SDL_ConvertSurfaceFormat");
    if (!av2_ptr_SDL_ConvertSurfaceFormat) { av2_ptr_SDL_ConvertSurfaceFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateColorCursor = dlsym(real_sdl, "SDL_CreateColorCursor");
    if (!av2_ptr_SDL_CreateColorCursor) { av2_ptr_SDL_CreateColorCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateCursor = dlsym(real_sdl, "SDL_CreateCursor");
    if (!av2_ptr_SDL_CreateCursor) { av2_ptr_SDL_CreateCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateRGBSurface = dlsym(real_sdl, "SDL_CreateRGBSurface");
    if (!av2_ptr_SDL_CreateRGBSurface) { av2_ptr_SDL_CreateRGBSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateRGBSurfaceFrom = dlsym(real_sdl, "SDL_CreateRGBSurfaceFrom");
    if (!av2_ptr_SDL_CreateRGBSurfaceFrom) { av2_ptr_SDL_CreateRGBSurfaceFrom = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateRGBSurfaceWithFormat = dlsym(real_sdl, "SDL_CreateRGBSurfaceWithFormat");
    if (!av2_ptr_SDL_CreateRGBSurfaceWithFormat) { av2_ptr_SDL_CreateRGBSurfaceWithFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom = dlsym(real_sdl, "SDL_CreateRGBSurfaceWithFormatFrom");
    if (!av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom) { av2_ptr_SDL_CreateRGBSurfaceWithFormatFrom = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateRenderer = dlsym(real_sdl, "SDL_CreateRenderer");
    if (!av2_ptr_SDL_CreateRenderer) { av2_ptr_SDL_CreateRenderer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateSoftwareRenderer = dlsym(real_sdl, "SDL_CreateSoftwareRenderer");
    if (!av2_ptr_SDL_CreateSoftwareRenderer) { av2_ptr_SDL_CreateSoftwareRenderer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateSystemCursor = dlsym(real_sdl, "SDL_CreateSystemCursor");
    if (!av2_ptr_SDL_CreateSystemCursor) { av2_ptr_SDL_CreateSystemCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateTexture = dlsym(real_sdl, "SDL_CreateTexture");
    if (!av2_ptr_SDL_CreateTexture) { av2_ptr_SDL_CreateTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateTextureFromSurface = dlsym(real_sdl, "SDL_CreateTextureFromSurface");
    if (!av2_ptr_SDL_CreateTextureFromSurface) { av2_ptr_SDL_CreateTextureFromSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateWindowAndRenderer = dlsym(real_sdl, "SDL_CreateWindowAndRenderer");
    if (!av2_ptr_SDL_CreateWindowAndRenderer) { av2_ptr_SDL_CreateWindowAndRenderer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_CreateWindowFrom = dlsym(real_sdl, "SDL_CreateWindowFrom");
    if (!av2_ptr_SDL_CreateWindowFrom) { av2_ptr_SDL_CreateWindowFrom = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DEFINE_PIXELFORMAT = dlsym(real_sdl, "SDL_DEFINE_PIXELFORMAT");
    if (!av2_ptr_SDL_DEFINE_PIXELFORMAT) { av2_ptr_SDL_DEFINE_PIXELFORMAT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DEFINE_PIXELFOURCC = dlsym(real_sdl, "SDL_DEFINE_PIXELFOURCC");
    if (!av2_ptr_SDL_DEFINE_PIXELFOURCC) { av2_ptr_SDL_DEFINE_PIXELFOURCC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISABLE = dlsym(real_sdl, "SDL_DISABLE");
    if (!av2_ptr_SDL_DISABLE) { av2_ptr_SDL_DISABLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISPLAYEVENT = dlsym(real_sdl, "SDL_DISPLAYEVENT");
    if (!av2_ptr_SDL_DISPLAYEVENT) { av2_ptr_SDL_DISPLAYEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISPLAYEVENT_CONNECTED = dlsym(real_sdl, "SDL_DISPLAYEVENT_CONNECTED");
    if (!av2_ptr_SDL_DISPLAYEVENT_CONNECTED) { av2_ptr_SDL_DISPLAYEVENT_CONNECTED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED = dlsym(real_sdl, "SDL_DISPLAYEVENT_DISCONNECTED");
    if (!av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED) { av2_ptr_SDL_DISPLAYEVENT_DISCONNECTED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISPLAYEVENT_NONE = dlsym(real_sdl, "SDL_DISPLAYEVENT_NONE");
    if (!av2_ptr_SDL_DISPLAYEVENT_NONE) { av2_ptr_SDL_DISPLAYEVENT_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DISPLAYEVENT_ORIENTATION = dlsym(real_sdl, "SDL_DISPLAYEVENT_ORIENTATION");
    if (!av2_ptr_SDL_DISPLAYEVENT_ORIENTATION) { av2_ptr_SDL_DISPLAYEVENT_ORIENTATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DOLLARGESTURE = dlsym(real_sdl, "SDL_DOLLARGESTURE");
    if (!av2_ptr_SDL_DOLLARGESTURE) { av2_ptr_SDL_DOLLARGESTURE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DOLLARRECORD = dlsym(real_sdl, "SDL_DOLLARRECORD");
    if (!av2_ptr_SDL_DOLLARRECORD) { av2_ptr_SDL_DOLLARRECORD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DONTFREE = dlsym(real_sdl, "SDL_DONTFREE");
    if (!av2_ptr_SDL_DONTFREE) { av2_ptr_SDL_DONTFREE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DROPBEGIN = dlsym(real_sdl, "SDL_DROPBEGIN");
    if (!av2_ptr_SDL_DROPBEGIN) { av2_ptr_SDL_DROPBEGIN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DROPCOMPLETE = dlsym(real_sdl, "SDL_DROPCOMPLETE");
    if (!av2_ptr_SDL_DROPCOMPLETE) { av2_ptr_SDL_DROPCOMPLETE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DROPFILE = dlsym(real_sdl, "SDL_DROPFILE");
    if (!av2_ptr_SDL_DROPFILE) { av2_ptr_SDL_DROPFILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DROPTEXT = dlsym(real_sdl, "SDL_DROPTEXT");
    if (!av2_ptr_SDL_DROPTEXT) { av2_ptr_SDL_DROPTEXT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DelEventWatch = dlsym(real_sdl, "SDL_DelEventWatch");
    if (!av2_ptr_SDL_DelEventWatch) { av2_ptr_SDL_DelEventWatch = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Delay = dlsym(real_sdl, "SDL_Delay");
    if (!av2_ptr_SDL_Delay) { av2_ptr_SDL_Delay = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DequeueAudio = dlsym(real_sdl, "SDL_DequeueAudio");
    if (!av2_ptr_SDL_DequeueAudio) { av2_ptr_SDL_DequeueAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DestroyRenderer = dlsym(real_sdl, "SDL_DestroyRenderer");
    if (!av2_ptr_SDL_DestroyRenderer) { av2_ptr_SDL_DestroyRenderer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DestroyTexture = dlsym(real_sdl, "SDL_DestroyTexture");
    if (!av2_ptr_SDL_DestroyTexture) { av2_ptr_SDL_DestroyTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DestroyWindow = dlsym(real_sdl, "SDL_DestroyWindow");
    if (!av2_ptr_SDL_DestroyWindow) { av2_ptr_SDL_DestroyWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DisableScreenSaver = dlsym(real_sdl, "SDL_DisableScreenSaver");
    if (!av2_ptr_SDL_DisableScreenSaver) { av2_ptr_SDL_DisableScreenSaver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DisplayEvent = dlsym(real_sdl, "SDL_DisplayEvent");
    if (!av2_ptr_SDL_DisplayEvent) { av2_ptr_SDL_DisplayEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DisplayEventID = dlsym(real_sdl, "SDL_DisplayEventID");
    if (!av2_ptr_SDL_DisplayEventID) { av2_ptr_SDL_DisplayEventID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DisplayMode = dlsym(real_sdl, "SDL_DisplayMode");
    if (!av2_ptr_SDL_DisplayMode) { av2_ptr_SDL_DisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DisplayOrientation = dlsym(real_sdl, "SDL_DisplayOrientation");
    if (!av2_ptr_SDL_DisplayOrientation) { av2_ptr_SDL_DisplayOrientation = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DollarGestureEvent = dlsym(real_sdl, "SDL_DollarGestureEvent");
    if (!av2_ptr_SDL_DollarGestureEvent) { av2_ptr_SDL_DollarGestureEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DropEvent = dlsym(real_sdl, "SDL_DropEvent");
    if (!av2_ptr_SDL_DropEvent) { av2_ptr_SDL_DropEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_DuplicateSurface = dlsym(real_sdl, "SDL_DuplicateSurface");
    if (!av2_ptr_SDL_DuplicateSurface) { av2_ptr_SDL_DuplicateSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ENABLE = dlsym(real_sdl, "SDL_ENABLE");
    if (!av2_ptr_SDL_ENABLE) { av2_ptr_SDL_ENABLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_EnableScreenSaver = dlsym(real_sdl, "SDL_EnableScreenSaver");
    if (!av2_ptr_SDL_EnableScreenSaver) { av2_ptr_SDL_EnableScreenSaver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_EnclosePoints = dlsym(real_sdl, "SDL_EnclosePoints");
    if (!av2_ptr_SDL_EnclosePoints) { av2_ptr_SDL_EnclosePoints = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Event = dlsym(real_sdl, "SDL_Event");
    if (!av2_ptr_SDL_Event) { av2_ptr_SDL_Event = (void *)av2_stub; missing++; }
    av2_ptr_SDL_EventFilter = dlsym(real_sdl, "SDL_EventFilter");
    if (!av2_ptr_SDL_EventFilter) { av2_ptr_SDL_EventFilter = (void *)av2_stub; missing++; }
    av2_ptr_SDL_EventState = dlsym(real_sdl, "SDL_EventState");
    if (!av2_ptr_SDL_EventState) { av2_ptr_SDL_EventState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_EventType = dlsym(real_sdl, "SDL_EventType");
    if (!av2_ptr_SDL_EventType) { av2_ptr_SDL_EventType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FALSE = dlsym(real_sdl, "SDL_FALSE");
    if (!av2_ptr_SDL_FALSE) { av2_ptr_SDL_FALSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FINGERDOWN = dlsym(real_sdl, "SDL_FINGERDOWN");
    if (!av2_ptr_SDL_FINGERDOWN) { av2_ptr_SDL_FINGERDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FINGERMOTION = dlsym(real_sdl, "SDL_FINGERMOTION");
    if (!av2_ptr_SDL_FINGERMOTION) { av2_ptr_SDL_FINGERMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FINGERUP = dlsym(real_sdl, "SDL_FINGERUP");
    if (!av2_ptr_SDL_FINGERUP) { av2_ptr_SDL_FINGERUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FIRSTEVENT = dlsym(real_sdl, "SDL_FIRSTEVENT");
    if (!av2_ptr_SDL_FIRSTEVENT) { av2_ptr_SDL_FIRSTEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLASH_BRIEFLY = dlsym(real_sdl, "SDL_FLASH_BRIEFLY");
    if (!av2_ptr_SDL_FLASH_BRIEFLY) { av2_ptr_SDL_FLASH_BRIEFLY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLASH_CANCEL = dlsym(real_sdl, "SDL_FLASH_CANCEL");
    if (!av2_ptr_SDL_FLASH_CANCEL) { av2_ptr_SDL_FLASH_CANCEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLASH_UNTIL_FOCUSED = dlsym(real_sdl, "SDL_FLASH_UNTIL_FOCUSED");
    if (!av2_ptr_SDL_FLASH_UNTIL_FOCUSED) { av2_ptr_SDL_FLASH_UNTIL_FOCUSED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLIP_HORIZONTAL = dlsym(real_sdl, "SDL_FLIP_HORIZONTAL");
    if (!av2_ptr_SDL_FLIP_HORIZONTAL) { av2_ptr_SDL_FLIP_HORIZONTAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLIP_NONE = dlsym(real_sdl, "SDL_FLIP_NONE");
    if (!av2_ptr_SDL_FLIP_NONE) { av2_ptr_SDL_FLIP_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FLIP_VERTICAL = dlsym(real_sdl, "SDL_FLIP_VERTICAL");
    if (!av2_ptr_SDL_FLIP_VERTICAL) { av2_ptr_SDL_FLIP_VERTICAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FOURCC = dlsym(real_sdl, "SDL_FOURCC");
    if (!av2_ptr_SDL_FOURCC) { av2_ptr_SDL_FOURCC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FPoint = dlsym(real_sdl, "SDL_FPoint");
    if (!av2_ptr_SDL_FPoint) { av2_ptr_SDL_FPoint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FRect = dlsym(real_sdl, "SDL_FRect");
    if (!av2_ptr_SDL_FRect) { av2_ptr_SDL_FRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FillRect = dlsym(real_sdl, "SDL_FillRect");
    if (!av2_ptr_SDL_FillRect) { av2_ptr_SDL_FillRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FillRects = dlsym(real_sdl, "SDL_FillRects");
    if (!av2_ptr_SDL_FillRects) { av2_ptr_SDL_FillRects = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FilterEvents = dlsym(real_sdl, "SDL_FilterEvents");
    if (!av2_ptr_SDL_FilterEvents) { av2_ptr_SDL_FilterEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Finger = dlsym(real_sdl, "SDL_Finger");
    if (!av2_ptr_SDL_Finger) { av2_ptr_SDL_Finger = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FlashOperation = dlsym(real_sdl, "SDL_FlashOperation");
    if (!av2_ptr_SDL_FlashOperation) { av2_ptr_SDL_FlashOperation = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FlashWindow = dlsym(real_sdl, "SDL_FlashWindow");
    if (!av2_ptr_SDL_FlashWindow) { av2_ptr_SDL_FlashWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FlushEvent = dlsym(real_sdl, "SDL_FlushEvent");
    if (!av2_ptr_SDL_FlushEvent) { av2_ptr_SDL_FlushEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FlushEvents = dlsym(real_sdl, "SDL_FlushEvents");
    if (!av2_ptr_SDL_FlushEvents) { av2_ptr_SDL_FlushEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeAudioStream = dlsym(real_sdl, "SDL_FreeAudioStream");
    if (!av2_ptr_SDL_FreeAudioStream) { av2_ptr_SDL_FreeAudioStream = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeCursor = dlsym(real_sdl, "SDL_FreeCursor");
    if (!av2_ptr_SDL_FreeCursor) { av2_ptr_SDL_FreeCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeFormat = dlsym(real_sdl, "SDL_FreeFormat");
    if (!av2_ptr_SDL_FreeFormat) { av2_ptr_SDL_FreeFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreePalette = dlsym(real_sdl, "SDL_FreePalette");
    if (!av2_ptr_SDL_FreePalette) { av2_ptr_SDL_FreePalette = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeRW = dlsym(real_sdl, "SDL_FreeRW");
    if (!av2_ptr_SDL_FreeRW) { av2_ptr_SDL_FreeRW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeSurface = dlsym(real_sdl, "SDL_FreeSurface");
    if (!av2_ptr_SDL_FreeSurface) { av2_ptr_SDL_FreeSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_FreeWAV = dlsym(real_sdl, "SDL_FreeWAV");
    if (!av2_ptr_SDL_FreeWAV) { av2_ptr_SDL_FreeWAV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GETEVENT = dlsym(real_sdl, "SDL_GETEVENT");
    if (!av2_ptr_SDL_GETEVENT) { av2_ptr_SDL_GETEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ACCELERATED_VISUAL = dlsym(real_sdl, "SDL_GL_ACCELERATED_VISUAL");
    if (!av2_ptr_SDL_GL_ACCELERATED_VISUAL) { av2_ptr_SDL_GL_ACCELERATED_VISUAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE = dlsym(real_sdl, "SDL_GL_ACCUM_ALPHA_SIZE");
    if (!av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE) { av2_ptr_SDL_GL_ACCUM_ALPHA_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ACCUM_BLUE_SIZE = dlsym(real_sdl, "SDL_GL_ACCUM_BLUE_SIZE");
    if (!av2_ptr_SDL_GL_ACCUM_BLUE_SIZE) { av2_ptr_SDL_GL_ACCUM_BLUE_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ACCUM_GREEN_SIZE = dlsym(real_sdl, "SDL_GL_ACCUM_GREEN_SIZE");
    if (!av2_ptr_SDL_GL_ACCUM_GREEN_SIZE) { av2_ptr_SDL_GL_ACCUM_GREEN_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ACCUM_RED_SIZE = dlsym(real_sdl, "SDL_GL_ACCUM_RED_SIZE");
    if (!av2_ptr_SDL_GL_ACCUM_RED_SIZE) { av2_ptr_SDL_GL_ACCUM_RED_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ALPHA_SIZE = dlsym(real_sdl, "SDL_GL_ALPHA_SIZE");
    if (!av2_ptr_SDL_GL_ALPHA_SIZE) { av2_ptr_SDL_GL_ALPHA_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_BLUE_SIZE = dlsym(real_sdl, "SDL_GL_BLUE_SIZE");
    if (!av2_ptr_SDL_GL_BLUE_SIZE) { av2_ptr_SDL_GL_BLUE_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_BUFFER_SIZE = dlsym(real_sdl, "SDL_GL_BUFFER_SIZE");
    if (!av2_ptr_SDL_GL_BUFFER_SIZE) { av2_ptr_SDL_GL_BUFFER_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_BindTexture = dlsym(real_sdl, "SDL_GL_BindTexture");
    if (!av2_ptr_SDL_GL_BindTexture) { av2_ptr_SDL_GL_BindTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG = dlsym(real_sdl, "SDL_GL_CONTEXT_DEBUG_FLAG");
    if (!av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG) { av2_ptr_SDL_GL_CONTEXT_DEBUG_FLAG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_EGL = dlsym(real_sdl, "SDL_GL_CONTEXT_EGL");
    if (!av2_ptr_SDL_GL_CONTEXT_EGL) { av2_ptr_SDL_GL_CONTEXT_EGL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_FLAGS = dlsym(real_sdl, "SDL_GL_CONTEXT_FLAGS");
    if (!av2_ptr_SDL_GL_CONTEXT_FLAGS) { av2_ptr_SDL_GL_CONTEXT_FLAGS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG = dlsym(real_sdl, "SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG");
    if (!av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG) { av2_ptr_SDL_GL_CONTEXT_FORWARD_COMPATIBLE_FLAG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION = dlsym(real_sdl, "SDL_GL_CONTEXT_MAJOR_VERSION");
    if (!av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION) { av2_ptr_SDL_GL_CONTEXT_MAJOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION = dlsym(real_sdl, "SDL_GL_CONTEXT_MINOR_VERSION");
    if (!av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION) { av2_ptr_SDL_GL_CONTEXT_MINOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_NO_ERROR = dlsym(real_sdl, "SDL_GL_CONTEXT_NO_ERROR");
    if (!av2_ptr_SDL_GL_CONTEXT_NO_ERROR) { av2_ptr_SDL_GL_CONTEXT_NO_ERROR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY = dlsym(real_sdl, "SDL_GL_CONTEXT_PROFILE_COMPATIBILITY");
    if (!av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY) { av2_ptr_SDL_GL_CONTEXT_PROFILE_COMPATIBILITY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE = dlsym(real_sdl, "SDL_GL_CONTEXT_PROFILE_CORE");
    if (!av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE) { av2_ptr_SDL_GL_CONTEXT_PROFILE_CORE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_PROFILE_ES = dlsym(real_sdl, "SDL_GL_CONTEXT_PROFILE_ES");
    if (!av2_ptr_SDL_GL_CONTEXT_PROFILE_ES) { av2_ptr_SDL_GL_CONTEXT_PROFILE_ES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK = dlsym(real_sdl, "SDL_GL_CONTEXT_PROFILE_MASK");
    if (!av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK) { av2_ptr_SDL_GL_CONTEXT_PROFILE_MASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR = dlsym(real_sdl, "SDL_GL_CONTEXT_RELEASE_BEHAVIOR");
    if (!av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR) { av2_ptr_SDL_GL_CONTEXT_RELEASE_BEHAVIOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG = dlsym(real_sdl, "SDL_GL_CONTEXT_RESET_ISOLATION_FLAG");
    if (!av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG) { av2_ptr_SDL_GL_CONTEXT_RESET_ISOLATION_FLAG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION = dlsym(real_sdl, "SDL_GL_CONTEXT_RESET_NOTIFICATION");
    if (!av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION) { av2_ptr_SDL_GL_CONTEXT_RESET_NOTIFICATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG = dlsym(real_sdl, "SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG");
    if (!av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG) { av2_ptr_SDL_GL_CONTEXT_ROBUST_ACCESS_FLAG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_CreateContext = dlsym(real_sdl, "SDL_GL_CreateContext");
    if (!av2_ptr_SDL_GL_CreateContext) { av2_ptr_SDL_GL_CreateContext = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_DEPTH_SIZE = dlsym(real_sdl, "SDL_GL_DEPTH_SIZE");
    if (!av2_ptr_SDL_GL_DEPTH_SIZE) { av2_ptr_SDL_GL_DEPTH_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_DOUBLEBUFFER = dlsym(real_sdl, "SDL_GL_DOUBLEBUFFER");
    if (!av2_ptr_SDL_GL_DOUBLEBUFFER) { av2_ptr_SDL_GL_DOUBLEBUFFER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_DeleteContext = dlsym(real_sdl, "SDL_GL_DeleteContext");
    if (!av2_ptr_SDL_GL_DeleteContext) { av2_ptr_SDL_GL_DeleteContext = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ExtensionSupported = dlsym(real_sdl, "SDL_GL_ExtensionSupported");
    if (!av2_ptr_SDL_GL_ExtensionSupported) { av2_ptr_SDL_GL_ExtensionSupported = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE = dlsym(real_sdl, "SDL_GL_FRAMEBUFFER_SRGB_CAPABLE");
    if (!av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE) { av2_ptr_SDL_GL_FRAMEBUFFER_SRGB_CAPABLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GREEN_SIZE = dlsym(real_sdl, "SDL_GL_GREEN_SIZE");
    if (!av2_ptr_SDL_GL_GREEN_SIZE) { av2_ptr_SDL_GL_GREEN_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetAttribute = dlsym(real_sdl, "SDL_GL_GetAttribute");
    if (!av2_ptr_SDL_GL_GetAttribute) { av2_ptr_SDL_GL_GetAttribute = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetCurrentContext = dlsym(real_sdl, "SDL_GL_GetCurrentContext");
    if (!av2_ptr_SDL_GL_GetCurrentContext) { av2_ptr_SDL_GL_GetCurrentContext = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetCurrentWindow = dlsym(real_sdl, "SDL_GL_GetCurrentWindow");
    if (!av2_ptr_SDL_GL_GetCurrentWindow) { av2_ptr_SDL_GL_GetCurrentWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetDrawableSize = dlsym(real_sdl, "SDL_GL_GetDrawableSize");
    if (!av2_ptr_SDL_GL_GetDrawableSize) { av2_ptr_SDL_GL_GetDrawableSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetProcAddress = dlsym(real_sdl, "SDL_GL_GetProcAddress");
    if (!av2_ptr_SDL_GL_GetProcAddress) { av2_ptr_SDL_GL_GetProcAddress = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_GetSwapInterval = dlsym(real_sdl, "SDL_GL_GetSwapInterval");
    if (!av2_ptr_SDL_GL_GetSwapInterval) { av2_ptr_SDL_GL_GetSwapInterval = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_LoadLibrary = dlsym(real_sdl, "SDL_GL_LoadLibrary");
    if (!av2_ptr_SDL_GL_LoadLibrary) { av2_ptr_SDL_GL_LoadLibrary = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_MULTISAMPLEBUFFERS = dlsym(real_sdl, "SDL_GL_MULTISAMPLEBUFFERS");
    if (!av2_ptr_SDL_GL_MULTISAMPLEBUFFERS) { av2_ptr_SDL_GL_MULTISAMPLEBUFFERS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_MULTISAMPLESAMPLES = dlsym(real_sdl, "SDL_GL_MULTISAMPLESAMPLES");
    if (!av2_ptr_SDL_GL_MULTISAMPLESAMPLES) { av2_ptr_SDL_GL_MULTISAMPLESAMPLES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_MakeCurrent = dlsym(real_sdl, "SDL_GL_MakeCurrent");
    if (!av2_ptr_SDL_GL_MakeCurrent) { av2_ptr_SDL_GL_MakeCurrent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_RED_SIZE = dlsym(real_sdl, "SDL_GL_RED_SIZE");
    if (!av2_ptr_SDL_GL_RED_SIZE) { av2_ptr_SDL_GL_RED_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_RETAINED_BACKING = dlsym(real_sdl, "SDL_GL_RETAINED_BACKING");
    if (!av2_ptr_SDL_GL_RETAINED_BACKING) { av2_ptr_SDL_GL_RETAINED_BACKING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_ResetAttributes = dlsym(real_sdl, "SDL_GL_ResetAttributes");
    if (!av2_ptr_SDL_GL_ResetAttributes) { av2_ptr_SDL_GL_ResetAttributes = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT = dlsym(real_sdl, "SDL_GL_SHARE_WITH_CURRENT_CONTEXT");
    if (!av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT) { av2_ptr_SDL_GL_SHARE_WITH_CURRENT_CONTEXT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_STENCIL_SIZE = dlsym(real_sdl, "SDL_GL_STENCIL_SIZE");
    if (!av2_ptr_SDL_GL_STENCIL_SIZE) { av2_ptr_SDL_GL_STENCIL_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_STEREO = dlsym(real_sdl, "SDL_GL_STEREO");
    if (!av2_ptr_SDL_GL_STEREO) { av2_ptr_SDL_GL_STEREO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_SetSwapInterval = dlsym(real_sdl, "SDL_GL_SetSwapInterval");
    if (!av2_ptr_SDL_GL_SetSwapInterval) { av2_ptr_SDL_GL_SetSwapInterval = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_SwapWindow = dlsym(real_sdl, "SDL_GL_SwapWindow");
    if (!av2_ptr_SDL_GL_SwapWindow) { av2_ptr_SDL_GL_SwapWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_UnbindTexture = dlsym(real_sdl, "SDL_GL_UnbindTexture");
    if (!av2_ptr_SDL_GL_UnbindTexture) { av2_ptr_SDL_GL_UnbindTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GL_UnloadLibrary = dlsym(real_sdl, "SDL_GL_UnloadLibrary");
    if (!av2_ptr_SDL_GL_UnloadLibrary) { av2_ptr_SDL_GL_UnloadLibrary = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GLattr = dlsym(real_sdl, "SDL_GLattr");
    if (!av2_ptr_SDL_GLattr) { av2_ptr_SDL_GLattr = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GLcontext = dlsym(real_sdl, "SDL_GLcontext");
    if (!av2_ptr_SDL_GLcontext) { av2_ptr_SDL_GLcontext = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GLprofile = dlsym(real_sdl, "SDL_GLprofile");
    if (!av2_ptr_SDL_GLprofile) { av2_ptr_SDL_GLprofile = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerAddMapping = dlsym(real_sdl, "SDL_GameControllerAddMapping");
    if (!av2_ptr_SDL_GameControllerAddMapping) { av2_ptr_SDL_GameControllerAddMapping = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerAddMappingsFromFile = dlsym(real_sdl, "SDL_GameControllerAddMappingsFromFile");
    if (!av2_ptr_SDL_GameControllerAddMappingsFromFile) { av2_ptr_SDL_GameControllerAddMappingsFromFile = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerAddMappingsFromRW = dlsym(real_sdl, "SDL_GameControllerAddMappingsFromRW");
    if (!av2_ptr_SDL_GameControllerAddMappingsFromRW) { av2_ptr_SDL_GameControllerAddMappingsFromRW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerAxis = dlsym(real_sdl, "SDL_GameControllerAxis");
    if (!av2_ptr_SDL_GameControllerAxis) { av2_ptr_SDL_GameControllerAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerBindType = dlsym(real_sdl, "SDL_GameControllerBindType");
    if (!av2_ptr_SDL_GameControllerBindType) { av2_ptr_SDL_GameControllerBindType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerButton = dlsym(real_sdl, "SDL_GameControllerButton");
    if (!av2_ptr_SDL_GameControllerButton) { av2_ptr_SDL_GameControllerButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerButtonBind = dlsym(real_sdl, "SDL_GameControllerButtonBind");
    if (!av2_ptr_SDL_GameControllerButtonBind) { av2_ptr_SDL_GameControllerButtonBind = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerClose = dlsym(real_sdl, "SDL_GameControllerClose");
    if (!av2_ptr_SDL_GameControllerClose) { av2_ptr_SDL_GameControllerClose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerEventState = dlsym(real_sdl, "SDL_GameControllerEventState");
    if (!av2_ptr_SDL_GameControllerEventState) { av2_ptr_SDL_GameControllerEventState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerFromInstanceID = dlsym(real_sdl, "SDL_GameControllerFromInstanceID");
    if (!av2_ptr_SDL_GameControllerFromInstanceID) { av2_ptr_SDL_GameControllerFromInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerFromPlayerIndex = dlsym(real_sdl, "SDL_GameControllerFromPlayerIndex");
    if (!av2_ptr_SDL_GameControllerFromPlayerIndex) { av2_ptr_SDL_GameControllerFromPlayerIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis = dlsym(real_sdl, "SDL_GameControllerGetAppleSFSymbolsNameForAxis");
    if (!av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis) { av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton = dlsym(real_sdl, "SDL_GameControllerGetAppleSFSymbolsNameForButton");
    if (!av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton) { av2_ptr_SDL_GameControllerGetAppleSFSymbolsNameForButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetAttached = dlsym(real_sdl, "SDL_GameControllerGetAttached");
    if (!av2_ptr_SDL_GameControllerGetAttached) { av2_ptr_SDL_GameControllerGetAttached = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetAxis = dlsym(real_sdl, "SDL_GameControllerGetAxis");
    if (!av2_ptr_SDL_GameControllerGetAxis) { av2_ptr_SDL_GameControllerGetAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetAxisFromString = dlsym(real_sdl, "SDL_GameControllerGetAxisFromString");
    if (!av2_ptr_SDL_GameControllerGetAxisFromString) { av2_ptr_SDL_GameControllerGetAxisFromString = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetBindForAxis = dlsym(real_sdl, "SDL_GameControllerGetBindForAxis");
    if (!av2_ptr_SDL_GameControllerGetBindForAxis) { av2_ptr_SDL_GameControllerGetBindForAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetBindForButton = dlsym(real_sdl, "SDL_GameControllerGetBindForButton");
    if (!av2_ptr_SDL_GameControllerGetBindForButton) { av2_ptr_SDL_GameControllerGetBindForButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetButton = dlsym(real_sdl, "SDL_GameControllerGetButton");
    if (!av2_ptr_SDL_GameControllerGetButton) { av2_ptr_SDL_GameControllerGetButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetButtonFromString = dlsym(real_sdl, "SDL_GameControllerGetButtonFromString");
    if (!av2_ptr_SDL_GameControllerGetButtonFromString) { av2_ptr_SDL_GameControllerGetButtonFromString = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetJoystick = dlsym(real_sdl, "SDL_GameControllerGetJoystick");
    if (!av2_ptr_SDL_GameControllerGetJoystick) { av2_ptr_SDL_GameControllerGetJoystick = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetNumTouchpadFingers = dlsym(real_sdl, "SDL_GameControllerGetNumTouchpadFingers");
    if (!av2_ptr_SDL_GameControllerGetNumTouchpadFingers) { av2_ptr_SDL_GameControllerGetNumTouchpadFingers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetNumTouchpads = dlsym(real_sdl, "SDL_GameControllerGetNumTouchpads");
    if (!av2_ptr_SDL_GameControllerGetNumTouchpads) { av2_ptr_SDL_GameControllerGetNumTouchpads = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetProduct = dlsym(real_sdl, "SDL_GameControllerGetProduct");
    if (!av2_ptr_SDL_GameControllerGetProduct) { av2_ptr_SDL_GameControllerGetProduct = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetProductVersion = dlsym(real_sdl, "SDL_GameControllerGetProductVersion");
    if (!av2_ptr_SDL_GameControllerGetProductVersion) { av2_ptr_SDL_GameControllerGetProductVersion = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetSensorData = dlsym(real_sdl, "SDL_GameControllerGetSensorData");
    if (!av2_ptr_SDL_GameControllerGetSensorData) { av2_ptr_SDL_GameControllerGetSensorData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetSensorDataRate = dlsym(real_sdl, "SDL_GameControllerGetSensorDataRate");
    if (!av2_ptr_SDL_GameControllerGetSensorDataRate) { av2_ptr_SDL_GameControllerGetSensorDataRate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetSerial = dlsym(real_sdl, "SDL_GameControllerGetSerial");
    if (!av2_ptr_SDL_GameControllerGetSerial) { av2_ptr_SDL_GameControllerGetSerial = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetStringForAxis = dlsym(real_sdl, "SDL_GameControllerGetStringForAxis");
    if (!av2_ptr_SDL_GameControllerGetStringForAxis) { av2_ptr_SDL_GameControllerGetStringForAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetStringForButton = dlsym(real_sdl, "SDL_GameControllerGetStringForButton");
    if (!av2_ptr_SDL_GameControllerGetStringForButton) { av2_ptr_SDL_GameControllerGetStringForButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetTouchpadFinger = dlsym(real_sdl, "SDL_GameControllerGetTouchpadFinger");
    if (!av2_ptr_SDL_GameControllerGetTouchpadFinger) { av2_ptr_SDL_GameControllerGetTouchpadFinger = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetType = dlsym(real_sdl, "SDL_GameControllerGetType");
    if (!av2_ptr_SDL_GameControllerGetType) { av2_ptr_SDL_GameControllerGetType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerGetVendor = dlsym(real_sdl, "SDL_GameControllerGetVendor");
    if (!av2_ptr_SDL_GameControllerGetVendor) { av2_ptr_SDL_GameControllerGetVendor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasAxis = dlsym(real_sdl, "SDL_GameControllerHasAxis");
    if (!av2_ptr_SDL_GameControllerHasAxis) { av2_ptr_SDL_GameControllerHasAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasButton = dlsym(real_sdl, "SDL_GameControllerHasButton");
    if (!av2_ptr_SDL_GameControllerHasButton) { av2_ptr_SDL_GameControllerHasButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasLED = dlsym(real_sdl, "SDL_GameControllerHasLED");
    if (!av2_ptr_SDL_GameControllerHasLED) { av2_ptr_SDL_GameControllerHasLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasRumble = dlsym(real_sdl, "SDL_GameControllerHasRumble");
    if (!av2_ptr_SDL_GameControllerHasRumble) { av2_ptr_SDL_GameControllerHasRumble = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasRumbleTriggers = dlsym(real_sdl, "SDL_GameControllerHasRumbleTriggers");
    if (!av2_ptr_SDL_GameControllerHasRumbleTriggers) { av2_ptr_SDL_GameControllerHasRumbleTriggers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerHasSensor = dlsym(real_sdl, "SDL_GameControllerHasSensor");
    if (!av2_ptr_SDL_GameControllerHasSensor) { av2_ptr_SDL_GameControllerHasSensor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerIsSensorEnabled = dlsym(real_sdl, "SDL_GameControllerIsSensorEnabled");
    if (!av2_ptr_SDL_GameControllerIsSensorEnabled) { av2_ptr_SDL_GameControllerIsSensorEnabled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerMapping = dlsym(real_sdl, "SDL_GameControllerMapping");
    if (!av2_ptr_SDL_GameControllerMapping) { av2_ptr_SDL_GameControllerMapping = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerMappingForDeviceIndex = dlsym(real_sdl, "SDL_GameControllerMappingForDeviceIndex");
    if (!av2_ptr_SDL_GameControllerMappingForDeviceIndex) { av2_ptr_SDL_GameControllerMappingForDeviceIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerMappingForGUID = dlsym(real_sdl, "SDL_GameControllerMappingForGUID");
    if (!av2_ptr_SDL_GameControllerMappingForGUID) { av2_ptr_SDL_GameControllerMappingForGUID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerMappingForIndex = dlsym(real_sdl, "SDL_GameControllerMappingForIndex");
    if (!av2_ptr_SDL_GameControllerMappingForIndex) { av2_ptr_SDL_GameControllerMappingForIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerName = dlsym(real_sdl, "SDL_GameControllerName");
    if (!av2_ptr_SDL_GameControllerName) { av2_ptr_SDL_GameControllerName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerNameForIndex = dlsym(real_sdl, "SDL_GameControllerNameForIndex");
    if (!av2_ptr_SDL_GameControllerNameForIndex) { av2_ptr_SDL_GameControllerNameForIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerNumMappings = dlsym(real_sdl, "SDL_GameControllerNumMappings");
    if (!av2_ptr_SDL_GameControllerNumMappings) { av2_ptr_SDL_GameControllerNumMappings = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerOpen = dlsym(real_sdl, "SDL_GameControllerOpen");
    if (!av2_ptr_SDL_GameControllerOpen) { av2_ptr_SDL_GameControllerOpen = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerRumble = dlsym(real_sdl, "SDL_GameControllerRumble");
    if (!av2_ptr_SDL_GameControllerRumble) { av2_ptr_SDL_GameControllerRumble = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerRumbleTriggers = dlsym(real_sdl, "SDL_GameControllerRumbleTriggers");
    if (!av2_ptr_SDL_GameControllerRumbleTriggers) { av2_ptr_SDL_GameControllerRumbleTriggers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerSendEffect = dlsym(real_sdl, "SDL_GameControllerSendEffect");
    if (!av2_ptr_SDL_GameControllerSendEffect) { av2_ptr_SDL_GameControllerSendEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerSetLED = dlsym(real_sdl, "SDL_GameControllerSetLED");
    if (!av2_ptr_SDL_GameControllerSetLED) { av2_ptr_SDL_GameControllerSetLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerSetPlayerIndex = dlsym(real_sdl, "SDL_GameControllerSetPlayerIndex");
    if (!av2_ptr_SDL_GameControllerSetPlayerIndex) { av2_ptr_SDL_GameControllerSetPlayerIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerSetSensorEnabled = dlsym(real_sdl, "SDL_GameControllerSetSensorEnabled");
    if (!av2_ptr_SDL_GameControllerSetSensorEnabled) { av2_ptr_SDL_GameControllerSetSensorEnabled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerType = dlsym(real_sdl, "SDL_GameControllerType");
    if (!av2_ptr_SDL_GameControllerType) { av2_ptr_SDL_GameControllerType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerTypeForIndex = dlsym(real_sdl, "SDL_GameControllerTypeForIndex");
    if (!av2_ptr_SDL_GameControllerTypeForIndex) { av2_ptr_SDL_GameControllerTypeForIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GameControllerUpdate = dlsym(real_sdl, "SDL_GameControllerUpdate");
    if (!av2_ptr_SDL_GameControllerUpdate) { av2_ptr_SDL_GameControllerUpdate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GenericEvent = dlsym(real_sdl, "SDL_GenericEvent");
    if (!av2_ptr_SDL_GenericEvent) { av2_ptr_SDL_GenericEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAndroidSDKVersion = dlsym(real_sdl, "SDL_GetAndroidSDKVersion");
    if (!av2_ptr_SDL_GetAndroidSDKVersion) { av2_ptr_SDL_GetAndroidSDKVersion = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAudioDeviceName = dlsym(real_sdl, "SDL_GetAudioDeviceName");
    if (!av2_ptr_SDL_GetAudioDeviceName) { av2_ptr_SDL_GetAudioDeviceName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAudioDeviceSpec = dlsym(real_sdl, "SDL_GetAudioDeviceSpec");
    if (!av2_ptr_SDL_GetAudioDeviceSpec) { av2_ptr_SDL_GetAudioDeviceSpec = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAudioDeviceStatus = dlsym(real_sdl, "SDL_GetAudioDeviceStatus");
    if (!av2_ptr_SDL_GetAudioDeviceStatus) { av2_ptr_SDL_GetAudioDeviceStatus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAudioDriver = dlsym(real_sdl, "SDL_GetAudioDriver");
    if (!av2_ptr_SDL_GetAudioDriver) { av2_ptr_SDL_GetAudioDriver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetAudioStatus = dlsym(real_sdl, "SDL_GetAudioStatus");
    if (!av2_ptr_SDL_GetAudioStatus) { av2_ptr_SDL_GetAudioStatus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetBasePath = dlsym(real_sdl, "SDL_GetBasePath");
    if (!av2_ptr_SDL_GetBasePath) { av2_ptr_SDL_GetBasePath = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCPUCacheLineSize = dlsym(real_sdl, "SDL_GetCPUCacheLineSize");
    if (!av2_ptr_SDL_GetCPUCacheLineSize) { av2_ptr_SDL_GetCPUCacheLineSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCPUCount = dlsym(real_sdl, "SDL_GetCPUCount");
    if (!av2_ptr_SDL_GetCPUCount) { av2_ptr_SDL_GetCPUCount = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetClipRect = dlsym(real_sdl, "SDL_GetClipRect");
    if (!av2_ptr_SDL_GetClipRect) { av2_ptr_SDL_GetClipRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetClipboardText = dlsym(real_sdl, "SDL_GetClipboardText");
    if (!av2_ptr_SDL_GetClipboardText) { av2_ptr_SDL_GetClipboardText = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetClosestDisplayMode = dlsym(real_sdl, "SDL_GetClosestDisplayMode");
    if (!av2_ptr_SDL_GetClosestDisplayMode) { av2_ptr_SDL_GetClosestDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetColorKey = dlsym(real_sdl, "SDL_GetColorKey");
    if (!av2_ptr_SDL_GetColorKey) { av2_ptr_SDL_GetColorKey = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCurrentAudioDriver = dlsym(real_sdl, "SDL_GetCurrentAudioDriver");
    if (!av2_ptr_SDL_GetCurrentAudioDriver) { av2_ptr_SDL_GetCurrentAudioDriver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCurrentDisplayMode = dlsym(real_sdl, "SDL_GetCurrentDisplayMode");
    if (!av2_ptr_SDL_GetCurrentDisplayMode) { av2_ptr_SDL_GetCurrentDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCurrentVideoDriver = dlsym(real_sdl, "SDL_GetCurrentVideoDriver");
    if (!av2_ptr_SDL_GetCurrentVideoDriver) { av2_ptr_SDL_GetCurrentVideoDriver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetCursor = dlsym(real_sdl, "SDL_GetCursor");
    if (!av2_ptr_SDL_GetCursor) { av2_ptr_SDL_GetCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDesktopDisplayMode = dlsym(real_sdl, "SDL_GetDesktopDisplayMode");
    if (!av2_ptr_SDL_GetDesktopDisplayMode) { av2_ptr_SDL_GetDesktopDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayBounds = dlsym(real_sdl, "SDL_GetDisplayBounds");
    if (!av2_ptr_SDL_GetDisplayBounds) { av2_ptr_SDL_GetDisplayBounds = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayDPI = dlsym(real_sdl, "SDL_GetDisplayDPI");
    if (!av2_ptr_SDL_GetDisplayDPI) { av2_ptr_SDL_GetDisplayDPI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayMode = dlsym(real_sdl, "SDL_GetDisplayMode");
    if (!av2_ptr_SDL_GetDisplayMode) { av2_ptr_SDL_GetDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayName = dlsym(real_sdl, "SDL_GetDisplayName");
    if (!av2_ptr_SDL_GetDisplayName) { av2_ptr_SDL_GetDisplayName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayOrientation = dlsym(real_sdl, "SDL_GetDisplayOrientation");
    if (!av2_ptr_SDL_GetDisplayOrientation) { av2_ptr_SDL_GetDisplayOrientation = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetDisplayUsableBounds = dlsym(real_sdl, "SDL_GetDisplayUsableBounds");
    if (!av2_ptr_SDL_GetDisplayUsableBounds) { av2_ptr_SDL_GetDisplayUsableBounds = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetError = dlsym(real_sdl, "SDL_GetError");
    if (!av2_ptr_SDL_GetError) { av2_ptr_SDL_GetError = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetErrorMsg = dlsym(real_sdl, "SDL_GetErrorMsg");
    if (!av2_ptr_SDL_GetErrorMsg) { av2_ptr_SDL_GetErrorMsg = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetEventFilter = dlsym(real_sdl, "SDL_GetEventFilter");
    if (!av2_ptr_SDL_GetEventFilter) { av2_ptr_SDL_GetEventFilter = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetEventState = dlsym(real_sdl, "SDL_GetEventState");
    if (!av2_ptr_SDL_GetEventState) { av2_ptr_SDL_GetEventState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetFontKerningSize = dlsym(real_sdl, "SDL_GetFontKerningSize");
    if (!av2_ptr_SDL_GetFontKerningSize) { av2_ptr_SDL_GetFontKerningSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetGlobalMouseState = dlsym(real_sdl, "SDL_GetGlobalMouseState");
    if (!av2_ptr_SDL_GetGlobalMouseState) { av2_ptr_SDL_GetGlobalMouseState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetGrabbedWindow = dlsym(real_sdl, "SDL_GetGrabbedWindow");
    if (!av2_ptr_SDL_GetGrabbedWindow) { av2_ptr_SDL_GetGrabbedWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetHint = dlsym(real_sdl, "SDL_GetHint");
    if (!av2_ptr_SDL_GetHint) { av2_ptr_SDL_GetHint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetHintBoolean = dlsym(real_sdl, "SDL_GetHintBoolean");
    if (!av2_ptr_SDL_GetHintBoolean) { av2_ptr_SDL_GetHintBoolean = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetKeyFromName = dlsym(real_sdl, "SDL_GetKeyFromName");
    if (!av2_ptr_SDL_GetKeyFromName) { av2_ptr_SDL_GetKeyFromName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetKeyFromScancode = dlsym(real_sdl, "SDL_GetKeyFromScancode");
    if (!av2_ptr_SDL_GetKeyFromScancode) { av2_ptr_SDL_GetKeyFromScancode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetKeyName = dlsym(real_sdl, "SDL_GetKeyName");
    if (!av2_ptr_SDL_GetKeyName) { av2_ptr_SDL_GetKeyName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetKeyboardFocus = dlsym(real_sdl, "SDL_GetKeyboardFocus");
    if (!av2_ptr_SDL_GetKeyboardFocus) { av2_ptr_SDL_GetKeyboardFocus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetKeyboardState = dlsym(real_sdl, "SDL_GetKeyboardState");
    if (!av2_ptr_SDL_GetKeyboardState) { av2_ptr_SDL_GetKeyboardState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetModState = dlsym(real_sdl, "SDL_GetModState");
    if (!av2_ptr_SDL_GetModState) { av2_ptr_SDL_GetModState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetMouseFocus = dlsym(real_sdl, "SDL_GetMouseFocus");
    if (!av2_ptr_SDL_GetMouseFocus) { av2_ptr_SDL_GetMouseFocus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetMouseState = dlsym(real_sdl, "SDL_GetMouseState");
    if (!av2_ptr_SDL_GetMouseState) { av2_ptr_SDL_GetMouseState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumAudioDevices = dlsym(real_sdl, "SDL_GetNumAudioDevices");
    if (!av2_ptr_SDL_GetNumAudioDevices) { av2_ptr_SDL_GetNumAudioDevices = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumAudioDrivers = dlsym(real_sdl, "SDL_GetNumAudioDrivers");
    if (!av2_ptr_SDL_GetNumAudioDrivers) { av2_ptr_SDL_GetNumAudioDrivers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumDisplayModes = dlsym(real_sdl, "SDL_GetNumDisplayModes");
    if (!av2_ptr_SDL_GetNumDisplayModes) { av2_ptr_SDL_GetNumDisplayModes = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumRenderDrivers = dlsym(real_sdl, "SDL_GetNumRenderDrivers");
    if (!av2_ptr_SDL_GetNumRenderDrivers) { av2_ptr_SDL_GetNumRenderDrivers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumTouchDevices = dlsym(real_sdl, "SDL_GetNumTouchDevices");
    if (!av2_ptr_SDL_GetNumTouchDevices) { av2_ptr_SDL_GetNumTouchDevices = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumTouchFingers = dlsym(real_sdl, "SDL_GetNumTouchFingers");
    if (!av2_ptr_SDL_GetNumTouchFingers) { av2_ptr_SDL_GetNumTouchFingers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumVideoDisplays = dlsym(real_sdl, "SDL_GetNumVideoDisplays");
    if (!av2_ptr_SDL_GetNumVideoDisplays) { av2_ptr_SDL_GetNumVideoDisplays = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetNumVideoDrivers = dlsym(real_sdl, "SDL_GetNumVideoDrivers");
    if (!av2_ptr_SDL_GetNumVideoDrivers) { av2_ptr_SDL_GetNumVideoDrivers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPerformanceCounter = dlsym(real_sdl, "SDL_GetPerformanceCounter");
    if (!av2_ptr_SDL_GetPerformanceCounter) { av2_ptr_SDL_GetPerformanceCounter = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPerformanceFrequency = dlsym(real_sdl, "SDL_GetPerformanceFrequency");
    if (!av2_ptr_SDL_GetPerformanceFrequency) { av2_ptr_SDL_GetPerformanceFrequency = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPixelFormatName = dlsym(real_sdl, "SDL_GetPixelFormatName");
    if (!av2_ptr_SDL_GetPixelFormatName) { av2_ptr_SDL_GetPixelFormatName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPlatform = dlsym(real_sdl, "SDL_GetPlatform");
    if (!av2_ptr_SDL_GetPlatform) { av2_ptr_SDL_GetPlatform = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPowerInfo = dlsym(real_sdl, "SDL_GetPowerInfo");
    if (!av2_ptr_SDL_GetPowerInfo) { av2_ptr_SDL_GetPowerInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPrefPath = dlsym(real_sdl, "SDL_GetPrefPath");
    if (!av2_ptr_SDL_GetPrefPath) { av2_ptr_SDL_GetPrefPath = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetPreferredLocales = dlsym(real_sdl, "SDL_GetPreferredLocales");
    if (!av2_ptr_SDL_GetPreferredLocales) { av2_ptr_SDL_GetPreferredLocales = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetQueuedAudioSize = dlsym(real_sdl, "SDL_GetQueuedAudioSize");
    if (!av2_ptr_SDL_GetQueuedAudioSize) { av2_ptr_SDL_GetQueuedAudioSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRGB = dlsym(real_sdl, "SDL_GetRGB");
    if (!av2_ptr_SDL_GetRGB) { av2_ptr_SDL_GetRGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRGBA = dlsym(real_sdl, "SDL_GetRGBA");
    if (!av2_ptr_SDL_GetRGBA) { av2_ptr_SDL_GetRGBA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRelativeMouseMode = dlsym(real_sdl, "SDL_GetRelativeMouseMode");
    if (!av2_ptr_SDL_GetRelativeMouseMode) { av2_ptr_SDL_GetRelativeMouseMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRelativeMouseState = dlsym(real_sdl, "SDL_GetRelativeMouseState");
    if (!av2_ptr_SDL_GetRelativeMouseState) { av2_ptr_SDL_GetRelativeMouseState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRenderDrawBlendMode = dlsym(real_sdl, "SDL_GetRenderDrawBlendMode");
    if (!av2_ptr_SDL_GetRenderDrawBlendMode) { av2_ptr_SDL_GetRenderDrawBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRenderDrawColor = dlsym(real_sdl, "SDL_GetRenderDrawColor");
    if (!av2_ptr_SDL_GetRenderDrawColor) { av2_ptr_SDL_GetRenderDrawColor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRenderDriverInfo = dlsym(real_sdl, "SDL_GetRenderDriverInfo");
    if (!av2_ptr_SDL_GetRenderDriverInfo) { av2_ptr_SDL_GetRenderDriverInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRenderTarget = dlsym(real_sdl, "SDL_GetRenderTarget");
    if (!av2_ptr_SDL_GetRenderTarget) { av2_ptr_SDL_GetRenderTarget = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRenderer = dlsym(real_sdl, "SDL_GetRenderer");
    if (!av2_ptr_SDL_GetRenderer) { av2_ptr_SDL_GetRenderer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRendererInfo = dlsym(real_sdl, "SDL_GetRendererInfo");
    if (!av2_ptr_SDL_GetRendererInfo) { av2_ptr_SDL_GetRendererInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRendererOutputSize = dlsym(real_sdl, "SDL_GetRendererOutputSize");
    if (!av2_ptr_SDL_GetRendererOutputSize) { av2_ptr_SDL_GetRendererOutputSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRevision = dlsym(real_sdl, "SDL_GetRevision");
    if (!av2_ptr_SDL_GetRevision) { av2_ptr_SDL_GetRevision = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetRevisionNumber = dlsym(real_sdl, "SDL_GetRevisionNumber");
    if (!av2_ptr_SDL_GetRevisionNumber) { av2_ptr_SDL_GetRevisionNumber = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetScancodeFromKey = dlsym(real_sdl, "SDL_GetScancodeFromKey");
    if (!av2_ptr_SDL_GetScancodeFromKey) { av2_ptr_SDL_GetScancodeFromKey = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetScancodeFromName = dlsym(real_sdl, "SDL_GetScancodeFromName");
    if (!av2_ptr_SDL_GetScancodeFromName) { av2_ptr_SDL_GetScancodeFromName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetScancodeName = dlsym(real_sdl, "SDL_GetScancodeName");
    if (!av2_ptr_SDL_GetScancodeName) { av2_ptr_SDL_GetScancodeName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetSurfaceAlphaMod = dlsym(real_sdl, "SDL_GetSurfaceAlphaMod");
    if (!av2_ptr_SDL_GetSurfaceAlphaMod) { av2_ptr_SDL_GetSurfaceAlphaMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetSurfaceBlendMode = dlsym(real_sdl, "SDL_GetSurfaceBlendMode");
    if (!av2_ptr_SDL_GetSurfaceBlendMode) { av2_ptr_SDL_GetSurfaceBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetSurfaceColorMod = dlsym(real_sdl, "SDL_GetSurfaceColorMod");
    if (!av2_ptr_SDL_GetSurfaceColorMod) { av2_ptr_SDL_GetSurfaceColorMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetSystemRAM = dlsym(real_sdl, "SDL_GetSystemRAM");
    if (!av2_ptr_SDL_GetSystemRAM) { av2_ptr_SDL_GetSystemRAM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTextureAlphaMod = dlsym(real_sdl, "SDL_GetTextureAlphaMod");
    if (!av2_ptr_SDL_GetTextureAlphaMod) { av2_ptr_SDL_GetTextureAlphaMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTextureBlendMode = dlsym(real_sdl, "SDL_GetTextureBlendMode");
    if (!av2_ptr_SDL_GetTextureBlendMode) { av2_ptr_SDL_GetTextureBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTextureColorMod = dlsym(real_sdl, "SDL_GetTextureColorMod");
    if (!av2_ptr_SDL_GetTextureColorMod) { av2_ptr_SDL_GetTextureColorMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTextureScaleMode = dlsym(real_sdl, "SDL_GetTextureScaleMode");
    if (!av2_ptr_SDL_GetTextureScaleMode) { av2_ptr_SDL_GetTextureScaleMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTextureUserData = dlsym(real_sdl, "SDL_GetTextureUserData");
    if (!av2_ptr_SDL_GetTextureUserData) { av2_ptr_SDL_GetTextureUserData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTicks = dlsym(real_sdl, "SDL_GetTicks");
    if (!av2_ptr_SDL_GetTicks) { av2_ptr_SDL_GetTicks = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTicks64 = dlsym(real_sdl, "SDL_GetTicks64");
    if (!av2_ptr_SDL_GetTicks64) { av2_ptr_SDL_GetTicks64 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTouchDevice = dlsym(real_sdl, "SDL_GetTouchDevice");
    if (!av2_ptr_SDL_GetTouchDevice) { av2_ptr_SDL_GetTouchDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTouchDeviceType = dlsym(real_sdl, "SDL_GetTouchDeviceType");
    if (!av2_ptr_SDL_GetTouchDeviceType) { av2_ptr_SDL_GetTouchDeviceType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetTouchFinger = dlsym(real_sdl, "SDL_GetTouchFinger");
    if (!av2_ptr_SDL_GetTouchFinger) { av2_ptr_SDL_GetTouchFinger = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetVersion = dlsym(real_sdl, "SDL_GetVersion");
    if (!av2_ptr_SDL_GetVersion) { av2_ptr_SDL_GetVersion = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetVideoDriver = dlsym(real_sdl, "SDL_GetVideoDriver");
    if (!av2_ptr_SDL_GetVideoDriver) { av2_ptr_SDL_GetVideoDriver = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowBordersSize = dlsym(real_sdl, "SDL_GetWindowBordersSize");
    if (!av2_ptr_SDL_GetWindowBordersSize) { av2_ptr_SDL_GetWindowBordersSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowBrightness = dlsym(real_sdl, "SDL_GetWindowBrightness");
    if (!av2_ptr_SDL_GetWindowBrightness) { av2_ptr_SDL_GetWindowBrightness = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowData = dlsym(real_sdl, "SDL_GetWindowData");
    if (!av2_ptr_SDL_GetWindowData) { av2_ptr_SDL_GetWindowData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowDisplayIndex = dlsym(real_sdl, "SDL_GetWindowDisplayIndex");
    if (!av2_ptr_SDL_GetWindowDisplayIndex) { av2_ptr_SDL_GetWindowDisplayIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowDisplayMode = dlsym(real_sdl, "SDL_GetWindowDisplayMode");
    if (!av2_ptr_SDL_GetWindowDisplayMode) { av2_ptr_SDL_GetWindowDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowFlags = dlsym(real_sdl, "SDL_GetWindowFlags");
    if (!av2_ptr_SDL_GetWindowFlags) { av2_ptr_SDL_GetWindowFlags = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowFromID = dlsym(real_sdl, "SDL_GetWindowFromID");
    if (!av2_ptr_SDL_GetWindowFromID) { av2_ptr_SDL_GetWindowFromID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowGammaRamp = dlsym(real_sdl, "SDL_GetWindowGammaRamp");
    if (!av2_ptr_SDL_GetWindowGammaRamp) { av2_ptr_SDL_GetWindowGammaRamp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowGrab = dlsym(real_sdl, "SDL_GetWindowGrab");
    if (!av2_ptr_SDL_GetWindowGrab) { av2_ptr_SDL_GetWindowGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowICCProfile = dlsym(real_sdl, "SDL_GetWindowICCProfile");
    if (!av2_ptr_SDL_GetWindowICCProfile) { av2_ptr_SDL_GetWindowICCProfile = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowID = dlsym(real_sdl, "SDL_GetWindowID");
    if (!av2_ptr_SDL_GetWindowID) { av2_ptr_SDL_GetWindowID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowKeyboardGrab = dlsym(real_sdl, "SDL_GetWindowKeyboardGrab");
    if (!av2_ptr_SDL_GetWindowKeyboardGrab) { av2_ptr_SDL_GetWindowKeyboardGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowMaximumSize = dlsym(real_sdl, "SDL_GetWindowMaximumSize");
    if (!av2_ptr_SDL_GetWindowMaximumSize) { av2_ptr_SDL_GetWindowMaximumSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowMinimumSize = dlsym(real_sdl, "SDL_GetWindowMinimumSize");
    if (!av2_ptr_SDL_GetWindowMinimumSize) { av2_ptr_SDL_GetWindowMinimumSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowMouseGrab = dlsym(real_sdl, "SDL_GetWindowMouseGrab");
    if (!av2_ptr_SDL_GetWindowMouseGrab) { av2_ptr_SDL_GetWindowMouseGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowMouseRect = dlsym(real_sdl, "SDL_GetWindowMouseRect");
    if (!av2_ptr_SDL_GetWindowMouseRect) { av2_ptr_SDL_GetWindowMouseRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowOpacity = dlsym(real_sdl, "SDL_GetWindowOpacity");
    if (!av2_ptr_SDL_GetWindowOpacity) { av2_ptr_SDL_GetWindowOpacity = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowPixelFormat = dlsym(real_sdl, "SDL_GetWindowPixelFormat");
    if (!av2_ptr_SDL_GetWindowPixelFormat) { av2_ptr_SDL_GetWindowPixelFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowPosition = dlsym(real_sdl, "SDL_GetWindowPosition");
    if (!av2_ptr_SDL_GetWindowPosition) { av2_ptr_SDL_GetWindowPosition = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowSize = dlsym(real_sdl, "SDL_GetWindowSize");
    if (!av2_ptr_SDL_GetWindowSize) { av2_ptr_SDL_GetWindowSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowSurface = dlsym(real_sdl, "SDL_GetWindowSurface");
    if (!av2_ptr_SDL_GetWindowSurface) { av2_ptr_SDL_GetWindowSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowTitle = dlsym(real_sdl, "SDL_GetWindowTitle");
    if (!av2_ptr_SDL_GetWindowTitle) { av2_ptr_SDL_GetWindowTitle = (void *)av2_stub; missing++; }
    av2_ptr_SDL_GetWindowWMInfo = dlsym(real_sdl, "SDL_GetWindowWMInfo");
    if (!av2_ptr_SDL_GetWindowWMInfo) { av2_ptr_SDL_GetWindowWMInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_AUTOCENTER = dlsym(real_sdl, "SDL_HAPTIC_AUTOCENTER");
    if (!av2_ptr_SDL_HAPTIC_AUTOCENTER) { av2_ptr_SDL_HAPTIC_AUTOCENTER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_CARTESIAN = dlsym(real_sdl, "SDL_HAPTIC_CARTESIAN");
    if (!av2_ptr_SDL_HAPTIC_CARTESIAN) { av2_ptr_SDL_HAPTIC_CARTESIAN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_CONSTANT = dlsym(real_sdl, "SDL_HAPTIC_CONSTANT");
    if (!av2_ptr_SDL_HAPTIC_CONSTANT) { av2_ptr_SDL_HAPTIC_CONSTANT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_CUSTOM = dlsym(real_sdl, "SDL_HAPTIC_CUSTOM");
    if (!av2_ptr_SDL_HAPTIC_CUSTOM) { av2_ptr_SDL_HAPTIC_CUSTOM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_DAMPER = dlsym(real_sdl, "SDL_HAPTIC_DAMPER");
    if (!av2_ptr_SDL_HAPTIC_DAMPER) { av2_ptr_SDL_HAPTIC_DAMPER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_FRICTION = dlsym(real_sdl, "SDL_HAPTIC_FRICTION");
    if (!av2_ptr_SDL_HAPTIC_FRICTION) { av2_ptr_SDL_HAPTIC_FRICTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_GAIN = dlsym(real_sdl, "SDL_HAPTIC_GAIN");
    if (!av2_ptr_SDL_HAPTIC_GAIN) { av2_ptr_SDL_HAPTIC_GAIN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_INERTIA = dlsym(real_sdl, "SDL_HAPTIC_INERTIA");
    if (!av2_ptr_SDL_HAPTIC_INERTIA) { av2_ptr_SDL_HAPTIC_INERTIA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_INFINITY = dlsym(real_sdl, "SDL_HAPTIC_INFINITY");
    if (!av2_ptr_SDL_HAPTIC_INFINITY) { av2_ptr_SDL_HAPTIC_INFINITY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_LEFTRIGHT = dlsym(real_sdl, "SDL_HAPTIC_LEFTRIGHT");
    if (!av2_ptr_SDL_HAPTIC_LEFTRIGHT) { av2_ptr_SDL_HAPTIC_LEFTRIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_PAUSE = dlsym(real_sdl, "SDL_HAPTIC_PAUSE");
    if (!av2_ptr_SDL_HAPTIC_PAUSE) { av2_ptr_SDL_HAPTIC_PAUSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_POLAR = dlsym(real_sdl, "SDL_HAPTIC_POLAR");
    if (!av2_ptr_SDL_HAPTIC_POLAR) { av2_ptr_SDL_HAPTIC_POLAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN = dlsym(real_sdl, "SDL_HAPTIC_SAWTOOTHDOWN");
    if (!av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN) { av2_ptr_SDL_HAPTIC_SAWTOOTHDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_SAWTOOTHUP = dlsym(real_sdl, "SDL_HAPTIC_SAWTOOTHUP");
    if (!av2_ptr_SDL_HAPTIC_SAWTOOTHUP) { av2_ptr_SDL_HAPTIC_SAWTOOTHUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_SINE = dlsym(real_sdl, "SDL_HAPTIC_SINE");
    if (!av2_ptr_SDL_HAPTIC_SINE) { av2_ptr_SDL_HAPTIC_SINE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_SPHERICAL = dlsym(real_sdl, "SDL_HAPTIC_SPHERICAL");
    if (!av2_ptr_SDL_HAPTIC_SPHERICAL) { av2_ptr_SDL_HAPTIC_SPHERICAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_SPRING = dlsym(real_sdl, "SDL_HAPTIC_SPRING");
    if (!av2_ptr_SDL_HAPTIC_SPRING) { av2_ptr_SDL_HAPTIC_SPRING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_STATUS = dlsym(real_sdl, "SDL_HAPTIC_STATUS");
    if (!av2_ptr_SDL_HAPTIC_STATUS) { av2_ptr_SDL_HAPTIC_STATUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_STEERING_AXIS = dlsym(real_sdl, "SDL_HAPTIC_STEERING_AXIS");
    if (!av2_ptr_SDL_HAPTIC_STEERING_AXIS) { av2_ptr_SDL_HAPTIC_STEERING_AXIS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAPTIC_TRIANGLE = dlsym(real_sdl, "SDL_HAPTIC_TRIANGLE");
    if (!av2_ptr_SDL_HAPTIC_TRIANGLE) { av2_ptr_SDL_HAPTIC_TRIANGLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_CENTERED = dlsym(real_sdl, "SDL_HAT_CENTERED");
    if (!av2_ptr_SDL_HAT_CENTERED) { av2_ptr_SDL_HAT_CENTERED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_DOWN = dlsym(real_sdl, "SDL_HAT_DOWN");
    if (!av2_ptr_SDL_HAT_DOWN) { av2_ptr_SDL_HAT_DOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_LEFT = dlsym(real_sdl, "SDL_HAT_LEFT");
    if (!av2_ptr_SDL_HAT_LEFT) { av2_ptr_SDL_HAT_LEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_LEFTDOWN = dlsym(real_sdl, "SDL_HAT_LEFTDOWN");
    if (!av2_ptr_SDL_HAT_LEFTDOWN) { av2_ptr_SDL_HAT_LEFTDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_LEFTUP = dlsym(real_sdl, "SDL_HAT_LEFTUP");
    if (!av2_ptr_SDL_HAT_LEFTUP) { av2_ptr_SDL_HAT_LEFTUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_RIGHT = dlsym(real_sdl, "SDL_HAT_RIGHT");
    if (!av2_ptr_SDL_HAT_RIGHT) { av2_ptr_SDL_HAT_RIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_RIGHTDOWN = dlsym(real_sdl, "SDL_HAT_RIGHTDOWN");
    if (!av2_ptr_SDL_HAT_RIGHTDOWN) { av2_ptr_SDL_HAT_RIGHTDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_RIGHTUP = dlsym(real_sdl, "SDL_HAT_RIGHTUP");
    if (!av2_ptr_SDL_HAT_RIGHTUP) { av2_ptr_SDL_HAT_RIGHTUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HAT_UP = dlsym(real_sdl, "SDL_HAT_UP");
    if (!av2_ptr_SDL_HAT_UP) { av2_ptr_SDL_HAT_UP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK = dlsym(real_sdl, "SDL_HINT_ACCELEROMETER_AS_JOYSTICK");
    if (!av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK) { av2_ptr_SDL_HINT_ACCELEROMETER_AS_JOYSTICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED = dlsym(real_sdl, "SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED");
    if (!av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED) { av2_ptr_SDL_HINT_ALLOW_ALT_TAB_WHILE_GRABBED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ALLOW_TOPMOST = dlsym(real_sdl, "SDL_HINT_ALLOW_TOPMOST");
    if (!av2_ptr_SDL_HINT_ALLOW_TOPMOST) { av2_ptr_SDL_HINT_ALLOW_TOPMOST = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION = dlsym(real_sdl, "SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION");
    if (!av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION) { av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_MAIN_FILE_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION = dlsym(real_sdl, "SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION");
    if (!av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION) { av2_ptr_SDL_HINT_ANDROID_APK_EXPANSION_PATCH_FILE_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE = dlsym(real_sdl, "SDL_HINT_ANDROID_BLOCK_ON_PAUSE");
    if (!av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE) { av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO = dlsym(real_sdl, "SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO");
    if (!av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO) { av2_ptr_SDL_HINT_ANDROID_BLOCK_ON_PAUSE_PAUSEAUDIO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH = dlsym(real_sdl, "SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH");
    if (!av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH) { av2_ptr_SDL_HINT_ANDROID_SEPARATE_MOUSE_AND_TOUCH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON = dlsym(real_sdl, "SDL_HINT_ANDROID_TRAP_BACK_BUTTON");
    if (!av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON) { av2_ptr_SDL_HINT_ANDROID_TRAP_BACK_BUTTON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION = dlsym(real_sdl, "SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION");
    if (!av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION) { av2_ptr_SDL_HINT_APPLE_TV_REMOTE_ALLOW_ROTATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_APP_NAME = dlsym(real_sdl, "SDL_HINT_APP_NAME");
    if (!av2_ptr_SDL_HINT_APP_NAME) { av2_ptr_SDL_HINT_APP_NAME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME = dlsym(real_sdl, "SDL_HINT_AUDIO_DEVICE_APP_NAME");
    if (!av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME) { av2_ptr_SDL_HINT_AUDIO_DEVICE_APP_NAME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME = dlsym(real_sdl, "SDL_HINT_AUDIO_DEVICE_STREAM_NAME");
    if (!av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME) { av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_NAME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE = dlsym(real_sdl, "SDL_HINT_AUDIO_DEVICE_STREAM_ROLE");
    if (!av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE) { av2_ptr_SDL_HINT_AUDIO_DEVICE_STREAM_ROLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS = dlsym(real_sdl, "SDL_HINT_AUDIO_INCLUDE_MONITORS");
    if (!av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS) { av2_ptr_SDL_HINT_AUDIO_INCLUDE_MONITORS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE = dlsym(real_sdl, "SDL_HINT_AUDIO_RESAMPLING_MODE");
    if (!av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE) { av2_ptr_SDL_HINT_AUDIO_RESAMPLING_MODE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS = dlsym(real_sdl, "SDL_HINT_AUTO_UPDATE_JOYSTICKS");
    if (!av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS) { av2_ptr_SDL_HINT_AUTO_UPDATE_JOYSTICKS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS = dlsym(real_sdl, "SDL_HINT_AUTO_UPDATE_SENSORS");
    if (!av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS) { av2_ptr_SDL_HINT_AUTO_UPDATE_SENSORS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT = dlsym(real_sdl, "SDL_HINT_BMP_SAVE_LEGACY_FORMAT");
    if (!av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT) { av2_ptr_SDL_HINT_BMP_SAVE_LEGACY_FORMAT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK = dlsym(real_sdl, "SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK");
    if (!av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK) { av2_ptr_SDL_HINT_CTRL_CLICK_EMULATE_RIGHT_CLICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_DEFAULT = dlsym(real_sdl, "SDL_HINT_DEFAULT");
    if (!av2_ptr_SDL_HINT_DEFAULT) { av2_ptr_SDL_HINT_DEFAULT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS = dlsym(real_sdl, "SDL_HINT_DISPLAY_USABLE_BOUNDS");
    if (!av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS) { av2_ptr_SDL_HINT_DISPLAY_USABLE_BOUNDS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY = dlsym(real_sdl, "SDL_HINT_EMSCRIPTEN_ASYNCIFY");
    if (!av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY) { av2_ptr_SDL_HINT_EMSCRIPTEN_ASYNCIFY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT = dlsym(real_sdl, "SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT");
    if (!av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT) { av2_ptr_SDL_HINT_EMSCRIPTEN_KEYBOARD_ELEMENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS = dlsym(real_sdl, "SDL_HINT_ENABLE_STEAM_CONTROLLERS");
    if (!av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS) { av2_ptr_SDL_HINT_ENABLE_STEAM_CONTROLLERS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_EVENT_LOGGING = dlsym(real_sdl, "SDL_HINT_EVENT_LOGGING");
    if (!av2_ptr_SDL_HINT_EVENT_LOGGING) { av2_ptr_SDL_HINT_EVENT_LOGGING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION = dlsym(real_sdl, "SDL_HINT_FRAMEBUFFER_ACCELERATION");
    if (!av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION) { av2_ptr_SDL_HINT_FRAMEBUFFER_ACCELERATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG = dlsym(real_sdl, "SDL_HINT_GAMECONTROLLERCONFIG");
    if (!av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG) { av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE = dlsym(real_sdl, "SDL_HINT_GAMECONTROLLERCONFIG_FILE");
    if (!av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE) { av2_ptr_SDL_HINT_GAMECONTROLLERCONFIG_FILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_GAMECONTROLLERTYPE = dlsym(real_sdl, "SDL_HINT_GAMECONTROLLERTYPE");
    if (!av2_ptr_SDL_HINT_GAMECONTROLLERTYPE) { av2_ptr_SDL_HINT_GAMECONTROLLERTYPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS = dlsym(real_sdl, "SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS");
    if (!av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS) { av2_ptr_SDL_HINT_GAMECONTROLLER_USE_BUTTON_LABELS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_GRAB_KEYBOARD = dlsym(real_sdl, "SDL_HINT_GRAB_KEYBOARD");
    if (!av2_ptr_SDL_HINT_GRAB_KEYBOARD) { av2_ptr_SDL_HINT_GRAB_KEYBOARD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED = dlsym(real_sdl, "SDL_HINT_IDLE_TIMER_DISABLED");
    if (!av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED) { av2_ptr_SDL_HINT_IDLE_TIMER_DISABLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_IME_INTERNAL_EDITING = dlsym(real_sdl, "SDL_HINT_IME_INTERNAL_EDITING");
    if (!av2_ptr_SDL_HINT_IME_INTERNAL_EDITING) { av2_ptr_SDL_HINT_IME_INTERNAL_EDITING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_IME_SHOW_UI = dlsym(real_sdl, "SDL_HINT_IME_SHOW_UI");
    if (!av2_ptr_SDL_HINT_IME_SHOW_UI) { av2_ptr_SDL_HINT_IME_SHOW_UI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR = dlsym(real_sdl, "SDL_HINT_IOS_HIDE_HOME_INDICATOR");
    if (!av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR) { av2_ptr_SDL_HINT_IOS_HIDE_HOME_INDICATOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS = dlsym(real_sdl, "SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS");
    if (!av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS) { av2_ptr_SDL_HINT_JOYSTICK_ALLOW_BACKGROUND_EVENTS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_DEVICE = dlsym(real_sdl, "SDL_HINT_JOYSTICK_DEVICE");
    if (!av2_ptr_SDL_HINT_JOYSTICK_DEVICE) { av2_ptr_SDL_HINT_JOYSTICK_DEVICE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_CORRELATE_XINPUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_GAMECUBE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_JOY_CONS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_LUNA");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_LUNA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4 = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_PS4");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS4_RUMBLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5 = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_PS5");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_PLAYER_LED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_PS5_RUMBLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_STADIA");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STADIA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_STEAM");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_STEAM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_SWITCH");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_SWITCH_HOME_LED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX = dlsym(real_sdl, "SDL_HINT_JOYSTICK_HIDAPI_XBOX");
    if (!av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX) { av2_ptr_SDL_HINT_JOYSTICK_HIDAPI_XBOX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT = dlsym(real_sdl, "SDL_HINT_JOYSTICK_RAWINPUT");
    if (!av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT) { av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT = dlsym(real_sdl, "SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT");
    if (!av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT) { av2_ptr_SDL_HINT_JOYSTICK_RAWINPUT_CORRELATE_XINPUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_JOYSTICK_THREAD = dlsym(real_sdl, "SDL_HINT_JOYSTICK_THREAD");
    if (!av2_ptr_SDL_HINT_JOYSTICK_THREAD) { av2_ptr_SDL_HINT_JOYSTICK_THREAD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER = dlsym(real_sdl, "SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER");
    if (!av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER) { av2_ptr_SDL_HINT_KMSDRM_REQUIRE_DRM_MASTER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC = dlsym(real_sdl, "SDL_HINT_LINUX_JOYSTICK_CLASSIC");
    if (!av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC) { av2_ptr_SDL_HINT_LINUX_JOYSTICK_CLASSIC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES = dlsym(real_sdl, "SDL_HINT_LINUX_JOYSTICK_DEADZONES");
    if (!av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES) { av2_ptr_SDL_HINT_LINUX_JOYSTICK_DEADZONES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MAC_BACKGROUND_APP = dlsym(real_sdl, "SDL_HINT_MAC_BACKGROUND_APP");
    if (!av2_ptr_SDL_HINT_MAC_BACKGROUND_APP) { av2_ptr_SDL_HINT_MAC_BACKGROUND_APP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS = dlsym(real_sdl, "SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS");
    if (!av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS) { av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_RADIUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME = dlsym(real_sdl, "SDL_HINT_MOUSE_DOUBLE_CLICK_TIME");
    if (!av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME) { av2_ptr_SDL_HINT_MOUSE_DOUBLE_CLICK_TIME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH = dlsym(real_sdl, "SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH");
    if (!av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH) { av2_ptr_SDL_HINT_MOUSE_FOCUS_CLICKTHROUGH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE = dlsym(real_sdl, "SDL_HINT_MOUSE_NORMAL_SPEED_SCALE");
    if (!av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE) { av2_ptr_SDL_HINT_MOUSE_NORMAL_SPEED_SCALE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP = dlsym(real_sdl, "SDL_HINT_MOUSE_RELATIVE_MODE_WARP");
    if (!av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP) { av2_ptr_SDL_HINT_MOUSE_RELATIVE_MODE_WARP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING = dlsym(real_sdl, "SDL_HINT_MOUSE_RELATIVE_SCALING");
    if (!av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING) { av2_ptr_SDL_HINT_MOUSE_RELATIVE_SCALING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE = dlsym(real_sdl, "SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE");
    if (!av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE) { av2_ptr_SDL_HINT_MOUSE_RELATIVE_SPEED_SCALE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS = dlsym(real_sdl, "SDL_HINT_MOUSE_TOUCH_EVENTS");
    if (!av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS) { av2_ptr_SDL_HINT_MOUSE_TOUCH_EVENTS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_NORMAL = dlsym(real_sdl, "SDL_HINT_NORMAL");
    if (!av2_ptr_SDL_HINT_NORMAL) { av2_ptr_SDL_HINT_NORMAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS = dlsym(real_sdl, "SDL_HINT_NO_SIGNAL_HANDLERS");
    if (!av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS) { av2_ptr_SDL_HINT_NO_SIGNAL_HANDLERS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_ORIENTATIONS = dlsym(real_sdl, "SDL_HINT_ORIENTATIONS");
    if (!av2_ptr_SDL_HINT_ORIENTATIONS) { av2_ptr_SDL_HINT_ORIENTATIONS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_OVERRIDE = dlsym(real_sdl, "SDL_HINT_OVERRIDE");
    if (!av2_ptr_SDL_HINT_OVERRIDE) { av2_ptr_SDL_HINT_OVERRIDE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_POLL_SENTINEL = dlsym(real_sdl, "SDL_HINT_POLL_SENTINEL");
    if (!av2_ptr_SDL_HINT_POLL_SENTINEL) { av2_ptr_SDL_HINT_POLL_SENTINEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_PREFERRED_LOCALES = dlsym(real_sdl, "SDL_HINT_PREFERRED_LOCALES");
    if (!av2_ptr_SDL_HINT_PREFERRED_LOCALES) { av2_ptr_SDL_HINT_PREFERRED_LOCALES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_BATCHING = dlsym(real_sdl, "SDL_HINT_RENDER_BATCHING");
    if (!av2_ptr_SDL_HINT_RENDER_BATCHING) { av2_ptr_SDL_HINT_RENDER_BATCHING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE = dlsym(real_sdl, "SDL_HINT_RENDER_DIRECT3D_THREADSAFE");
    if (!av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE) { av2_ptr_SDL_HINT_RENDER_DIRECT3D_THREADSAFE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_DRIVER = dlsym(real_sdl, "SDL_HINT_RENDER_DRIVER");
    if (!av2_ptr_SDL_HINT_RENDER_DRIVER) { av2_ptr_SDL_HINT_RENDER_DRIVER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_LINE_METHOD = dlsym(real_sdl, "SDL_HINT_RENDER_LINE_METHOD");
    if (!av2_ptr_SDL_HINT_RENDER_LINE_METHOD) { av2_ptr_SDL_HINT_RENDER_LINE_METHOD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE = dlsym(real_sdl, "SDL_HINT_RENDER_LOGICAL_SIZE_MODE");
    if (!av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE) { av2_ptr_SDL_HINT_RENDER_LOGICAL_SIZE_MODE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS = dlsym(real_sdl, "SDL_HINT_RENDER_OPENGL_SHADERS");
    if (!av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS) { av2_ptr_SDL_HINT_RENDER_OPENGL_SHADERS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY = dlsym(real_sdl, "SDL_HINT_RENDER_SCALE_QUALITY");
    if (!av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY) { av2_ptr_SDL_HINT_RENDER_SCALE_QUALITY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_RENDER_VSYNC = dlsym(real_sdl, "SDL_HINT_RENDER_VSYNC");
    if (!av2_ptr_SDL_HINT_RENDER_VSYNC) { av2_ptr_SDL_HINT_RENDER_VSYNC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME = dlsym(real_sdl, "SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME");
    if (!av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME) { av2_ptr_SDL_HINT_SCREENSAVER_INHIBIT_ACTIVITY_NAME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL = dlsym(real_sdl, "SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL");
    if (!av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL) { av2_ptr_SDL_HINT_THREAD_FORCE_REALTIME_TIME_CRITICAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY = dlsym(real_sdl, "SDL_HINT_THREAD_PRIORITY_POLICY");
    if (!av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY) { av2_ptr_SDL_HINT_THREAD_PRIORITY_POLICY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_THREAD_STACK_SIZE = dlsym(real_sdl, "SDL_HINT_THREAD_STACK_SIZE");
    if (!av2_ptr_SDL_HINT_THREAD_STACK_SIZE) { av2_ptr_SDL_HINT_THREAD_STACK_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_TIMER_RESOLUTION = dlsym(real_sdl, "SDL_HINT_TIMER_RESOLUTION");
    if (!av2_ptr_SDL_HINT_TIMER_RESOLUTION) { av2_ptr_SDL_HINT_TIMER_RESOLUTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS = dlsym(real_sdl, "SDL_HINT_TOUCH_MOUSE_EVENTS");
    if (!av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS) { av2_ptr_SDL_HINT_TOUCH_MOUSE_EVENTS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK = dlsym(real_sdl, "SDL_HINT_TV_REMOTE_AS_JOYSTICK");
    if (!av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK) { av2_ptr_SDL_HINT_TV_REMOTE_AS_JOYSTICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER = dlsym(real_sdl, "SDL_HINT_VIDEO_ALLOW_SCREENSAVER");
    if (!av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER) { av2_ptr_SDL_HINT_VIDEO_ALLOW_SCREENSAVER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY = dlsym(real_sdl, "SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY");
    if (!av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY) { av2_ptr_SDL_HINT_VIDEO_EGL_ALLOW_TRANSPARENCY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT = dlsym(real_sdl, "SDL_HINT_VIDEO_EXTERNAL_CONTEXT");
    if (!av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT) { av2_ptr_SDL_HINT_VIDEO_EXTERNAL_CONTEXT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED = dlsym(real_sdl, "SDL_HINT_VIDEO_HIGHDPI_DISABLED");
    if (!av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED) { av2_ptr_SDL_HINT_VIDEO_HIGHDPI_DISABLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES = dlsym(real_sdl, "SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES");
    if (!av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES) { av2_ptr_SDL_HINT_VIDEO_MAC_FULLSCREEN_SPACES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS = dlsym(real_sdl, "SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS");
    if (!av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS) { av2_ptr_SDL_HINT_VIDEO_MINIMIZE_ON_FOCUS_LOSS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR = dlsym(real_sdl, "SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR");
    if (!av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR) { av2_ptr_SDL_HINT_VIDEO_WAYLAND_ALLOW_LIBDECOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT = dlsym(real_sdl, "SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT");
    if (!av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT) { av2_ptr_SDL_HINT_VIDEO_WINDOW_SHARE_PIXEL_FORMAT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER = dlsym(real_sdl, "SDL_HINT_VIDEO_WIN_D3DCOMPILER");
    if (!av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER) { av2_ptr_SDL_HINT_VIDEO_WIN_D3DCOMPILER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL = dlsym(real_sdl, "SDL_HINT_VIDEO_X11_FORCE_EGL");
    if (!av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL) { av2_ptr_SDL_HINT_VIDEO_X11_FORCE_EGL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING = dlsym(real_sdl, "SDL_HINT_VIDEO_X11_NET_WM_PING");
    if (!av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING) { av2_ptr_SDL_HINT_VIDEO_X11_NET_WM_PING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA = dlsym(real_sdl, "SDL_HINT_VIDEO_X11_XINERAMA");
    if (!av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA) { av2_ptr_SDL_HINT_VIDEO_X11_XINERAMA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_X11_XRANDR = dlsym(real_sdl, "SDL_HINT_VIDEO_X11_XRANDR");
    if (!av2_ptr_SDL_HINT_VIDEO_X11_XRANDR) { av2_ptr_SDL_HINT_VIDEO_X11_XRANDR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE = dlsym(real_sdl, "SDL_HINT_VIDEO_X11_XVIDMODE");
    if (!av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE) { av2_ptr_SDL_HINT_VIDEO_X11_XVIDMODE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID = dlsym(real_sdl, "SDL_HINT_VIDO_X11_WINDOW_VISUALID");
    if (!av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID) { av2_ptr_SDL_HINT_VIDO_X11_WINDOW_VISUALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WAVE_FACT_CHUNK = dlsym(real_sdl, "SDL_HINT_WAVE_FACT_CHUNK");
    if (!av2_ptr_SDL_HINT_WAVE_FACT_CHUNK) { av2_ptr_SDL_HINT_WAVE_FACT_CHUNK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE = dlsym(real_sdl, "SDL_HINT_WAVE_RIFF_CHUNK_SIZE");
    if (!av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE) { av2_ptr_SDL_HINT_WAVE_RIFF_CHUNK_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WAVE_TRUNCATION = dlsym(real_sdl, "SDL_HINT_WAVE_TRUNCATION");
    if (!av2_ptr_SDL_HINT_WAVE_TRUNCATION) { av2_ptr_SDL_HINT_WAVE_TRUNCATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING = dlsym(real_sdl, "SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING");
    if (!av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING) { av2_ptr_SDL_HINT_WINDOWS_DISABLE_THREAD_NAMING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP = dlsym(real_sdl, "SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP");
    if (!av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP) { av2_ptr_SDL_HINT_WINDOWS_ENABLE_MESSAGELOOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS = dlsym(real_sdl, "SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS");
    if (!av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS) { av2_ptr_SDL_HINT_WINDOWS_FORCE_MUTEX_CRITICAL_SECTIONS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL = dlsym(real_sdl, "SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL");
    if (!av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL) { av2_ptr_SDL_HINT_WINDOWS_FORCE_SEMAPHORE_KERNEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON = dlsym(real_sdl, "SDL_HINT_WINDOWS_INTRESOURCE_ICON");
    if (!av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON) { av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL = dlsym(real_sdl, "SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL");
    if (!av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL) { av2_ptr_SDL_HINT_WINDOWS_INTRESOURCE_ICON_SMALL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4 = dlsym(real_sdl, "SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4");
    if (!av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4) { av2_ptr_SDL_HINT_WINDOWS_NO_CLOSE_ON_ALT_F4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX = dlsym(real_sdl, "SDL_HINT_WINDOWS_USE_D3D9EX");
    if (!av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX) { av2_ptr_SDL_HINT_WINDOWS_USE_D3D9EX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN = dlsym(real_sdl, "SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN");
    if (!av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN) { av2_ptr_SDL_HINT_WINDOW_FRAME_USABLE_WHILE_CURSOR_HIDDEN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN = dlsym(real_sdl, "SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN");
    if (!av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN) { av2_ptr_SDL_HINT_WINDOW_NO_ACTIVATION_WHEN_SHOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON = dlsym(real_sdl, "SDL_HINT_WINRT_HANDLE_BACK_BUTTON");
    if (!av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON) { av2_ptr_SDL_HINT_WINRT_HANDLE_BACK_BUTTON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL = dlsym(real_sdl, "SDL_HINT_WINRT_PRIVACY_POLICY_LABEL");
    if (!av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL) { av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_LABEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL = dlsym(real_sdl, "SDL_HINT_WINRT_PRIVACY_POLICY_URL");
    if (!av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL) { av2_ptr_SDL_HINT_WINRT_PRIVACY_POLICY_URL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT = dlsym(real_sdl, "SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT");
    if (!av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT) { av2_ptr_SDL_HINT_X11_FORCE_OVERRIDE_REDIRECT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_XINPUT_ENABLED = dlsym(real_sdl, "SDL_HINT_XINPUT_ENABLED");
    if (!av2_ptr_SDL_HINT_XINPUT_ENABLED) { av2_ptr_SDL_HINT_XINPUT_ENABLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING = dlsym(real_sdl, "SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING");
    if (!av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING) { av2_ptr_SDL_HINT_XINPUT_USE_OLD_JOYSTICK_MAPPING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_DRAGGABLE = dlsym(real_sdl, "SDL_HITTEST_DRAGGABLE");
    if (!av2_ptr_SDL_HITTEST_DRAGGABLE) { av2_ptr_SDL_HITTEST_DRAGGABLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_NORMAL = dlsym(real_sdl, "SDL_HITTEST_NORMAL");
    if (!av2_ptr_SDL_HITTEST_NORMAL) { av2_ptr_SDL_HITTEST_NORMAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_BOTTOM = dlsym(real_sdl, "SDL_HITTEST_RESIZE_BOTTOM");
    if (!av2_ptr_SDL_HITTEST_RESIZE_BOTTOM) { av2_ptr_SDL_HITTEST_RESIZE_BOTTOM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_BOTTOMLEFT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT) { av2_ptr_SDL_HITTEST_RESIZE_BOTTOMLEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_BOTTOMRIGHT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT) { av2_ptr_SDL_HITTEST_RESIZE_BOTTOMRIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_LEFT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_LEFT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_LEFT) { av2_ptr_SDL_HITTEST_RESIZE_LEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_RIGHT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_RIGHT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_RIGHT) { av2_ptr_SDL_HITTEST_RESIZE_RIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_TOP = dlsym(real_sdl, "SDL_HITTEST_RESIZE_TOP");
    if (!av2_ptr_SDL_HITTEST_RESIZE_TOP) { av2_ptr_SDL_HITTEST_RESIZE_TOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_TOPLEFT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT) { av2_ptr_SDL_HITTEST_RESIZE_TOPLEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT = dlsym(real_sdl, "SDL_HITTEST_RESIZE_TOPRIGHT");
    if (!av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT) { av2_ptr_SDL_HITTEST_RESIZE_TOPRIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticClose = dlsym(real_sdl, "SDL_HapticClose");
    if (!av2_ptr_SDL_HapticClose) { av2_ptr_SDL_HapticClose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticCondition = dlsym(real_sdl, "SDL_HapticCondition");
    if (!av2_ptr_SDL_HapticCondition) { av2_ptr_SDL_HapticCondition = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticConstant = dlsym(real_sdl, "SDL_HapticConstant");
    if (!av2_ptr_SDL_HapticConstant) { av2_ptr_SDL_HapticConstant = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticCustom = dlsym(real_sdl, "SDL_HapticCustom");
    if (!av2_ptr_SDL_HapticCustom) { av2_ptr_SDL_HapticCustom = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticDestroyEffect = dlsym(real_sdl, "SDL_HapticDestroyEffect");
    if (!av2_ptr_SDL_HapticDestroyEffect) { av2_ptr_SDL_HapticDestroyEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticDirection = dlsym(real_sdl, "SDL_HapticDirection");
    if (!av2_ptr_SDL_HapticDirection) { av2_ptr_SDL_HapticDirection = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticEffect = dlsym(real_sdl, "SDL_HapticEffect");
    if (!av2_ptr_SDL_HapticEffect) { av2_ptr_SDL_HapticEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticEffectSupported = dlsym(real_sdl, "SDL_HapticEffectSupported");
    if (!av2_ptr_SDL_HapticEffectSupported) { av2_ptr_SDL_HapticEffectSupported = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticGetEffectStatus = dlsym(real_sdl, "SDL_HapticGetEffectStatus");
    if (!av2_ptr_SDL_HapticGetEffectStatus) { av2_ptr_SDL_HapticGetEffectStatus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticIndex = dlsym(real_sdl, "SDL_HapticIndex");
    if (!av2_ptr_SDL_HapticIndex) { av2_ptr_SDL_HapticIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticLeftRight = dlsym(real_sdl, "SDL_HapticLeftRight");
    if (!av2_ptr_SDL_HapticLeftRight) { av2_ptr_SDL_HapticLeftRight = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticName = dlsym(real_sdl, "SDL_HapticName");
    if (!av2_ptr_SDL_HapticName) { av2_ptr_SDL_HapticName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticNewEffect = dlsym(real_sdl, "SDL_HapticNewEffect");
    if (!av2_ptr_SDL_HapticNewEffect) { av2_ptr_SDL_HapticNewEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticNumAxes = dlsym(real_sdl, "SDL_HapticNumAxes");
    if (!av2_ptr_SDL_HapticNumAxes) { av2_ptr_SDL_HapticNumAxes = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticNumEffects = dlsym(real_sdl, "SDL_HapticNumEffects");
    if (!av2_ptr_SDL_HapticNumEffects) { av2_ptr_SDL_HapticNumEffects = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticNumEffectsPlaying = dlsym(real_sdl, "SDL_HapticNumEffectsPlaying");
    if (!av2_ptr_SDL_HapticNumEffectsPlaying) { av2_ptr_SDL_HapticNumEffectsPlaying = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticOpen = dlsym(real_sdl, "SDL_HapticOpen");
    if (!av2_ptr_SDL_HapticOpen) { av2_ptr_SDL_HapticOpen = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticOpenFromJoystick = dlsym(real_sdl, "SDL_HapticOpenFromJoystick");
    if (!av2_ptr_SDL_HapticOpenFromJoystick) { av2_ptr_SDL_HapticOpenFromJoystick = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticOpenFromMouse = dlsym(real_sdl, "SDL_HapticOpenFromMouse");
    if (!av2_ptr_SDL_HapticOpenFromMouse) { av2_ptr_SDL_HapticOpenFromMouse = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticOpened = dlsym(real_sdl, "SDL_HapticOpened");
    if (!av2_ptr_SDL_HapticOpened) { av2_ptr_SDL_HapticOpened = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticPause = dlsym(real_sdl, "SDL_HapticPause");
    if (!av2_ptr_SDL_HapticPause) { av2_ptr_SDL_HapticPause = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticPeriodic = dlsym(real_sdl, "SDL_HapticPeriodic");
    if (!av2_ptr_SDL_HapticPeriodic) { av2_ptr_SDL_HapticPeriodic = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticQuery = dlsym(real_sdl, "SDL_HapticQuery");
    if (!av2_ptr_SDL_HapticQuery) { av2_ptr_SDL_HapticQuery = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRamp = dlsym(real_sdl, "SDL_HapticRamp");
    if (!av2_ptr_SDL_HapticRamp) { av2_ptr_SDL_HapticRamp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRumbleInit = dlsym(real_sdl, "SDL_HapticRumbleInit");
    if (!av2_ptr_SDL_HapticRumbleInit) { av2_ptr_SDL_HapticRumbleInit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRumblePlay = dlsym(real_sdl, "SDL_HapticRumblePlay");
    if (!av2_ptr_SDL_HapticRumblePlay) { av2_ptr_SDL_HapticRumblePlay = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRumbleStop = dlsym(real_sdl, "SDL_HapticRumbleStop");
    if (!av2_ptr_SDL_HapticRumbleStop) { av2_ptr_SDL_HapticRumbleStop = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRumbleSupported = dlsym(real_sdl, "SDL_HapticRumbleSupported");
    if (!av2_ptr_SDL_HapticRumbleSupported) { av2_ptr_SDL_HapticRumbleSupported = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticRunEffect = dlsym(real_sdl, "SDL_HapticRunEffect");
    if (!av2_ptr_SDL_HapticRunEffect) { av2_ptr_SDL_HapticRunEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticSetAutocenter = dlsym(real_sdl, "SDL_HapticSetAutocenter");
    if (!av2_ptr_SDL_HapticSetAutocenter) { av2_ptr_SDL_HapticSetAutocenter = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticSetGain = dlsym(real_sdl, "SDL_HapticSetGain");
    if (!av2_ptr_SDL_HapticSetGain) { av2_ptr_SDL_HapticSetGain = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticStopAll = dlsym(real_sdl, "SDL_HapticStopAll");
    if (!av2_ptr_SDL_HapticStopAll) { av2_ptr_SDL_HapticStopAll = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticStopEffect = dlsym(real_sdl, "SDL_HapticStopEffect");
    if (!av2_ptr_SDL_HapticStopEffect) { av2_ptr_SDL_HapticStopEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticUnpause = dlsym(real_sdl, "SDL_HapticUnpause");
    if (!av2_ptr_SDL_HapticUnpause) { av2_ptr_SDL_HapticUnpause = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HapticUpdateEffect = dlsym(real_sdl, "SDL_HapticUpdateEffect");
    if (!av2_ptr_SDL_HapticUpdateEffect) { av2_ptr_SDL_HapticUpdateEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Has3DNow = dlsym(real_sdl, "SDL_Has3DNow");
    if (!av2_ptr_SDL_Has3DNow) { av2_ptr_SDL_Has3DNow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasARMSIMD = dlsym(real_sdl, "SDL_HasARMSIMD");
    if (!av2_ptr_SDL_HasARMSIMD) { av2_ptr_SDL_HasARMSIMD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasAVX = dlsym(real_sdl, "SDL_HasAVX");
    if (!av2_ptr_SDL_HasAVX) { av2_ptr_SDL_HasAVX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasAVX2 = dlsym(real_sdl, "SDL_HasAVX2");
    if (!av2_ptr_SDL_HasAVX2) { av2_ptr_SDL_HasAVX2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasAVX512F = dlsym(real_sdl, "SDL_HasAVX512F");
    if (!av2_ptr_SDL_HasAVX512F) { av2_ptr_SDL_HasAVX512F = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasAltiVec = dlsym(real_sdl, "SDL_HasAltiVec");
    if (!av2_ptr_SDL_HasAltiVec) { av2_ptr_SDL_HasAltiVec = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasClipboardText = dlsym(real_sdl, "SDL_HasClipboardText");
    if (!av2_ptr_SDL_HasClipboardText) { av2_ptr_SDL_HasClipboardText = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasColorKey = dlsym(real_sdl, "SDL_HasColorKey");
    if (!av2_ptr_SDL_HasColorKey) { av2_ptr_SDL_HasColorKey = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasEvent = dlsym(real_sdl, "SDL_HasEvent");
    if (!av2_ptr_SDL_HasEvent) { av2_ptr_SDL_HasEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasEvents = dlsym(real_sdl, "SDL_HasEvents");
    if (!av2_ptr_SDL_HasEvents) { av2_ptr_SDL_HasEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasIntersection = dlsym(real_sdl, "SDL_HasIntersection");
    if (!av2_ptr_SDL_HasIntersection) { av2_ptr_SDL_HasIntersection = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasMMX = dlsym(real_sdl, "SDL_HasMMX");
    if (!av2_ptr_SDL_HasMMX) { av2_ptr_SDL_HasMMX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasNEON = dlsym(real_sdl, "SDL_HasNEON");
    if (!av2_ptr_SDL_HasNEON) { av2_ptr_SDL_HasNEON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasRDTSC = dlsym(real_sdl, "SDL_HasRDTSC");
    if (!av2_ptr_SDL_HasRDTSC) { av2_ptr_SDL_HasRDTSC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSSE = dlsym(real_sdl, "SDL_HasSSE");
    if (!av2_ptr_SDL_HasSSE) { av2_ptr_SDL_HasSSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSSE2 = dlsym(real_sdl, "SDL_HasSSE2");
    if (!av2_ptr_SDL_HasSSE2) { av2_ptr_SDL_HasSSE2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSSE3 = dlsym(real_sdl, "SDL_HasSSE3");
    if (!av2_ptr_SDL_HasSSE3) { av2_ptr_SDL_HasSSE3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSSE41 = dlsym(real_sdl, "SDL_HasSSE41");
    if (!av2_ptr_SDL_HasSSE41) { av2_ptr_SDL_HasSSE41 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSSE42 = dlsym(real_sdl, "SDL_HasSSE42");
    if (!av2_ptr_SDL_HasSSE42) { av2_ptr_SDL_HasSSE42 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasScreenKeyboardSupport = dlsym(real_sdl, "SDL_HasScreenKeyboardSupport");
    if (!av2_ptr_SDL_HasScreenKeyboardSupport) { av2_ptr_SDL_HasScreenKeyboardSupport = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HasSurfaceRLE = dlsym(real_sdl, "SDL_HasSurfaceRLE");
    if (!av2_ptr_SDL_HasSurfaceRLE) { av2_ptr_SDL_HasSurfaceRLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HideWindow = dlsym(real_sdl, "SDL_HideWindow");
    if (!av2_ptr_SDL_HideWindow) { av2_ptr_SDL_HideWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HintPriority = dlsym(real_sdl, "SDL_HintPriority");
    if (!av2_ptr_SDL_HintPriority) { av2_ptr_SDL_HintPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HitTest = dlsym(real_sdl, "SDL_HitTest");
    if (!av2_ptr_SDL_HitTest) { av2_ptr_SDL_HitTest = (void *)av2_stub; missing++; }
    av2_ptr_SDL_HitTestResult = dlsym(real_sdl, "SDL_HitTestResult");
    if (!av2_ptr_SDL_HitTestResult) { av2_ptr_SDL_HitTestResult = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IGNORE = dlsym(real_sdl, "SDL_IGNORE");
    if (!av2_ptr_SDL_IGNORE) { av2_ptr_SDL_IGNORE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IMAGE_MAJOR_VERSION = dlsym(real_sdl, "SDL_IMAGE_MAJOR_VERSION");
    if (!av2_ptr_SDL_IMAGE_MAJOR_VERSION) { av2_ptr_SDL_IMAGE_MAJOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IMAGE_MINOR_VERSION = dlsym(real_sdl, "SDL_IMAGE_MINOR_VERSION");
    if (!av2_ptr_SDL_IMAGE_MINOR_VERSION) { av2_ptr_SDL_IMAGE_MINOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IMAGE_PATCHLEVEL = dlsym(real_sdl, "SDL_IMAGE_PATCHLEVEL");
    if (!av2_ptr_SDL_IMAGE_PATCHLEVEL) { av2_ptr_SDL_IMAGE_PATCHLEVEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IMAGE_VERSION = dlsym(real_sdl, "SDL_IMAGE_VERSION");
    if (!av2_ptr_SDL_IMAGE_VERSION) { av2_ptr_SDL_IMAGE_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_AUDIO = dlsym(real_sdl, "SDL_INIT_AUDIO");
    if (!av2_ptr_SDL_INIT_AUDIO) { av2_ptr_SDL_INIT_AUDIO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_EVENTS = dlsym(real_sdl, "SDL_INIT_EVENTS");
    if (!av2_ptr_SDL_INIT_EVENTS) { av2_ptr_SDL_INIT_EVENTS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_EVERYTHING = dlsym(real_sdl, "SDL_INIT_EVERYTHING");
    if (!av2_ptr_SDL_INIT_EVERYTHING) { av2_ptr_SDL_INIT_EVERYTHING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_GAMECONTROLLER = dlsym(real_sdl, "SDL_INIT_GAMECONTROLLER");
    if (!av2_ptr_SDL_INIT_GAMECONTROLLER) { av2_ptr_SDL_INIT_GAMECONTROLLER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_HAPTIC = dlsym(real_sdl, "SDL_INIT_HAPTIC");
    if (!av2_ptr_SDL_INIT_HAPTIC) { av2_ptr_SDL_INIT_HAPTIC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_JOYSTICK = dlsym(real_sdl, "SDL_INIT_JOYSTICK");
    if (!av2_ptr_SDL_INIT_JOYSTICK) { av2_ptr_SDL_INIT_JOYSTICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_NOPARACHUTE = dlsym(real_sdl, "SDL_INIT_NOPARACHUTE");
    if (!av2_ptr_SDL_INIT_NOPARACHUTE) { av2_ptr_SDL_INIT_NOPARACHUTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_SENSOR = dlsym(real_sdl, "SDL_INIT_SENSOR");
    if (!av2_ptr_SDL_INIT_SENSOR) { av2_ptr_SDL_INIT_SENSOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_TIMER = dlsym(real_sdl, "SDL_INIT_TIMER");
    if (!av2_ptr_SDL_INIT_TIMER) { av2_ptr_SDL_INIT_TIMER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_INIT_VIDEO = dlsym(real_sdl, "SDL_INIT_VIDEO");
    if (!av2_ptr_SDL_INIT_VIDEO) { av2_ptr_SDL_INIT_VIDEO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IPHONE_MAX_GFORCE = dlsym(real_sdl, "SDL_IPHONE_MAX_GFORCE");
    if (!av2_ptr_SDL_IPHONE_MAX_GFORCE) { av2_ptr_SDL_IPHONE_MAX_GFORCE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ISPIXELFORMAT_ALPHA = dlsym(real_sdl, "SDL_ISPIXELFORMAT_ALPHA");
    if (!av2_ptr_SDL_ISPIXELFORMAT_ALPHA) { av2_ptr_SDL_ISPIXELFORMAT_ALPHA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ISPIXELFORMAT_ARRAY = dlsym(real_sdl, "SDL_ISPIXELFORMAT_ARRAY");
    if (!av2_ptr_SDL_ISPIXELFORMAT_ARRAY) { av2_ptr_SDL_ISPIXELFORMAT_ARRAY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ISPIXELFORMAT_FOURCC = dlsym(real_sdl, "SDL_ISPIXELFORMAT_FOURCC");
    if (!av2_ptr_SDL_ISPIXELFORMAT_FOURCC) { av2_ptr_SDL_ISPIXELFORMAT_FOURCC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ISPIXELFORMAT_INDEXED = dlsym(real_sdl, "SDL_ISPIXELFORMAT_INDEXED");
    if (!av2_ptr_SDL_ISPIXELFORMAT_INDEXED) { av2_ptr_SDL_ISPIXELFORMAT_INDEXED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ISPIXELFORMAT_PACKED = dlsym(real_sdl, "SDL_ISPIXELFORMAT_PACKED");
    if (!av2_ptr_SDL_ISPIXELFORMAT_PACKED) { av2_ptr_SDL_ISPIXELFORMAT_PACKED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Init = dlsym(real_sdl, "SDL_Init");
    if (!av2_ptr_SDL_Init) { av2_ptr_SDL_Init = (void *)av2_stub; missing++; }
    av2_ptr_SDL_InitSubSystem = dlsym(real_sdl, "SDL_InitSubSystem");
    if (!av2_ptr_SDL_InitSubSystem) { av2_ptr_SDL_InitSubSystem = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IntersectRect = dlsym(real_sdl, "SDL_IntersectRect");
    if (!av2_ptr_SDL_IntersectRect) { av2_ptr_SDL_IntersectRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IntersectRectAndLine = dlsym(real_sdl, "SDL_IntersectRectAndLine");
    if (!av2_ptr_SDL_IntersectRectAndLine) { av2_ptr_SDL_IntersectRectAndLine = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsAndroidTV = dlsym(real_sdl, "SDL_IsAndroidTV");
    if (!av2_ptr_SDL_IsAndroidTV) { av2_ptr_SDL_IsAndroidTV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsChromebook = dlsym(real_sdl, "SDL_IsChromebook");
    if (!av2_ptr_SDL_IsChromebook) { av2_ptr_SDL_IsChromebook = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsDeXMode = dlsym(real_sdl, "SDL_IsDeXMode");
    if (!av2_ptr_SDL_IsDeXMode) { av2_ptr_SDL_IsDeXMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsGameController = dlsym(real_sdl, "SDL_IsGameController");
    if (!av2_ptr_SDL_IsGameController) { av2_ptr_SDL_IsGameController = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsScreenKeyboardShown = dlsym(real_sdl, "SDL_IsScreenKeyboardShown");
    if (!av2_ptr_SDL_IsScreenKeyboardShown) { av2_ptr_SDL_IsScreenKeyboardShown = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsScreenSaverEnabled = dlsym(real_sdl, "SDL_IsScreenSaverEnabled");
    if (!av2_ptr_SDL_IsScreenSaverEnabled) { av2_ptr_SDL_IsScreenSaverEnabled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsTablet = dlsym(real_sdl, "SDL_IsTablet");
    if (!av2_ptr_SDL_IsTablet) { av2_ptr_SDL_IsTablet = (void *)av2_stub; missing++; }
    av2_ptr_SDL_IsTextInputActive = dlsym(real_sdl, "SDL_IsTextInputActive");
    if (!av2_ptr_SDL_IsTextInputActive) { av2_ptr_SDL_IsTextInputActive = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYAXISMOTION = dlsym(real_sdl, "SDL_JOYAXISMOTION");
    if (!av2_ptr_SDL_JOYAXISMOTION) { av2_ptr_SDL_JOYAXISMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYBALLMOTION = dlsym(real_sdl, "SDL_JOYBALLMOTION");
    if (!av2_ptr_SDL_JOYBALLMOTION) { av2_ptr_SDL_JOYBALLMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYBUTTONDOWN = dlsym(real_sdl, "SDL_JOYBUTTONDOWN");
    if (!av2_ptr_SDL_JOYBUTTONDOWN) { av2_ptr_SDL_JOYBUTTONDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYBUTTONUP = dlsym(real_sdl, "SDL_JOYBUTTONUP");
    if (!av2_ptr_SDL_JOYBUTTONUP) { av2_ptr_SDL_JOYBUTTONUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYDEVICEADDED = dlsym(real_sdl, "SDL_JOYDEVICEADDED");
    if (!av2_ptr_SDL_JOYDEVICEADDED) { av2_ptr_SDL_JOYDEVICEADDED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYDEVICEREMOVED = dlsym(real_sdl, "SDL_JOYDEVICEREMOVED");
    if (!av2_ptr_SDL_JOYDEVICEREMOVED) { av2_ptr_SDL_JOYDEVICEREMOVED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYHATMOTION = dlsym(real_sdl, "SDL_JOYHATMOTION");
    if (!av2_ptr_SDL_JOYHATMOTION) { av2_ptr_SDL_JOYHATMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_EMPTY = dlsym(real_sdl, "SDL_JOYSTICK_POWER_EMPTY");
    if (!av2_ptr_SDL_JOYSTICK_POWER_EMPTY) { av2_ptr_SDL_JOYSTICK_POWER_EMPTY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_FULL = dlsym(real_sdl, "SDL_JOYSTICK_POWER_FULL");
    if (!av2_ptr_SDL_JOYSTICK_POWER_FULL) { av2_ptr_SDL_JOYSTICK_POWER_FULL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_LOW = dlsym(real_sdl, "SDL_JOYSTICK_POWER_LOW");
    if (!av2_ptr_SDL_JOYSTICK_POWER_LOW) { av2_ptr_SDL_JOYSTICK_POWER_LOW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_MAX = dlsym(real_sdl, "SDL_JOYSTICK_POWER_MAX");
    if (!av2_ptr_SDL_JOYSTICK_POWER_MAX) { av2_ptr_SDL_JOYSTICK_POWER_MAX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_MEDIUM = dlsym(real_sdl, "SDL_JOYSTICK_POWER_MEDIUM");
    if (!av2_ptr_SDL_JOYSTICK_POWER_MEDIUM) { av2_ptr_SDL_JOYSTICK_POWER_MEDIUM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN = dlsym(real_sdl, "SDL_JOYSTICK_POWER_UNKNOWN");
    if (!av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN) { av2_ptr_SDL_JOYSTICK_POWER_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_POWER_WIRED = dlsym(real_sdl, "SDL_JOYSTICK_POWER_WIRED");
    if (!av2_ptr_SDL_JOYSTICK_POWER_WIRED) { av2_ptr_SDL_JOYSTICK_POWER_WIRED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_ARCADE_PAD");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD) { av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_PAD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_ARCADE_STICK");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK) { av2_ptr_SDL_JOYSTICK_TYPE_ARCADE_STICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_DANCE_PAD");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD) { av2_ptr_SDL_JOYSTICK_TYPE_DANCE_PAD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_DRUM_KIT");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT) { av2_ptr_SDL_JOYSTICK_TYPE_DRUM_KIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_FLIGHT_STICK");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK) { av2_ptr_SDL_JOYSTICK_TYPE_FLIGHT_STICK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_GAMECONTROLLER");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER) { av2_ptr_SDL_JOYSTICK_TYPE_GAMECONTROLLER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_GUITAR = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_GUITAR");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_GUITAR) { av2_ptr_SDL_JOYSTICK_TYPE_GUITAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_UNKNOWN");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN) { av2_ptr_SDL_JOYSTICK_TYPE_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JOYSTICK_TYPE_WHEEL = dlsym(real_sdl, "SDL_JOYSTICK_TYPE_WHEEL");
    if (!av2_ptr_SDL_JOYSTICK_TYPE_WHEEL) { av2_ptr_SDL_JOYSTICK_TYPE_WHEEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoyAxisEvent = dlsym(real_sdl, "SDL_JoyAxisEvent");
    if (!av2_ptr_SDL_JoyAxisEvent) { av2_ptr_SDL_JoyAxisEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoyBallEvent = dlsym(real_sdl, "SDL_JoyBallEvent");
    if (!av2_ptr_SDL_JoyBallEvent) { av2_ptr_SDL_JoyBallEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoyButtonEvent = dlsym(real_sdl, "SDL_JoyButtonEvent");
    if (!av2_ptr_SDL_JoyButtonEvent) { av2_ptr_SDL_JoyButtonEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoyDeviceEvent = dlsym(real_sdl, "SDL_JoyDeviceEvent");
    if (!av2_ptr_SDL_JoyDeviceEvent) { av2_ptr_SDL_JoyDeviceEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoyHatEvent = dlsym(real_sdl, "SDL_JoyHatEvent");
    if (!av2_ptr_SDL_JoyHatEvent) { av2_ptr_SDL_JoyHatEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickAttachVirtual = dlsym(real_sdl, "SDL_JoystickAttachVirtual");
    if (!av2_ptr_SDL_JoystickAttachVirtual) { av2_ptr_SDL_JoystickAttachVirtual = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickClose = dlsym(real_sdl, "SDL_JoystickClose");
    if (!av2_ptr_SDL_JoystickClose) { av2_ptr_SDL_JoystickClose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickCurrentPowerLevel = dlsym(real_sdl, "SDL_JoystickCurrentPowerLevel");
    if (!av2_ptr_SDL_JoystickCurrentPowerLevel) { av2_ptr_SDL_JoystickCurrentPowerLevel = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickDetachVirtual = dlsym(real_sdl, "SDL_JoystickDetachVirtual");
    if (!av2_ptr_SDL_JoystickDetachVirtual) { av2_ptr_SDL_JoystickDetachVirtual = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickEventState = dlsym(real_sdl, "SDL_JoystickEventState");
    if (!av2_ptr_SDL_JoystickEventState) { av2_ptr_SDL_JoystickEventState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickFromInstanceID = dlsym(real_sdl, "SDL_JoystickFromInstanceID");
    if (!av2_ptr_SDL_JoystickFromInstanceID) { av2_ptr_SDL_JoystickFromInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickFromPlayerIndex = dlsym(real_sdl, "SDL_JoystickFromPlayerIndex");
    if (!av2_ptr_SDL_JoystickFromPlayerIndex) { av2_ptr_SDL_JoystickFromPlayerIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetAttached = dlsym(real_sdl, "SDL_JoystickGetAttached");
    if (!av2_ptr_SDL_JoystickGetAttached) { av2_ptr_SDL_JoystickGetAttached = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetAxis = dlsym(real_sdl, "SDL_JoystickGetAxis");
    if (!av2_ptr_SDL_JoystickGetAxis) { av2_ptr_SDL_JoystickGetAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetAxisInitialState = dlsym(real_sdl, "SDL_JoystickGetAxisInitialState");
    if (!av2_ptr_SDL_JoystickGetAxisInitialState) { av2_ptr_SDL_JoystickGetAxisInitialState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetBall = dlsym(real_sdl, "SDL_JoystickGetBall");
    if (!av2_ptr_SDL_JoystickGetBall) { av2_ptr_SDL_JoystickGetBall = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetButton = dlsym(real_sdl, "SDL_JoystickGetButton");
    if (!av2_ptr_SDL_JoystickGetButton) { av2_ptr_SDL_JoystickGetButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceGUID = dlsym(real_sdl, "SDL_JoystickGetDeviceGUID");
    if (!av2_ptr_SDL_JoystickGetDeviceGUID) { av2_ptr_SDL_JoystickGetDeviceGUID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceInstanceID = dlsym(real_sdl, "SDL_JoystickGetDeviceInstanceID");
    if (!av2_ptr_SDL_JoystickGetDeviceInstanceID) { av2_ptr_SDL_JoystickGetDeviceInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceProduct = dlsym(real_sdl, "SDL_JoystickGetDeviceProduct");
    if (!av2_ptr_SDL_JoystickGetDeviceProduct) { av2_ptr_SDL_JoystickGetDeviceProduct = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceProductVersion = dlsym(real_sdl, "SDL_JoystickGetDeviceProductVersion");
    if (!av2_ptr_SDL_JoystickGetDeviceProductVersion) { av2_ptr_SDL_JoystickGetDeviceProductVersion = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceType = dlsym(real_sdl, "SDL_JoystickGetDeviceType");
    if (!av2_ptr_SDL_JoystickGetDeviceType) { av2_ptr_SDL_JoystickGetDeviceType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetDeviceVendor = dlsym(real_sdl, "SDL_JoystickGetDeviceVendor");
    if (!av2_ptr_SDL_JoystickGetDeviceVendor) { av2_ptr_SDL_JoystickGetDeviceVendor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetGUID = dlsym(real_sdl, "SDL_JoystickGetGUID");
    if (!av2_ptr_SDL_JoystickGetGUID) { av2_ptr_SDL_JoystickGetGUID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetGUIDFromString = dlsym(real_sdl, "SDL_JoystickGetGUIDFromString");
    if (!av2_ptr_SDL_JoystickGetGUIDFromString) { av2_ptr_SDL_JoystickGetGUIDFromString = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetGUIDString = dlsym(real_sdl, "SDL_JoystickGetGUIDString");
    if (!av2_ptr_SDL_JoystickGetGUIDString) { av2_ptr_SDL_JoystickGetGUIDString = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetHat = dlsym(real_sdl, "SDL_JoystickGetHat");
    if (!av2_ptr_SDL_JoystickGetHat) { av2_ptr_SDL_JoystickGetHat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetProduct = dlsym(real_sdl, "SDL_JoystickGetProduct");
    if (!av2_ptr_SDL_JoystickGetProduct) { av2_ptr_SDL_JoystickGetProduct = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetProductVersion = dlsym(real_sdl, "SDL_JoystickGetProductVersion");
    if (!av2_ptr_SDL_JoystickGetProductVersion) { av2_ptr_SDL_JoystickGetProductVersion = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetSerial = dlsym(real_sdl, "SDL_JoystickGetSerial");
    if (!av2_ptr_SDL_JoystickGetSerial) { av2_ptr_SDL_JoystickGetSerial = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetType = dlsym(real_sdl, "SDL_JoystickGetType");
    if (!av2_ptr_SDL_JoystickGetType) { av2_ptr_SDL_JoystickGetType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickGetVendor = dlsym(real_sdl, "SDL_JoystickGetVendor");
    if (!av2_ptr_SDL_JoystickGetVendor) { av2_ptr_SDL_JoystickGetVendor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickHasLED = dlsym(real_sdl, "SDL_JoystickHasLED");
    if (!av2_ptr_SDL_JoystickHasLED) { av2_ptr_SDL_JoystickHasLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickHasRumble = dlsym(real_sdl, "SDL_JoystickHasRumble");
    if (!av2_ptr_SDL_JoystickHasRumble) { av2_ptr_SDL_JoystickHasRumble = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickHasRumbleTriggers = dlsym(real_sdl, "SDL_JoystickHasRumbleTriggers");
    if (!av2_ptr_SDL_JoystickHasRumbleTriggers) { av2_ptr_SDL_JoystickHasRumbleTriggers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickInstanceID = dlsym(real_sdl, "SDL_JoystickInstanceID");
    if (!av2_ptr_SDL_JoystickInstanceID) { av2_ptr_SDL_JoystickInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickIsHaptic = dlsym(real_sdl, "SDL_JoystickIsHaptic");
    if (!av2_ptr_SDL_JoystickIsHaptic) { av2_ptr_SDL_JoystickIsHaptic = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickIsVirtual = dlsym(real_sdl, "SDL_JoystickIsVirtual");
    if (!av2_ptr_SDL_JoystickIsVirtual) { av2_ptr_SDL_JoystickIsVirtual = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickName = dlsym(real_sdl, "SDL_JoystickName");
    if (!av2_ptr_SDL_JoystickName) { av2_ptr_SDL_JoystickName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickNameForIndex = dlsym(real_sdl, "SDL_JoystickNameForIndex");
    if (!av2_ptr_SDL_JoystickNameForIndex) { av2_ptr_SDL_JoystickNameForIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickNumAxes = dlsym(real_sdl, "SDL_JoystickNumAxes");
    if (!av2_ptr_SDL_JoystickNumAxes) { av2_ptr_SDL_JoystickNumAxes = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickNumBalls = dlsym(real_sdl, "SDL_JoystickNumBalls");
    if (!av2_ptr_SDL_JoystickNumBalls) { av2_ptr_SDL_JoystickNumBalls = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickNumButtons = dlsym(real_sdl, "SDL_JoystickNumButtons");
    if (!av2_ptr_SDL_JoystickNumButtons) { av2_ptr_SDL_JoystickNumButtons = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickNumHats = dlsym(real_sdl, "SDL_JoystickNumHats");
    if (!av2_ptr_SDL_JoystickNumHats) { av2_ptr_SDL_JoystickNumHats = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickOpen = dlsym(real_sdl, "SDL_JoystickOpen");
    if (!av2_ptr_SDL_JoystickOpen) { av2_ptr_SDL_JoystickOpen = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickPowerLevel = dlsym(real_sdl, "SDL_JoystickPowerLevel");
    if (!av2_ptr_SDL_JoystickPowerLevel) { av2_ptr_SDL_JoystickPowerLevel = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickRumble = dlsym(real_sdl, "SDL_JoystickRumble");
    if (!av2_ptr_SDL_JoystickRumble) { av2_ptr_SDL_JoystickRumble = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickRumbleTriggers = dlsym(real_sdl, "SDL_JoystickRumbleTriggers");
    if (!av2_ptr_SDL_JoystickRumbleTriggers) { av2_ptr_SDL_JoystickRumbleTriggers = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSendEffect = dlsym(real_sdl, "SDL_JoystickSendEffect");
    if (!av2_ptr_SDL_JoystickSendEffect) { av2_ptr_SDL_JoystickSendEffect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSetLED = dlsym(real_sdl, "SDL_JoystickSetLED");
    if (!av2_ptr_SDL_JoystickSetLED) { av2_ptr_SDL_JoystickSetLED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSetPlayerIndex = dlsym(real_sdl, "SDL_JoystickSetPlayerIndex");
    if (!av2_ptr_SDL_JoystickSetPlayerIndex) { av2_ptr_SDL_JoystickSetPlayerIndex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSetVirtualAxis = dlsym(real_sdl, "SDL_JoystickSetVirtualAxis");
    if (!av2_ptr_SDL_JoystickSetVirtualAxis) { av2_ptr_SDL_JoystickSetVirtualAxis = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSetVirtualButton = dlsym(real_sdl, "SDL_JoystickSetVirtualButton");
    if (!av2_ptr_SDL_JoystickSetVirtualButton) { av2_ptr_SDL_JoystickSetVirtualButton = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickSetVirtualHat = dlsym(real_sdl, "SDL_JoystickSetVirtualHat");
    if (!av2_ptr_SDL_JoystickSetVirtualHat) { av2_ptr_SDL_JoystickSetVirtualHat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickType = dlsym(real_sdl, "SDL_JoystickType");
    if (!av2_ptr_SDL_JoystickType) { av2_ptr_SDL_JoystickType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_JoystickUpdate = dlsym(real_sdl, "SDL_JoystickUpdate");
    if (!av2_ptr_SDL_JoystickUpdate) { av2_ptr_SDL_JoystickUpdate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_KEYDOWN = dlsym(real_sdl, "SDL_KEYDOWN");
    if (!av2_ptr_SDL_KEYDOWN) { av2_ptr_SDL_KEYDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_KEYMAPCHANGED = dlsym(real_sdl, "SDL_KEYMAPCHANGED");
    if (!av2_ptr_SDL_KEYMAPCHANGED) { av2_ptr_SDL_KEYMAPCHANGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_KEYUP = dlsym(real_sdl, "SDL_KEYUP");
    if (!av2_ptr_SDL_KEYUP) { av2_ptr_SDL_KEYUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_KeyboardEvent = dlsym(real_sdl, "SDL_KeyboardEvent");
    if (!av2_ptr_SDL_KeyboardEvent) { av2_ptr_SDL_KeyboardEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Keycode = dlsym(real_sdl, "SDL_Keycode");
    if (!av2_ptr_SDL_Keycode) { av2_ptr_SDL_Keycode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Keymod = dlsym(real_sdl, "SDL_Keymod");
    if (!av2_ptr_SDL_Keymod) { av2_ptr_SDL_Keymod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Keysym = dlsym(real_sdl, "SDL_Keysym");
    if (!av2_ptr_SDL_Keysym) { av2_ptr_SDL_Keysym = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LASTEVENT = dlsym(real_sdl, "SDL_LASTEVENT");
    if (!av2_ptr_SDL_LASTEVENT) { av2_ptr_SDL_LASTEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOCALECHANGED = dlsym(real_sdl, "SDL_LOCALECHANGED");
    if (!av2_ptr_SDL_LOCALECHANGED) { av2_ptr_SDL_LOCALECHANGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_APPLICATION = dlsym(real_sdl, "SDL_LOG_CATEGORY_APPLICATION");
    if (!av2_ptr_SDL_LOG_CATEGORY_APPLICATION) { av2_ptr_SDL_LOG_CATEGORY_APPLICATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_ASSERT = dlsym(real_sdl, "SDL_LOG_CATEGORY_ASSERT");
    if (!av2_ptr_SDL_LOG_CATEGORY_ASSERT) { av2_ptr_SDL_LOG_CATEGORY_ASSERT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_AUDIO = dlsym(real_sdl, "SDL_LOG_CATEGORY_AUDIO");
    if (!av2_ptr_SDL_LOG_CATEGORY_AUDIO) { av2_ptr_SDL_LOG_CATEGORY_AUDIO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_CUSTOM = dlsym(real_sdl, "SDL_LOG_CATEGORY_CUSTOM");
    if (!av2_ptr_SDL_LOG_CATEGORY_CUSTOM) { av2_ptr_SDL_LOG_CATEGORY_CUSTOM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_ERROR = dlsym(real_sdl, "SDL_LOG_CATEGORY_ERROR");
    if (!av2_ptr_SDL_LOG_CATEGORY_ERROR) { av2_ptr_SDL_LOG_CATEGORY_ERROR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_INPUT = dlsym(real_sdl, "SDL_LOG_CATEGORY_INPUT");
    if (!av2_ptr_SDL_LOG_CATEGORY_INPUT) { av2_ptr_SDL_LOG_CATEGORY_INPUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RENDER = dlsym(real_sdl, "SDL_LOG_CATEGORY_RENDER");
    if (!av2_ptr_SDL_LOG_CATEGORY_RENDER) { av2_ptr_SDL_LOG_CATEGORY_RENDER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED1 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED1");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED1) { av2_ptr_SDL_LOG_CATEGORY_RESERVED1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED10 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED10");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED10) { av2_ptr_SDL_LOG_CATEGORY_RESERVED10 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED2 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED2");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED2) { av2_ptr_SDL_LOG_CATEGORY_RESERVED2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED3 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED3");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED3) { av2_ptr_SDL_LOG_CATEGORY_RESERVED3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED4 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED4");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED4) { av2_ptr_SDL_LOG_CATEGORY_RESERVED4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED5 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED5");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED5) { av2_ptr_SDL_LOG_CATEGORY_RESERVED5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED6 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED6");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED6) { av2_ptr_SDL_LOG_CATEGORY_RESERVED6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED7 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED7");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED7) { av2_ptr_SDL_LOG_CATEGORY_RESERVED7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED8 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED8");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED8) { av2_ptr_SDL_LOG_CATEGORY_RESERVED8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_RESERVED9 = dlsym(real_sdl, "SDL_LOG_CATEGORY_RESERVED9");
    if (!av2_ptr_SDL_LOG_CATEGORY_RESERVED9) { av2_ptr_SDL_LOG_CATEGORY_RESERVED9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_SYSTEM = dlsym(real_sdl, "SDL_LOG_CATEGORY_SYSTEM");
    if (!av2_ptr_SDL_LOG_CATEGORY_SYSTEM) { av2_ptr_SDL_LOG_CATEGORY_SYSTEM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_TEST = dlsym(real_sdl, "SDL_LOG_CATEGORY_TEST");
    if (!av2_ptr_SDL_LOG_CATEGORY_TEST) { av2_ptr_SDL_LOG_CATEGORY_TEST = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_CATEGORY_VIDEO = dlsym(real_sdl, "SDL_LOG_CATEGORY_VIDEO");
    if (!av2_ptr_SDL_LOG_CATEGORY_VIDEO) { av2_ptr_SDL_LOG_CATEGORY_VIDEO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_CRITICAL = dlsym(real_sdl, "SDL_LOG_PRIORITY_CRITICAL");
    if (!av2_ptr_SDL_LOG_PRIORITY_CRITICAL) { av2_ptr_SDL_LOG_PRIORITY_CRITICAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_DEBUG = dlsym(real_sdl, "SDL_LOG_PRIORITY_DEBUG");
    if (!av2_ptr_SDL_LOG_PRIORITY_DEBUG) { av2_ptr_SDL_LOG_PRIORITY_DEBUG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_ERROR = dlsym(real_sdl, "SDL_LOG_PRIORITY_ERROR");
    if (!av2_ptr_SDL_LOG_PRIORITY_ERROR) { av2_ptr_SDL_LOG_PRIORITY_ERROR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_INFO = dlsym(real_sdl, "SDL_LOG_PRIORITY_INFO");
    if (!av2_ptr_SDL_LOG_PRIORITY_INFO) { av2_ptr_SDL_LOG_PRIORITY_INFO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_VERBOSE = dlsym(real_sdl, "SDL_LOG_PRIORITY_VERBOSE");
    if (!av2_ptr_SDL_LOG_PRIORITY_VERBOSE) { av2_ptr_SDL_LOG_PRIORITY_VERBOSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LOG_PRIORITY_WARN = dlsym(real_sdl, "SDL_LOG_PRIORITY_WARN");
    if (!av2_ptr_SDL_LOG_PRIORITY_WARN) { av2_ptr_SDL_LOG_PRIORITY_WARN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LoadBMP = dlsym(real_sdl, "SDL_LoadBMP");
    if (!av2_ptr_SDL_LoadBMP) { av2_ptr_SDL_LoadBMP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LoadBMP_RW = dlsym(real_sdl, "SDL_LoadBMP_RW");
    if (!av2_ptr_SDL_LoadBMP_RW) { av2_ptr_SDL_LoadBMP_RW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LoadFile = dlsym(real_sdl, "SDL_LoadFile");
    if (!av2_ptr_SDL_LoadFile) { av2_ptr_SDL_LoadFile = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LoadWAV = dlsym(real_sdl, "SDL_LoadWAV");
    if (!av2_ptr_SDL_LoadWAV) { av2_ptr_SDL_LoadWAV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LoadWAV_RW = dlsym(real_sdl, "SDL_LoadWAV_RW");
    if (!av2_ptr_SDL_LoadWAV_RW) { av2_ptr_SDL_LoadWAV_RW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Locale = dlsym(real_sdl, "SDL_Locale");
    if (!av2_ptr_SDL_Locale) { av2_ptr_SDL_Locale = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockAudio = dlsym(real_sdl, "SDL_LockAudio");
    if (!av2_ptr_SDL_LockAudio) { av2_ptr_SDL_LockAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockAudioDevice = dlsym(real_sdl, "SDL_LockAudioDevice");
    if (!av2_ptr_SDL_LockAudioDevice) { av2_ptr_SDL_LockAudioDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockJoysticks = dlsym(real_sdl, "SDL_LockJoysticks");
    if (!av2_ptr_SDL_LockJoysticks) { av2_ptr_SDL_LockJoysticks = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockSensors = dlsym(real_sdl, "SDL_LockSensors");
    if (!av2_ptr_SDL_LockSensors) { av2_ptr_SDL_LockSensors = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockSurface = dlsym(real_sdl, "SDL_LockSurface");
    if (!av2_ptr_SDL_LockSurface) { av2_ptr_SDL_LockSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockTexture = dlsym(real_sdl, "SDL_LockTexture");
    if (!av2_ptr_SDL_LockTexture) { av2_ptr_SDL_LockTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LockTextureToSurface = dlsym(real_sdl, "SDL_LockTextureToSurface");
    if (!av2_ptr_SDL_LockTextureToSurface) { av2_ptr_SDL_LockTextureToSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Log = dlsym(real_sdl, "SDL_Log");
    if (!av2_ptr_SDL_Log) { av2_ptr_SDL_Log = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogCategory = dlsym(real_sdl, "SDL_LogCategory");
    if (!av2_ptr_SDL_LogCategory) { av2_ptr_SDL_LogCategory = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogCritical = dlsym(real_sdl, "SDL_LogCritical");
    if (!av2_ptr_SDL_LogCritical) { av2_ptr_SDL_LogCritical = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogDebug = dlsym(real_sdl, "SDL_LogDebug");
    if (!av2_ptr_SDL_LogDebug) { av2_ptr_SDL_LogDebug = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogError = dlsym(real_sdl, "SDL_LogError");
    if (!av2_ptr_SDL_LogError) { av2_ptr_SDL_LogError = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogGetOutputFunction = dlsym(real_sdl, "SDL_LogGetOutputFunction");
    if (!av2_ptr_SDL_LogGetOutputFunction) { av2_ptr_SDL_LogGetOutputFunction = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogGetPriority = dlsym(real_sdl, "SDL_LogGetPriority");
    if (!av2_ptr_SDL_LogGetPriority) { av2_ptr_SDL_LogGetPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogInfo = dlsym(real_sdl, "SDL_LogInfo");
    if (!av2_ptr_SDL_LogInfo) { av2_ptr_SDL_LogInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogMessage = dlsym(real_sdl, "SDL_LogMessage");
    if (!av2_ptr_SDL_LogMessage) { av2_ptr_SDL_LogMessage = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogMessageV = dlsym(real_sdl, "SDL_LogMessageV");
    if (!av2_ptr_SDL_LogMessageV) { av2_ptr_SDL_LogMessageV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogOutputFunction = dlsym(real_sdl, "SDL_LogOutputFunction");
    if (!av2_ptr_SDL_LogOutputFunction) { av2_ptr_SDL_LogOutputFunction = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogPriority = dlsym(real_sdl, "SDL_LogPriority");
    if (!av2_ptr_SDL_LogPriority) { av2_ptr_SDL_LogPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogResetPriorities = dlsym(real_sdl, "SDL_LogResetPriorities");
    if (!av2_ptr_SDL_LogResetPriorities) { av2_ptr_SDL_LogResetPriorities = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogSetAllPriority = dlsym(real_sdl, "SDL_LogSetAllPriority");
    if (!av2_ptr_SDL_LogSetAllPriority) { av2_ptr_SDL_LogSetAllPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogSetOutputFunction = dlsym(real_sdl, "SDL_LogSetOutputFunction");
    if (!av2_ptr_SDL_LogSetOutputFunction) { av2_ptr_SDL_LogSetOutputFunction = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogSetPriority = dlsym(real_sdl, "SDL_LogSetPriority");
    if (!av2_ptr_SDL_LogSetPriority) { av2_ptr_SDL_LogSetPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogVerbose = dlsym(real_sdl, "SDL_LogVerbose");
    if (!av2_ptr_SDL_LogVerbose) { av2_ptr_SDL_LogVerbose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LogWarn = dlsym(real_sdl, "SDL_LogWarn");
    if (!av2_ptr_SDL_LogWarn) { av2_ptr_SDL_LogWarn = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LowerBlit = dlsym(real_sdl, "SDL_LowerBlit");
    if (!av2_ptr_SDL_LowerBlit) { av2_ptr_SDL_LowerBlit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_LowerBlitScaled = dlsym(real_sdl, "SDL_LowerBlitScaled");
    if (!av2_ptr_SDL_LowerBlitScaled) { av2_ptr_SDL_LowerBlitScaled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MAJOR_VERSION = dlsym(real_sdl, "SDL_MAJOR_VERSION");
    if (!av2_ptr_SDL_MAJOR_VERSION) { av2_ptr_SDL_MAJOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT = dlsym(real_sdl, "SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT");
    if (!av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT) { av2_ptr_SDL_MESSAGEBOX_BUTTON_ESCAPEKEY_DEFAULT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT = dlsym(real_sdl, "SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT");
    if (!av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT) { av2_ptr_SDL_MESSAGEBOX_BUTTON_RETURNKEY_DEFAULT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_BACKGROUND");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND) { av2_ptr_SDL_MESSAGEBOX_COLOR_BACKGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND) { av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BACKGROUND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_BUTTON_BORDER");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER) { av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_BORDER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED) { av2_ptr_SDL_MESSAGEBOX_COLOR_BUTTON_SELECTED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_MAX = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_MAX");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_MAX) { av2_ptr_SDL_MESSAGEBOX_COLOR_MAX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT = dlsym(real_sdl, "SDL_MESSAGEBOX_COLOR_TEXT");
    if (!av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT) { av2_ptr_SDL_MESSAGEBOX_COLOR_TEXT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_ERROR = dlsym(real_sdl, "SDL_MESSAGEBOX_ERROR");
    if (!av2_ptr_SDL_MESSAGEBOX_ERROR) { av2_ptr_SDL_MESSAGEBOX_ERROR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_INFORMATION = dlsym(real_sdl, "SDL_MESSAGEBOX_INFORMATION");
    if (!av2_ptr_SDL_MESSAGEBOX_INFORMATION) { av2_ptr_SDL_MESSAGEBOX_INFORMATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MESSAGEBOX_WARNING = dlsym(real_sdl, "SDL_MESSAGEBOX_WARNING");
    if (!av2_ptr_SDL_MESSAGEBOX_WARNING) { av2_ptr_SDL_MESSAGEBOX_WARNING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MINOR_VERSION = dlsym(real_sdl, "SDL_MINOR_VERSION");
    if (!av2_ptr_SDL_MINOR_VERSION) { av2_ptr_SDL_MINOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MIXER_MAJOR_VERSION = dlsym(real_sdl, "SDL_MIXER_MAJOR_VERSION");
    if (!av2_ptr_SDL_MIXER_MAJOR_VERSION) { av2_ptr_SDL_MIXER_MAJOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MIXER_MINOR_VERSION = dlsym(real_sdl, "SDL_MIXER_MINOR_VERSION");
    if (!av2_ptr_SDL_MIXER_MINOR_VERSION) { av2_ptr_SDL_MIXER_MINOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MIXER_PATCHLEVEL = dlsym(real_sdl, "SDL_MIXER_PATCHLEVEL");
    if (!av2_ptr_SDL_MIXER_PATCHLEVEL) { av2_ptr_SDL_MIXER_PATCHLEVEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MIXER_VERSION = dlsym(real_sdl, "SDL_MIXER_VERSION");
    if (!av2_ptr_SDL_MIXER_VERSION) { av2_ptr_SDL_MIXER_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MIX_MAXVOLUME = dlsym(real_sdl, "SDL_MIX_MAXVOLUME");
    if (!av2_ptr_SDL_MIX_MAXVOLUME) { av2_ptr_SDL_MIX_MAXVOLUME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEBUTTONDOWN = dlsym(real_sdl, "SDL_MOUSEBUTTONDOWN");
    if (!av2_ptr_SDL_MOUSEBUTTONDOWN) { av2_ptr_SDL_MOUSEBUTTONDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEBUTTONUP = dlsym(real_sdl, "SDL_MOUSEBUTTONUP");
    if (!av2_ptr_SDL_MOUSEBUTTONUP) { av2_ptr_SDL_MOUSEBUTTONUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEMOTION = dlsym(real_sdl, "SDL_MOUSEMOTION");
    if (!av2_ptr_SDL_MOUSEMOTION) { av2_ptr_SDL_MOUSEMOTION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEWHEEL = dlsym(real_sdl, "SDL_MOUSEWHEEL");
    if (!av2_ptr_SDL_MOUSEWHEEL) { av2_ptr_SDL_MOUSEWHEEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEWHEEL_FLIPPED = dlsym(real_sdl, "SDL_MOUSEWHEEL_FLIPPED");
    if (!av2_ptr_SDL_MOUSEWHEEL_FLIPPED) { av2_ptr_SDL_MOUSEWHEEL_FLIPPED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MOUSEWHEEL_NORMAL = dlsym(real_sdl, "SDL_MOUSEWHEEL_NORMAL");
    if (!av2_ptr_SDL_MOUSEWHEEL_NORMAL) { av2_ptr_SDL_MOUSEWHEEL_NORMAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MULTIGESTURE = dlsym(real_sdl, "SDL_MULTIGESTURE");
    if (!av2_ptr_SDL_MULTIGESTURE) { av2_ptr_SDL_MULTIGESTURE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MUSTLOCK = dlsym(real_sdl, "SDL_MUSTLOCK");
    if (!av2_ptr_SDL_MUSTLOCK) { av2_ptr_SDL_MUSTLOCK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MapRGB = dlsym(real_sdl, "SDL_MapRGB");
    if (!av2_ptr_SDL_MapRGB) { av2_ptr_SDL_MapRGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MapRGBA = dlsym(real_sdl, "SDL_MapRGBA");
    if (!av2_ptr_SDL_MapRGBA) { av2_ptr_SDL_MapRGBA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MasksToPixelFormatEnum = dlsym(real_sdl, "SDL_MasksToPixelFormatEnum");
    if (!av2_ptr_SDL_MasksToPixelFormatEnum) { av2_ptr_SDL_MasksToPixelFormatEnum = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MaximizeWindow = dlsym(real_sdl, "SDL_MaximizeWindow");
    if (!av2_ptr_SDL_MaximizeWindow) { av2_ptr_SDL_MaximizeWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxButtonData = dlsym(real_sdl, "SDL_MessageBoxButtonData");
    if (!av2_ptr_SDL_MessageBoxButtonData) { av2_ptr_SDL_MessageBoxButtonData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxButtonFlags = dlsym(real_sdl, "SDL_MessageBoxButtonFlags");
    if (!av2_ptr_SDL_MessageBoxButtonFlags) { av2_ptr_SDL_MessageBoxButtonFlags = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxColor = dlsym(real_sdl, "SDL_MessageBoxColor");
    if (!av2_ptr_SDL_MessageBoxColor) { av2_ptr_SDL_MessageBoxColor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxColorScheme = dlsym(real_sdl, "SDL_MessageBoxColorScheme");
    if (!av2_ptr_SDL_MessageBoxColorScheme) { av2_ptr_SDL_MessageBoxColorScheme = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxColorType = dlsym(real_sdl, "SDL_MessageBoxColorType");
    if (!av2_ptr_SDL_MessageBoxColorType) { av2_ptr_SDL_MessageBoxColorType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxData = dlsym(real_sdl, "SDL_MessageBoxData");
    if (!av2_ptr_SDL_MessageBoxData) { av2_ptr_SDL_MessageBoxData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MessageBoxFlags = dlsym(real_sdl, "SDL_MessageBoxFlags");
    if (!av2_ptr_SDL_MessageBoxFlags) { av2_ptr_SDL_MessageBoxFlags = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Metal_CreateView = dlsym(real_sdl, "SDL_Metal_CreateView");
    if (!av2_ptr_SDL_Metal_CreateView) { av2_ptr_SDL_Metal_CreateView = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Metal_DestroyView = dlsym(real_sdl, "SDL_Metal_DestroyView");
    if (!av2_ptr_SDL_Metal_DestroyView) { av2_ptr_SDL_Metal_DestroyView = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Metal_GetDrawableSize = dlsym(real_sdl, "SDL_Metal_GetDrawableSize");
    if (!av2_ptr_SDL_Metal_GetDrawableSize) { av2_ptr_SDL_Metal_GetDrawableSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Metal_GetLayer = dlsym(real_sdl, "SDL_Metal_GetLayer");
    if (!av2_ptr_SDL_Metal_GetLayer) { av2_ptr_SDL_Metal_GetLayer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MinimizeWindow = dlsym(real_sdl, "SDL_MinimizeWindow");
    if (!av2_ptr_SDL_MinimizeWindow) { av2_ptr_SDL_MinimizeWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MixAudio = dlsym(real_sdl, "SDL_MixAudio");
    if (!av2_ptr_SDL_MixAudio) { av2_ptr_SDL_MixAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MixAudioFormat = dlsym(real_sdl, "SDL_MixAudioFormat");
    if (!av2_ptr_SDL_MixAudioFormat) { av2_ptr_SDL_MixAudioFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MouseButtonEvent = dlsym(real_sdl, "SDL_MouseButtonEvent");
    if (!av2_ptr_SDL_MouseButtonEvent) { av2_ptr_SDL_MouseButtonEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MouseIsHaptic = dlsym(real_sdl, "SDL_MouseIsHaptic");
    if (!av2_ptr_SDL_MouseIsHaptic) { av2_ptr_SDL_MouseIsHaptic = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MouseMotionEvent = dlsym(real_sdl, "SDL_MouseMotionEvent");
    if (!av2_ptr_SDL_MouseMotionEvent) { av2_ptr_SDL_MouseMotionEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MouseWheelDirection = dlsym(real_sdl, "SDL_MouseWheelDirection");
    if (!av2_ptr_SDL_MouseWheelDirection) { av2_ptr_SDL_MouseWheelDirection = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MouseWheelEvent = dlsym(real_sdl, "SDL_MouseWheelEvent");
    if (!av2_ptr_SDL_MouseWheelEvent) { av2_ptr_SDL_MouseWheelEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_MultiGestureEvent = dlsym(real_sdl, "SDL_MultiGestureEvent");
    if (!av2_ptr_SDL_MultiGestureEvent) { av2_ptr_SDL_MultiGestureEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NUM_LOG_PRIORITIES = dlsym(real_sdl, "SDL_NUM_LOG_PRIORITIES");
    if (!av2_ptr_SDL_NUM_LOG_PRIORITIES) { av2_ptr_SDL_NUM_LOG_PRIORITIES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NUM_SCANCODES = dlsym(real_sdl, "SDL_NUM_SCANCODES");
    if (!av2_ptr_SDL_NUM_SCANCODES) { av2_ptr_SDL_NUM_SCANCODES = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NUM_SYSTEM_CURSORS = dlsym(real_sdl, "SDL_NUM_SYSTEM_CURSORS");
    if (!av2_ptr_SDL_NUM_SYSTEM_CURSORS) { av2_ptr_SDL_NUM_SYSTEM_CURSORS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NewAudioStream = dlsym(real_sdl, "SDL_NewAudioStream");
    if (!av2_ptr_SDL_NewAudioStream) { av2_ptr_SDL_NewAudioStream = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NumHaptics = dlsym(real_sdl, "SDL_NumHaptics");
    if (!av2_ptr_SDL_NumHaptics) { av2_ptr_SDL_NumHaptics = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NumJoysticks = dlsym(real_sdl, "SDL_NumJoysticks");
    if (!av2_ptr_SDL_NumJoysticks) { av2_ptr_SDL_NumJoysticks = (void *)av2_stub; missing++; }
    av2_ptr_SDL_NumSensors = dlsym(real_sdl, "SDL_NumSensors");
    if (!av2_ptr_SDL_NumSensors) { av2_ptr_SDL_NumSensors = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ORIENTATION_LANDSCAPE = dlsym(real_sdl, "SDL_ORIENTATION_LANDSCAPE");
    if (!av2_ptr_SDL_ORIENTATION_LANDSCAPE) { av2_ptr_SDL_ORIENTATION_LANDSCAPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED = dlsym(real_sdl, "SDL_ORIENTATION_LANDSCAPE_FLIPPED");
    if (!av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED) { av2_ptr_SDL_ORIENTATION_LANDSCAPE_FLIPPED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ORIENTATION_PORTRAIT = dlsym(real_sdl, "SDL_ORIENTATION_PORTRAIT");
    if (!av2_ptr_SDL_ORIENTATION_PORTRAIT) { av2_ptr_SDL_ORIENTATION_PORTRAIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED = dlsym(real_sdl, "SDL_ORIENTATION_PORTRAIT_FLIPPED");
    if (!av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED) { av2_ptr_SDL_ORIENTATION_PORTRAIT_FLIPPED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ORIENTATION_UNKNOWN = dlsym(real_sdl, "SDL_ORIENTATION_UNKNOWN");
    if (!av2_ptr_SDL_ORIENTATION_UNKNOWN) { av2_ptr_SDL_ORIENTATION_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_OpenAudio = dlsym(real_sdl, "SDL_OpenAudio");
    if (!av2_ptr_SDL_OpenAudio) { av2_ptr_SDL_OpenAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_OpenAudioDevice = dlsym(real_sdl, "SDL_OpenAudioDevice");
    if (!av2_ptr_SDL_OpenAudioDevice) { av2_ptr_SDL_OpenAudioDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_OpenURL = dlsym(real_sdl, "SDL_OpenURL");
    if (!av2_ptr_SDL_OpenURL) { av2_ptr_SDL_OpenURL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_1010102 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_1010102");
    if (!av2_ptr_SDL_PACKEDLAYOUT_1010102) { av2_ptr_SDL_PACKEDLAYOUT_1010102 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_1555 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_1555");
    if (!av2_ptr_SDL_PACKEDLAYOUT_1555) { av2_ptr_SDL_PACKEDLAYOUT_1555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_2101010 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_2101010");
    if (!av2_ptr_SDL_PACKEDLAYOUT_2101010) { av2_ptr_SDL_PACKEDLAYOUT_2101010 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_332 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_332");
    if (!av2_ptr_SDL_PACKEDLAYOUT_332) { av2_ptr_SDL_PACKEDLAYOUT_332 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_4444 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_4444");
    if (!av2_ptr_SDL_PACKEDLAYOUT_4444) { av2_ptr_SDL_PACKEDLAYOUT_4444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_5551 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_5551");
    if (!av2_ptr_SDL_PACKEDLAYOUT_5551) { av2_ptr_SDL_PACKEDLAYOUT_5551 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_565 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_565");
    if (!av2_ptr_SDL_PACKEDLAYOUT_565) { av2_ptr_SDL_PACKEDLAYOUT_565 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_8888 = dlsym(real_sdl, "SDL_PACKEDLAYOUT_8888");
    if (!av2_ptr_SDL_PACKEDLAYOUT_8888) { av2_ptr_SDL_PACKEDLAYOUT_8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDLAYOUT_NONE = dlsym(real_sdl, "SDL_PACKEDLAYOUT_NONE");
    if (!av2_ptr_SDL_PACKEDLAYOUT_NONE) { av2_ptr_SDL_PACKEDLAYOUT_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_ABGR = dlsym(real_sdl, "SDL_PACKEDORDER_ABGR");
    if (!av2_ptr_SDL_PACKEDORDER_ABGR) { av2_ptr_SDL_PACKEDORDER_ABGR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_ARGB = dlsym(real_sdl, "SDL_PACKEDORDER_ARGB");
    if (!av2_ptr_SDL_PACKEDORDER_ARGB) { av2_ptr_SDL_PACKEDORDER_ARGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_BGRA = dlsym(real_sdl, "SDL_PACKEDORDER_BGRA");
    if (!av2_ptr_SDL_PACKEDORDER_BGRA) { av2_ptr_SDL_PACKEDORDER_BGRA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_BGRX = dlsym(real_sdl, "SDL_PACKEDORDER_BGRX");
    if (!av2_ptr_SDL_PACKEDORDER_BGRX) { av2_ptr_SDL_PACKEDORDER_BGRX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_NONE = dlsym(real_sdl, "SDL_PACKEDORDER_NONE");
    if (!av2_ptr_SDL_PACKEDORDER_NONE) { av2_ptr_SDL_PACKEDORDER_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_RGBA = dlsym(real_sdl, "SDL_PACKEDORDER_RGBA");
    if (!av2_ptr_SDL_PACKEDORDER_RGBA) { av2_ptr_SDL_PACKEDORDER_RGBA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_RGBX = dlsym(real_sdl, "SDL_PACKEDORDER_RGBX");
    if (!av2_ptr_SDL_PACKEDORDER_RGBX) { av2_ptr_SDL_PACKEDORDER_RGBX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_XBGR = dlsym(real_sdl, "SDL_PACKEDORDER_XBGR");
    if (!av2_ptr_SDL_PACKEDORDER_XBGR) { av2_ptr_SDL_PACKEDORDER_XBGR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PACKEDORDER_XRGB = dlsym(real_sdl, "SDL_PACKEDORDER_XRGB");
    if (!av2_ptr_SDL_PACKEDORDER_XRGB) { av2_ptr_SDL_PACKEDORDER_XRGB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PATCHLEVEL = dlsym(real_sdl, "SDL_PATCHLEVEL");
    if (!av2_ptr_SDL_PATCHLEVEL) { av2_ptr_SDL_PATCHLEVEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PEEKEVENT = dlsym(real_sdl, "SDL_PEEKEVENT");
    if (!av2_ptr_SDL_PEEKEVENT) { av2_ptr_SDL_PEEKEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFLAG = dlsym(real_sdl, "SDL_PIXELFLAG");
    if (!av2_ptr_SDL_PIXELFLAG) { av2_ptr_SDL_PIXELFLAG = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ABGR1555 = dlsym(real_sdl, "SDL_PIXELFORMAT_ABGR1555");
    if (!av2_ptr_SDL_PIXELFORMAT_ABGR1555) { av2_ptr_SDL_PIXELFORMAT_ABGR1555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ABGR4444 = dlsym(real_sdl, "SDL_PIXELFORMAT_ABGR4444");
    if (!av2_ptr_SDL_PIXELFORMAT_ABGR4444) { av2_ptr_SDL_PIXELFORMAT_ABGR4444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ABGR8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_ABGR8888");
    if (!av2_ptr_SDL_PIXELFORMAT_ABGR8888) { av2_ptr_SDL_PIXELFORMAT_ABGR8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ARGB1555 = dlsym(real_sdl, "SDL_PIXELFORMAT_ARGB1555");
    if (!av2_ptr_SDL_PIXELFORMAT_ARGB1555) { av2_ptr_SDL_PIXELFORMAT_ARGB1555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ARGB2101010 = dlsym(real_sdl, "SDL_PIXELFORMAT_ARGB2101010");
    if (!av2_ptr_SDL_PIXELFORMAT_ARGB2101010) { av2_ptr_SDL_PIXELFORMAT_ARGB2101010 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ARGB4444 = dlsym(real_sdl, "SDL_PIXELFORMAT_ARGB4444");
    if (!av2_ptr_SDL_PIXELFORMAT_ARGB4444) { av2_ptr_SDL_PIXELFORMAT_ARGB4444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_ARGB8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_ARGB8888");
    if (!av2_ptr_SDL_PIXELFORMAT_ARGB8888) { av2_ptr_SDL_PIXELFORMAT_ARGB8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGR24 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGR24");
    if (!av2_ptr_SDL_PIXELFORMAT_BGR24) { av2_ptr_SDL_PIXELFORMAT_BGR24 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGR444 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGR444");
    if (!av2_ptr_SDL_PIXELFORMAT_BGR444) { av2_ptr_SDL_PIXELFORMAT_BGR444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGR555 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGR555");
    if (!av2_ptr_SDL_PIXELFORMAT_BGR555) { av2_ptr_SDL_PIXELFORMAT_BGR555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGR565 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGR565");
    if (!av2_ptr_SDL_PIXELFORMAT_BGR565) { av2_ptr_SDL_PIXELFORMAT_BGR565 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGR888 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGR888");
    if (!av2_ptr_SDL_PIXELFORMAT_BGR888) { av2_ptr_SDL_PIXELFORMAT_BGR888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGRA4444 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGRA4444");
    if (!av2_ptr_SDL_PIXELFORMAT_BGRA4444) { av2_ptr_SDL_PIXELFORMAT_BGRA4444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGRA5551 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGRA5551");
    if (!av2_ptr_SDL_PIXELFORMAT_BGRA5551) { av2_ptr_SDL_PIXELFORMAT_BGRA5551 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGRA8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGRA8888");
    if (!av2_ptr_SDL_PIXELFORMAT_BGRA8888) { av2_ptr_SDL_PIXELFORMAT_BGRA8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_BGRX8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_BGRX8888");
    if (!av2_ptr_SDL_PIXELFORMAT_BGRX8888) { av2_ptr_SDL_PIXELFORMAT_BGRX8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_INDEX1LSB = dlsym(real_sdl, "SDL_PIXELFORMAT_INDEX1LSB");
    if (!av2_ptr_SDL_PIXELFORMAT_INDEX1LSB) { av2_ptr_SDL_PIXELFORMAT_INDEX1LSB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_INDEX1MSB = dlsym(real_sdl, "SDL_PIXELFORMAT_INDEX1MSB");
    if (!av2_ptr_SDL_PIXELFORMAT_INDEX1MSB) { av2_ptr_SDL_PIXELFORMAT_INDEX1MSB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_INDEX4LSB = dlsym(real_sdl, "SDL_PIXELFORMAT_INDEX4LSB");
    if (!av2_ptr_SDL_PIXELFORMAT_INDEX4LSB) { av2_ptr_SDL_PIXELFORMAT_INDEX4LSB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_INDEX4MSB = dlsym(real_sdl, "SDL_PIXELFORMAT_INDEX4MSB");
    if (!av2_ptr_SDL_PIXELFORMAT_INDEX4MSB) { av2_ptr_SDL_PIXELFORMAT_INDEX4MSB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_INDEX8 = dlsym(real_sdl, "SDL_PIXELFORMAT_INDEX8");
    if (!av2_ptr_SDL_PIXELFORMAT_INDEX8) { av2_ptr_SDL_PIXELFORMAT_INDEX8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_IYUV = dlsym(real_sdl, "SDL_PIXELFORMAT_IYUV");
    if (!av2_ptr_SDL_PIXELFORMAT_IYUV) { av2_ptr_SDL_PIXELFORMAT_IYUV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB24 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB24");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB24) { av2_ptr_SDL_PIXELFORMAT_RGB24 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB332 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB332");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB332) { av2_ptr_SDL_PIXELFORMAT_RGB332 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB444 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB444");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB444) { av2_ptr_SDL_PIXELFORMAT_RGB444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB555 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB555");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB555) { av2_ptr_SDL_PIXELFORMAT_RGB555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB565 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB565");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB565) { av2_ptr_SDL_PIXELFORMAT_RGB565 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGB888 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGB888");
    if (!av2_ptr_SDL_PIXELFORMAT_RGB888) { av2_ptr_SDL_PIXELFORMAT_RGB888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGBA4444 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGBA4444");
    if (!av2_ptr_SDL_PIXELFORMAT_RGBA4444) { av2_ptr_SDL_PIXELFORMAT_RGBA4444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGBA5551 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGBA5551");
    if (!av2_ptr_SDL_PIXELFORMAT_RGBA5551) { av2_ptr_SDL_PIXELFORMAT_RGBA5551 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGBA8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGBA8888");
    if (!av2_ptr_SDL_PIXELFORMAT_RGBA8888) { av2_ptr_SDL_PIXELFORMAT_RGBA8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_RGBX8888 = dlsym(real_sdl, "SDL_PIXELFORMAT_RGBX8888");
    if (!av2_ptr_SDL_PIXELFORMAT_RGBX8888) { av2_ptr_SDL_PIXELFORMAT_RGBX8888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_UNKNOWN = dlsym(real_sdl, "SDL_PIXELFORMAT_UNKNOWN");
    if (!av2_ptr_SDL_PIXELFORMAT_UNKNOWN) { av2_ptr_SDL_PIXELFORMAT_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_UYVY = dlsym(real_sdl, "SDL_PIXELFORMAT_UYVY");
    if (!av2_ptr_SDL_PIXELFORMAT_UYVY) { av2_ptr_SDL_PIXELFORMAT_UYVY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XBGR1555 = dlsym(real_sdl, "SDL_PIXELFORMAT_XBGR1555");
    if (!av2_ptr_SDL_PIXELFORMAT_XBGR1555) { av2_ptr_SDL_PIXELFORMAT_XBGR1555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XBGR444 = dlsym(real_sdl, "SDL_PIXELFORMAT_XBGR444");
    if (!av2_ptr_SDL_PIXELFORMAT_XBGR444) { av2_ptr_SDL_PIXELFORMAT_XBGR444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XBGR888 = dlsym(real_sdl, "SDL_PIXELFORMAT_XBGR888");
    if (!av2_ptr_SDL_PIXELFORMAT_XBGR888) { av2_ptr_SDL_PIXELFORMAT_XBGR888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XRGB1555 = dlsym(real_sdl, "SDL_PIXELFORMAT_XRGB1555");
    if (!av2_ptr_SDL_PIXELFORMAT_XRGB1555) { av2_ptr_SDL_PIXELFORMAT_XRGB1555 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XRGB444 = dlsym(real_sdl, "SDL_PIXELFORMAT_XRGB444");
    if (!av2_ptr_SDL_PIXELFORMAT_XRGB444) { av2_ptr_SDL_PIXELFORMAT_XRGB444 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_XRGB888 = dlsym(real_sdl, "SDL_PIXELFORMAT_XRGB888");
    if (!av2_ptr_SDL_PIXELFORMAT_XRGB888) { av2_ptr_SDL_PIXELFORMAT_XRGB888 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_YUY2 = dlsym(real_sdl, "SDL_PIXELFORMAT_YUY2");
    if (!av2_ptr_SDL_PIXELFORMAT_YUY2) { av2_ptr_SDL_PIXELFORMAT_YUY2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_YV12 = dlsym(real_sdl, "SDL_PIXELFORMAT_YV12");
    if (!av2_ptr_SDL_PIXELFORMAT_YV12) { av2_ptr_SDL_PIXELFORMAT_YV12 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELFORMAT_YVYU = dlsym(real_sdl, "SDL_PIXELFORMAT_YVYU");
    if (!av2_ptr_SDL_PIXELFORMAT_YVYU) { av2_ptr_SDL_PIXELFORMAT_YVYU = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELLAYOUT = dlsym(real_sdl, "SDL_PIXELLAYOUT");
    if (!av2_ptr_SDL_PIXELLAYOUT) { av2_ptr_SDL_PIXELLAYOUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELORDER = dlsym(real_sdl, "SDL_PIXELORDER");
    if (!av2_ptr_SDL_PIXELORDER) { av2_ptr_SDL_PIXELORDER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE = dlsym(real_sdl, "SDL_PIXELTYPE");
    if (!av2_ptr_SDL_PIXELTYPE) { av2_ptr_SDL_PIXELTYPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_ARRAYF16 = dlsym(real_sdl, "SDL_PIXELTYPE_ARRAYF16");
    if (!av2_ptr_SDL_PIXELTYPE_ARRAYF16) { av2_ptr_SDL_PIXELTYPE_ARRAYF16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_ARRAYF32 = dlsym(real_sdl, "SDL_PIXELTYPE_ARRAYF32");
    if (!av2_ptr_SDL_PIXELTYPE_ARRAYF32) { av2_ptr_SDL_PIXELTYPE_ARRAYF32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_ARRAYU16 = dlsym(real_sdl, "SDL_PIXELTYPE_ARRAYU16");
    if (!av2_ptr_SDL_PIXELTYPE_ARRAYU16) { av2_ptr_SDL_PIXELTYPE_ARRAYU16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_ARRAYU32 = dlsym(real_sdl, "SDL_PIXELTYPE_ARRAYU32");
    if (!av2_ptr_SDL_PIXELTYPE_ARRAYU32) { av2_ptr_SDL_PIXELTYPE_ARRAYU32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_ARRAYU8 = dlsym(real_sdl, "SDL_PIXELTYPE_ARRAYU8");
    if (!av2_ptr_SDL_PIXELTYPE_ARRAYU8) { av2_ptr_SDL_PIXELTYPE_ARRAYU8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_INDEX1 = dlsym(real_sdl, "SDL_PIXELTYPE_INDEX1");
    if (!av2_ptr_SDL_PIXELTYPE_INDEX1) { av2_ptr_SDL_PIXELTYPE_INDEX1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_INDEX4 = dlsym(real_sdl, "SDL_PIXELTYPE_INDEX4");
    if (!av2_ptr_SDL_PIXELTYPE_INDEX4) { av2_ptr_SDL_PIXELTYPE_INDEX4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_INDEX8 = dlsym(real_sdl, "SDL_PIXELTYPE_INDEX8");
    if (!av2_ptr_SDL_PIXELTYPE_INDEX8) { av2_ptr_SDL_PIXELTYPE_INDEX8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_PACKED16 = dlsym(real_sdl, "SDL_PIXELTYPE_PACKED16");
    if (!av2_ptr_SDL_PIXELTYPE_PACKED16) { av2_ptr_SDL_PIXELTYPE_PACKED16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_PACKED32 = dlsym(real_sdl, "SDL_PIXELTYPE_PACKED32");
    if (!av2_ptr_SDL_PIXELTYPE_PACKED32) { av2_ptr_SDL_PIXELTYPE_PACKED32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_PACKED8 = dlsym(real_sdl, "SDL_PIXELTYPE_PACKED8");
    if (!av2_ptr_SDL_PIXELTYPE_PACKED8) { av2_ptr_SDL_PIXELTYPE_PACKED8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PIXELTYPE_UNKNOWN = dlsym(real_sdl, "SDL_PIXELTYPE_UNKNOWN");
    if (!av2_ptr_SDL_PIXELTYPE_UNKNOWN) { av2_ptr_SDL_PIXELTYPE_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POLLSENTINEL = dlsym(real_sdl, "SDL_POLLSENTINEL");
    if (!av2_ptr_SDL_POLLSENTINEL) { av2_ptr_SDL_POLLSENTINEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POWERSTATE_CHARGED = dlsym(real_sdl, "SDL_POWERSTATE_CHARGED");
    if (!av2_ptr_SDL_POWERSTATE_CHARGED) { av2_ptr_SDL_POWERSTATE_CHARGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POWERSTATE_CHARGING = dlsym(real_sdl, "SDL_POWERSTATE_CHARGING");
    if (!av2_ptr_SDL_POWERSTATE_CHARGING) { av2_ptr_SDL_POWERSTATE_CHARGING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POWERSTATE_NO_BATTERY = dlsym(real_sdl, "SDL_POWERSTATE_NO_BATTERY");
    if (!av2_ptr_SDL_POWERSTATE_NO_BATTERY) { av2_ptr_SDL_POWERSTATE_NO_BATTERY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POWERSTATE_ON_BATTERY = dlsym(real_sdl, "SDL_POWERSTATE_ON_BATTERY");
    if (!av2_ptr_SDL_POWERSTATE_ON_BATTERY) { av2_ptr_SDL_POWERSTATE_ON_BATTERY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_POWERSTATE_UNKNOWN = dlsym(real_sdl, "SDL_POWERSTATE_UNKNOWN");
    if (!av2_ptr_SDL_POWERSTATE_UNKNOWN) { av2_ptr_SDL_POWERSTATE_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PREALLOC = dlsym(real_sdl, "SDL_PREALLOC");
    if (!av2_ptr_SDL_PREALLOC) { av2_ptr_SDL_PREALLOC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PRESSED = dlsym(real_sdl, "SDL_PRESSED");
    if (!av2_ptr_SDL_PRESSED) { av2_ptr_SDL_PRESSED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PackedLayout = dlsym(real_sdl, "SDL_PackedLayout");
    if (!av2_ptr_SDL_PackedLayout) { av2_ptr_SDL_PackedLayout = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PackedOrder = dlsym(real_sdl, "SDL_PackedOrder");
    if (!av2_ptr_SDL_PackedOrder) { av2_ptr_SDL_PackedOrder = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Palette = dlsym(real_sdl, "SDL_Palette");
    if (!av2_ptr_SDL_Palette) { av2_ptr_SDL_Palette = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PauseAudio = dlsym(real_sdl, "SDL_PauseAudio");
    if (!av2_ptr_SDL_PauseAudio) { av2_ptr_SDL_PauseAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PauseAudioDevice = dlsym(real_sdl, "SDL_PauseAudioDevice");
    if (!av2_ptr_SDL_PauseAudioDevice) { av2_ptr_SDL_PauseAudioDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PeepEvents = dlsym(real_sdl, "SDL_PeepEvents");
    if (!av2_ptr_SDL_PeepEvents) { av2_ptr_SDL_PeepEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PixelFormat = dlsym(real_sdl, "SDL_PixelFormat");
    if (!av2_ptr_SDL_PixelFormat) { av2_ptr_SDL_PixelFormat = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PixelFormatEnumToMasks = dlsym(real_sdl, "SDL_PixelFormatEnumToMasks");
    if (!av2_ptr_SDL_PixelFormatEnumToMasks) { av2_ptr_SDL_PixelFormatEnumToMasks = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PixelType = dlsym(real_sdl, "SDL_PixelType");
    if (!av2_ptr_SDL_PixelType) { av2_ptr_SDL_PixelType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Point = dlsym(real_sdl, "SDL_Point");
    if (!av2_ptr_SDL_Point) { av2_ptr_SDL_Point = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PointInRect = dlsym(real_sdl, "SDL_PointInRect");
    if (!av2_ptr_SDL_PointInRect) { av2_ptr_SDL_PointInRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PollEvent = dlsym(real_sdl, "SDL_PollEvent");
    if (!av2_ptr_SDL_PollEvent) { av2_ptr_SDL_PollEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PowerState = dlsym(real_sdl, "SDL_PowerState");
    if (!av2_ptr_SDL_PowerState) { av2_ptr_SDL_PowerState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PremultiplyAlpha = dlsym(real_sdl, "SDL_PremultiplyAlpha");
    if (!av2_ptr_SDL_PremultiplyAlpha) { av2_ptr_SDL_PremultiplyAlpha = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PumpEvents = dlsym(real_sdl, "SDL_PumpEvents");
    if (!av2_ptr_SDL_PumpEvents) { av2_ptr_SDL_PumpEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_PushEvent = dlsym(real_sdl, "SDL_PushEvent");
    if (!av2_ptr_SDL_PushEvent) { av2_ptr_SDL_PushEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QUERY = dlsym(real_sdl, "SDL_QUERY");
    if (!av2_ptr_SDL_QUERY) { av2_ptr_SDL_QUERY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QUIT = dlsym(real_sdl, "SDL_QUIT");
    if (!av2_ptr_SDL_QUIT) { av2_ptr_SDL_QUIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QueryTexture = dlsym(real_sdl, "SDL_QueryTexture");
    if (!av2_ptr_SDL_QueryTexture) { av2_ptr_SDL_QueryTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QueueAudio = dlsym(real_sdl, "SDL_QueueAudio");
    if (!av2_ptr_SDL_QueueAudio) { av2_ptr_SDL_QueueAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Quit = dlsym(real_sdl, "SDL_Quit");
    if (!av2_ptr_SDL_Quit) { av2_ptr_SDL_Quit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QuitEvent = dlsym(real_sdl, "SDL_QuitEvent");
    if (!av2_ptr_SDL_QuitEvent) { av2_ptr_SDL_QuitEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_QuitSubSystem = dlsym(real_sdl, "SDL_QuitSubSystem");
    if (!av2_ptr_SDL_QuitSubSystem) { av2_ptr_SDL_QuitSubSystem = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RELEASED = dlsym(real_sdl, "SDL_RELEASED");
    if (!av2_ptr_SDL_RELEASED) { av2_ptr_SDL_RELEASED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDERER_ACCELERATED = dlsym(real_sdl, "SDL_RENDERER_ACCELERATED");
    if (!av2_ptr_SDL_RENDERER_ACCELERATED) { av2_ptr_SDL_RENDERER_ACCELERATED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDERER_PRESENTVSYNC = dlsym(real_sdl, "SDL_RENDERER_PRESENTVSYNC");
    if (!av2_ptr_SDL_RENDERER_PRESENTVSYNC) { av2_ptr_SDL_RENDERER_PRESENTVSYNC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDERER_SOFTWARE = dlsym(real_sdl, "SDL_RENDERER_SOFTWARE");
    if (!av2_ptr_SDL_RENDERER_SOFTWARE) { av2_ptr_SDL_RENDERER_SOFTWARE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDERER_TARGETTEXTURE = dlsym(real_sdl, "SDL_RENDERER_TARGETTEXTURE");
    if (!av2_ptr_SDL_RENDERER_TARGETTEXTURE) { av2_ptr_SDL_RENDERER_TARGETTEXTURE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDER_DEVICE_RESET = dlsym(real_sdl, "SDL_RENDER_DEVICE_RESET");
    if (!av2_ptr_SDL_RENDER_DEVICE_RESET) { av2_ptr_SDL_RENDER_DEVICE_RESET = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RENDER_TARGETS_RESET = dlsym(real_sdl, "SDL_RENDER_TARGETS_RESET");
    if (!av2_ptr_SDL_RENDER_TARGETS_RESET) { av2_ptr_SDL_RENDER_TARGETS_RESET = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RLEACCEL = dlsym(real_sdl, "SDL_RLEACCEL");
    if (!av2_ptr_SDL_RLEACCEL) { av2_ptr_SDL_RLEACCEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWFromConstMem = dlsym(real_sdl, "SDL_RWFromConstMem");
    if (!av2_ptr_SDL_RWFromConstMem) { av2_ptr_SDL_RWFromConstMem = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWFromFP = dlsym(real_sdl, "SDL_RWFromFP");
    if (!av2_ptr_SDL_RWFromFP) { av2_ptr_SDL_RWFromFP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWFromFile = dlsym(real_sdl, "SDL_RWFromFile");
    if (!av2_ptr_SDL_RWFromFile) { av2_ptr_SDL_RWFromFile = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWFromMem = dlsym(real_sdl, "SDL_RWFromMem");
    if (!av2_ptr_SDL_RWFromMem) { av2_ptr_SDL_RWFromMem = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_JNIFILE = dlsym(real_sdl, "SDL_RWOPS_JNIFILE");
    if (!av2_ptr_SDL_RWOPS_JNIFILE) { av2_ptr_SDL_RWOPS_JNIFILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_MEMORY = dlsym(real_sdl, "SDL_RWOPS_MEMORY");
    if (!av2_ptr_SDL_RWOPS_MEMORY) { av2_ptr_SDL_RWOPS_MEMORY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_MEMORY_RO = dlsym(real_sdl, "SDL_RWOPS_MEMORY_RO");
    if (!av2_ptr_SDL_RWOPS_MEMORY_RO) { av2_ptr_SDL_RWOPS_MEMORY_RO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_STDFILE = dlsym(real_sdl, "SDL_RWOPS_STDFILE");
    if (!av2_ptr_SDL_RWOPS_STDFILE) { av2_ptr_SDL_RWOPS_STDFILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_UNKNOWN = dlsym(real_sdl, "SDL_RWOPS_UNKNOWN");
    if (!av2_ptr_SDL_RWOPS_UNKNOWN) { av2_ptr_SDL_RWOPS_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWOPS_WINFILE = dlsym(real_sdl, "SDL_RWOPS_WINFILE");
    if (!av2_ptr_SDL_RWOPS_WINFILE) { av2_ptr_SDL_RWOPS_WINFILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWclose = dlsym(real_sdl, "SDL_RWclose");
    if (!av2_ptr_SDL_RWclose) { av2_ptr_SDL_RWclose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWops = dlsym(real_sdl, "SDL_RWops");
    if (!av2_ptr_SDL_RWops) { av2_ptr_SDL_RWops = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWread = dlsym(real_sdl, "SDL_RWread");
    if (!av2_ptr_SDL_RWread) { av2_ptr_SDL_RWread = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWseek = dlsym(real_sdl, "SDL_RWseek");
    if (!av2_ptr_SDL_RWseek) { av2_ptr_SDL_RWseek = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWsize = dlsym(real_sdl, "SDL_RWsize");
    if (!av2_ptr_SDL_RWsize) { av2_ptr_SDL_RWsize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWtell = dlsym(real_sdl, "SDL_RWtell");
    if (!av2_ptr_SDL_RWtell) { av2_ptr_SDL_RWtell = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RWwrite = dlsym(real_sdl, "SDL_RWwrite");
    if (!av2_ptr_SDL_RWwrite) { av2_ptr_SDL_RWwrite = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RaiseWindow = dlsym(real_sdl, "SDL_RaiseWindow");
    if (!av2_ptr_SDL_RaiseWindow) { av2_ptr_SDL_RaiseWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadBE16 = dlsym(real_sdl, "SDL_ReadBE16");
    if (!av2_ptr_SDL_ReadBE16) { av2_ptr_SDL_ReadBE16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadBE32 = dlsym(real_sdl, "SDL_ReadBE32");
    if (!av2_ptr_SDL_ReadBE32) { av2_ptr_SDL_ReadBE32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadBE64 = dlsym(real_sdl, "SDL_ReadBE64");
    if (!av2_ptr_SDL_ReadBE64) { av2_ptr_SDL_ReadBE64 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadLE16 = dlsym(real_sdl, "SDL_ReadLE16");
    if (!av2_ptr_SDL_ReadLE16) { av2_ptr_SDL_ReadLE16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadLE32 = dlsym(real_sdl, "SDL_ReadLE32");
    if (!av2_ptr_SDL_ReadLE32) { av2_ptr_SDL_ReadLE32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadLE64 = dlsym(real_sdl, "SDL_ReadLE64");
    if (!av2_ptr_SDL_ReadLE64) { av2_ptr_SDL_ReadLE64 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ReadU8 = dlsym(real_sdl, "SDL_ReadU8");
    if (!av2_ptr_SDL_ReadU8) { av2_ptr_SDL_ReadU8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Rect = dlsym(real_sdl, "SDL_Rect");
    if (!av2_ptr_SDL_Rect) { av2_ptr_SDL_Rect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RectEmpty = dlsym(real_sdl, "SDL_RectEmpty");
    if (!av2_ptr_SDL_RectEmpty) { av2_ptr_SDL_RectEmpty = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RectEquals = dlsym(real_sdl, "SDL_RectEquals");
    if (!av2_ptr_SDL_RectEquals) { av2_ptr_SDL_RectEquals = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RegisterEvents = dlsym(real_sdl, "SDL_RegisterEvents");
    if (!av2_ptr_SDL_RegisterEvents) { av2_ptr_SDL_RegisterEvents = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RemoveTimer = dlsym(real_sdl, "SDL_RemoveTimer");
    if (!av2_ptr_SDL_RemoveTimer) { av2_ptr_SDL_RemoveTimer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderClear = dlsym(real_sdl, "SDL_RenderClear");
    if (!av2_ptr_SDL_RenderClear) { av2_ptr_SDL_RenderClear = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderCopy = dlsym(real_sdl, "SDL_RenderCopy");
    if (!av2_ptr_SDL_RenderCopy) { av2_ptr_SDL_RenderCopy = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderCopyEx = dlsym(real_sdl, "SDL_RenderCopyEx");
    if (!av2_ptr_SDL_RenderCopyEx) { av2_ptr_SDL_RenderCopyEx = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderCopyExF = dlsym(real_sdl, "SDL_RenderCopyExF");
    if (!av2_ptr_SDL_RenderCopyExF) { av2_ptr_SDL_RenderCopyExF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderCopyF = dlsym(real_sdl, "SDL_RenderCopyF");
    if (!av2_ptr_SDL_RenderCopyF) { av2_ptr_SDL_RenderCopyF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawLine = dlsym(real_sdl, "SDL_RenderDrawLine");
    if (!av2_ptr_SDL_RenderDrawLine) { av2_ptr_SDL_RenderDrawLine = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawLineF = dlsym(real_sdl, "SDL_RenderDrawLineF");
    if (!av2_ptr_SDL_RenderDrawLineF) { av2_ptr_SDL_RenderDrawLineF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawLines = dlsym(real_sdl, "SDL_RenderDrawLines");
    if (!av2_ptr_SDL_RenderDrawLines) { av2_ptr_SDL_RenderDrawLines = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawLinesF = dlsym(real_sdl, "SDL_RenderDrawLinesF");
    if (!av2_ptr_SDL_RenderDrawLinesF) { av2_ptr_SDL_RenderDrawLinesF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawPoint = dlsym(real_sdl, "SDL_RenderDrawPoint");
    if (!av2_ptr_SDL_RenderDrawPoint) { av2_ptr_SDL_RenderDrawPoint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawPointF = dlsym(real_sdl, "SDL_RenderDrawPointF");
    if (!av2_ptr_SDL_RenderDrawPointF) { av2_ptr_SDL_RenderDrawPointF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawPoints = dlsym(real_sdl, "SDL_RenderDrawPoints");
    if (!av2_ptr_SDL_RenderDrawPoints) { av2_ptr_SDL_RenderDrawPoints = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawPointsF = dlsym(real_sdl, "SDL_RenderDrawPointsF");
    if (!av2_ptr_SDL_RenderDrawPointsF) { av2_ptr_SDL_RenderDrawPointsF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawRect = dlsym(real_sdl, "SDL_RenderDrawRect");
    if (!av2_ptr_SDL_RenderDrawRect) { av2_ptr_SDL_RenderDrawRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawRectF = dlsym(real_sdl, "SDL_RenderDrawRectF");
    if (!av2_ptr_SDL_RenderDrawRectF) { av2_ptr_SDL_RenderDrawRectF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawRects = dlsym(real_sdl, "SDL_RenderDrawRects");
    if (!av2_ptr_SDL_RenderDrawRects) { av2_ptr_SDL_RenderDrawRects = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderDrawRectsF = dlsym(real_sdl, "SDL_RenderDrawRectsF");
    if (!av2_ptr_SDL_RenderDrawRectsF) { av2_ptr_SDL_RenderDrawRectsF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderFillRect = dlsym(real_sdl, "SDL_RenderFillRect");
    if (!av2_ptr_SDL_RenderFillRect) { av2_ptr_SDL_RenderFillRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderFillRectF = dlsym(real_sdl, "SDL_RenderFillRectF");
    if (!av2_ptr_SDL_RenderFillRectF) { av2_ptr_SDL_RenderFillRectF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderFillRects = dlsym(real_sdl, "SDL_RenderFillRects");
    if (!av2_ptr_SDL_RenderFillRects) { av2_ptr_SDL_RenderFillRects = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderFillRectsF = dlsym(real_sdl, "SDL_RenderFillRectsF");
    if (!av2_ptr_SDL_RenderFillRectsF) { av2_ptr_SDL_RenderFillRectsF = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderFlush = dlsym(real_sdl, "SDL_RenderFlush");
    if (!av2_ptr_SDL_RenderFlush) { av2_ptr_SDL_RenderFlush = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGeometry = dlsym(real_sdl, "SDL_RenderGeometry");
    if (!av2_ptr_SDL_RenderGeometry) { av2_ptr_SDL_RenderGeometry = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGeometryRaw = dlsym(real_sdl, "SDL_RenderGeometryRaw");
    if (!av2_ptr_SDL_RenderGeometryRaw) { av2_ptr_SDL_RenderGeometryRaw = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetClipRect = dlsym(real_sdl, "SDL_RenderGetClipRect");
    if (!av2_ptr_SDL_RenderGetClipRect) { av2_ptr_SDL_RenderGetClipRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetD3D11Device = dlsym(real_sdl, "SDL_RenderGetD3D11Device");
    if (!av2_ptr_SDL_RenderGetD3D11Device) { av2_ptr_SDL_RenderGetD3D11Device = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetD3D9Device = dlsym(real_sdl, "SDL_RenderGetD3D9Device");
    if (!av2_ptr_SDL_RenderGetD3D9Device) { av2_ptr_SDL_RenderGetD3D9Device = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetLogicalSize = dlsym(real_sdl, "SDL_RenderGetLogicalSize");
    if (!av2_ptr_SDL_RenderGetLogicalSize) { av2_ptr_SDL_RenderGetLogicalSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetMetalCommandEncoder = dlsym(real_sdl, "SDL_RenderGetMetalCommandEncoder");
    if (!av2_ptr_SDL_RenderGetMetalCommandEncoder) { av2_ptr_SDL_RenderGetMetalCommandEncoder = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetMetalLayer = dlsym(real_sdl, "SDL_RenderGetMetalLayer");
    if (!av2_ptr_SDL_RenderGetMetalLayer) { av2_ptr_SDL_RenderGetMetalLayer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetScale = dlsym(real_sdl, "SDL_RenderGetScale");
    if (!av2_ptr_SDL_RenderGetScale) { av2_ptr_SDL_RenderGetScale = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderGetViewport = dlsym(real_sdl, "SDL_RenderGetViewport");
    if (!av2_ptr_SDL_RenderGetViewport) { av2_ptr_SDL_RenderGetViewport = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderIsClipEnabled = dlsym(real_sdl, "SDL_RenderIsClipEnabled");
    if (!av2_ptr_SDL_RenderIsClipEnabled) { av2_ptr_SDL_RenderIsClipEnabled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderLogicalToWindow = dlsym(real_sdl, "SDL_RenderLogicalToWindow");
    if (!av2_ptr_SDL_RenderLogicalToWindow) { av2_ptr_SDL_RenderLogicalToWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderPresent = dlsym(real_sdl, "SDL_RenderPresent");
    if (!av2_ptr_SDL_RenderPresent) { av2_ptr_SDL_RenderPresent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderReadPixels = dlsym(real_sdl, "SDL_RenderReadPixels");
    if (!av2_ptr_SDL_RenderReadPixels) { av2_ptr_SDL_RenderReadPixels = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetClipRect = dlsym(real_sdl, "SDL_RenderSetClipRect");
    if (!av2_ptr_SDL_RenderSetClipRect) { av2_ptr_SDL_RenderSetClipRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetIntegerScale = dlsym(real_sdl, "SDL_RenderSetIntegerScale");
    if (!av2_ptr_SDL_RenderSetIntegerScale) { av2_ptr_SDL_RenderSetIntegerScale = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetLogicalSize = dlsym(real_sdl, "SDL_RenderSetLogicalSize");
    if (!av2_ptr_SDL_RenderSetLogicalSize) { av2_ptr_SDL_RenderSetLogicalSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetScale = dlsym(real_sdl, "SDL_RenderSetScale");
    if (!av2_ptr_SDL_RenderSetScale) { av2_ptr_SDL_RenderSetScale = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetVSync = dlsym(real_sdl, "SDL_RenderSetVSync");
    if (!av2_ptr_SDL_RenderSetVSync) { av2_ptr_SDL_RenderSetVSync = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderSetViewport = dlsym(real_sdl, "SDL_RenderSetViewport");
    if (!av2_ptr_SDL_RenderSetViewport) { av2_ptr_SDL_RenderSetViewport = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderTargetSupported = dlsym(real_sdl, "SDL_RenderTargetSupported");
    if (!av2_ptr_SDL_RenderTargetSupported) { av2_ptr_SDL_RenderTargetSupported = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RenderWindowToLogical = dlsym(real_sdl, "SDL_RenderWindowToLogical");
    if (!av2_ptr_SDL_RenderWindowToLogical) { av2_ptr_SDL_RenderWindowToLogical = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RendererFlags = dlsym(real_sdl, "SDL_RendererFlags");
    if (!av2_ptr_SDL_RendererFlags) { av2_ptr_SDL_RendererFlags = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RendererFlip = dlsym(real_sdl, "SDL_RendererFlip");
    if (!av2_ptr_SDL_RendererFlip) { av2_ptr_SDL_RendererFlip = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RendererInfo = dlsym(real_sdl, "SDL_RendererInfo");
    if (!av2_ptr_SDL_RendererInfo) { av2_ptr_SDL_RendererInfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_RestoreWindow = dlsym(real_sdl, "SDL_RestoreWindow");
    if (!av2_ptr_SDL_RestoreWindow) { av2_ptr_SDL_RestoreWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_0 = dlsym(real_sdl, "SDL_SCANCODE_0");
    if (!av2_ptr_SDL_SCANCODE_0) { av2_ptr_SDL_SCANCODE_0 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_1 = dlsym(real_sdl, "SDL_SCANCODE_1");
    if (!av2_ptr_SDL_SCANCODE_1) { av2_ptr_SDL_SCANCODE_1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_2 = dlsym(real_sdl, "SDL_SCANCODE_2");
    if (!av2_ptr_SDL_SCANCODE_2) { av2_ptr_SDL_SCANCODE_2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_3 = dlsym(real_sdl, "SDL_SCANCODE_3");
    if (!av2_ptr_SDL_SCANCODE_3) { av2_ptr_SDL_SCANCODE_3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_4 = dlsym(real_sdl, "SDL_SCANCODE_4");
    if (!av2_ptr_SDL_SCANCODE_4) { av2_ptr_SDL_SCANCODE_4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_5 = dlsym(real_sdl, "SDL_SCANCODE_5");
    if (!av2_ptr_SDL_SCANCODE_5) { av2_ptr_SDL_SCANCODE_5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_6 = dlsym(real_sdl, "SDL_SCANCODE_6");
    if (!av2_ptr_SDL_SCANCODE_6) { av2_ptr_SDL_SCANCODE_6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_7 = dlsym(real_sdl, "SDL_SCANCODE_7");
    if (!av2_ptr_SDL_SCANCODE_7) { av2_ptr_SDL_SCANCODE_7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_8 = dlsym(real_sdl, "SDL_SCANCODE_8");
    if (!av2_ptr_SDL_SCANCODE_8) { av2_ptr_SDL_SCANCODE_8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_9 = dlsym(real_sdl, "SDL_SCANCODE_9");
    if (!av2_ptr_SDL_SCANCODE_9) { av2_ptr_SDL_SCANCODE_9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_A = dlsym(real_sdl, "SDL_SCANCODE_A");
    if (!av2_ptr_SDL_SCANCODE_A) { av2_ptr_SDL_SCANCODE_A = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_BACK = dlsym(real_sdl, "SDL_SCANCODE_AC_BACK");
    if (!av2_ptr_SDL_SCANCODE_AC_BACK) { av2_ptr_SDL_SCANCODE_AC_BACK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_BOOKMARKS = dlsym(real_sdl, "SDL_SCANCODE_AC_BOOKMARKS");
    if (!av2_ptr_SDL_SCANCODE_AC_BOOKMARKS) { av2_ptr_SDL_SCANCODE_AC_BOOKMARKS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_FORWARD = dlsym(real_sdl, "SDL_SCANCODE_AC_FORWARD");
    if (!av2_ptr_SDL_SCANCODE_AC_FORWARD) { av2_ptr_SDL_SCANCODE_AC_FORWARD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_HOME = dlsym(real_sdl, "SDL_SCANCODE_AC_HOME");
    if (!av2_ptr_SDL_SCANCODE_AC_HOME) { av2_ptr_SDL_SCANCODE_AC_HOME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_REFRESH = dlsym(real_sdl, "SDL_SCANCODE_AC_REFRESH");
    if (!av2_ptr_SDL_SCANCODE_AC_REFRESH) { av2_ptr_SDL_SCANCODE_AC_REFRESH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_SEARCH = dlsym(real_sdl, "SDL_SCANCODE_AC_SEARCH");
    if (!av2_ptr_SDL_SCANCODE_AC_SEARCH) { av2_ptr_SDL_SCANCODE_AC_SEARCH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AC_STOP = dlsym(real_sdl, "SDL_SCANCODE_AC_STOP");
    if (!av2_ptr_SDL_SCANCODE_AC_STOP) { av2_ptr_SDL_SCANCODE_AC_STOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AGAIN = dlsym(real_sdl, "SDL_SCANCODE_AGAIN");
    if (!av2_ptr_SDL_SCANCODE_AGAIN) { av2_ptr_SDL_SCANCODE_AGAIN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_ALTERASE = dlsym(real_sdl, "SDL_SCANCODE_ALTERASE");
    if (!av2_ptr_SDL_SCANCODE_ALTERASE) { av2_ptr_SDL_SCANCODE_ALTERASE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_APOSTROPHE = dlsym(real_sdl, "SDL_SCANCODE_APOSTROPHE");
    if (!av2_ptr_SDL_SCANCODE_APOSTROPHE) { av2_ptr_SDL_SCANCODE_APOSTROPHE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_APP1 = dlsym(real_sdl, "SDL_SCANCODE_APP1");
    if (!av2_ptr_SDL_SCANCODE_APP1) { av2_ptr_SDL_SCANCODE_APP1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_APP2 = dlsym(real_sdl, "SDL_SCANCODE_APP2");
    if (!av2_ptr_SDL_SCANCODE_APP2) { av2_ptr_SDL_SCANCODE_APP2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_APPLICATION = dlsym(real_sdl, "SDL_SCANCODE_APPLICATION");
    if (!av2_ptr_SDL_SCANCODE_APPLICATION) { av2_ptr_SDL_SCANCODE_APPLICATION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD = dlsym(real_sdl, "SDL_SCANCODE_AUDIOFASTFORWARD");
    if (!av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD) { av2_ptr_SDL_SCANCODE_AUDIOFASTFORWARD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOMUTE = dlsym(real_sdl, "SDL_SCANCODE_AUDIOMUTE");
    if (!av2_ptr_SDL_SCANCODE_AUDIOMUTE) { av2_ptr_SDL_SCANCODE_AUDIOMUTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIONEXT = dlsym(real_sdl, "SDL_SCANCODE_AUDIONEXT");
    if (!av2_ptr_SDL_SCANCODE_AUDIONEXT) { av2_ptr_SDL_SCANCODE_AUDIONEXT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOPLAY = dlsym(real_sdl, "SDL_SCANCODE_AUDIOPLAY");
    if (!av2_ptr_SDL_SCANCODE_AUDIOPLAY) { av2_ptr_SDL_SCANCODE_AUDIOPLAY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOPREV = dlsym(real_sdl, "SDL_SCANCODE_AUDIOPREV");
    if (!av2_ptr_SDL_SCANCODE_AUDIOPREV) { av2_ptr_SDL_SCANCODE_AUDIOPREV = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOREWIND = dlsym(real_sdl, "SDL_SCANCODE_AUDIOREWIND");
    if (!av2_ptr_SDL_SCANCODE_AUDIOREWIND) { av2_ptr_SDL_SCANCODE_AUDIOREWIND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_AUDIOSTOP = dlsym(real_sdl, "SDL_SCANCODE_AUDIOSTOP");
    if (!av2_ptr_SDL_SCANCODE_AUDIOSTOP) { av2_ptr_SDL_SCANCODE_AUDIOSTOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_B = dlsym(real_sdl, "SDL_SCANCODE_B");
    if (!av2_ptr_SDL_SCANCODE_B) { av2_ptr_SDL_SCANCODE_B = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_BACKSLASH = dlsym(real_sdl, "SDL_SCANCODE_BACKSLASH");
    if (!av2_ptr_SDL_SCANCODE_BACKSLASH) { av2_ptr_SDL_SCANCODE_BACKSLASH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_BACKSPACE = dlsym(real_sdl, "SDL_SCANCODE_BACKSPACE");
    if (!av2_ptr_SDL_SCANCODE_BACKSPACE) { av2_ptr_SDL_SCANCODE_BACKSPACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN = dlsym(real_sdl, "SDL_SCANCODE_BRIGHTNESSDOWN");
    if (!av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN) { av2_ptr_SDL_SCANCODE_BRIGHTNESSDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_BRIGHTNESSUP = dlsym(real_sdl, "SDL_SCANCODE_BRIGHTNESSUP");
    if (!av2_ptr_SDL_SCANCODE_BRIGHTNESSUP) { av2_ptr_SDL_SCANCODE_BRIGHTNESSUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_C = dlsym(real_sdl, "SDL_SCANCODE_C");
    if (!av2_ptr_SDL_SCANCODE_C) { av2_ptr_SDL_SCANCODE_C = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CALCULATOR = dlsym(real_sdl, "SDL_SCANCODE_CALCULATOR");
    if (!av2_ptr_SDL_SCANCODE_CALCULATOR) { av2_ptr_SDL_SCANCODE_CALCULATOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CANCEL = dlsym(real_sdl, "SDL_SCANCODE_CANCEL");
    if (!av2_ptr_SDL_SCANCODE_CANCEL) { av2_ptr_SDL_SCANCODE_CANCEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CAPSLOCK = dlsym(real_sdl, "SDL_SCANCODE_CAPSLOCK");
    if (!av2_ptr_SDL_SCANCODE_CAPSLOCK) { av2_ptr_SDL_SCANCODE_CAPSLOCK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CLEAR = dlsym(real_sdl, "SDL_SCANCODE_CLEAR");
    if (!av2_ptr_SDL_SCANCODE_CLEAR) { av2_ptr_SDL_SCANCODE_CLEAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CLEARAGAIN = dlsym(real_sdl, "SDL_SCANCODE_CLEARAGAIN");
    if (!av2_ptr_SDL_SCANCODE_CLEARAGAIN) { av2_ptr_SDL_SCANCODE_CLEARAGAIN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_COMMA = dlsym(real_sdl, "SDL_SCANCODE_COMMA");
    if (!av2_ptr_SDL_SCANCODE_COMMA) { av2_ptr_SDL_SCANCODE_COMMA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_COMPUTER = dlsym(real_sdl, "SDL_SCANCODE_COMPUTER");
    if (!av2_ptr_SDL_SCANCODE_COMPUTER) { av2_ptr_SDL_SCANCODE_COMPUTER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_COPY = dlsym(real_sdl, "SDL_SCANCODE_COPY");
    if (!av2_ptr_SDL_SCANCODE_COPY) { av2_ptr_SDL_SCANCODE_COPY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CRSEL = dlsym(real_sdl, "SDL_SCANCODE_CRSEL");
    if (!av2_ptr_SDL_SCANCODE_CRSEL) { av2_ptr_SDL_SCANCODE_CRSEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT = dlsym(real_sdl, "SDL_SCANCODE_CURRENCYSUBUNIT");
    if (!av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT) { av2_ptr_SDL_SCANCODE_CURRENCYSUBUNIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CURRENCYUNIT = dlsym(real_sdl, "SDL_SCANCODE_CURRENCYUNIT");
    if (!av2_ptr_SDL_SCANCODE_CURRENCYUNIT) { av2_ptr_SDL_SCANCODE_CURRENCYUNIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_CUT = dlsym(real_sdl, "SDL_SCANCODE_CUT");
    if (!av2_ptr_SDL_SCANCODE_CUT) { av2_ptr_SDL_SCANCODE_CUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_D = dlsym(real_sdl, "SDL_SCANCODE_D");
    if (!av2_ptr_SDL_SCANCODE_D) { av2_ptr_SDL_SCANCODE_D = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR = dlsym(real_sdl, "SDL_SCANCODE_DECIMALSEPARATOR");
    if (!av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR) { av2_ptr_SDL_SCANCODE_DECIMALSEPARATOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_DELETE = dlsym(real_sdl, "SDL_SCANCODE_DELETE");
    if (!av2_ptr_SDL_SCANCODE_DELETE) { av2_ptr_SDL_SCANCODE_DELETE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_DISPLAYSWITCH = dlsym(real_sdl, "SDL_SCANCODE_DISPLAYSWITCH");
    if (!av2_ptr_SDL_SCANCODE_DISPLAYSWITCH) { av2_ptr_SDL_SCANCODE_DISPLAYSWITCH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_DOWN = dlsym(real_sdl, "SDL_SCANCODE_DOWN");
    if (!av2_ptr_SDL_SCANCODE_DOWN) { av2_ptr_SDL_SCANCODE_DOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_E = dlsym(real_sdl, "SDL_SCANCODE_E");
    if (!av2_ptr_SDL_SCANCODE_E) { av2_ptr_SDL_SCANCODE_E = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_EJECT = dlsym(real_sdl, "SDL_SCANCODE_EJECT");
    if (!av2_ptr_SDL_SCANCODE_EJECT) { av2_ptr_SDL_SCANCODE_EJECT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_END = dlsym(real_sdl, "SDL_SCANCODE_END");
    if (!av2_ptr_SDL_SCANCODE_END) { av2_ptr_SDL_SCANCODE_END = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_EQUALS = dlsym(real_sdl, "SDL_SCANCODE_EQUALS");
    if (!av2_ptr_SDL_SCANCODE_EQUALS) { av2_ptr_SDL_SCANCODE_EQUALS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_ESCAPE = dlsym(real_sdl, "SDL_SCANCODE_ESCAPE");
    if (!av2_ptr_SDL_SCANCODE_ESCAPE) { av2_ptr_SDL_SCANCODE_ESCAPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_EXECUTE = dlsym(real_sdl, "SDL_SCANCODE_EXECUTE");
    if (!av2_ptr_SDL_SCANCODE_EXECUTE) { av2_ptr_SDL_SCANCODE_EXECUTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_EXSEL = dlsym(real_sdl, "SDL_SCANCODE_EXSEL");
    if (!av2_ptr_SDL_SCANCODE_EXSEL) { av2_ptr_SDL_SCANCODE_EXSEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F = dlsym(real_sdl, "SDL_SCANCODE_F");
    if (!av2_ptr_SDL_SCANCODE_F) { av2_ptr_SDL_SCANCODE_F = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F1 = dlsym(real_sdl, "SDL_SCANCODE_F1");
    if (!av2_ptr_SDL_SCANCODE_F1) { av2_ptr_SDL_SCANCODE_F1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F10 = dlsym(real_sdl, "SDL_SCANCODE_F10");
    if (!av2_ptr_SDL_SCANCODE_F10) { av2_ptr_SDL_SCANCODE_F10 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F11 = dlsym(real_sdl, "SDL_SCANCODE_F11");
    if (!av2_ptr_SDL_SCANCODE_F11) { av2_ptr_SDL_SCANCODE_F11 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F12 = dlsym(real_sdl, "SDL_SCANCODE_F12");
    if (!av2_ptr_SDL_SCANCODE_F12) { av2_ptr_SDL_SCANCODE_F12 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F13 = dlsym(real_sdl, "SDL_SCANCODE_F13");
    if (!av2_ptr_SDL_SCANCODE_F13) { av2_ptr_SDL_SCANCODE_F13 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F14 = dlsym(real_sdl, "SDL_SCANCODE_F14");
    if (!av2_ptr_SDL_SCANCODE_F14) { av2_ptr_SDL_SCANCODE_F14 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F15 = dlsym(real_sdl, "SDL_SCANCODE_F15");
    if (!av2_ptr_SDL_SCANCODE_F15) { av2_ptr_SDL_SCANCODE_F15 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F16 = dlsym(real_sdl, "SDL_SCANCODE_F16");
    if (!av2_ptr_SDL_SCANCODE_F16) { av2_ptr_SDL_SCANCODE_F16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F17 = dlsym(real_sdl, "SDL_SCANCODE_F17");
    if (!av2_ptr_SDL_SCANCODE_F17) { av2_ptr_SDL_SCANCODE_F17 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F18 = dlsym(real_sdl, "SDL_SCANCODE_F18");
    if (!av2_ptr_SDL_SCANCODE_F18) { av2_ptr_SDL_SCANCODE_F18 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F19 = dlsym(real_sdl, "SDL_SCANCODE_F19");
    if (!av2_ptr_SDL_SCANCODE_F19) { av2_ptr_SDL_SCANCODE_F19 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F2 = dlsym(real_sdl, "SDL_SCANCODE_F2");
    if (!av2_ptr_SDL_SCANCODE_F2) { av2_ptr_SDL_SCANCODE_F2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F20 = dlsym(real_sdl, "SDL_SCANCODE_F20");
    if (!av2_ptr_SDL_SCANCODE_F20) { av2_ptr_SDL_SCANCODE_F20 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F21 = dlsym(real_sdl, "SDL_SCANCODE_F21");
    if (!av2_ptr_SDL_SCANCODE_F21) { av2_ptr_SDL_SCANCODE_F21 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F22 = dlsym(real_sdl, "SDL_SCANCODE_F22");
    if (!av2_ptr_SDL_SCANCODE_F22) { av2_ptr_SDL_SCANCODE_F22 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F23 = dlsym(real_sdl, "SDL_SCANCODE_F23");
    if (!av2_ptr_SDL_SCANCODE_F23) { av2_ptr_SDL_SCANCODE_F23 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F24 = dlsym(real_sdl, "SDL_SCANCODE_F24");
    if (!av2_ptr_SDL_SCANCODE_F24) { av2_ptr_SDL_SCANCODE_F24 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F3 = dlsym(real_sdl, "SDL_SCANCODE_F3");
    if (!av2_ptr_SDL_SCANCODE_F3) { av2_ptr_SDL_SCANCODE_F3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F4 = dlsym(real_sdl, "SDL_SCANCODE_F4");
    if (!av2_ptr_SDL_SCANCODE_F4) { av2_ptr_SDL_SCANCODE_F4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F5 = dlsym(real_sdl, "SDL_SCANCODE_F5");
    if (!av2_ptr_SDL_SCANCODE_F5) { av2_ptr_SDL_SCANCODE_F5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F6 = dlsym(real_sdl, "SDL_SCANCODE_F6");
    if (!av2_ptr_SDL_SCANCODE_F6) { av2_ptr_SDL_SCANCODE_F6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F7 = dlsym(real_sdl, "SDL_SCANCODE_F7");
    if (!av2_ptr_SDL_SCANCODE_F7) { av2_ptr_SDL_SCANCODE_F7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F8 = dlsym(real_sdl, "SDL_SCANCODE_F8");
    if (!av2_ptr_SDL_SCANCODE_F8) { av2_ptr_SDL_SCANCODE_F8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_F9 = dlsym(real_sdl, "SDL_SCANCODE_F9");
    if (!av2_ptr_SDL_SCANCODE_F9) { av2_ptr_SDL_SCANCODE_F9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_FIND = dlsym(real_sdl, "SDL_SCANCODE_FIND");
    if (!av2_ptr_SDL_SCANCODE_FIND) { av2_ptr_SDL_SCANCODE_FIND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_G = dlsym(real_sdl, "SDL_SCANCODE_G");
    if (!av2_ptr_SDL_SCANCODE_G) { av2_ptr_SDL_SCANCODE_G = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_GRAVE = dlsym(real_sdl, "SDL_SCANCODE_GRAVE");
    if (!av2_ptr_SDL_SCANCODE_GRAVE) { av2_ptr_SDL_SCANCODE_GRAVE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_H = dlsym(real_sdl, "SDL_SCANCODE_H");
    if (!av2_ptr_SDL_SCANCODE_H) { av2_ptr_SDL_SCANCODE_H = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_HELP = dlsym(real_sdl, "SDL_SCANCODE_HELP");
    if (!av2_ptr_SDL_SCANCODE_HELP) { av2_ptr_SDL_SCANCODE_HELP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_HOME = dlsym(real_sdl, "SDL_SCANCODE_HOME");
    if (!av2_ptr_SDL_SCANCODE_HOME) { av2_ptr_SDL_SCANCODE_HOME = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_I = dlsym(real_sdl, "SDL_SCANCODE_I");
    if (!av2_ptr_SDL_SCANCODE_I) { av2_ptr_SDL_SCANCODE_I = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INSERT = dlsym(real_sdl, "SDL_SCANCODE_INSERT");
    if (!av2_ptr_SDL_SCANCODE_INSERT) { av2_ptr_SDL_SCANCODE_INSERT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL1 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL1");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL1) { av2_ptr_SDL_SCANCODE_INTERNATIONAL1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL2 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL2");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL2) { av2_ptr_SDL_SCANCODE_INTERNATIONAL2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL3 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL3");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL3) { av2_ptr_SDL_SCANCODE_INTERNATIONAL3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL4 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL4");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL4) { av2_ptr_SDL_SCANCODE_INTERNATIONAL4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL5 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL5");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL5) { av2_ptr_SDL_SCANCODE_INTERNATIONAL5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL6 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL6");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL6) { av2_ptr_SDL_SCANCODE_INTERNATIONAL6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL7 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL7");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL7) { av2_ptr_SDL_SCANCODE_INTERNATIONAL7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL8 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL8");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL8) { av2_ptr_SDL_SCANCODE_INTERNATIONAL8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_INTERNATIONAL9 = dlsym(real_sdl, "SDL_SCANCODE_INTERNATIONAL9");
    if (!av2_ptr_SDL_SCANCODE_INTERNATIONAL9) { av2_ptr_SDL_SCANCODE_INTERNATIONAL9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_J = dlsym(real_sdl, "SDL_SCANCODE_J");
    if (!av2_ptr_SDL_SCANCODE_J) { av2_ptr_SDL_SCANCODE_J = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_K = dlsym(real_sdl, "SDL_SCANCODE_K");
    if (!av2_ptr_SDL_SCANCODE_K) { av2_ptr_SDL_SCANCODE_K = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KBDILLUMDOWN = dlsym(real_sdl, "SDL_SCANCODE_KBDILLUMDOWN");
    if (!av2_ptr_SDL_SCANCODE_KBDILLUMDOWN) { av2_ptr_SDL_SCANCODE_KBDILLUMDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE = dlsym(real_sdl, "SDL_SCANCODE_KBDILLUMTOGGLE");
    if (!av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE) { av2_ptr_SDL_SCANCODE_KBDILLUMTOGGLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KBDILLUMUP = dlsym(real_sdl, "SDL_SCANCODE_KBDILLUMUP");
    if (!av2_ptr_SDL_SCANCODE_KBDILLUMUP) { av2_ptr_SDL_SCANCODE_KBDILLUMUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_0 = dlsym(real_sdl, "SDL_SCANCODE_KP_0");
    if (!av2_ptr_SDL_SCANCODE_KP_0) { av2_ptr_SDL_SCANCODE_KP_0 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_00 = dlsym(real_sdl, "SDL_SCANCODE_KP_00");
    if (!av2_ptr_SDL_SCANCODE_KP_00) { av2_ptr_SDL_SCANCODE_KP_00 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_000 = dlsym(real_sdl, "SDL_SCANCODE_KP_000");
    if (!av2_ptr_SDL_SCANCODE_KP_000) { av2_ptr_SDL_SCANCODE_KP_000 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_1 = dlsym(real_sdl, "SDL_SCANCODE_KP_1");
    if (!av2_ptr_SDL_SCANCODE_KP_1) { av2_ptr_SDL_SCANCODE_KP_1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_2 = dlsym(real_sdl, "SDL_SCANCODE_KP_2");
    if (!av2_ptr_SDL_SCANCODE_KP_2) { av2_ptr_SDL_SCANCODE_KP_2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_3 = dlsym(real_sdl, "SDL_SCANCODE_KP_3");
    if (!av2_ptr_SDL_SCANCODE_KP_3) { av2_ptr_SDL_SCANCODE_KP_3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_4 = dlsym(real_sdl, "SDL_SCANCODE_KP_4");
    if (!av2_ptr_SDL_SCANCODE_KP_4) { av2_ptr_SDL_SCANCODE_KP_4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_5 = dlsym(real_sdl, "SDL_SCANCODE_KP_5");
    if (!av2_ptr_SDL_SCANCODE_KP_5) { av2_ptr_SDL_SCANCODE_KP_5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_6 = dlsym(real_sdl, "SDL_SCANCODE_KP_6");
    if (!av2_ptr_SDL_SCANCODE_KP_6) { av2_ptr_SDL_SCANCODE_KP_6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_7 = dlsym(real_sdl, "SDL_SCANCODE_KP_7");
    if (!av2_ptr_SDL_SCANCODE_KP_7) { av2_ptr_SDL_SCANCODE_KP_7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_8 = dlsym(real_sdl, "SDL_SCANCODE_KP_8");
    if (!av2_ptr_SDL_SCANCODE_KP_8) { av2_ptr_SDL_SCANCODE_KP_8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_9 = dlsym(real_sdl, "SDL_SCANCODE_KP_9");
    if (!av2_ptr_SDL_SCANCODE_KP_9) { av2_ptr_SDL_SCANCODE_KP_9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_A = dlsym(real_sdl, "SDL_SCANCODE_KP_A");
    if (!av2_ptr_SDL_SCANCODE_KP_A) { av2_ptr_SDL_SCANCODE_KP_A = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_AMPERSAND = dlsym(real_sdl, "SDL_SCANCODE_KP_AMPERSAND");
    if (!av2_ptr_SDL_SCANCODE_KP_AMPERSAND) { av2_ptr_SDL_SCANCODE_KP_AMPERSAND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_AT = dlsym(real_sdl, "SDL_SCANCODE_KP_AT");
    if (!av2_ptr_SDL_SCANCODE_KP_AT) { av2_ptr_SDL_SCANCODE_KP_AT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_B = dlsym(real_sdl, "SDL_SCANCODE_KP_B");
    if (!av2_ptr_SDL_SCANCODE_KP_B) { av2_ptr_SDL_SCANCODE_KP_B = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_BACKSPACE = dlsym(real_sdl, "SDL_SCANCODE_KP_BACKSPACE");
    if (!av2_ptr_SDL_SCANCODE_KP_BACKSPACE) { av2_ptr_SDL_SCANCODE_KP_BACKSPACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_BINARY = dlsym(real_sdl, "SDL_SCANCODE_KP_BINARY");
    if (!av2_ptr_SDL_SCANCODE_KP_BINARY) { av2_ptr_SDL_SCANCODE_KP_BINARY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_C = dlsym(real_sdl, "SDL_SCANCODE_KP_C");
    if (!av2_ptr_SDL_SCANCODE_KP_C) { av2_ptr_SDL_SCANCODE_KP_C = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_CLEAR = dlsym(real_sdl, "SDL_SCANCODE_KP_CLEAR");
    if (!av2_ptr_SDL_SCANCODE_KP_CLEAR) { av2_ptr_SDL_SCANCODE_KP_CLEAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_CLEARENTRY = dlsym(real_sdl, "SDL_SCANCODE_KP_CLEARENTRY");
    if (!av2_ptr_SDL_SCANCODE_KP_CLEARENTRY) { av2_ptr_SDL_SCANCODE_KP_CLEARENTRY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_COLON = dlsym(real_sdl, "SDL_SCANCODE_KP_COLON");
    if (!av2_ptr_SDL_SCANCODE_KP_COLON) { av2_ptr_SDL_SCANCODE_KP_COLON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_COMMA = dlsym(real_sdl, "SDL_SCANCODE_KP_COMMA");
    if (!av2_ptr_SDL_SCANCODE_KP_COMMA) { av2_ptr_SDL_SCANCODE_KP_COMMA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_D = dlsym(real_sdl, "SDL_SCANCODE_KP_D");
    if (!av2_ptr_SDL_SCANCODE_KP_D) { av2_ptr_SDL_SCANCODE_KP_D = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND = dlsym(real_sdl, "SDL_SCANCODE_KP_DBLAMPERSAND");
    if (!av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND) { av2_ptr_SDL_SCANCODE_KP_DBLAMPERSAND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR = dlsym(real_sdl, "SDL_SCANCODE_KP_DBLVERTICALBAR");
    if (!av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR) { av2_ptr_SDL_SCANCODE_KP_DBLVERTICALBAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_DECIMAL = dlsym(real_sdl, "SDL_SCANCODE_KP_DECIMAL");
    if (!av2_ptr_SDL_SCANCODE_KP_DECIMAL) { av2_ptr_SDL_SCANCODE_KP_DECIMAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_DIVIDE = dlsym(real_sdl, "SDL_SCANCODE_KP_DIVIDE");
    if (!av2_ptr_SDL_SCANCODE_KP_DIVIDE) { av2_ptr_SDL_SCANCODE_KP_DIVIDE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_E = dlsym(real_sdl, "SDL_SCANCODE_KP_E");
    if (!av2_ptr_SDL_SCANCODE_KP_E) { av2_ptr_SDL_SCANCODE_KP_E = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_ENTER = dlsym(real_sdl, "SDL_SCANCODE_KP_ENTER");
    if (!av2_ptr_SDL_SCANCODE_KP_ENTER) { av2_ptr_SDL_SCANCODE_KP_ENTER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_EQUALS = dlsym(real_sdl, "SDL_SCANCODE_KP_EQUALS");
    if (!av2_ptr_SDL_SCANCODE_KP_EQUALS) { av2_ptr_SDL_SCANCODE_KP_EQUALS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_EQUALSAS400 = dlsym(real_sdl, "SDL_SCANCODE_KP_EQUALSAS400");
    if (!av2_ptr_SDL_SCANCODE_KP_EQUALSAS400) { av2_ptr_SDL_SCANCODE_KP_EQUALSAS400 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_EXCLAM = dlsym(real_sdl, "SDL_SCANCODE_KP_EXCLAM");
    if (!av2_ptr_SDL_SCANCODE_KP_EXCLAM) { av2_ptr_SDL_SCANCODE_KP_EXCLAM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_F = dlsym(real_sdl, "SDL_SCANCODE_KP_F");
    if (!av2_ptr_SDL_SCANCODE_KP_F) { av2_ptr_SDL_SCANCODE_KP_F = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_GREATER = dlsym(real_sdl, "SDL_SCANCODE_KP_GREATER");
    if (!av2_ptr_SDL_SCANCODE_KP_GREATER) { av2_ptr_SDL_SCANCODE_KP_GREATER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_HASH = dlsym(real_sdl, "SDL_SCANCODE_KP_HASH");
    if (!av2_ptr_SDL_SCANCODE_KP_HASH) { av2_ptr_SDL_SCANCODE_KP_HASH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL = dlsym(real_sdl, "SDL_SCANCODE_KP_HEXADECIMAL");
    if (!av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL) { av2_ptr_SDL_SCANCODE_KP_HEXADECIMAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_LEFTBRACE = dlsym(real_sdl, "SDL_SCANCODE_KP_LEFTBRACE");
    if (!av2_ptr_SDL_SCANCODE_KP_LEFTBRACE) { av2_ptr_SDL_SCANCODE_KP_LEFTBRACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_LEFTPAREN = dlsym(real_sdl, "SDL_SCANCODE_KP_LEFTPAREN");
    if (!av2_ptr_SDL_SCANCODE_KP_LEFTPAREN) { av2_ptr_SDL_SCANCODE_KP_LEFTPAREN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_LESS = dlsym(real_sdl, "SDL_SCANCODE_KP_LESS");
    if (!av2_ptr_SDL_SCANCODE_KP_LESS) { av2_ptr_SDL_SCANCODE_KP_LESS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMADD = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMADD");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMADD) { av2_ptr_SDL_SCANCODE_KP_MEMADD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMCLEAR = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMCLEAR");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMCLEAR) { av2_ptr_SDL_SCANCODE_KP_MEMCLEAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMDIVIDE");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE) { av2_ptr_SDL_SCANCODE_KP_MEMDIVIDE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMMULTIPLY");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY) { av2_ptr_SDL_SCANCODE_KP_MEMMULTIPLY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMRECALL = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMRECALL");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMRECALL) { av2_ptr_SDL_SCANCODE_KP_MEMRECALL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMSTORE = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMSTORE");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMSTORE) { av2_ptr_SDL_SCANCODE_KP_MEMSTORE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT = dlsym(real_sdl, "SDL_SCANCODE_KP_MEMSUBTRACT");
    if (!av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT) { av2_ptr_SDL_SCANCODE_KP_MEMSUBTRACT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MINUS = dlsym(real_sdl, "SDL_SCANCODE_KP_MINUS");
    if (!av2_ptr_SDL_SCANCODE_KP_MINUS) { av2_ptr_SDL_SCANCODE_KP_MINUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_MULTIPLY = dlsym(real_sdl, "SDL_SCANCODE_KP_MULTIPLY");
    if (!av2_ptr_SDL_SCANCODE_KP_MULTIPLY) { av2_ptr_SDL_SCANCODE_KP_MULTIPLY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_OCTAL = dlsym(real_sdl, "SDL_SCANCODE_KP_OCTAL");
    if (!av2_ptr_SDL_SCANCODE_KP_OCTAL) { av2_ptr_SDL_SCANCODE_KP_OCTAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_PERCENT = dlsym(real_sdl, "SDL_SCANCODE_KP_PERCENT");
    if (!av2_ptr_SDL_SCANCODE_KP_PERCENT) { av2_ptr_SDL_SCANCODE_KP_PERCENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_PERIOD = dlsym(real_sdl, "SDL_SCANCODE_KP_PERIOD");
    if (!av2_ptr_SDL_SCANCODE_KP_PERIOD) { av2_ptr_SDL_SCANCODE_KP_PERIOD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_PLUS = dlsym(real_sdl, "SDL_SCANCODE_KP_PLUS");
    if (!av2_ptr_SDL_SCANCODE_KP_PLUS) { av2_ptr_SDL_SCANCODE_KP_PLUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_PLUSMINUS = dlsym(real_sdl, "SDL_SCANCODE_KP_PLUSMINUS");
    if (!av2_ptr_SDL_SCANCODE_KP_PLUSMINUS) { av2_ptr_SDL_SCANCODE_KP_PLUSMINUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_POWER = dlsym(real_sdl, "SDL_SCANCODE_KP_POWER");
    if (!av2_ptr_SDL_SCANCODE_KP_POWER) { av2_ptr_SDL_SCANCODE_KP_POWER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE = dlsym(real_sdl, "SDL_SCANCODE_KP_RIGHTBRACE");
    if (!av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE) { av2_ptr_SDL_SCANCODE_KP_RIGHTBRACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN = dlsym(real_sdl, "SDL_SCANCODE_KP_RIGHTPAREN");
    if (!av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN) { av2_ptr_SDL_SCANCODE_KP_RIGHTPAREN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_SPACE = dlsym(real_sdl, "SDL_SCANCODE_KP_SPACE");
    if (!av2_ptr_SDL_SCANCODE_KP_SPACE) { av2_ptr_SDL_SCANCODE_KP_SPACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_TAB = dlsym(real_sdl, "SDL_SCANCODE_KP_TAB");
    if (!av2_ptr_SDL_SCANCODE_KP_TAB) { av2_ptr_SDL_SCANCODE_KP_TAB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_VERTICALBAR = dlsym(real_sdl, "SDL_SCANCODE_KP_VERTICALBAR");
    if (!av2_ptr_SDL_SCANCODE_KP_VERTICALBAR) { av2_ptr_SDL_SCANCODE_KP_VERTICALBAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_KP_XOR = dlsym(real_sdl, "SDL_SCANCODE_KP_XOR");
    if (!av2_ptr_SDL_SCANCODE_KP_XOR) { av2_ptr_SDL_SCANCODE_KP_XOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_L = dlsym(real_sdl, "SDL_SCANCODE_L");
    if (!av2_ptr_SDL_SCANCODE_L) { av2_ptr_SDL_SCANCODE_L = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LALT = dlsym(real_sdl, "SDL_SCANCODE_LALT");
    if (!av2_ptr_SDL_SCANCODE_LALT) { av2_ptr_SDL_SCANCODE_LALT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG1 = dlsym(real_sdl, "SDL_SCANCODE_LANG1");
    if (!av2_ptr_SDL_SCANCODE_LANG1) { av2_ptr_SDL_SCANCODE_LANG1 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG2 = dlsym(real_sdl, "SDL_SCANCODE_LANG2");
    if (!av2_ptr_SDL_SCANCODE_LANG2) { av2_ptr_SDL_SCANCODE_LANG2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG3 = dlsym(real_sdl, "SDL_SCANCODE_LANG3");
    if (!av2_ptr_SDL_SCANCODE_LANG3) { av2_ptr_SDL_SCANCODE_LANG3 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG4 = dlsym(real_sdl, "SDL_SCANCODE_LANG4");
    if (!av2_ptr_SDL_SCANCODE_LANG4) { av2_ptr_SDL_SCANCODE_LANG4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG5 = dlsym(real_sdl, "SDL_SCANCODE_LANG5");
    if (!av2_ptr_SDL_SCANCODE_LANG5) { av2_ptr_SDL_SCANCODE_LANG5 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG6 = dlsym(real_sdl, "SDL_SCANCODE_LANG6");
    if (!av2_ptr_SDL_SCANCODE_LANG6) { av2_ptr_SDL_SCANCODE_LANG6 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG7 = dlsym(real_sdl, "SDL_SCANCODE_LANG7");
    if (!av2_ptr_SDL_SCANCODE_LANG7) { av2_ptr_SDL_SCANCODE_LANG7 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG8 = dlsym(real_sdl, "SDL_SCANCODE_LANG8");
    if (!av2_ptr_SDL_SCANCODE_LANG8) { av2_ptr_SDL_SCANCODE_LANG8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LANG9 = dlsym(real_sdl, "SDL_SCANCODE_LANG9");
    if (!av2_ptr_SDL_SCANCODE_LANG9) { av2_ptr_SDL_SCANCODE_LANG9 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LCTRL = dlsym(real_sdl, "SDL_SCANCODE_LCTRL");
    if (!av2_ptr_SDL_SCANCODE_LCTRL) { av2_ptr_SDL_SCANCODE_LCTRL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LEFT = dlsym(real_sdl, "SDL_SCANCODE_LEFT");
    if (!av2_ptr_SDL_SCANCODE_LEFT) { av2_ptr_SDL_SCANCODE_LEFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LEFTBRACKET = dlsym(real_sdl, "SDL_SCANCODE_LEFTBRACKET");
    if (!av2_ptr_SDL_SCANCODE_LEFTBRACKET) { av2_ptr_SDL_SCANCODE_LEFTBRACKET = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LGUI = dlsym(real_sdl, "SDL_SCANCODE_LGUI");
    if (!av2_ptr_SDL_SCANCODE_LGUI) { av2_ptr_SDL_SCANCODE_LGUI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_LSHIFT = dlsym(real_sdl, "SDL_SCANCODE_LSHIFT");
    if (!av2_ptr_SDL_SCANCODE_LSHIFT) { av2_ptr_SDL_SCANCODE_LSHIFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_M = dlsym(real_sdl, "SDL_SCANCODE_M");
    if (!av2_ptr_SDL_SCANCODE_M) { av2_ptr_SDL_SCANCODE_M = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MAIL = dlsym(real_sdl, "SDL_SCANCODE_MAIL");
    if (!av2_ptr_SDL_SCANCODE_MAIL) { av2_ptr_SDL_SCANCODE_MAIL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MEDIASELECT = dlsym(real_sdl, "SDL_SCANCODE_MEDIASELECT");
    if (!av2_ptr_SDL_SCANCODE_MEDIASELECT) { av2_ptr_SDL_SCANCODE_MEDIASELECT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MENU = dlsym(real_sdl, "SDL_SCANCODE_MENU");
    if (!av2_ptr_SDL_SCANCODE_MENU) { av2_ptr_SDL_SCANCODE_MENU = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MINUS = dlsym(real_sdl, "SDL_SCANCODE_MINUS");
    if (!av2_ptr_SDL_SCANCODE_MINUS) { av2_ptr_SDL_SCANCODE_MINUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MODE = dlsym(real_sdl, "SDL_SCANCODE_MODE");
    if (!av2_ptr_SDL_SCANCODE_MODE) { av2_ptr_SDL_SCANCODE_MODE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_MUTE = dlsym(real_sdl, "SDL_SCANCODE_MUTE");
    if (!av2_ptr_SDL_SCANCODE_MUTE) { av2_ptr_SDL_SCANCODE_MUTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_N = dlsym(real_sdl, "SDL_SCANCODE_N");
    if (!av2_ptr_SDL_SCANCODE_N) { av2_ptr_SDL_SCANCODE_N = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_NONUSBACKSLASH = dlsym(real_sdl, "SDL_SCANCODE_NONUSBACKSLASH");
    if (!av2_ptr_SDL_SCANCODE_NONUSBACKSLASH) { av2_ptr_SDL_SCANCODE_NONUSBACKSLASH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_NONUSHASH = dlsym(real_sdl, "SDL_SCANCODE_NONUSHASH");
    if (!av2_ptr_SDL_SCANCODE_NONUSHASH) { av2_ptr_SDL_SCANCODE_NONUSHASH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR = dlsym(real_sdl, "SDL_SCANCODE_NUMLOCKCLEAR");
    if (!av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR) { av2_ptr_SDL_SCANCODE_NUMLOCKCLEAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_O = dlsym(real_sdl, "SDL_SCANCODE_O");
    if (!av2_ptr_SDL_SCANCODE_O) { av2_ptr_SDL_SCANCODE_O = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_OPER = dlsym(real_sdl, "SDL_SCANCODE_OPER");
    if (!av2_ptr_SDL_SCANCODE_OPER) { av2_ptr_SDL_SCANCODE_OPER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_OUT = dlsym(real_sdl, "SDL_SCANCODE_OUT");
    if (!av2_ptr_SDL_SCANCODE_OUT) { av2_ptr_SDL_SCANCODE_OUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_P = dlsym(real_sdl, "SDL_SCANCODE_P");
    if (!av2_ptr_SDL_SCANCODE_P) { av2_ptr_SDL_SCANCODE_P = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PAGEDOWN = dlsym(real_sdl, "SDL_SCANCODE_PAGEDOWN");
    if (!av2_ptr_SDL_SCANCODE_PAGEDOWN) { av2_ptr_SDL_SCANCODE_PAGEDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PAGEUP = dlsym(real_sdl, "SDL_SCANCODE_PAGEUP");
    if (!av2_ptr_SDL_SCANCODE_PAGEUP) { av2_ptr_SDL_SCANCODE_PAGEUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PASTE = dlsym(real_sdl, "SDL_SCANCODE_PASTE");
    if (!av2_ptr_SDL_SCANCODE_PASTE) { av2_ptr_SDL_SCANCODE_PASTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PAUSE = dlsym(real_sdl, "SDL_SCANCODE_PAUSE");
    if (!av2_ptr_SDL_SCANCODE_PAUSE) { av2_ptr_SDL_SCANCODE_PAUSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PERIOD = dlsym(real_sdl, "SDL_SCANCODE_PERIOD");
    if (!av2_ptr_SDL_SCANCODE_PERIOD) { av2_ptr_SDL_SCANCODE_PERIOD = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_POWER = dlsym(real_sdl, "SDL_SCANCODE_POWER");
    if (!av2_ptr_SDL_SCANCODE_POWER) { av2_ptr_SDL_SCANCODE_POWER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PRINTSCREEN = dlsym(real_sdl, "SDL_SCANCODE_PRINTSCREEN");
    if (!av2_ptr_SDL_SCANCODE_PRINTSCREEN) { av2_ptr_SDL_SCANCODE_PRINTSCREEN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_PRIOR = dlsym(real_sdl, "SDL_SCANCODE_PRIOR");
    if (!av2_ptr_SDL_SCANCODE_PRIOR) { av2_ptr_SDL_SCANCODE_PRIOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_Q = dlsym(real_sdl, "SDL_SCANCODE_Q");
    if (!av2_ptr_SDL_SCANCODE_Q) { av2_ptr_SDL_SCANCODE_Q = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_R = dlsym(real_sdl, "SDL_SCANCODE_R");
    if (!av2_ptr_SDL_SCANCODE_R) { av2_ptr_SDL_SCANCODE_R = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RALT = dlsym(real_sdl, "SDL_SCANCODE_RALT");
    if (!av2_ptr_SDL_SCANCODE_RALT) { av2_ptr_SDL_SCANCODE_RALT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RCTRL = dlsym(real_sdl, "SDL_SCANCODE_RCTRL");
    if (!av2_ptr_SDL_SCANCODE_RCTRL) { av2_ptr_SDL_SCANCODE_RCTRL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RETURN = dlsym(real_sdl, "SDL_SCANCODE_RETURN");
    if (!av2_ptr_SDL_SCANCODE_RETURN) { av2_ptr_SDL_SCANCODE_RETURN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RETURN2 = dlsym(real_sdl, "SDL_SCANCODE_RETURN2");
    if (!av2_ptr_SDL_SCANCODE_RETURN2) { av2_ptr_SDL_SCANCODE_RETURN2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RGUI = dlsym(real_sdl, "SDL_SCANCODE_RGUI");
    if (!av2_ptr_SDL_SCANCODE_RGUI) { av2_ptr_SDL_SCANCODE_RGUI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RIGHT = dlsym(real_sdl, "SDL_SCANCODE_RIGHT");
    if (!av2_ptr_SDL_SCANCODE_RIGHT) { av2_ptr_SDL_SCANCODE_RIGHT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RIGHTBRACKET = dlsym(real_sdl, "SDL_SCANCODE_RIGHTBRACKET");
    if (!av2_ptr_SDL_SCANCODE_RIGHTBRACKET) { av2_ptr_SDL_SCANCODE_RIGHTBRACKET = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_RSHIFT = dlsym(real_sdl, "SDL_SCANCODE_RSHIFT");
    if (!av2_ptr_SDL_SCANCODE_RSHIFT) { av2_ptr_SDL_SCANCODE_RSHIFT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_S = dlsym(real_sdl, "SDL_SCANCODE_S");
    if (!av2_ptr_SDL_SCANCODE_S) { av2_ptr_SDL_SCANCODE_S = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SCROLLLOCK = dlsym(real_sdl, "SDL_SCANCODE_SCROLLLOCK");
    if (!av2_ptr_SDL_SCANCODE_SCROLLLOCK) { av2_ptr_SDL_SCANCODE_SCROLLLOCK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SELECT = dlsym(real_sdl, "SDL_SCANCODE_SELECT");
    if (!av2_ptr_SDL_SCANCODE_SELECT) { av2_ptr_SDL_SCANCODE_SELECT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SEMICOLON = dlsym(real_sdl, "SDL_SCANCODE_SEMICOLON");
    if (!av2_ptr_SDL_SCANCODE_SEMICOLON) { av2_ptr_SDL_SCANCODE_SEMICOLON = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SEPARATOR = dlsym(real_sdl, "SDL_SCANCODE_SEPARATOR");
    if (!av2_ptr_SDL_SCANCODE_SEPARATOR) { av2_ptr_SDL_SCANCODE_SEPARATOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SLASH = dlsym(real_sdl, "SDL_SCANCODE_SLASH");
    if (!av2_ptr_SDL_SCANCODE_SLASH) { av2_ptr_SDL_SCANCODE_SLASH = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SLEEP = dlsym(real_sdl, "SDL_SCANCODE_SLEEP");
    if (!av2_ptr_SDL_SCANCODE_SLEEP) { av2_ptr_SDL_SCANCODE_SLEEP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SPACE = dlsym(real_sdl, "SDL_SCANCODE_SPACE");
    if (!av2_ptr_SDL_SCANCODE_SPACE) { av2_ptr_SDL_SCANCODE_SPACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_STOP = dlsym(real_sdl, "SDL_SCANCODE_STOP");
    if (!av2_ptr_SDL_SCANCODE_STOP) { av2_ptr_SDL_SCANCODE_STOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_SYSREQ = dlsym(real_sdl, "SDL_SCANCODE_SYSREQ");
    if (!av2_ptr_SDL_SCANCODE_SYSREQ) { av2_ptr_SDL_SCANCODE_SYSREQ = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_T = dlsym(real_sdl, "SDL_SCANCODE_T");
    if (!av2_ptr_SDL_SCANCODE_T) { av2_ptr_SDL_SCANCODE_T = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_TAB = dlsym(real_sdl, "SDL_SCANCODE_TAB");
    if (!av2_ptr_SDL_SCANCODE_TAB) { av2_ptr_SDL_SCANCODE_TAB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR = dlsym(real_sdl, "SDL_SCANCODE_THOUSANDSSEPARATOR");
    if (!av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR) { av2_ptr_SDL_SCANCODE_THOUSANDSSEPARATOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_TO_KEYCODE = dlsym(real_sdl, "SDL_SCANCODE_TO_KEYCODE");
    if (!av2_ptr_SDL_SCANCODE_TO_KEYCODE) { av2_ptr_SDL_SCANCODE_TO_KEYCODE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_U = dlsym(real_sdl, "SDL_SCANCODE_U");
    if (!av2_ptr_SDL_SCANCODE_U) { av2_ptr_SDL_SCANCODE_U = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_UNDO = dlsym(real_sdl, "SDL_SCANCODE_UNDO");
    if (!av2_ptr_SDL_SCANCODE_UNDO) { av2_ptr_SDL_SCANCODE_UNDO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_UNKNOWN = dlsym(real_sdl, "SDL_SCANCODE_UNKNOWN");
    if (!av2_ptr_SDL_SCANCODE_UNKNOWN) { av2_ptr_SDL_SCANCODE_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_UP = dlsym(real_sdl, "SDL_SCANCODE_UP");
    if (!av2_ptr_SDL_SCANCODE_UP) { av2_ptr_SDL_SCANCODE_UP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_V = dlsym(real_sdl, "SDL_SCANCODE_V");
    if (!av2_ptr_SDL_SCANCODE_V) { av2_ptr_SDL_SCANCODE_V = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_VOLUMEDOWN = dlsym(real_sdl, "SDL_SCANCODE_VOLUMEDOWN");
    if (!av2_ptr_SDL_SCANCODE_VOLUMEDOWN) { av2_ptr_SDL_SCANCODE_VOLUMEDOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_VOLUMEUP = dlsym(real_sdl, "SDL_SCANCODE_VOLUMEUP");
    if (!av2_ptr_SDL_SCANCODE_VOLUMEUP) { av2_ptr_SDL_SCANCODE_VOLUMEUP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_W = dlsym(real_sdl, "SDL_SCANCODE_W");
    if (!av2_ptr_SDL_SCANCODE_W) { av2_ptr_SDL_SCANCODE_W = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_WWW = dlsym(real_sdl, "SDL_SCANCODE_WWW");
    if (!av2_ptr_SDL_SCANCODE_WWW) { av2_ptr_SDL_SCANCODE_WWW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_X = dlsym(real_sdl, "SDL_SCANCODE_X");
    if (!av2_ptr_SDL_SCANCODE_X) { av2_ptr_SDL_SCANCODE_X = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_Y = dlsym(real_sdl, "SDL_SCANCODE_Y");
    if (!av2_ptr_SDL_SCANCODE_Y) { av2_ptr_SDL_SCANCODE_Y = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SCANCODE_Z = dlsym(real_sdl, "SDL_SCANCODE_Z");
    if (!av2_ptr_SDL_SCANCODE_Z) { av2_ptr_SDL_SCANCODE_Z = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SENSORUPDATE = dlsym(real_sdl, "SDL_SENSORUPDATE");
    if (!av2_ptr_SDL_SENSORUPDATE) { av2_ptr_SDL_SENSORUPDATE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SENSOR_ACCEL = dlsym(real_sdl, "SDL_SENSOR_ACCEL");
    if (!av2_ptr_SDL_SENSOR_ACCEL) { av2_ptr_SDL_SENSOR_ACCEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SENSOR_GYRO = dlsym(real_sdl, "SDL_SENSOR_GYRO");
    if (!av2_ptr_SDL_SENSOR_GYRO) { av2_ptr_SDL_SENSOR_GYRO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SENSOR_INVALID = dlsym(real_sdl, "SDL_SENSOR_INVALID");
    if (!av2_ptr_SDL_SENSOR_INVALID) { av2_ptr_SDL_SENSOR_INVALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SENSOR_UNKNOWN = dlsym(real_sdl, "SDL_SENSOR_UNKNOWN");
    if (!av2_ptr_SDL_SENSOR_UNKNOWN) { av2_ptr_SDL_SENSOR_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SIMDAlloc = dlsym(real_sdl, "SDL_SIMDAlloc");
    if (!av2_ptr_SDL_SIMDAlloc) { av2_ptr_SDL_SIMDAlloc = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SIMDFree = dlsym(real_sdl, "SDL_SIMDFree");
    if (!av2_ptr_SDL_SIMDFree) { av2_ptr_SDL_SIMDFree = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SIMDGetAlignment = dlsym(real_sdl, "SDL_SIMDGetAlignment");
    if (!av2_ptr_SDL_SIMDGetAlignment) { av2_ptr_SDL_SIMDGetAlignment = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SIMDRealloc = dlsym(real_sdl, "SDL_SIMDRealloc");
    if (!av2_ptr_SDL_SIMDRealloc) { av2_ptr_SDL_SIMDRealloc = (void *)av2_stub; missing++; }
    av2_ptr_SDL_STANDARD_GRAVITY = dlsym(real_sdl, "SDL_STANDARD_GRAVITY");
    if (!av2_ptr_SDL_STANDARD_GRAVITY) { av2_ptr_SDL_STANDARD_GRAVITY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SWSURFACE = dlsym(real_sdl, "SDL_SWSURFACE");
    if (!av2_ptr_SDL_SWSURFACE) { av2_ptr_SDL_SWSURFACE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_ARROW = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_ARROW");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_ARROW) { av2_ptr_SDL_SYSTEM_CURSOR_ARROW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_CROSSHAIR");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR) { av2_ptr_SDL_SYSTEM_CURSOR_CROSSHAIR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_HAND = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_HAND");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_HAND) { av2_ptr_SDL_SYSTEM_CURSOR_HAND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_IBEAM = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_IBEAM");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_IBEAM) { av2_ptr_SDL_SYSTEM_CURSOR_IBEAM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_NO = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_NO");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_NO) { av2_ptr_SDL_SYSTEM_CURSOR_NO = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_SIZEALL");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL) { av2_ptr_SDL_SYSTEM_CURSOR_SIZEALL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_SIZENESW");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW) { av2_ptr_SDL_SYSTEM_CURSOR_SIZENESW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_SIZENS = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_SIZENS");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_SIZENS) { av2_ptr_SDL_SYSTEM_CURSOR_SIZENS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_SIZENWSE");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE) { av2_ptr_SDL_SYSTEM_CURSOR_SIZENWSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_SIZEWE");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE) { av2_ptr_SDL_SYSTEM_CURSOR_SIZEWE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_WAIT = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_WAIT");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_WAIT) { av2_ptr_SDL_SYSTEM_CURSOR_WAIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW = dlsym(real_sdl, "SDL_SYSTEM_CURSOR_WAITARROW");
    if (!av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW) { av2_ptr_SDL_SYSTEM_CURSOR_WAITARROW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWMEVENT = dlsym(real_sdl, "SDL_SYSWMEVENT");
    if (!av2_ptr_SDL_SYSWMEVENT) { av2_ptr_SDL_SYSWMEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_ANDROID = dlsym(real_sdl, "SDL_SYSWM_ANDROID");
    if (!av2_ptr_SDL_SYSWM_ANDROID) { av2_ptr_SDL_SYSWM_ANDROID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_COCOA = dlsym(real_sdl, "SDL_SYSWM_COCOA");
    if (!av2_ptr_SDL_SYSWM_COCOA) { av2_ptr_SDL_SYSWM_COCOA = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_DIRECTFB = dlsym(real_sdl, "SDL_SYSWM_DIRECTFB");
    if (!av2_ptr_SDL_SYSWM_DIRECTFB) { av2_ptr_SDL_SYSWM_DIRECTFB = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_HAIKU = dlsym(real_sdl, "SDL_SYSWM_HAIKU");
    if (!av2_ptr_SDL_SYSWM_HAIKU) { av2_ptr_SDL_SYSWM_HAIKU = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_KMSDRM = dlsym(real_sdl, "SDL_SYSWM_KMSDRM");
    if (!av2_ptr_SDL_SYSWM_KMSDRM) { av2_ptr_SDL_SYSWM_KMSDRM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_MIR = dlsym(real_sdl, "SDL_SYSWM_MIR");
    if (!av2_ptr_SDL_SYSWM_MIR) { av2_ptr_SDL_SYSWM_MIR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_OS2 = dlsym(real_sdl, "SDL_SYSWM_OS2");
    if (!av2_ptr_SDL_SYSWM_OS2) { av2_ptr_SDL_SYSWM_OS2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_TYPE = dlsym(real_sdl, "SDL_SYSWM_TYPE");
    if (!av2_ptr_SDL_SYSWM_TYPE) { av2_ptr_SDL_SYSWM_TYPE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_UIKIT = dlsym(real_sdl, "SDL_SYSWM_UIKIT");
    if (!av2_ptr_SDL_SYSWM_UIKIT) { av2_ptr_SDL_SYSWM_UIKIT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_UNKNOWN = dlsym(real_sdl, "SDL_SYSWM_UNKNOWN");
    if (!av2_ptr_SDL_SYSWM_UNKNOWN) { av2_ptr_SDL_SYSWM_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_VIVANTE = dlsym(real_sdl, "SDL_SYSWM_VIVANTE");
    if (!av2_ptr_SDL_SYSWM_VIVANTE) { av2_ptr_SDL_SYSWM_VIVANTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_WAYLAND = dlsym(real_sdl, "SDL_SYSWM_WAYLAND");
    if (!av2_ptr_SDL_SYSWM_WAYLAND) { av2_ptr_SDL_SYSWM_WAYLAND = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_WINDOWS = dlsym(real_sdl, "SDL_SYSWM_WINDOWS");
    if (!av2_ptr_SDL_SYSWM_WINDOWS) { av2_ptr_SDL_SYSWM_WINDOWS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_WINRT = dlsym(real_sdl, "SDL_SYSWM_WINRT");
    if (!av2_ptr_SDL_SYSWM_WINRT) { av2_ptr_SDL_SYSWM_WINRT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SYSWM_X11 = dlsym(real_sdl, "SDL_SYSWM_X11");
    if (!av2_ptr_SDL_SYSWM_X11) { av2_ptr_SDL_SYSWM_X11 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SaveBMP = dlsym(real_sdl, "SDL_SaveBMP");
    if (!av2_ptr_SDL_SaveBMP) { av2_ptr_SDL_SaveBMP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SaveBMP_RW = dlsym(real_sdl, "SDL_SaveBMP_RW");
    if (!av2_ptr_SDL_SaveBMP_RW) { av2_ptr_SDL_SaveBMP_RW = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ScaleMode = dlsym(real_sdl, "SDL_ScaleMode");
    if (!av2_ptr_SDL_ScaleMode) { av2_ptr_SDL_ScaleMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ScaleModeBest = dlsym(real_sdl, "SDL_ScaleModeBest");
    if (!av2_ptr_SDL_ScaleModeBest) { av2_ptr_SDL_ScaleModeBest = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ScaleModeLinear = dlsym(real_sdl, "SDL_ScaleModeLinear");
    if (!av2_ptr_SDL_ScaleModeLinear) { av2_ptr_SDL_ScaleModeLinear = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ScaleModeNearest = dlsym(real_sdl, "SDL_ScaleModeNearest");
    if (!av2_ptr_SDL_ScaleModeNearest) { av2_ptr_SDL_ScaleModeNearest = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Scancode = dlsym(real_sdl, "SDL_Scancode");
    if (!av2_ptr_SDL_Scancode) { av2_ptr_SDL_Scancode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorClose = dlsym(real_sdl, "SDL_SensorClose");
    if (!av2_ptr_SDL_SensorClose) { av2_ptr_SDL_SensorClose = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorEvent = dlsym(real_sdl, "SDL_SensorEvent");
    if (!av2_ptr_SDL_SensorEvent) { av2_ptr_SDL_SensorEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorFromInstanceID = dlsym(real_sdl, "SDL_SensorFromInstanceID");
    if (!av2_ptr_SDL_SensorFromInstanceID) { av2_ptr_SDL_SensorFromInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetData = dlsym(real_sdl, "SDL_SensorGetData");
    if (!av2_ptr_SDL_SensorGetData) { av2_ptr_SDL_SensorGetData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetDeviceInstanceID = dlsym(real_sdl, "SDL_SensorGetDeviceInstanceID");
    if (!av2_ptr_SDL_SensorGetDeviceInstanceID) { av2_ptr_SDL_SensorGetDeviceInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetDeviceName = dlsym(real_sdl, "SDL_SensorGetDeviceName");
    if (!av2_ptr_SDL_SensorGetDeviceName) { av2_ptr_SDL_SensorGetDeviceName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetDeviceNonPortableType = dlsym(real_sdl, "SDL_SensorGetDeviceNonPortableType");
    if (!av2_ptr_SDL_SensorGetDeviceNonPortableType) { av2_ptr_SDL_SensorGetDeviceNonPortableType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetDeviceType = dlsym(real_sdl, "SDL_SensorGetDeviceType");
    if (!av2_ptr_SDL_SensorGetDeviceType) { av2_ptr_SDL_SensorGetDeviceType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetInstanceID = dlsym(real_sdl, "SDL_SensorGetInstanceID");
    if (!av2_ptr_SDL_SensorGetInstanceID) { av2_ptr_SDL_SensorGetInstanceID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetName = dlsym(real_sdl, "SDL_SensorGetName");
    if (!av2_ptr_SDL_SensorGetName) { av2_ptr_SDL_SensorGetName = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetNonPortableType = dlsym(real_sdl, "SDL_SensorGetNonPortableType");
    if (!av2_ptr_SDL_SensorGetNonPortableType) { av2_ptr_SDL_SensorGetNonPortableType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorGetType = dlsym(real_sdl, "SDL_SensorGetType");
    if (!av2_ptr_SDL_SensorGetType) { av2_ptr_SDL_SensorGetType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorOpen = dlsym(real_sdl, "SDL_SensorOpen");
    if (!av2_ptr_SDL_SensorOpen) { av2_ptr_SDL_SensorOpen = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorType = dlsym(real_sdl, "SDL_SensorType");
    if (!av2_ptr_SDL_SensorType) { av2_ptr_SDL_SensorType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SensorUpdate = dlsym(real_sdl, "SDL_SensorUpdate");
    if (!av2_ptr_SDL_SensorUpdate) { av2_ptr_SDL_SensorUpdate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetClipRect = dlsym(real_sdl, "SDL_SetClipRect");
    if (!av2_ptr_SDL_SetClipRect) { av2_ptr_SDL_SetClipRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetClipboardText = dlsym(real_sdl, "SDL_SetClipboardText");
    if (!av2_ptr_SDL_SetClipboardText) { av2_ptr_SDL_SetClipboardText = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetColorKey = dlsym(real_sdl, "SDL_SetColorKey");
    if (!av2_ptr_SDL_SetColorKey) { av2_ptr_SDL_SetColorKey = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetCursor = dlsym(real_sdl, "SDL_SetCursor");
    if (!av2_ptr_SDL_SetCursor) { av2_ptr_SDL_SetCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetError = dlsym(real_sdl, "SDL_SetError");
    if (!av2_ptr_SDL_SetError) { av2_ptr_SDL_SetError = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetEventFilter = dlsym(real_sdl, "SDL_SetEventFilter");
    if (!av2_ptr_SDL_SetEventFilter) { av2_ptr_SDL_SetEventFilter = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetHint = dlsym(real_sdl, "SDL_SetHint");
    if (!av2_ptr_SDL_SetHint) { av2_ptr_SDL_SetHint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetHintWithPriority = dlsym(real_sdl, "SDL_SetHintWithPriority");
    if (!av2_ptr_SDL_SetHintWithPriority) { av2_ptr_SDL_SetHintWithPriority = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetMainReady = dlsym(real_sdl, "SDL_SetMainReady");
    if (!av2_ptr_SDL_SetMainReady) { av2_ptr_SDL_SetMainReady = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetModState = dlsym(real_sdl, "SDL_SetModState");
    if (!av2_ptr_SDL_SetModState) { av2_ptr_SDL_SetModState = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetPaletteColors = dlsym(real_sdl, "SDL_SetPaletteColors");
    if (!av2_ptr_SDL_SetPaletteColors) { av2_ptr_SDL_SetPaletteColors = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetPixelFormatPalette = dlsym(real_sdl, "SDL_SetPixelFormatPalette");
    if (!av2_ptr_SDL_SetPixelFormatPalette) { av2_ptr_SDL_SetPixelFormatPalette = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetRelativeMouseMode = dlsym(real_sdl, "SDL_SetRelativeMouseMode");
    if (!av2_ptr_SDL_SetRelativeMouseMode) { av2_ptr_SDL_SetRelativeMouseMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetRenderDrawBlendMode = dlsym(real_sdl, "SDL_SetRenderDrawBlendMode");
    if (!av2_ptr_SDL_SetRenderDrawBlendMode) { av2_ptr_SDL_SetRenderDrawBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetRenderDrawColor = dlsym(real_sdl, "SDL_SetRenderDrawColor");
    if (!av2_ptr_SDL_SetRenderDrawColor) { av2_ptr_SDL_SetRenderDrawColor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetRenderTarget = dlsym(real_sdl, "SDL_SetRenderTarget");
    if (!av2_ptr_SDL_SetRenderTarget) { av2_ptr_SDL_SetRenderTarget = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetSurfaceAlphaMod = dlsym(real_sdl, "SDL_SetSurfaceAlphaMod");
    if (!av2_ptr_SDL_SetSurfaceAlphaMod) { av2_ptr_SDL_SetSurfaceAlphaMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetSurfaceBlendMode = dlsym(real_sdl, "SDL_SetSurfaceBlendMode");
    if (!av2_ptr_SDL_SetSurfaceBlendMode) { av2_ptr_SDL_SetSurfaceBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetSurfaceColorMod = dlsym(real_sdl, "SDL_SetSurfaceColorMod");
    if (!av2_ptr_SDL_SetSurfaceColorMod) { av2_ptr_SDL_SetSurfaceColorMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetSurfacePalette = dlsym(real_sdl, "SDL_SetSurfacePalette");
    if (!av2_ptr_SDL_SetSurfacePalette) { av2_ptr_SDL_SetSurfacePalette = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetSurfaceRLE = dlsym(real_sdl, "SDL_SetSurfaceRLE");
    if (!av2_ptr_SDL_SetSurfaceRLE) { av2_ptr_SDL_SetSurfaceRLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextInputRect = dlsym(real_sdl, "SDL_SetTextInputRect");
    if (!av2_ptr_SDL_SetTextInputRect) { av2_ptr_SDL_SetTextInputRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextureAlphaMod = dlsym(real_sdl, "SDL_SetTextureAlphaMod");
    if (!av2_ptr_SDL_SetTextureAlphaMod) { av2_ptr_SDL_SetTextureAlphaMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextureBlendMode = dlsym(real_sdl, "SDL_SetTextureBlendMode");
    if (!av2_ptr_SDL_SetTextureBlendMode) { av2_ptr_SDL_SetTextureBlendMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextureColorMod = dlsym(real_sdl, "SDL_SetTextureColorMod");
    if (!av2_ptr_SDL_SetTextureColorMod) { av2_ptr_SDL_SetTextureColorMod = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextureScaleMode = dlsym(real_sdl, "SDL_SetTextureScaleMode");
    if (!av2_ptr_SDL_SetTextureScaleMode) { av2_ptr_SDL_SetTextureScaleMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetTextureUserData = dlsym(real_sdl, "SDL_SetTextureUserData");
    if (!av2_ptr_SDL_SetTextureUserData) { av2_ptr_SDL_SetTextureUserData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowAlwaysOnTop = dlsym(real_sdl, "SDL_SetWindowAlwaysOnTop");
    if (!av2_ptr_SDL_SetWindowAlwaysOnTop) { av2_ptr_SDL_SetWindowAlwaysOnTop = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowBordered = dlsym(real_sdl, "SDL_SetWindowBordered");
    if (!av2_ptr_SDL_SetWindowBordered) { av2_ptr_SDL_SetWindowBordered = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowBrightness = dlsym(real_sdl, "SDL_SetWindowBrightness");
    if (!av2_ptr_SDL_SetWindowBrightness) { av2_ptr_SDL_SetWindowBrightness = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowData = dlsym(real_sdl, "SDL_SetWindowData");
    if (!av2_ptr_SDL_SetWindowData) { av2_ptr_SDL_SetWindowData = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowDisplayMode = dlsym(real_sdl, "SDL_SetWindowDisplayMode");
    if (!av2_ptr_SDL_SetWindowDisplayMode) { av2_ptr_SDL_SetWindowDisplayMode = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowGammaRamp = dlsym(real_sdl, "SDL_SetWindowGammaRamp");
    if (!av2_ptr_SDL_SetWindowGammaRamp) { av2_ptr_SDL_SetWindowGammaRamp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowGrab = dlsym(real_sdl, "SDL_SetWindowGrab");
    if (!av2_ptr_SDL_SetWindowGrab) { av2_ptr_SDL_SetWindowGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowHitTest = dlsym(real_sdl, "SDL_SetWindowHitTest");
    if (!av2_ptr_SDL_SetWindowHitTest) { av2_ptr_SDL_SetWindowHitTest = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowIcon = dlsym(real_sdl, "SDL_SetWindowIcon");
    if (!av2_ptr_SDL_SetWindowIcon) { av2_ptr_SDL_SetWindowIcon = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowInputFocus = dlsym(real_sdl, "SDL_SetWindowInputFocus");
    if (!av2_ptr_SDL_SetWindowInputFocus) { av2_ptr_SDL_SetWindowInputFocus = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowKeyboardGrab = dlsym(real_sdl, "SDL_SetWindowKeyboardGrab");
    if (!av2_ptr_SDL_SetWindowKeyboardGrab) { av2_ptr_SDL_SetWindowKeyboardGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowMaximumSize = dlsym(real_sdl, "SDL_SetWindowMaximumSize");
    if (!av2_ptr_SDL_SetWindowMaximumSize) { av2_ptr_SDL_SetWindowMaximumSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowMinimumSize = dlsym(real_sdl, "SDL_SetWindowMinimumSize");
    if (!av2_ptr_SDL_SetWindowMinimumSize) { av2_ptr_SDL_SetWindowMinimumSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowModalFor = dlsym(real_sdl, "SDL_SetWindowModalFor");
    if (!av2_ptr_SDL_SetWindowModalFor) { av2_ptr_SDL_SetWindowModalFor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowMouseGrab = dlsym(real_sdl, "SDL_SetWindowMouseGrab");
    if (!av2_ptr_SDL_SetWindowMouseGrab) { av2_ptr_SDL_SetWindowMouseGrab = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowMouseRect = dlsym(real_sdl, "SDL_SetWindowMouseRect");
    if (!av2_ptr_SDL_SetWindowMouseRect) { av2_ptr_SDL_SetWindowMouseRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowOpacity = dlsym(real_sdl, "SDL_SetWindowOpacity");
    if (!av2_ptr_SDL_SetWindowOpacity) { av2_ptr_SDL_SetWindowOpacity = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowPosition = dlsym(real_sdl, "SDL_SetWindowPosition");
    if (!av2_ptr_SDL_SetWindowPosition) { av2_ptr_SDL_SetWindowPosition = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowResizable = dlsym(real_sdl, "SDL_SetWindowResizable");
    if (!av2_ptr_SDL_SetWindowResizable) { av2_ptr_SDL_SetWindowResizable = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowTitle = dlsym(real_sdl, "SDL_SetWindowTitle");
    if (!av2_ptr_SDL_SetWindowTitle) { av2_ptr_SDL_SetWindowTitle = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SetWindowsMessageHook = dlsym(real_sdl, "SDL_SetWindowsMessageHook");
    if (!av2_ptr_SDL_SetWindowsMessageHook) { av2_ptr_SDL_SetWindowsMessageHook = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ShowCursor = dlsym(real_sdl, "SDL_ShowCursor");
    if (!av2_ptr_SDL_ShowCursor) { av2_ptr_SDL_ShowCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ShowMessageBox = dlsym(real_sdl, "SDL_ShowMessageBox");
    if (!av2_ptr_SDL_ShowMessageBox) { av2_ptr_SDL_ShowMessageBox = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ShowSimpleMessageBox = dlsym(real_sdl, "SDL_ShowSimpleMessageBox");
    if (!av2_ptr_SDL_ShowSimpleMessageBox) { av2_ptr_SDL_ShowSimpleMessageBox = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ShowWindow = dlsym(real_sdl, "SDL_ShowWindow");
    if (!av2_ptr_SDL_ShowWindow) { av2_ptr_SDL_ShowWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SoftStretch = dlsym(real_sdl, "SDL_SoftStretch");
    if (!av2_ptr_SDL_SoftStretch) { av2_ptr_SDL_SoftStretch = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SoftStretchLinear = dlsym(real_sdl, "SDL_SoftStretchLinear");
    if (!av2_ptr_SDL_SoftStretchLinear) { av2_ptr_SDL_SoftStretchLinear = (void *)av2_stub; missing++; }
    av2_ptr_SDL_StartTextInput = dlsym(real_sdl, "SDL_StartTextInput");
    if (!av2_ptr_SDL_StartTextInput) { av2_ptr_SDL_StartTextInput = (void *)av2_stub; missing++; }
    av2_ptr_SDL_StopTextInput = dlsym(real_sdl, "SDL_StopTextInput");
    if (!av2_ptr_SDL_StopTextInput) { av2_ptr_SDL_StopTextInput = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Surface = dlsym(real_sdl, "SDL_Surface");
    if (!av2_ptr_SDL_Surface) { av2_ptr_SDL_Surface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SysWMEvent = dlsym(real_sdl, "SDL_SysWMEvent");
    if (!av2_ptr_SDL_SysWMEvent) { av2_ptr_SDL_SysWMEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SysWMinfo = dlsym(real_sdl, "SDL_SysWMinfo");
    if (!av2_ptr_SDL_SysWMinfo) { av2_ptr_SDL_SysWMinfo = (void *)av2_stub; missing++; }
    av2_ptr_SDL_SystemCursor = dlsym(real_sdl, "SDL_SystemCursor");
    if (!av2_ptr_SDL_SystemCursor) { av2_ptr_SDL_SystemCursor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTEDITING = dlsym(real_sdl, "SDL_TEXTEDITING");
    if (!av2_ptr_SDL_TEXTEDITING) { av2_ptr_SDL_TEXTEDITING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE = dlsym(real_sdl, "SDL_TEXTEDITINGEVENT_TEXT_SIZE");
    if (!av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE) { av2_ptr_SDL_TEXTEDITINGEVENT_TEXT_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTINPUT = dlsym(real_sdl, "SDL_TEXTINPUT");
    if (!av2_ptr_SDL_TEXTINPUT) { av2_ptr_SDL_TEXTINPUT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE = dlsym(real_sdl, "SDL_TEXTINPUTEVENT_TEXT_SIZE");
    if (!av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE) { av2_ptr_SDL_TEXTINPUTEVENT_TEXT_SIZE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREACCESS_STATIC = dlsym(real_sdl, "SDL_TEXTUREACCESS_STATIC");
    if (!av2_ptr_SDL_TEXTUREACCESS_STATIC) { av2_ptr_SDL_TEXTUREACCESS_STATIC = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREACCESS_STREAMING = dlsym(real_sdl, "SDL_TEXTUREACCESS_STREAMING");
    if (!av2_ptr_SDL_TEXTUREACCESS_STREAMING) { av2_ptr_SDL_TEXTUREACCESS_STREAMING = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREACCESS_TARGET = dlsym(real_sdl, "SDL_TEXTUREACCESS_TARGET");
    if (!av2_ptr_SDL_TEXTUREACCESS_TARGET) { av2_ptr_SDL_TEXTUREACCESS_TARGET = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL = dlsym(real_sdl, "SDL_TEXTUREMODULATE_HORIZONTAL");
    if (!av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL) { av2_ptr_SDL_TEXTUREMODULATE_HORIZONTAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREMODULATE_NONE = dlsym(real_sdl, "SDL_TEXTUREMODULATE_NONE");
    if (!av2_ptr_SDL_TEXTUREMODULATE_NONE) { av2_ptr_SDL_TEXTUREMODULATE_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TEXTUREMODULATE_VERTICAL = dlsym(real_sdl, "SDL_TEXTUREMODULATE_VERTICAL");
    if (!av2_ptr_SDL_TEXTUREMODULATE_VERTICAL) { av2_ptr_SDL_TEXTUREMODULATE_VERTICAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TICKS_PASSED = dlsym(real_sdl, "SDL_TICKS_PASSED");
    if (!av2_ptr_SDL_TICKS_PASSED) { av2_ptr_SDL_TICKS_PASSED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TOUCH_DEVICE_DIRECT = dlsym(real_sdl, "SDL_TOUCH_DEVICE_DIRECT");
    if (!av2_ptr_SDL_TOUCH_DEVICE_DIRECT) { av2_ptr_SDL_TOUCH_DEVICE_DIRECT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE = dlsym(real_sdl, "SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE");
    if (!av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE) { av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_ABSOLUTE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE = dlsym(real_sdl, "SDL_TOUCH_DEVICE_INDIRECT_RELATIVE");
    if (!av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE) { av2_ptr_SDL_TOUCH_DEVICE_INDIRECT_RELATIVE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TOUCH_DEVICE_INVALID = dlsym(real_sdl, "SDL_TOUCH_DEVICE_INVALID");
    if (!av2_ptr_SDL_TOUCH_DEVICE_INVALID) { av2_ptr_SDL_TOUCH_DEVICE_INVALID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TOUCH_MOUSEID = dlsym(real_sdl, "SDL_TOUCH_MOUSEID");
    if (!av2_ptr_SDL_TOUCH_MOUSEID) { av2_ptr_SDL_TOUCH_MOUSEID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TRUE = dlsym(real_sdl, "SDL_TRUE");
    if (!av2_ptr_SDL_TRUE) { av2_ptr_SDL_TRUE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TTF_MAJOR_VERSION = dlsym(real_sdl, "SDL_TTF_MAJOR_VERSION");
    if (!av2_ptr_SDL_TTF_MAJOR_VERSION) { av2_ptr_SDL_TTF_MAJOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TTF_MINOR_VERSION = dlsym(real_sdl, "SDL_TTF_MINOR_VERSION");
    if (!av2_ptr_SDL_TTF_MINOR_VERSION) { av2_ptr_SDL_TTF_MINOR_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TTF_PATCHLEVEL = dlsym(real_sdl, "SDL_TTF_PATCHLEVEL");
    if (!av2_ptr_SDL_TTF_PATCHLEVEL) { av2_ptr_SDL_TTF_PATCHLEVEL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TTF_VERSION = dlsym(real_sdl, "SDL_TTF_VERSION");
    if (!av2_ptr_SDL_TTF_VERSION) { av2_ptr_SDL_TTF_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TextEditingEvent = dlsym(real_sdl, "SDL_TextEditingEvent");
    if (!av2_ptr_SDL_TextEditingEvent) { av2_ptr_SDL_TextEditingEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TextInputEvent = dlsym(real_sdl, "SDL_TextInputEvent");
    if (!av2_ptr_SDL_TextInputEvent) { av2_ptr_SDL_TextInputEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TextureAccess = dlsym(real_sdl, "SDL_TextureAccess");
    if (!av2_ptr_SDL_TextureAccess) { av2_ptr_SDL_TextureAccess = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TextureModulate = dlsym(real_sdl, "SDL_TextureModulate");
    if (!av2_ptr_SDL_TextureModulate) { av2_ptr_SDL_TextureModulate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TimerCallback = dlsym(real_sdl, "SDL_TimerCallback");
    if (!av2_ptr_SDL_TimerCallback) { av2_ptr_SDL_TimerCallback = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TouchDeviceType = dlsym(real_sdl, "SDL_TouchDeviceType");
    if (!av2_ptr_SDL_TouchDeviceType) { av2_ptr_SDL_TouchDeviceType = (void *)av2_stub; missing++; }
    av2_ptr_SDL_TouchFingerEvent = dlsym(real_sdl, "SDL_TouchFingerEvent");
    if (!av2_ptr_SDL_TouchFingerEvent) { av2_ptr_SDL_TouchFingerEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UIKitRunApp = dlsym(real_sdl, "SDL_UIKitRunApp");
    if (!av2_ptr_SDL_UIKitRunApp) { av2_ptr_SDL_UIKitRunApp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_USEREVENT = dlsym(real_sdl, "SDL_USEREVENT");
    if (!av2_ptr_SDL_USEREVENT) { av2_ptr_SDL_USEREVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnionRect = dlsym(real_sdl, "SDL_UnionRect");
    if (!av2_ptr_SDL_UnionRect) { av2_ptr_SDL_UnionRect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockAudio = dlsym(real_sdl, "SDL_UnlockAudio");
    if (!av2_ptr_SDL_UnlockAudio) { av2_ptr_SDL_UnlockAudio = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockAudioDevice = dlsym(real_sdl, "SDL_UnlockAudioDevice");
    if (!av2_ptr_SDL_UnlockAudioDevice) { av2_ptr_SDL_UnlockAudioDevice = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockJoysticks = dlsym(real_sdl, "SDL_UnlockJoysticks");
    if (!av2_ptr_SDL_UnlockJoysticks) { av2_ptr_SDL_UnlockJoysticks = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockSensors = dlsym(real_sdl, "SDL_UnlockSensors");
    if (!av2_ptr_SDL_UnlockSensors) { av2_ptr_SDL_UnlockSensors = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockSurface = dlsym(real_sdl, "SDL_UnlockSurface");
    if (!av2_ptr_SDL_UnlockSurface) { av2_ptr_SDL_UnlockSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UnlockTexture = dlsym(real_sdl, "SDL_UnlockTexture");
    if (!av2_ptr_SDL_UnlockTexture) { av2_ptr_SDL_UnlockTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpdateNVTexture = dlsym(real_sdl, "SDL_UpdateNVTexture");
    if (!av2_ptr_SDL_UpdateNVTexture) { av2_ptr_SDL_UpdateNVTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpdateTexture = dlsym(real_sdl, "SDL_UpdateTexture");
    if (!av2_ptr_SDL_UpdateTexture) { av2_ptr_SDL_UpdateTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpdateWindowSurface = dlsym(real_sdl, "SDL_UpdateWindowSurface");
    if (!av2_ptr_SDL_UpdateWindowSurface) { av2_ptr_SDL_UpdateWindowSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpdateWindowSurfaceRects = dlsym(real_sdl, "SDL_UpdateWindowSurfaceRects");
    if (!av2_ptr_SDL_UpdateWindowSurfaceRects) { av2_ptr_SDL_UpdateWindowSurfaceRects = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpdateYUVTexture = dlsym(real_sdl, "SDL_UpdateYUVTexture");
    if (!av2_ptr_SDL_UpdateYUVTexture) { av2_ptr_SDL_UpdateYUVTexture = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpperBlit = dlsym(real_sdl, "SDL_UpperBlit");
    if (!av2_ptr_SDL_UpperBlit) { av2_ptr_SDL_UpperBlit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UpperBlitScaled = dlsym(real_sdl, "SDL_UpperBlitScaled");
    if (!av2_ptr_SDL_UpperBlitScaled) { av2_ptr_SDL_UpperBlitScaled = (void *)av2_stub; missing++; }
    av2_ptr_SDL_UserEvent = dlsym(real_sdl, "SDL_UserEvent");
    if (!av2_ptr_SDL_UserEvent) { av2_ptr_SDL_UserEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VERSION = dlsym(real_sdl, "SDL_VERSION");
    if (!av2_ptr_SDL_VERSION) { av2_ptr_SDL_VERSION = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VERSIONNUM = dlsym(real_sdl, "SDL_VERSIONNUM");
    if (!av2_ptr_SDL_VERSIONNUM) { av2_ptr_SDL_VERSIONNUM = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VERSION_ATLEAST = dlsym(real_sdl, "SDL_VERSION_ATLEAST");
    if (!av2_ptr_SDL_VERSION_ATLEAST) { av2_ptr_SDL_VERSION_ATLEAST = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR = dlsym(real_sdl, "SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR");
    if (!av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR) { av2_ptr_SDL_VIDEO_X11_NET_WM_BYPASS_COMPOSITOR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vertex = dlsym(real_sdl, "SDL_Vertex");
    if (!av2_ptr_SDL_Vertex) { av2_ptr_SDL_Vertex = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VideoInit = dlsym(real_sdl, "SDL_VideoInit");
    if (!av2_ptr_SDL_VideoInit) { av2_ptr_SDL_VideoInit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_VideoQuit = dlsym(real_sdl, "SDL_VideoQuit");
    if (!av2_ptr_SDL_VideoQuit) { av2_ptr_SDL_VideoQuit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_CreateSurface = dlsym(real_sdl, "SDL_Vulkan_CreateSurface");
    if (!av2_ptr_SDL_Vulkan_CreateSurface) { av2_ptr_SDL_Vulkan_CreateSurface = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_GetDrawableSize = dlsym(real_sdl, "SDL_Vulkan_GetDrawableSize");
    if (!av2_ptr_SDL_Vulkan_GetDrawableSize) { av2_ptr_SDL_Vulkan_GetDrawableSize = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_GetInstanceExtensions = dlsym(real_sdl, "SDL_Vulkan_GetInstanceExtensions");
    if (!av2_ptr_SDL_Vulkan_GetInstanceExtensions) { av2_ptr_SDL_Vulkan_GetInstanceExtensions = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr = dlsym(real_sdl, "SDL_Vulkan_GetVkGetInstanceProcAddr");
    if (!av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr) { av2_ptr_SDL_Vulkan_GetVkGetInstanceProcAddr = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_LoadLibrary = dlsym(real_sdl, "SDL_Vulkan_LoadLibrary");
    if (!av2_ptr_SDL_Vulkan_LoadLibrary) { av2_ptr_SDL_Vulkan_LoadLibrary = (void *)av2_stub; missing++; }
    av2_ptr_SDL_Vulkan_UnloadLibrary = dlsym(real_sdl, "SDL_Vulkan_UnloadLibrary");
    if (!av2_ptr_SDL_Vulkan_UnloadLibrary) { av2_ptr_SDL_Vulkan_UnloadLibrary = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT = dlsym(real_sdl, "SDL_WINDOWEVENT");
    if (!av2_ptr_SDL_WINDOWEVENT) { av2_ptr_SDL_WINDOWEVENT = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_CLOSE = dlsym(real_sdl, "SDL_WINDOWEVENT_CLOSE");
    if (!av2_ptr_SDL_WINDOWEVENT_CLOSE) { av2_ptr_SDL_WINDOWEVENT_CLOSE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED = dlsym(real_sdl, "SDL_WINDOWEVENT_DISPLAY_CHANGED");
    if (!av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED) { av2_ptr_SDL_WINDOWEVENT_DISPLAY_CHANGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_ENTER = dlsym(real_sdl, "SDL_WINDOWEVENT_ENTER");
    if (!av2_ptr_SDL_WINDOWEVENT_ENTER) { av2_ptr_SDL_WINDOWEVENT_ENTER = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_EXPOSED = dlsym(real_sdl, "SDL_WINDOWEVENT_EXPOSED");
    if (!av2_ptr_SDL_WINDOWEVENT_EXPOSED) { av2_ptr_SDL_WINDOWEVENT_EXPOSED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED = dlsym(real_sdl, "SDL_WINDOWEVENT_FOCUS_GAINED");
    if (!av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED) { av2_ptr_SDL_WINDOWEVENT_FOCUS_GAINED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST = dlsym(real_sdl, "SDL_WINDOWEVENT_FOCUS_LOST");
    if (!av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST) { av2_ptr_SDL_WINDOWEVENT_FOCUS_LOST = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_HIDDEN = dlsym(real_sdl, "SDL_WINDOWEVENT_HIDDEN");
    if (!av2_ptr_SDL_WINDOWEVENT_HIDDEN) { av2_ptr_SDL_WINDOWEVENT_HIDDEN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_HIT_TEST = dlsym(real_sdl, "SDL_WINDOWEVENT_HIT_TEST");
    if (!av2_ptr_SDL_WINDOWEVENT_HIT_TEST) { av2_ptr_SDL_WINDOWEVENT_HIT_TEST = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED = dlsym(real_sdl, "SDL_WINDOWEVENT_ICCPROF_CHANGED");
    if (!av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED) { av2_ptr_SDL_WINDOWEVENT_ICCPROF_CHANGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_LEAVE = dlsym(real_sdl, "SDL_WINDOWEVENT_LEAVE");
    if (!av2_ptr_SDL_WINDOWEVENT_LEAVE) { av2_ptr_SDL_WINDOWEVENT_LEAVE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_MAXIMIZED = dlsym(real_sdl, "SDL_WINDOWEVENT_MAXIMIZED");
    if (!av2_ptr_SDL_WINDOWEVENT_MAXIMIZED) { av2_ptr_SDL_WINDOWEVENT_MAXIMIZED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_MINIMIZED = dlsym(real_sdl, "SDL_WINDOWEVENT_MINIMIZED");
    if (!av2_ptr_SDL_WINDOWEVENT_MINIMIZED) { av2_ptr_SDL_WINDOWEVENT_MINIMIZED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_MOVED = dlsym(real_sdl, "SDL_WINDOWEVENT_MOVED");
    if (!av2_ptr_SDL_WINDOWEVENT_MOVED) { av2_ptr_SDL_WINDOWEVENT_MOVED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_NONE = dlsym(real_sdl, "SDL_WINDOWEVENT_NONE");
    if (!av2_ptr_SDL_WINDOWEVENT_NONE) { av2_ptr_SDL_WINDOWEVENT_NONE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_RESIZED = dlsym(real_sdl, "SDL_WINDOWEVENT_RESIZED");
    if (!av2_ptr_SDL_WINDOWEVENT_RESIZED) { av2_ptr_SDL_WINDOWEVENT_RESIZED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_RESTORED = dlsym(real_sdl, "SDL_WINDOWEVENT_RESTORED");
    if (!av2_ptr_SDL_WINDOWEVENT_RESTORED) { av2_ptr_SDL_WINDOWEVENT_RESTORED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_SHOWN = dlsym(real_sdl, "SDL_WINDOWEVENT_SHOWN");
    if (!av2_ptr_SDL_WINDOWEVENT_SHOWN) { av2_ptr_SDL_WINDOWEVENT_SHOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED = dlsym(real_sdl, "SDL_WINDOWEVENT_SIZE_CHANGED");
    if (!av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED) { av2_ptr_SDL_WINDOWEVENT_SIZE_CHANGED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS = dlsym(real_sdl, "SDL_WINDOWEVENT_TAKE_FOCUS");
    if (!av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS) { av2_ptr_SDL_WINDOWEVENT_TAKE_FOCUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_CENTERED = dlsym(real_sdl, "SDL_WINDOWPOS_CENTERED");
    if (!av2_ptr_SDL_WINDOWPOS_CENTERED) { av2_ptr_SDL_WINDOWPOS_CENTERED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY = dlsym(real_sdl, "SDL_WINDOWPOS_CENTERED_DISPLAY");
    if (!av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY) { av2_ptr_SDL_WINDOWPOS_CENTERED_DISPLAY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_CENTERED_MASK = dlsym(real_sdl, "SDL_WINDOWPOS_CENTERED_MASK");
    if (!av2_ptr_SDL_WINDOWPOS_CENTERED_MASK) { av2_ptr_SDL_WINDOWPOS_CENTERED_MASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_ISCENTERED = dlsym(real_sdl, "SDL_WINDOWPOS_ISCENTERED");
    if (!av2_ptr_SDL_WINDOWPOS_ISCENTERED) { av2_ptr_SDL_WINDOWPOS_ISCENTERED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_ISUNDEFINED = dlsym(real_sdl, "SDL_WINDOWPOS_ISUNDEFINED");
    if (!av2_ptr_SDL_WINDOWPOS_ISUNDEFINED) { av2_ptr_SDL_WINDOWPOS_ISUNDEFINED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_UNDEFINED = dlsym(real_sdl, "SDL_WINDOWPOS_UNDEFINED");
    if (!av2_ptr_SDL_WINDOWPOS_UNDEFINED) { av2_ptr_SDL_WINDOWPOS_UNDEFINED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY = dlsym(real_sdl, "SDL_WINDOWPOS_UNDEFINED_DISPLAY");
    if (!av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY) { av2_ptr_SDL_WINDOWPOS_UNDEFINED_DISPLAY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK = dlsym(real_sdl, "SDL_WINDOWPOS_UNDEFINED_MASK");
    if (!av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK) { av2_ptr_SDL_WINDOWPOS_UNDEFINED_MASK = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI = dlsym(real_sdl, "SDL_WINDOW_ALLOW_HIGHDPI");
    if (!av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI) { av2_ptr_SDL_WINDOW_ALLOW_HIGHDPI = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP = dlsym(real_sdl, "SDL_WINDOW_ALWAYS_ON_TOP");
    if (!av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP) { av2_ptr_SDL_WINDOW_ALWAYS_ON_TOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_BORDERLESS = dlsym(real_sdl, "SDL_WINDOW_BORDERLESS");
    if (!av2_ptr_SDL_WINDOW_BORDERLESS) { av2_ptr_SDL_WINDOW_BORDERLESS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_FOREIGN = dlsym(real_sdl, "SDL_WINDOW_FOREIGN");
    if (!av2_ptr_SDL_WINDOW_FOREIGN) { av2_ptr_SDL_WINDOW_FOREIGN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_FULLSCREEN = dlsym(real_sdl, "SDL_WINDOW_FULLSCREEN");
    if (!av2_ptr_SDL_WINDOW_FULLSCREEN) { av2_ptr_SDL_WINDOW_FULLSCREEN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP = dlsym(real_sdl, "SDL_WINDOW_FULLSCREEN_DESKTOP");
    if (!av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP) { av2_ptr_SDL_WINDOW_FULLSCREEN_DESKTOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_HIDDEN = dlsym(real_sdl, "SDL_WINDOW_HIDDEN");
    if (!av2_ptr_SDL_WINDOW_HIDDEN) { av2_ptr_SDL_WINDOW_HIDDEN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_INPUT_FOCUS = dlsym(real_sdl, "SDL_WINDOW_INPUT_FOCUS");
    if (!av2_ptr_SDL_WINDOW_INPUT_FOCUS) { av2_ptr_SDL_WINDOW_INPUT_FOCUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_INPUT_GRABBED = dlsym(real_sdl, "SDL_WINDOW_INPUT_GRABBED");
    if (!av2_ptr_SDL_WINDOW_INPUT_GRABBED) { av2_ptr_SDL_WINDOW_INPUT_GRABBED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED = dlsym(real_sdl, "SDL_WINDOW_KEYBOARD_GRABBED");
    if (!av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED) { av2_ptr_SDL_WINDOW_KEYBOARD_GRABBED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_MAXIMIZED = dlsym(real_sdl, "SDL_WINDOW_MAXIMIZED");
    if (!av2_ptr_SDL_WINDOW_MAXIMIZED) { av2_ptr_SDL_WINDOW_MAXIMIZED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_METAL = dlsym(real_sdl, "SDL_WINDOW_METAL");
    if (!av2_ptr_SDL_WINDOW_METAL) { av2_ptr_SDL_WINDOW_METAL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_MINIMIZED = dlsym(real_sdl, "SDL_WINDOW_MINIMIZED");
    if (!av2_ptr_SDL_WINDOW_MINIMIZED) { av2_ptr_SDL_WINDOW_MINIMIZED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_MOUSE_CAPTURE = dlsym(real_sdl, "SDL_WINDOW_MOUSE_CAPTURE");
    if (!av2_ptr_SDL_WINDOW_MOUSE_CAPTURE) { av2_ptr_SDL_WINDOW_MOUSE_CAPTURE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_MOUSE_FOCUS = dlsym(real_sdl, "SDL_WINDOW_MOUSE_FOCUS");
    if (!av2_ptr_SDL_WINDOW_MOUSE_FOCUS) { av2_ptr_SDL_WINDOW_MOUSE_FOCUS = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_MOUSE_GRABBED = dlsym(real_sdl, "SDL_WINDOW_MOUSE_GRABBED");
    if (!av2_ptr_SDL_WINDOW_MOUSE_GRABBED) { av2_ptr_SDL_WINDOW_MOUSE_GRABBED = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_OPENGL = dlsym(real_sdl, "SDL_WINDOW_OPENGL");
    if (!av2_ptr_SDL_WINDOW_OPENGL) { av2_ptr_SDL_WINDOW_OPENGL = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_POPUP_MENU = dlsym(real_sdl, "SDL_WINDOW_POPUP_MENU");
    if (!av2_ptr_SDL_WINDOW_POPUP_MENU) { av2_ptr_SDL_WINDOW_POPUP_MENU = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_RESIZABLE = dlsym(real_sdl, "SDL_WINDOW_RESIZABLE");
    if (!av2_ptr_SDL_WINDOW_RESIZABLE) { av2_ptr_SDL_WINDOW_RESIZABLE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_SHOWN = dlsym(real_sdl, "SDL_WINDOW_SHOWN");
    if (!av2_ptr_SDL_WINDOW_SHOWN) { av2_ptr_SDL_WINDOW_SHOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_SKIP_TASKBAR = dlsym(real_sdl, "SDL_WINDOW_SKIP_TASKBAR");
    if (!av2_ptr_SDL_WINDOW_SKIP_TASKBAR) { av2_ptr_SDL_WINDOW_SKIP_TASKBAR = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_TOOLTIP = dlsym(real_sdl, "SDL_WINDOW_TOOLTIP");
    if (!av2_ptr_SDL_WINDOW_TOOLTIP) { av2_ptr_SDL_WINDOW_TOOLTIP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_UTILITY = dlsym(real_sdl, "SDL_WINDOW_UTILITY");
    if (!av2_ptr_SDL_WINDOW_UTILITY) { av2_ptr_SDL_WINDOW_UTILITY = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINDOW_VULKAN = dlsym(real_sdl, "SDL_WINDOW_VULKAN");
    if (!av2_ptr_SDL_WINDOW_VULKAN) { av2_ptr_SDL_WINDOW_VULKAN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP = dlsym(real_sdl, "SDL_WINRT_DEVICEFAMILY_DESKTOP");
    if (!av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP) { av2_ptr_SDL_WINRT_DEVICEFAMILY_DESKTOP = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE = dlsym(real_sdl, "SDL_WINRT_DEVICEFAMILY_MOBILE");
    if (!av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE) { av2_ptr_SDL_WINRT_DEVICEFAMILY_MOBILE = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN = dlsym(real_sdl, "SDL_WINRT_DEVICEFAMILY_UNKNOWN");
    if (!av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN) { av2_ptr_SDL_WINRT_DEVICEFAMILY_UNKNOWN = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX = dlsym(real_sdl, "SDL_WINRT_DEVICEFAMILY_XBOX");
    if (!av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX) { av2_ptr_SDL_WINRT_DEVICEFAMILY_XBOX = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WaitEvent = dlsym(real_sdl, "SDL_WaitEvent");
    if (!av2_ptr_SDL_WaitEvent) { av2_ptr_SDL_WaitEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WaitEventTimeout = dlsym(real_sdl, "SDL_WaitEventTimeout");
    if (!av2_ptr_SDL_WaitEventTimeout) { av2_ptr_SDL_WaitEventTimeout = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WarpMouseGlobal = dlsym(real_sdl, "SDL_WarpMouseGlobal");
    if (!av2_ptr_SDL_WarpMouseGlobal) { av2_ptr_SDL_WarpMouseGlobal = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WarpMouseInWindow = dlsym(real_sdl, "SDL_WarpMouseInWindow");
    if (!av2_ptr_SDL_WarpMouseInWindow) { av2_ptr_SDL_WarpMouseInWindow = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WasInit = dlsym(real_sdl, "SDL_WasInit");
    if (!av2_ptr_SDL_WasInit) { av2_ptr_SDL_WasInit = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WinRTGetDeviceFamily = dlsym(real_sdl, "SDL_WinRTGetDeviceFamily");
    if (!av2_ptr_SDL_WinRTGetDeviceFamily) { av2_ptr_SDL_WinRTGetDeviceFamily = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WinRTRunApp = dlsym(real_sdl, "SDL_WinRTRunApp");
    if (!av2_ptr_SDL_WinRTRunApp) { av2_ptr_SDL_WinRTRunApp = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WinRT_DeviceFamily = dlsym(real_sdl, "SDL_WinRT_DeviceFamily");
    if (!av2_ptr_SDL_WinRT_DeviceFamily) { av2_ptr_SDL_WinRT_DeviceFamily = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WindowEvent = dlsym(real_sdl, "SDL_WindowEvent");
    if (!av2_ptr_SDL_WindowEvent) { av2_ptr_SDL_WindowEvent = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WindowEventID = dlsym(real_sdl, "SDL_WindowEventID");
    if (!av2_ptr_SDL_WindowEventID) { av2_ptr_SDL_WindowEventID = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WindowFlags = dlsym(real_sdl, "SDL_WindowFlags");
    if (!av2_ptr_SDL_WindowFlags) { av2_ptr_SDL_WindowFlags = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WindowsMessageHook = dlsym(real_sdl, "SDL_WindowsMessageHook");
    if (!av2_ptr_SDL_WindowsMessageHook) { av2_ptr_SDL_WindowsMessageHook = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteBE16 = dlsym(real_sdl, "SDL_WriteBE16");
    if (!av2_ptr_SDL_WriteBE16) { av2_ptr_SDL_WriteBE16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteBE32 = dlsym(real_sdl, "SDL_WriteBE32");
    if (!av2_ptr_SDL_WriteBE32) { av2_ptr_SDL_WriteBE32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteBE64 = dlsym(real_sdl, "SDL_WriteBE64");
    if (!av2_ptr_SDL_WriteBE64) { av2_ptr_SDL_WriteBE64 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteLE16 = dlsym(real_sdl, "SDL_WriteLE16");
    if (!av2_ptr_SDL_WriteLE16) { av2_ptr_SDL_WriteLE16 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteLE32 = dlsym(real_sdl, "SDL_WriteLE32");
    if (!av2_ptr_SDL_WriteLE32) { av2_ptr_SDL_WriteLE32 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteLE64 = dlsym(real_sdl, "SDL_WriteLE64");
    if (!av2_ptr_SDL_WriteLE64) { av2_ptr_SDL_WriteLE64 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_WriteU8 = dlsym(real_sdl, "SDL_WriteU8");
    if (!av2_ptr_SDL_WriteU8) { av2_ptr_SDL_WriteU8 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_bool = dlsym(real_sdl, "SDL_bool");
    if (!av2_ptr_SDL_bool) { av2_ptr_SDL_bool = (void *)av2_stub; missing++; }
    av2_ptr_SDL_eventaction = dlsym(real_sdl, "SDL_eventaction");
    if (!av2_ptr_SDL_eventaction) { av2_ptr_SDL_eventaction = (void *)av2_stub; missing++; }
    av2_ptr_SDL_framerateDelay = dlsym(real_sdl, "SDL_framerateDelay");
    if (!av2_ptr_SDL_framerateDelay) { av2_ptr_SDL_framerateDelay = (void *)av2_stub; missing++; }
    av2_ptr_SDL_free = dlsym(real_sdl, "SDL_free");
    if (!av2_ptr_SDL_free) { av2_ptr_SDL_free = (void *)av2_stub; missing++; }
    av2_ptr_SDL_getFramecount = dlsym(real_sdl, "SDL_getFramecount");
    if (!av2_ptr_SDL_getFramecount) { av2_ptr_SDL_getFramecount = (void *)av2_stub; missing++; }
    av2_ptr_SDL_getFramerate = dlsym(real_sdl, "SDL_getFramerate");
    if (!av2_ptr_SDL_getFramerate) { av2_ptr_SDL_getFramerate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_gfx = dlsym(real_sdl, "SDL_gfx");
    if (!av2_ptr_SDL_gfx) { av2_ptr_SDL_gfx = (void *)av2_stub; missing++; }
    av2_ptr_SDL_iPhoneAnimationCallback = dlsym(real_sdl, "SDL_iPhoneAnimationCallback");
    if (!av2_ptr_SDL_iPhoneAnimationCallback) { av2_ptr_SDL_iPhoneAnimationCallback = (void *)av2_stub; missing++; }
    av2_ptr_SDL_iPhoneSetAnimationCallback = dlsym(real_sdl, "SDL_iPhoneSetAnimationCallback");
    if (!av2_ptr_SDL_iPhoneSetAnimationCallback) { av2_ptr_SDL_iPhoneSetAnimationCallback = (void *)av2_stub; missing++; }
    av2_ptr_SDL_iPhoneSetEventPump = dlsym(real_sdl, "SDL_iPhoneSetEventPump");
    if (!av2_ptr_SDL_iPhoneSetEventPump) { av2_ptr_SDL_iPhoneSetEventPump = (void *)av2_stub; missing++; }
    av2_ptr_SDL_image = dlsym(real_sdl, "SDL_image");
    if (!av2_ptr_SDL_image) { av2_ptr_SDL_image = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterAbsDiff = dlsym(real_sdl, "SDL_imageFilterAbsDiff");
    if (!av2_ptr_SDL_imageFilterAbsDiff) { av2_ptr_SDL_imageFilterAbsDiff = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterAdd = dlsym(real_sdl, "SDL_imageFilterAdd");
    if (!av2_ptr_SDL_imageFilterAdd) { av2_ptr_SDL_imageFilterAdd = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterAddByte = dlsym(real_sdl, "SDL_imageFilterAddByte");
    if (!av2_ptr_SDL_imageFilterAddByte) { av2_ptr_SDL_imageFilterAddByte = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterAddByteToHalf = dlsym(real_sdl, "SDL_imageFilterAddByteToHalf");
    if (!av2_ptr_SDL_imageFilterAddByteToHalf) { av2_ptr_SDL_imageFilterAddByteToHalf = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterAddUint = dlsym(real_sdl, "SDL_imageFilterAddUint");
    if (!av2_ptr_SDL_imageFilterAddUint) { av2_ptr_SDL_imageFilterAddUint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterBinarizeUsingThreshold = dlsym(real_sdl, "SDL_imageFilterBinarizeUsingThreshold");
    if (!av2_ptr_SDL_imageFilterBinarizeUsingThreshold) { av2_ptr_SDL_imageFilterBinarizeUsingThreshold = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterBitAnd = dlsym(real_sdl, "SDL_imageFilterBitAnd");
    if (!av2_ptr_SDL_imageFilterBitAnd) { av2_ptr_SDL_imageFilterBitAnd = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterBitNegation = dlsym(real_sdl, "SDL_imageFilterBitNegation");
    if (!av2_ptr_SDL_imageFilterBitNegation) { av2_ptr_SDL_imageFilterBitNegation = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterBitOr = dlsym(real_sdl, "SDL_imageFilterBitOr");
    if (!av2_ptr_SDL_imageFilterBitOr) { av2_ptr_SDL_imageFilterBitOr = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterClipToRange = dlsym(real_sdl, "SDL_imageFilterClipToRange");
    if (!av2_ptr_SDL_imageFilterClipToRange) { av2_ptr_SDL_imageFilterClipToRange = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterDiv = dlsym(real_sdl, "SDL_imageFilterDiv");
    if (!av2_ptr_SDL_imageFilterDiv) { av2_ptr_SDL_imageFilterDiv = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMMXdetect = dlsym(real_sdl, "SDL_imageFilterMMXdetect");
    if (!av2_ptr_SDL_imageFilterMMXdetect) { av2_ptr_SDL_imageFilterMMXdetect = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMMXoff = dlsym(real_sdl, "SDL_imageFilterMMXoff");
    if (!av2_ptr_SDL_imageFilterMMXoff) { av2_ptr_SDL_imageFilterMMXoff = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMMXon = dlsym(real_sdl, "SDL_imageFilterMMXon");
    if (!av2_ptr_SDL_imageFilterMMXon) { av2_ptr_SDL_imageFilterMMXon = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMean = dlsym(real_sdl, "SDL_imageFilterMean");
    if (!av2_ptr_SDL_imageFilterMean) { av2_ptr_SDL_imageFilterMean = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMult = dlsym(real_sdl, "SDL_imageFilterMult");
    if (!av2_ptr_SDL_imageFilterMult) { av2_ptr_SDL_imageFilterMult = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMultByByte = dlsym(real_sdl, "SDL_imageFilterMultByByte");
    if (!av2_ptr_SDL_imageFilterMultByByte) { av2_ptr_SDL_imageFilterMultByByte = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMultDivby2 = dlsym(real_sdl, "SDL_imageFilterMultDivby2");
    if (!av2_ptr_SDL_imageFilterMultDivby2) { av2_ptr_SDL_imageFilterMultDivby2 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMultDivby4 = dlsym(real_sdl, "SDL_imageFilterMultDivby4");
    if (!av2_ptr_SDL_imageFilterMultDivby4) { av2_ptr_SDL_imageFilterMultDivby4 = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterMultNor = dlsym(real_sdl, "SDL_imageFilterMultNor");
    if (!av2_ptr_SDL_imageFilterMultNor) { av2_ptr_SDL_imageFilterMultNor = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterNormalizeLinear = dlsym(real_sdl, "SDL_imageFilterNormalizeLinear");
    if (!av2_ptr_SDL_imageFilterNormalizeLinear) { av2_ptr_SDL_imageFilterNormalizeLinear = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftLeft = dlsym(real_sdl, "SDL_imageFilterShiftLeft");
    if (!av2_ptr_SDL_imageFilterShiftLeft) { av2_ptr_SDL_imageFilterShiftLeft = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftLeftByte = dlsym(real_sdl, "SDL_imageFilterShiftLeftByte");
    if (!av2_ptr_SDL_imageFilterShiftLeftByte) { av2_ptr_SDL_imageFilterShiftLeftByte = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftLeftUint = dlsym(real_sdl, "SDL_imageFilterShiftLeftUint");
    if (!av2_ptr_SDL_imageFilterShiftLeftUint) { av2_ptr_SDL_imageFilterShiftLeftUint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftRight = dlsym(real_sdl, "SDL_imageFilterShiftRight");
    if (!av2_ptr_SDL_imageFilterShiftRight) { av2_ptr_SDL_imageFilterShiftRight = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftRightAndMultByByte = dlsym(real_sdl, "SDL_imageFilterShiftRightAndMultByByte");
    if (!av2_ptr_SDL_imageFilterShiftRightAndMultByByte) { av2_ptr_SDL_imageFilterShiftRightAndMultByByte = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterShiftRightUint = dlsym(real_sdl, "SDL_imageFilterShiftRightUint");
    if (!av2_ptr_SDL_imageFilterShiftRightUint) { av2_ptr_SDL_imageFilterShiftRightUint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterSub = dlsym(real_sdl, "SDL_imageFilterSub");
    if (!av2_ptr_SDL_imageFilterSub) { av2_ptr_SDL_imageFilterSub = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterSubByte = dlsym(real_sdl, "SDL_imageFilterSubByte");
    if (!av2_ptr_SDL_imageFilterSubByte) { av2_ptr_SDL_imageFilterSubByte = (void *)av2_stub; missing++; }
    av2_ptr_SDL_imageFilterSubUint = dlsym(real_sdl, "SDL_imageFilterSubUint");
    if (!av2_ptr_SDL_imageFilterSubUint) { av2_ptr_SDL_imageFilterSubUint = (void *)av2_stub; missing++; }
    av2_ptr_SDL_initFramerate = dlsym(real_sdl, "SDL_initFramerate");
    if (!av2_ptr_SDL_initFramerate) { av2_ptr_SDL_initFramerate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_main_func = dlsym(real_sdl, "SDL_main_func");
    if (!av2_ptr_SDL_main_func) { av2_ptr_SDL_main_func = (void *)av2_stub; missing++; }
    av2_ptr_SDL_malloc = dlsym(real_sdl, "SDL_malloc");
    if (!av2_ptr_SDL_malloc) { av2_ptr_SDL_malloc = (void *)av2_stub; missing++; }
    av2_ptr_SDL_memcpy = dlsym(real_sdl, "SDL_memcpy");
    if (!av2_ptr_SDL_memcpy) { av2_ptr_SDL_memcpy = (void *)av2_stub; missing++; }
    av2_ptr_SDL_mixer = dlsym(real_sdl, "SDL_mixer");
    if (!av2_ptr_SDL_mixer) { av2_ptr_SDL_mixer = (void *)av2_stub; missing++; }
    av2_ptr_SDL_setFramerate = dlsym(real_sdl, "SDL_setFramerate");
    if (!av2_ptr_SDL_setFramerate) { av2_ptr_SDL_setFramerate = (void *)av2_stub; missing++; }
    av2_ptr_SDL_ttf = dlsym(real_sdl, "SDL_ttf");
    if (!av2_ptr_SDL_ttf) { av2_ptr_SDL_ttf = (void *)av2_stub; missing++; }
    av2_ptr_SDL_version = dlsym(real_sdl, "SDL_version");
    if (!av2_ptr_SDL_version) { av2_ptr_SDL_version = (void *)av2_stub; missing++; }
    fprintf(stderr, "[av2-clamp] shim SDL2 listo, %d simbolos sin resolver (stub)\n",
            missing);
    fflush(stderr);
}
