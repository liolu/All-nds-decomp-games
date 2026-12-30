#include "game_state.h"
#include "m2c.h"
#include "ov115_state.h"
#include "system_state.h"

typedef struct SaveEventCounts {
    u32 unk_0_0 : 13;
    u32 helpMessageMax : 8;
    u32 lim : 8;
    u32 unk_0_29 : 3;
} SaveEventCounts;

void BGM_Fade(s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);
void Option_ClearVideo(void);
void Option_InitVideo(void);
s32 Option_AllocBuffers(void);
void Option_InitRandom(void);
void Option_LoadBackgrounds(void);
void Option_InitState(void);
s32 Option_ScanSaveSlots(void);
void Option_DrawMainByPage(void);
void Option_DrawSubByPage(void);
void Option_ReenterPage(void);
void MIi_CpuCopy16(void *, void *, s32);
void Option_RedrawEventRowNames(s32, s32, s32);
void Option_FadeIn(s32, s32);
s32 Option_MainLoop(void);
void Option_FadeOut(s32, s32);
void Option_FreeBuffers(void);
void GX_SetBankForBG(s32);
void Sys_LoadOverlayByIndex(s32);
void Event_Run(s32);
void Sys_UnloadOverlayByIndex(s32);

extern u16 sOptionObjectiveMsgsMain[2];
extern u16 sOptionObjectiveMsgsSub[4];
extern u8 data_ov115_020e99f0[];
extern u8 sOptionEventScrollbar[];
extern OptionWork sOptionWork;
extern s32 sOptionSelectedEventId;

s32 Option_Run(u32 openType, u16 *objectiveMsgs) {
    s32 previousBgm;
    s32 i;
    s32 replayed;
    s32 result;
    SaveEventCounts *counts;

    previousBgm                     = gSoundWork->bgm;
    sOptionEventScrollBase.unk_22_1 = 0;
    for (i = 0; i < 2; i++) {
        sOptionObjectiveMsgsMain[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        sOptionObjectiveMsgsSub[i] = 0;
    }
    if (objectiveMsgs != 0) {
        for (i = 0; i < 2; i++) {
            sOptionObjectiveMsgsMain[i] = objectiveMsgs[i];
        }
        for (i = 0; i < 4; i++) {
            sOptionObjectiveMsgsSub[i] = objectiveMsgs[i + 2];
        }
    }
    replayed = 0;
    if (gSoundWork->bgm != 0x26) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, replayed);
        Sound_PlayBgm(0x26);
        BGM_Fade(replayed);
    }
    while (1) {
        Option_ClearVideo();
        Option_InitVideo();
        if (Option_AllocBuffers() != 1) {
            return 1;
        }
        sOptionWork.openType = openType;
        Option_InitRandom();
        Option_LoadBackgrounds();
        Option_InitState();
        if (Option_ScanSaveSlots() == 0) {
            return 1;
        }
        Option_DrawMainByPage();
        Option_DrawSubByPage();
        if (replayed != 0) {
            sOptionWork.mode = 0x40;
            Option_ReenterPage();
            MIi_CpuCopy16(data_ov115_020e99f0, sOptionEventScrollbar, 0x14);
            Option_RedrawEventRowNames(1, 0, 0);
        }
        Option_FadeIn(-16, 3);
        sOptionWork.flag = 1;
        result           = Option_MainLoop();
        Option_FadeOut(-16, 3);
        Option_FreeBuffers();
        Option_ClearVideo();
        GX_SetBankForBG(1);
        if (result != 1) {
            break;
        }
        MIi_CpuCopy16(sOptionEventScrollbar, data_ov115_020e99f0, 0x14);
        Sys_LoadOverlayByIndex(0xe);
        Event_Run(sOptionSelectedEventId);
        Sys_UnloadOverlayByIndex(0xe);
        replayed = 1;
        if (gSoundWork->bgm != 0x26) {
            BGM_Fade(1);
            Sound_LoadSoundSet(0x26, 0);
            Sound_PlayBgm(0x26);
            BGM_Fade(0);
        }
    }
    if (gSoundWork->bgm != previousBgm) {
        BGM_Fade(1);
        Sound_LoadSoundSet(previousBgm, 0);
        Sound_PlayBgm(previousBgm);
        BGM_Fade(0);
    }
    if (sOptionEventScrollBase.unk_22_1 != 0) {
        counts      = (SaveEventCounts *) (((u8 *) gGameData->save) + 0x1000 + 0x8c);
        counts->lim = counts->helpMessageMax;
    }
    return 0;
}
