/* compiler: 1.2/sp3 */
#include "hwregs.h"
#include "m2c.h"
#include "ov123_state.h"

s32 FX_ModS32(u16, s32);
extern u16 sApListScroll;

void WifiSetupListScreen_ScrollBgTask(void) {
    s32 scrollValue;

    if (sApList->unk_56 == 0) {
        return;
    }
    scrollValue              = 0x01FF0000 & ((FX_ModS32(sApListScroll, 0x1C) - 0x32) << 0x10);
    *(s32 *) REG_BG0OFS_ADDR = scrollValue;
    *(s32 *) REG_BG2OFS_ADDR = scrollValue;
    sApList->unk_56          = 0U;
}
