#include "game_state.h"
#include "m2c.h"
#include "ov114_state.h"
#include "system_state.h"

void BGM_Fade(s32);
void GX_SetBankForBG(s32);
void Sound_SetBgmVolume(s32, s32);
void Sound_SetSeVolume(s32, s32);
void Sound_PlayBgm(s32);
void Sound_LoadSoundSet(s32, s32);
void SaveSelect_ShowFatalError(s32);
void SaveSelect_LoadBackgrounds(void);
void SaveSelect_ClearVideo(void);
void SaveSelect_InitVideo(void);
void SaveSelect_InitRandom(void);
void SaveSelect_FadeIn(s32, s32);
void SaveSelect_FadeOut(s32, s32);
s32 SaveSelect_MainLoop(void);
void SaveSelect_InitState(void);
s32 SaveSelect_AllocBuffers(void);
void SaveSelect_FreeBuffers(void);
void SaveSelect_DrawMainByMode(void);
void SaveSelect_DrawSubByMode(void);
void SaveSelect_EnterMode(void);
s32 SaveSelect_ScanSaveSlots(void);

s32 SaveSelect_Run(s32 callerContext) {
    s32 result;
    s32 savedValue;
    s32 prevBgm;

    sSaveSelectWork.bits_514 = (sSaveSelectWork.bits_514 & ~0x200000) | ((u32) (callerContext << 0x1F) >> 0xA);
    prevBgm                  = gSoundWork->bgm;
    if ((prevBgm == 3) && (prevBgm != 0x26)) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, 0);
        Sound_PlayBgm(0x26);
    }
    Sound_SetBgmVolume(0x7F, 0xA);
    Sound_SetSeVolume(0x7F, 0xA);
    SaveSelect_ClearVideo();
    SaveSelect_InitVideo();
    if (SaveSelect_AllocBuffers() != 1) {
        return 3;
    }
    if (gBattle != NULL) {
        gBattle->unk_14_20 = 0;
    }
    SaveSelect_InitRandom();
    SaveSelect_LoadBackgrounds();
    if (SaveSelect_ScanSaveSlots() == 0) {
        SaveSelect_FreeBuffers();
        SaveSelect_ShowFatalError(0);
        return 3;
    }
    SaveSelect_InitState();
    SaveSelect_EnterMode();
    SaveSelect_DrawMainByMode();
    SaveSelect_DrawSubByMode();
    SaveSelect_FadeIn(-0x10, 3);
    result = SaveSelect_MainLoop();
    if (gBattle != NULL) {
        savedValue = gBattle->playTime;
    }
    SaveSelect_FadeOut(-0x10, 3);
    SaveSelect_FreeBuffers();
    SaveSelect_ClearVideo();
    GX_SetBankForBG(1);
    if ((gSoundWork->bgm != prevBgm) && (GET_BITS(sSaveSelectWork.bits_514, 22, 1) == 0)) {
        BGM_Fade(1);
        Sound_LoadSoundSet(prevBgm, 0);
        Sound_PlayBgm(prevBgm);
        BGM_Fade(0);
    }
    if (gBattle != NULL) {
        gBattle->playTime = savedValue;
    }
    return result;
}
