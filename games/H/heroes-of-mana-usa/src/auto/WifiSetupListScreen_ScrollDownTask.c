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

void WifiSetupListScreen_ScrollDownTask(s32 task) {
    s32 remainder;

    WifiSetupScrollBar_Disable();
    WifiSetupCursor_Hide();
    sApListScroll += 4;
    remainder = FX_ModS32(sApListScroll, 0x1C);
    if (remainder >= 4) {
        WifiSetupListScreen_PositionRows();
        return;
    }
    sApListScroll -= remainder;
    WifiSetupListScreen_DrawRows();
    FX_DivS32(sApListScroll * sApList->unk_53, sApList->scrollRange);
    WifiSetupScrollBar_SetPosition();
    WifiSetupScrollBar_Enable();
    WifiSetupListScreen_ShowCursor();
    sApList->isScrolling = 0;
    DWCi_TSKlDelete(0, task);
}
