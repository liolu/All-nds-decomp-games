#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupListScreen_StartScrollDown();
s32 WifiSetupListScreen_ShowCursor();
s32 WifiSetupListScreen_DrawRows();
s32 WifiSetupScrollBar_SetPosition(s32);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupTask_Create(s32, s32 *, s32, s32);
extern u8 sApListCursor;
extern u16 sApListScroll;
extern s32 WifiSetupListScreen_ScrollUpTask;

void WifiSetupListScreen_MoveCursor(s32 direction) {
    s32 next;
    s32 moved;

    moved = 1;
    switch (sApListCursor) {
        case 0:
            if (direction == 1) {
                if (sApListScroll == 0) {
                    sApListCursor = 4;
                    goto block_28;
                }
                WifiSetupSound_Play(0x13);
                sApList->isScrolling = WifiSetupTask_Create(0, &WifiSetupListScreen_ScrollUpTask, 0, 0x78);
                return;
            }
            if ((u32) sApList->apCount > 1U) {
                sApListCursor += 1;
            } else {
                moved = 0;
            }
            goto block_28;
        case 1:
        case 2:
            if (direction == 1) {
                sApListCursor -= 1;
            } else {
                next = sApListCursor + 1;
                if ((s32) sApList->apCount > next) {
                    sApListCursor = (u8) next;
                } else {
                    moved = 0;
                }
            }
            goto block_28;
        case 3:
            if (direction == 1) {
                sApListCursor -= 1;
                goto block_28;
            }
            WifiSetupListScreen_StartScrollDown();
            return;
        case 4:
            if (direction == 1) {
                moved = 0;
            } else {
                sApListScroll = 0;
                sApListCursor = 0;
                WifiSetupListScreen_DrawRows();
                WifiSetupScrollBar_SetPosition(0);
            }
            goto block_28;
        default:
        block_28:
            if (moved == 0) {
                if (sApList->unk_59_u8 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                sApList->unk_59_u8 = 1U;
                return;
            }
            WifiSetupSound_Play(8);
            WifiSetupListScreen_ShowCursor();
            return;
    }
}
