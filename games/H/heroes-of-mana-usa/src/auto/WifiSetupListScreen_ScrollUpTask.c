/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 FX_DivS32(s32, u16);
s32 FX_ModS32(u16, s32);
s32 WifiSetupCursor_Hide();
s32 WifiSetupListScreen_ShowCursor();
s32 WifiSetupListScreen_PositionRows();
s32 WifiSetupListScreen_DrawRows();
s32 WifiSetupScrollBar_Disable();
s32 WifiSetupScrollBar_Enable();
s32 WifiSetupScrollBar_SetPosition();
s32 DWCi_TSKlDelete(s32, s32);
extern u16 sApListScroll;

void WifiSetupListScreen_ScrollUpTask(s32 task) {
    s32 step;
    s32 remainder;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    if ((u32) sApListScroll > 4U) {
        sApListScroll -= 4;
    } else {
        sApListScroll = 0;
    }
    remainder = FX_ModS32(sApListScroll, 0x1C);
    if (remainder == 0x18) {
        WifiSetupListScreen_DrawRows();
        return;
    }
    if (remainder > 0x18) {
        step = 0x1C - remainder;
        sApListScroll += step;
        remainder = 0;
    }
    WifiSetupListScreen_PositionRows();
    if (remainder != 0) {
        return;
    }
    FX_DivS32(sApListScroll * sApList->unk_53, sApList->scrollRange);
    WifiSetupScrollBar_SetPosition();
    WifiSetupScrollBar_Enable();
    WifiSetupListScreen_ShowCursor();
    sApList->isScrolling = 0;
    DWCi_TSKlDelete(0, task);
}
