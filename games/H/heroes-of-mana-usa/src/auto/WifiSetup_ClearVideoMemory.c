/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"

s32 GX_SetBankForLCDC(s32);
s32 MIi_CpuClearFast(s32, s32, s32);
s32 GX_DisableBankForLCDC();

void WifiSetup_ClearVideoMemory(void) {
    GX_SetBankForLCDC(0x1F3);
    MIi_CpuClearFast(0, 0x06800000, 0x40000);
    MIi_CpuClearFast(0, 0x06880000, 0x24000);
    GX_DisableBankForLCDC();
    MIi_CpuClearFast(0x200, 0x07000000, 0x400);
    MIi_CpuClearFast(0, 0x05000000, 0x400);
    MIi_CpuClearFast(0x200, HW_DB_OAM, 0x400);
    MIi_CpuClearFast(0, HW_DB_BG_PLTT, 0x400);
}
