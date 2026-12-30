/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

u16 FX_DivS32(s32, u8);
s32 FX_ModS32(u16, s32);
s32 WifiSetupButtonBar_Lock();
s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupCursor_Hide();
s32 WifiSetupListScreen_ShowCursor();
s32 WifiSetupListScreen_DrawRows();
u32 WifiSetupScrollBar_GetEvent();
s32 WifiSetupScrollBar_GetValue();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern u16 sApListScroll;
extern s32 WifiSetupListScreen_ScrollDownTask;
extern s32 WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_HandleScrollBar(void) {
    s32 remainder;
    u32 event;
    u8 delay;

    if (sApList->isScrolling != 0) {
        return;
    }
    delay = sApList->unk_55;
    if (delay != 0) {
        sApList->unk_55 = (u8) (delay - 1);
    }
    event = WifiSetupScrollBar_GetEvent();
    switch (event) {
        case 1:
            sApList->unk_57_s8 = 1;
            WifiSetupButtonBar_Lock();
            return;
        case 2:
            if (sApList->unk_55 != 0) {
                return;
            }
            WifiSetupCursor_Hide();
            sApListScroll = FX_DivS32(sApList->scrollRange * WifiSetupScrollBar_GetValue(), sApList->unk_53);
            WifiSetupListScreen_DrawRows();
            sApList->unk_55 = 4U;
            return;
        case 3:
            sApList->unk_57_s8 = 0;
            WifiSetupButtonBar_Unlock();
            sApListScroll = FX_DivS32(sApList->scrollRange * WifiSetupScrollBar_GetValue(), sApList->unk_53);
            WifiSetupSound_Play(0x13);
            WifiSetupListScreen_DrawRows();
            remainder = FX_ModS32(sApListScroll, 0x1C);
            if (remainder == 0) {
                WifiSetupListScreen_ShowCursor();
                return;
            }
            if (remainder < 0xE) {
                sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
                return;
            }
            sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollDownTask, 0, 0x78);
            return;
        case 4:
            if (sApListScroll == 0) {
                if (sApList->unk_58 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sApList->unk_58 = 1U;
                return;
            }
            WifiSetupSound_Play(0x13);
            sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
            return;
        case 6:
            if (((u32) sApList->apCount <= 4U) || (sApListScroll == sApList->scrollRange)) {
                if (sApList->unk_58 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sApList->unk_58 = 1U;
                return;
            }
            WifiSetupSound_Play(0x13);
            sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollDownTask, 0, 0x78);
            return;
        case 5:
        case 7:
            sApList->unk_58 = 0U;
            /* fallthrough */
            return;
        default:
            return;
    }
}
