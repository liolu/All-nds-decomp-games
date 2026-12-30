#include "m2c.h"
#include "ov112_state.h"
#include "system_state.h"
void BGM_Fade(s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);
s32 Sally_RunMain(s32, s32);
extern SallyWork sSallyWork;
s32 Sally_RunScreenLinked(s32 a, s32 b) {
    s32 old;
    s32 r;
    old                   = gSoundWork->bgm;
    sSallyWork.linkActive = 1;
    sSallyWork.unk_48C_18 = b;
    if (gSoundWork->bgm != 0x28) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x28, 0);
        Sound_PlayBgm(0x28);
        BGM_Fade(0);
    }
    r = Sally_RunMain(a, 0);
    if (gSoundWork->bgm != old) {
        BGM_Fade(1);
        Sound_LoadSoundSet(old, 0);
        Sound_PlayBgm(old);
        BGM_Fade(0);
    }
    return r;
}
