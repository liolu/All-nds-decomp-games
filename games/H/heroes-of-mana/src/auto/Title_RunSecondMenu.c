#include "m2c.h"
#include "ov113_state.h"
#include "system_state.h"

s32 GX_SetBankForBG(s32);
s32 Sound_SetBgmVolume(s32, s32);
s32 Sound_SetSeVolume(s32, s32);
s32 Sound_PlayBgm(s32);
s32 Sound_LoadSoundSet(s32, s32);
s32 BGM_Fade(s32);
s32 Title_InitMenuState();
s32 Title_AllocBuffers();
s32 Title_FreeBuffers();
s32 Title_LoadAssets();
s32 Title_ClearVideo();
s32 Title_InitVideo();
s32 Title_InitRandom();
s32 Title_FadeIn(s32, s32);
s32 Title_FadeOut(s32, s32);
s32 Title_MenuLoop();
s32 Title_InitBg1ByMode();
extern s32 sTitleState;

s32 Title_RunSecondMenu(void) {
    s32 choice;

    Title_ClearVideo();
    Title_InitVideo();
    if (gSoundWork->bgm != 3) {
        BGM_Fade(1);
        Sound_LoadSoundSet(3, 0);
        Sound_PlayBgm(3);
    }
    Sound_SetBgmVolume(0x7F, 0xA);
    Sound_SetSeVolume(0x7F, 0xA);
    if (Title_AllocBuffers() != 1) {
        return -1;
    }
    sTitleWork.unk_410_13 = 0;
    Title_InitMenuState();
    Title_InitRandom();
    sTitleState = 0x17;
    Title_LoadAssets();
    sTitleWork.bits_410 = (u16) sTitleWork.bits_410 | 0x20000;
    Title_InitBg1ByMode();
    Title_FadeIn(-0x10, 3);
    choice = Title_MenuLoop();
    Title_FadeOut(-0x10, 3);
    Title_FreeBuffers();
    Title_ClearVideo();
    GX_SetBankForBG(1);
    return choice;
}
