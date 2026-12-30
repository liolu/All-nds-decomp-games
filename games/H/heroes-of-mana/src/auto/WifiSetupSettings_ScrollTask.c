/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

s32 FX_DivS32(u16, s32);
s32 FX_ModS32(u16, s32);
extern u8 data_ov123_020d8020;
extern u16 sSettingsScroll;

void WifiSetupSettings_ScrollTask(void) {
    s32 offsetY;
    s32 topItem;

    if (sSettings->flag == 0) {
        return;
    }
    topItem                  = FX_DivS32(sSettingsScroll, 0x1D);
    offsetY                  = FX_ModS32(sSettingsScroll, 0x1D) - 0x33;
    *(s32 *) REG_BG0OFS_ADDR = 0x01FF0000 & (offsetY << 0x10);
    *(s32 *) REG_BG2OFS_ADDR = 0x01FF0000 & ((offsetY + *(&data_ov123_020d8020 + topItem)) << 0x10);
    sSettings->flag          = 0U;
}
