#include "m2c.h"

s32 G2_GetBG2ScrPtr();                              /* extern */
M2C_UNK G2x_SetBlendBrightness_(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK GXx_SetMasterBrightness_(s32, M2C_UNK);     /* extern */
M2C_UNK MIi_CpuCopy16(s32, s32, M2C_UNK);           /* extern */
M2C_UNK SaveSelect_SetBgPriorities(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK SaveSelect_FadeOut(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK SaveSelect_RunFrame();                      /* extern */
s32 SaveSelect_PollStylusTouch();                          /* extern */
M2C_UNK SaveSelect_DrawMessage(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_ov114_020e11e8;

void SaveSelect_ShowCorruptDataMessage(void) {
    SaveSelect_FadeOut(-6, 1);
    *(s16 *) 0x04000050 = 0;
    G2x_SetBlendBrightness_(0x04000050, 0x1B, -6);
    GXx_SetMasterBrightness_(0x0400006C, 0);
    MIi_CpuCopy16(M2C_FIELD(&data_ov114_020e11e8, s32 *, 0x530), G2_GetBG2ScrPtr(), 0x800);
    M2C_FIELD(&data_ov114_020e11e8, s32 *, 0) = 0x200;
    SaveSelect_DrawMessage(2, 9, 0x3B, 1, 2, 0);
    SaveSelect_SetBgPriorities(0, 1, 2, 0, 3);
    do {
        SaveSelect_RunFrame();
    } while (SaveSelect_PollStylusTouch() != 0);
}
