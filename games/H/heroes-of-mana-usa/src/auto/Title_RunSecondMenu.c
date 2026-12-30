#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK Sound_SetBgmVolume(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK Sound_SetSeVolume(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK Sound_PlayBgm(M2C_UNK);                     /* extern */
M2C_UNK Sound_LoadSoundSet(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK Title_InitMenuState();                      /* extern */
s32 Title_AllocBuffers();                          /* extern */
M2C_UNK Title_FreeBuffers();                      /* extern */
M2C_UNK Title_LoadAssets();                      /* extern */
M2C_UNK Title_ClearVideoMemory();                      /* extern */
M2C_UNK Title_InitVideo();                      /* extern */
M2C_UNK Title_InitRandom();                      /* extern */
M2C_UNK Title_FadeIn(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Title_FadeOut(M2C_UNK, M2C_UNK);      /* extern */
s32 Title_MenuLoop();                          /* extern */
M2C_UNK Title_InitBg1ByMode();                      /* extern */
extern void *data_0203678c;
extern s32 data_ov113_020e4920;
extern M2C_UNK data_ov113_020e4924;

s32 Title_RunSecondMenu(void) {
    s32 temp_r4;

    Title_ClearVideoMemory();
    Title_InitVideo();
    if (M2C_FIELD(data_0203678c, s32 *, 0xA0) != 3) {
        BGM_Fade(1);
        Sound_LoadSoundSet(3, 0);
        Sound_PlayBgm(3);
    }
    Sound_SetBgmVolume(0x7F, 0xA);
    Sound_SetSeVolume(0x7F, 0xA);
    if (Title_AllocBuffers() != 1) {
        return -1;
    }
    M2C_FIELD(&data_ov113_020e4924, s32 *, 0x410) = (s32) (M2C_FIELD(&data_ov113_020e4924, s32 *, 0x410) & ~0x2000);
    Title_InitMenuState();
    Title_InitRandom();
    data_ov113_020e4920 = 0x17;
    Title_LoadAssets();
    M2C_FIELD(&data_ov113_020e4924, s32 *, 0x410) = (s32) ((u16) M2C_FIELD(&data_ov113_020e4924, s32 *, 0x410) | 0x20000);
    Title_InitBg1ByMode();
    Title_FadeIn(-0x10, 3);
    temp_r4 = Title_MenuLoop();
    Title_FadeOut(-0x10, 3);
    Title_FreeBuffers();
    Title_ClearVideoMemory();
    GX_SetBankForBG(1);
    return temp_r4;
}
