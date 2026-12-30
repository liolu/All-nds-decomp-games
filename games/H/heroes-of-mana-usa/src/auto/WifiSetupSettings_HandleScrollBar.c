/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad[0x38];
    s32 f38;
    u8 pad3c[5];
    u8 f41;
    u8 pad42[3];
    u8 f45;
    u8 f46;
} G;

extern G *data_ov123_020e4654;
extern u16 data_ov123_020e4650;
extern u8 WifiSetupSettings_ScrollUpTask[];
extern u8 WifiSetupSettings_ScrollDownTask[];
s32 WifiSetupScrollBar_GetEvent(void);
void WifiSetupCursor_Hide(void);
s32 WifiSetupScrollBar_GetValue(void);
void WifiSetupSettings_DrawRows(void);
void WifiSetupSound_Play(s32);
s32 FX_ModS32(s32, s32);
void WifiSetupSettings_UpdateCursorItem(void);
s32 WifiSetupTask_Create(s32, void *, s32, s32);

void WifiSetupSettings_HandleScrollBar(void) {
    s32 r;
    if (data_ov123_020e4654->f38 != 0) {
        return;
    }
    if (data_ov123_020e4654->f41 != 0) {
        data_ov123_020e4654->f41--;
    }
    switch (WifiSetupScrollBar_GetEvent()) {
        case 1:
            data_ov123_020e4654->f45 = 1;
            return;
        case 2:
            if (data_ov123_020e4654->f41 != 0) {
                return;
            }
            WifiSetupCursor_Hide();
            data_ov123_020e4650 = (WifiSetupScrollBar_GetValue() * 0x91) / 55;
            WifiSetupSettings_DrawRows();
            data_ov123_020e4654->f41 = 4;
            return;
        case 3:
            data_ov123_020e4654->f45 = 0;
            data_ov123_020e4650      = (WifiSetupScrollBar_GetValue() * 0x91) / 55;
            WifiSetupSound_Play(0x13);
            WifiSetupSettings_DrawRows();
            r = FX_ModS32(data_ov123_020e4650, 0x1d);
            if (r == 0) {
                WifiSetupSettings_UpdateCursorItem();
                return;
            }
            if (r < 0x10) {
                data_ov123_020e4654->f38 = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
            } else {
                data_ov123_020e4654->f38 = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
            }
            return;
        case 4:
            if (data_ov123_020e4650 == 0) {
                if (data_ov123_020e4654->f46 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4654->f46 = 1;
                return;
            }
            WifiSetupSound_Play(0x13);
            data_ov123_020e4654->f38 = WifiSetupTask_Create(0, WifiSetupSettings_ScrollUpTask, 0, 0x78);
            return;
        case 6:
            if (data_ov123_020e4650 == 0x91) {
                if (data_ov123_020e4654->f46 != 0) {
                    return;
                }
                WifiSetupSound_Play(9);
                data_ov123_020e4654->f46 = 1;
                return;
            }
            WifiSetupSound_Play(0x13);
            data_ov123_020e4654->f38 = WifiSetupTask_Create(0, WifiSetupSettings_ScrollDownTask, 0, 0x78);
            return;
        case 5:
        case 7:
            data_ov123_020e4654->f46 = 0;
            break;
    }
}
