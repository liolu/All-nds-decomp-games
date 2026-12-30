#include "m2c.h"
#include "ov117_state.h"
#include "system_state.h"

s32 GX_SetBankForBG(s32);
s32 Sound_PlayBgm(s32);
s32 Sound_LoadSoundSet(s32, s32);
s32 BGM_Fade(s32);
s32 Memo_ClearVideo();
s32 Memo_InitVideo();
s32 Memo_LoadCommonGraphics();
s32 Memo_InitFirstPage();
s32 Memo_AllocBuffers();
s32 Memo_Shutdown();
s32 Memo_FadeIn(s32, s32);
s32 Memo_FadeOut(s32, s32);
s32 Memo_TouchLoop();
s32 Memo_DrawMainScreen();
s32 Memo_DrawSubScreen();
extern MemoWork sMemoWork;

void Memo_Run(void) {
    s32 prevBgm;

    prevBgm = gSoundWork->bgm;
    if (prevBgm != 0x26) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, 0);
        Sound_PlayBgm(0x26);
        BGM_Fade(0);
    }
    Memo_ClearVideo();
    Memo_InitVideo();
    if (Memo_AllocBuffers() != 1) {
        return;
    }
    Memo_LoadCommonGraphics();
    Memo_InitFirstPage();
    Memo_DrawMainScreen();
    Memo_DrawSubScreen();
    Memo_FadeIn(-0x10, 3);
    sMemoWork.mainDirty = 1;
    Memo_TouchLoop();
    Memo_FadeOut(-0x10, 3);
    Memo_Shutdown();
    Memo_ClearVideo();
    GX_SetBankForBG(1);
    if (gSoundWork->bgm == prevBgm) {
        return;
    }
    BGM_Fade(1);
    Sound_LoadSoundSet(prevBgm, 0);
    Sound_PlayBgm(prevBgm);
    BGM_Fade(0);
}
