#include "hwregs.h"
#include "m2c.h"
#include "ov114_state.h"

void SaveSelect_FadeOut(s32, s32);
void G2x_SetBlendBrightness_(volatile u16 *, s32, s32);
void GXx_SetMasterBrightness_(volatile u16 *, s32);
void *G2_GetBG2ScrPtr(void);
void MIi_CpuCopy16(void *, void *, s32);
void SaveSelect_DrawMessage(s32, s32, s32, s32, s32, s32);
void SaveSelect_SetBgPriorities(s32, s32, s32, s32, s32);
void SaveSelect_RunFrame(void);

void SaveSelect_ShowReadErrorForever(void) {
    SaveSelect_FadeOut(-6, 1);
    *(volatile u16 *) REG_BLDCNT_ADDR = 0;
    G2x_SetBlendBrightness_((volatile u16 *) REG_BLDCNT_ADDR, 0x1b, -6);
    GXx_SetMasterBrightness_((volatile u16 *) REG_MASTER_BRIGHT_ADDR, 0);
    MIi_CpuCopy16(sSaveSelectWork.screenBuffer2, G2_GetBG2ScrPtr(), 0x800);
    sSaveSelectWork.bgTileMain = 0x100;
    SaveSelect_DrawMessage(2, 9, 0x3c, 1, 2, 0);
    SaveSelect_SetBgPriorities(0, 1, 2, 0, 3);
    while (1) {
        SaveSelect_RunFrame();
    }
}
