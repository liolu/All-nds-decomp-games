/* compiler: 1.2/sp3 */
/* near start: 8 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern u8 data_ov123_020d3684[];
extern u8 data_ov123_020dfac0[];
extern u8 data_ov123_020d3694[];
extern u8 data_ov123_020d3698[];
extern u8 data_ov123_020d3696[];
extern s32 DWCi_TPlCheckTrigger(u8 *);
extern void WifiSetupButtonBar_SelectIfNone(s32);
extern void WifiSetupCursor_ShowCorners(s32, s32, s32, s32);
extern s32 DWCi_IPTlCheckTrigger(s32);
extern s32 DWCi_IPTlCheckRepeat(s32);
extern void WifiSetupTopMenu_MoveCursor(s32);

void WifiSetupTopMenu_HandleInput(void) {
    u32 i;
    u8 *p;
    s32 v;
    s32 idx;

    p = data_ov123_020d3684;
    i = 0;
    do {
        if (DWCi_TPlCheckTrigger(p) != 0) {
            WifiSetupButtonBar_SelectIfNone(1);
            data_ov123_020dfac0[0] = (u8) i;
            idx                    = data_ov123_020dfac0[0] << 3;
            WifiSetupCursor_ShowCorners(*(u16 *) (data_ov123_020d3694 + idx), *(u16 *) (data_ov123_020d3698 + idx),
                                        *(u16 *) (data_ov123_020d3696 + idx), *(u16 *) (data_ov123_020d3698 + 2 + idx));
            return;
        }
        i = i + 1;
        p = p + 8;
    } while (i < 2);
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupButtonBar_SelectIfNone(1);
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupTopMenu_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupTopMenu_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupTopMenu_MoveCursor(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x10) == 0) {
        return;
    }
    WifiSetupTopMenu_MoveCursor(2);
}
