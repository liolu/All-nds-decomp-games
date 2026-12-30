/* compiler: 2.0/sp1p5 -profile */
#include "hwregs.h"
#include "m2c.h"

s32 GX_SetBankForLCDC(s32);
s32 MIi_CpuClearFast(s32, s32, s32);
s32 GX_DisableBankForLCDC();

void ana_InitVRAM(void) {
    GX_SetBankForLCDC(0x1FF);
    MIi_CpuClearFast(0, 0x06800000, 0xA4000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0xC0, 0x07000000, 0x400);
    MIi_CpuClearFast(0, 0x05000000, 0x400);
    MIi_CpuClearFast(0xC0, HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, HW_DB_BG_PLTT, 0x400);
}
