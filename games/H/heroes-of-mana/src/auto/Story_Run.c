#include "m2c.h"

M2C_UNK GX_SetBankForBG(M2C_UNK);                   /* extern */
M2C_UNK Story_ResetAnimState();                      /* extern */
s32 Story_AllocStub();                          /* extern */
M2C_UNK Story_FreeAnimData();                      /* extern */
M2C_UNK Story_LoadChapter(s32, M2C_UNK);          /* extern */
M2C_UNK Story_InitRandom();                      /* extern */
M2C_UNK Story_FadeIn(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Story_FadeOut(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK Story_WaitForInput();                      /* extern */
M2C_UNK Story_ClearVideo();                      /* extern */
M2C_UNK Story_SetupDisplay();                      /* extern */
extern M2C_UNK data_ov118_020e31e0;

void Story_Run(s32 arg0) {
    M2C_FIELD(&data_ov118_020e31e0, s32 *, 0x14C) =
        (s32) ((M2C_FIELD(&data_ov118_020e31e0, s32 *, 0x14C) & ~0xFF000) | ((u32) (arg0 << 0x18) >> 0xC));
    Story_ClearVideo();
    Story_SetupDisplay();
    if (Story_AllocStub() != 1) {
        return;
    }
    Story_ResetAnimState();
    Story_InitRandom();
    Story_LoadChapter(arg0, 0);
    Story_FadeIn(-0x10, 3);
    Story_WaitForInput();
    Story_FadeOut(-0x10, 3);
    Story_FreeAnimData();
    Story_ClearVideo();
    GX_SetBankForBG(1);
}
