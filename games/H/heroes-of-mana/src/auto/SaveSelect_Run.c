#include "m2c.h"

void BGM_Fade(s32);
void GX_SetBankForBG(s32);
void Sound_SetBgmVolume(s32, s32);
void Sound_SetSeVolume(s32, s32);
void Sound_PlayBgm(s32);
void Sound_LoadSoundSet(s32, s32);
void SaveSelect_ShowFatalError(s32);
void SaveSelect_LoadBackgrounds(void);
void SaveSelect_ClearVideoMemory(void);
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

typedef struct {
    u8 pad[0xA0];
    s32 bgm;
} G;
typedef struct {
    u8 pad[0x14];
    u32 f14;
    u8 pad2[0x188];
    s32 v1a0;
} H;
typedef struct {
    u8 pad[0x514];
    u32 flags;
} D;

extern G *data_0203678c;
extern H *data_ov000_02051548;
extern D data_ov114_020e6148;

s32 SaveSelect_Run(s32 arg0) {
    s32 r4;
    s32 r5;
    s32 r6;

    data_ov114_020e6148.flags = (data_ov114_020e6148.flags & ~0x200000) | ((u32) (arg0 << 0x1F) >> 0xA);
    r6                        = data_0203678c->bgm;
    if ((r6 == 3) && (r6 != 0x26)) {
        BGM_Fade(1);
        Sound_LoadSoundSet(0x26, 0);
        Sound_PlayBgm(0x26);
    }
    Sound_SetBgmVolume(0x7F, 0xA);
    Sound_SetSeVolume(0x7F, 0xA);
    SaveSelect_ClearVideoMemory();
    SaveSelect_InitVideo();
    if (SaveSelect_AllocBuffers() != 1) {
        return 3;
    }
    if (data_ov000_02051548 != NULL) {
        data_ov000_02051548->f14 = data_ov000_02051548->f14 & ~0x100000;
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
    r4 = SaveSelect_MainLoop();
    if (data_ov000_02051548 != NULL) {
        r5 = data_ov000_02051548->v1a0;
    }
    SaveSelect_FadeOut(-0x10, 3);
    SaveSelect_FreeBuffers();
    SaveSelect_ClearVideoMemory();
    GX_SetBankForBG(1);
    if ((data_0203678c->bgm != r6) && (((u32) (data_ov114_020e6148.flags << 9) >> 0x1F) == 0)) {
        BGM_Fade(1);
        Sound_LoadSoundSet(r6, 0);
        Sound_PlayBgm(r6);
        BGM_Fade(0);
    }
    if (data_ov000_02051548 != NULL) {
        data_ov000_02051548->v1a0 = r5;
    }
    return r4;
}
