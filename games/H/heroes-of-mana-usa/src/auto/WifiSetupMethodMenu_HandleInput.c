/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 WifiSetupButtonBar_SelectIfNone(s32);
extern s32 WifiSetupCursor_ShowCorners(u16, u16, u16, u16);
extern s32 WifiSetupApp_HasOption(s32);
extern s32 WifiSetupMethodMenu_MoveCursor(s32);
extern s32 DWCi_TPlCheckTrigger(void *);
extern s32 DWCi_IPTlCheckRepeat(s32);
extern s32 DWCi_IPTlCheckTrigger(s32);
extern u8 data_ov123_020d81f0[];
extern u16 data_ov123_020d8230[][4][4];
extern u16 data_ov123_020d8232[][4][4];
extern u16 data_ov123_020d8234[][4][4];
extern s8 data_ov123_020e467c;

void WifiSetupMethodMenu_HandleInput(void) {
    s32 i;
    s32 off;
    for (i = 0, off = 0; (u32) i < 4; i++, off += 8) {
        if (DWCi_TPlCheckTrigger(data_ov123_020d81f0 + (WifiSetupApp_HasOption(1) << 5) + off) != 0) {
            WifiSetupButtonBar_SelectIfNone(1);
            data_ov123_020e467c = i;
            WifiSetupCursor_ShowCorners(data_ov123_020d8230[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                        data_ov123_020d8234[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                        data_ov123_020d8232[WifiSetupApp_HasOption(1)][data_ov123_020e467c][0],
                                        data_ov123_020d8234[WifiSetupApp_HasOption(1)][data_ov123_020e467c][1]);
            return;
        }
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        WifiSetupButtonBar_SelectIfNone(1);
        return;
    }
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupMethodMenu_MoveCursor(1);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupMethodMenu_MoveCursor(3);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupMethodMenu_MoveCursor(0);
        return;
    }
    if (DWCi_IPTlCheckRepeat(0x10) == 0) {
        return;
    }
    WifiSetupMethodMenu_MoveCursor(2);
}
