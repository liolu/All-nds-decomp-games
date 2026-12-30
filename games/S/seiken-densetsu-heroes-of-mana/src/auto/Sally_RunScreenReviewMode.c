#include "m2c.h"
#include "ov112_state.h"
#include "system_state.h"

s32 Sound_PlayBgm(s32);
s32 Sound_LoadSoundSet(s32, s32);
s32 BGM_Fade(s32);
s32 Sally_RunMain(s32, s32);

extern SallyWork sSallyWork;

void Sally_RunScreenReviewMode(s32 nationIndex) {
    s32 prevBgm;

    prevBgm               = gSoundWork->bgm;
    sSallyWork.linkActive = 0;
    sSallyWork.unk_48C_18 = 0;
    if (gSoundWork->bgm != 0x26) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, 0);
        Sound_PlayBgm(0x26);
        BGM_Fade(0);
    }
    Sally_RunMain(nationIndex, 1);
    if (gSoundWork->bgm == prevBgm) {
        return;
    }
    BGM_Fade(1);
    Sound_LoadSoundSet(prevBgm, 0);
    Sound_PlayBgm(prevBgm);
    BGM_Fade(0);
}