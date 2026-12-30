/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 FX_DivS32(s32, u16);
s32 WifiSetupScrollBar_Create(s32, s32, s32, s32, s32);
extern u16 sApListScroll;

void WifiSetupListScreen_CreateScrollBar(void) {
    s32 thumbPos;
    s32 barType;
    u8 apCount2;

    thumbPos             = 0;
    sApList->scrollRange = (u16) ((sApList->apCount - 4) * 0x1C);
    apCount2             = sApList->apCount;
    if ((u32) apCount2 <= 4U) {
        barType         = 0;
        sApList->unk_53 = 0U;
    } else if ((u32) apCount2 <= 8U) {
        sApList->unk_53 = 0x1FU;
        barType         = 1;
    } else {
        sApList->unk_53 = 0x37U;
        barType         = 2;
    }
    if (barType != 0) {
        thumbPos = FX_DivS32(sApListScroll * sApList->unk_53, sApList->scrollRange);
    }
    WifiSetupScrollBar_Create(barType, 0x55, 0xEC, 0x3F, thumbPos);
}
