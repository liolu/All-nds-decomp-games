/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 WifiSetupButtonBar_SelectIfNone(s32);
s32 WifiSetupListScreen_StartScrollDown();
s32 WifiSetupListScreen_StartScrollUp();
s32 WifiSetupListScreen_MoveCursor(s32);
s32 WifiSetupListScreen_ShowCursor();
s32 WifiSetupScrollBar_Disable();
s32 WifiSetupSound_Play(s32);
s32 DWCi_TPlCheckRelease(s32 *);
s32 DWCi_TPlCheckTrigger(s32 *);
s32 DWCi_IPTlCheckRelease(s32);
s32 DWCi_IPTlCheckRepeat(s32);
s32 DWCi_IPTlCheckTrigger(s32);
extern M2C_UNK sApListTouchRects;
extern M2C_UNK kFullScreenRect;
extern s8 sApListCursor;

void WifiSetupListScreen_HandleInput(void) {
    s32 *releaseRect;
    s32 i;
    s32 j;
    s32 *rect;

    if (sApList->isScrolling != 0) {
        return;
    }
    if (sApList->unk_57 != 0) {
        return;
    }
    if (DWCi_TPlCheckTrigger(&kFullScreenRect) != 0) {
        sApList->unk_50 = -1;
        rect            = &sApListTouchRects;
        i               = 0;
    loop_6:
        if (DWCi_TPlCheckTrigger(rect) != 0) {
            if (i < 4) {
                sApList->unk_50 = (s8) i;
                goto block_11;
            }
            WifiSetupButtonBar_SelectIfNone(1);
            sApListCursor = (s8) i;
            WifiSetupListScreen_ShowCursor();
            return;
        }
        i += 1;
        rect = (void *) ((u8 *) (u8 *) rect + 8);
        if ((u32) i >= 5U) {
            goto block_11;
        }
        goto loop_6;
    }
block_11:
    if (DWCi_TPlCheckRelease(&kFullScreenRect) != 0) {
        releaseRect = &sApListTouchRects;
        j           = 0;
    loop_13:
        if (DWCi_TPlCheckRelease(releaseRect) != 0) {
            if (sApList->unk_50 == j) {
                if (j >= sApList->apCount) {
                    WifiSetupSound_Play(9);
                    goto block_19;
                }
                WifiSetupButtonBar_SelectIfNone(1);
                sApListCursor = (s8) j;
                WifiSetupListScreen_ShowCursor();
                return;
            }
            goto block_19;
        }
        j += 1;
        releaseRect = (void *) ((u8 *) (u8 *) releaseRect + 8);
        if (j >= 4) {
            goto block_19;
        }
        goto loop_13;
    }
block_19:
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupButtonBar_SelectIfNone(1);
        WifiSetupScrollBar_Disable();
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x200) != 0) {
        WifiSetupListScreen_StartScrollDown();
        return;
    }
    if (DWCi_IPTlCheckRelease(0x200) != 0) {
        sApList->unk_59 = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x100) != 0) {
        WifiSetupListScreen_StartScrollUp();
        return;
    }
    if (DWCi_IPTlCheckRelease(0x100) != 0) {
        sApList->unk_59 = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupListScreen_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x40) != 0) {
        sApList->unk_59 = 0;
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupListScreen_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRelease(0x80) != 0) {
        sApList->unk_59 = 0;
    }
}
