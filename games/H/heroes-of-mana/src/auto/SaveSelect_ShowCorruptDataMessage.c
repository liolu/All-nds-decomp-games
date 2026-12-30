#include "hwregs.h"
#include "m2c.h"
#include "ov114_state.h"

s32 G2_GetBG2ScrPtr();
s32 G2x_SetBlendBrightness_(s32, s32, s32);
s32 GXx_SetMasterBrightness_(s32, s32);
s32 MIi_CpuCopy16(s32, s32, s32);
s32 SaveSelect_SetBgPriorities(s32, s32, s32, s32, s32);
s32 SaveSelect_FadeOut(s32, s32);
s32 SaveSelect_RunFrame();
s32 SaveSelect_PollStylusTouch();
s32 SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);

void SaveSelect_ShowCorruptDataMessage(void) {
    SaveSelect_FadeOut(-6, 1);
    *(s16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_(REG_BLDCNT_ADDR, 0x1B, -6);
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, 0);
    MIi_CpuCopy16(sSaveSelectWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    sSaveSelectWork.bgTileMain = 0x200;
    SaveSelect_DrawMessage(2, 9, 0x3B, 1, 2, 0);
    SaveSelect_SetBgPriorities(0, 1, 2, 0, 3);
    do {
        SaveSelect_RunFrame();
    } while (SaveSelect_PollStylusTouch() != 0);
}
