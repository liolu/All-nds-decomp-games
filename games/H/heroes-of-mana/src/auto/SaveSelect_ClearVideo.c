#include "hwregs.h"
#include "m2c.h"

s32 G2x_SetBlendBrightness_(void *, s32, s32);
s32 GX_SetBankForLCDC(s32);
s32 GXx_SetMasterBrightness_(s32, s32);
s32 MIi_CpuClearFast(s32, s32, s32);
s32 GX_DisableBankForLCDC();
s32 OS_WaitVBlankIntr();

void SaveSelect_ClearVideo(void) {
    OS_WaitVBlankIntr();
    M2C_FIELD((void *) REG_DISPCNT_ADDR, s32 *, 0)      = 0x10000;
    M2C_FIELD((void *) REG_DISPCNT_ADDR, s32 *, 0x1000) = 0x10000;
    G2x_SetBlendBrightness_((void *) REG_DISPCNT_ADDR + 0x50, 0x3F, -0x10);
    G2x_SetBlendBrightness_((void *) REG_DB_BLDCNT_ADDR, 0x3F, -0x10);
    GXx_SetMasterBrightness_(REG_MASTER_BRIGHT_ADDR, -0x10);
    GXx_SetMasterBrightness_(REG_DB_MASTER_BRIGHT_ADDR, -0x10);
    GX_SetBankForLCDC(0x1FF);
    MIi_CpuClearFast(0, 0x06800000, 0xA4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xC0, 0x07000000, 0x400);
    MIi_CpuClearFast(0, 0x05000000, 0x400);
    MIi_CpuClearFast(0xC0, HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, HW_DB_BG_PLTT, 0x400);
}
