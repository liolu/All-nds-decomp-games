#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK Sound_PlayBgm(s32);                         /* extern */
M2C_UNK Sound_LoadSoundSet(s32, M2C_UNK);                /* extern */
M2C_UNK BGM_Fade(M2C_UNK);               /* extern */
M2C_UNK Memo_ClearVideo();                      /* extern */
M2C_UNK Memo_InitVideo();                      /* extern */
M2C_UNK Memo_LoadCommonGraphics();                      /* extern */
M2C_UNK Memo_InitFirstPage();                      /* extern */
s32 Memo_AllocBuffers();                          /* extern */
M2C_UNK Memo_Shutdown();                      /* extern */
M2C_UNK Memo_FadeIn(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Memo_FadeOut(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Memo_TouchLoop();                      /* extern */
M2C_UNK Memo_DrawMainScreen();                      /* extern */
M2C_UNK Memo_DrawSubScreen();                      /* extern */
extern void *gSoundWork;
extern M2C_UNK sMemoWork;

void Memo_Run(void) {
    s32 prevBgm;

    prevBgm = M2C_FIELD(gSoundWork, s32 *, 0xA0);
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
    M2C_FIELD(&sMemoWork, s32 *, 0xaac) = (s32) (M2C_FIELD(&sMemoWork, s32 *, 0xaac) | 0x02000000);
    Memo_TouchLoop();
    Memo_FadeOut(-0x10, 3);
    Memo_Shutdown();
    Memo_ClearVideo();
    GX_SetBankForBG(1);
    if (M2C_FIELD(gSoundWork, s32 *, 0xA0) == prevBgm) {
        return;
    }
    BGM_Fade(1);
    Sound_LoadSoundSet(prevBgm, 0);
    Sound_PlayBgm(prevBgm);
    BGM_Fade(0);
}
