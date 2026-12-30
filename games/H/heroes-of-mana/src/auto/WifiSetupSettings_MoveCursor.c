/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020e4664;
extern u8 data_ov123_020e466c;
extern s16 data_ov123_020e4670;
extern u8 *data_ov123_020e4674;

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
    st  = data_ov123_020e4664;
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
                data_ov123_020e4664 = 0xB;
            } else if (arg0 == 3) {
                data_ov123_020e466c += 1;
            } else {
                r4 = 2;
            }
            break;
        case 10:
            if (arg0 == 1) {
                data_ov123_020e466c -= 1;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020e4664 = data_ov123_020e4674[0x42];
            }
            break;
        case 11:
            if (arg0 == 1) {
                if (data_ov123_020e4674[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4674[0x47] = 1;
                return;
            } else if (arg0 != 3) {
                r4 = 2;
            } else {
                data_ov123_020e4664 = 0;
                data_ov123_020e466c = 0;
                data_ov123_020e4670 = 0;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0);
            }
            break;
        case 12:
        case 13:
            data_ov123_020e4674[0x42] = st;
            if (arg0 == 1) {
                data_ov123_020e4664 = 0xA;
                data_ov123_020e466c = 3;
                data_ov123_020e4670 = 0x91;
                WifiSetupSettings_DrawRows();
                WifiSetupScrollBar_SetPosition(0x37);
            } else if (arg0 == 3) {
                if (data_ov123_020e4674[0x47] != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4674[0x47] = 1;
                return;
            } else if (st == 0xC) {
                data_ov123_020e4664 = 0xD;
            } else {
                data_ov123_020e4664 = 0xC;
            }
            break;
        default:
            if (arg0 == 1) {
                if (data_ov123_020e466c != 0) {
                    data_ov123_020e466c -= 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (data_ov123_020e4674 + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
                return;
            } else if (arg0 == 3) {
                if (data_ov123_020e466c < 3U) {
                    data_ov123_020e466c += 1;
                    break;
                }
                WifiSetupSound_Play(0x13);
                *(s32 *) (data_ov123_020e4674 + 0x38) = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
                return;
            } else {
                r4 = 2;
                if (st == 2) {
                    data_ov123_020e4664 = 3;
                } else if (st == 3) {
                    data_ov123_020e4664 = r4;
                } else if (st == 7) {
                    data_ov123_020e4664 = 8;
                } else if (st == 8) {
                    data_ov123_020e4664 = 7;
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
