/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020e4644;
extern u8 data_ov123_020e464c;
extern s16 data_ov123_020e4650;
extern u8 *data_ov123_020e4654;

u8 *WifiSetupConnections_GetEdit(void);
void WifiSetupSound_Play(s32 v);
void WifiSetupSettings_DrawRows(void);
void WifiSetupScrollBar_SetPosition(s32 v);
s32 WifiSetupTask_Create(s32 a, void *b, s32 c, s32 d);
void WifiSetupSettings_ShowCursor(void);
void WifiSetupSettings_UpdateCursorItem(void);
extern void WifiSetupSettings_ScrollDownTask(void);
extern void WifiSetupSettings_ScrollUpTask(void);

void WifiSetupSettings_MoveCursor(s32 arg0) {
    s32 r4;
    s32 st;
    u8 *obj;

    obj = WifiSetupConnections_GetEdit();
    r4  = 0;
    st  = data_ov123_020e4644;
    if (st == 8 && obj[0xF5] == 0) {
        if (arg0 == 0) {
            return;
        }
        if (arg0 == 2) {
            return;
        }
    }
    switch (st) {
        case 0:
            if (arg0 == 1) {
                data_ov123_020e4644 = 0xB;
            } else if (arg0 == 3) {
                data_ov123_020e464c += 1;
            } else {
                r4 = 2;
            }
            break;
        case 10:
            if (arg0 == 1) {
                data_ov123_020e464c -= 1;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020e4644 = data_ov123_020e4654[0x42];
            }
            break;
        case 11:
            if (arg0 == 1) {
                if (data_ov123_020e4654[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4654[0x47] = 1;
                return;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020e4644 = 0;
                data_ov123_020e464c = 0;
                data_ov123_020e4650 = 0;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0);
            }
            break;
        case 12:
        case 13:
            data_ov123_020e4654[0x42] = st;
            if (arg0 == 1) {
                data_ov123_020e4644 = 0xA;
                data_ov123_020e464c = 3;
                data_ov123_020e4650 = 0x91;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0x37);
            } else if (arg0 == 3) {
                if (data_ov123_020e4654[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4654[0x47] = 1;
                return;
            } else if (st == 0xC) {
                data_ov123_020e4644 = 0xD;
            } else {
                data_ov123_020e4644 = 0xC;
            }
            break;
        default:
            if (arg0 == 1) {
                if (data_ov123_020e464c != 0) {
                    data_ov123_020e464c -= 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (data_ov123_020e4654 + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
                return;
            } else if (arg0 == 3) {
                if (data_ov123_020e464c < 3U) {
                    data_ov123_020e464c += 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (data_ov123_020e4654 + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
                return;
            } else {
                r4 = 2;
                if (st == 2) {
                    data_ov123_020e4644 = 3;
                } else if (st == 3) {
                    data_ov123_020e4644 = r4;
                } else if (st == 7) {
                    data_ov123_020e4644 = 8;
                } else if (st == 8) {
                    data_ov123_020e4644 = 7;
                } else {
                    break;
                }
                WifiSetupSound_Play(8);
                WifiSetupSettings_ShowCursor();
            }
            break;
    }
    if (r4 == 2) {
        return;
    }
    WifiSetupSound_Play(8);
    if (r4 != 0) {
        return;
    }
    WifiSetupSettings_UpdateCursorItem();
}
