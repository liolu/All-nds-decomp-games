/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x11C];
    u8 b11c;
    u8 b11d;
    u8 pad11e[3];
    s8 s121;
    u8 pad122;
    u8 b123;
    u8 b124;
    u8 b125;
} St;

extern St *data_ov123_020e45bc;
extern u8 *data_ov123_020dd888[];
extern u8 data_ov123_020d7a44[];
extern u8 data_ov123_020d7a18[];
s32 DWCi_IPTlCheckRepeat(s32);
void WifiSetupKeyboard_MoveCursor(s32);
s32 DWCi_IPTlCheckTrigger(s32);
void WifiSetupSound_Play(s32);
void WifiSetupKeyboard_SetPage(s32);
void WifiSetupKeyboard_ToggleAltPage(void);
void WifiSetupKeyboard_ToggleShift(void);
s32 DWCi_IPTlCheckRelease(s32);

void WifiSetupKeyboard_HandleButtons(void) {
    s8 i;
    St *s;
    if (DWCi_IPTlCheckRepeat(0x20)) {
        WifiSetupKeyboard_MoveCursor(0);
    }
    if (DWCi_IPTlCheckRepeat(0x40)) {
        WifiSetupKeyboard_MoveCursor(1);
    }
    if (DWCi_IPTlCheckRepeat(0x10)) {
        WifiSetupKeyboard_MoveCursor(2);
    }
    if (DWCi_IPTlCheckRepeat(0x80)) {
        WifiSetupKeyboard_MoveCursor(3);
    }
    if (DWCi_IPTlCheckTrigger(1)) {
        s = data_ov123_020e45bc;
        i = s->s121;
        if (i < 0x2F) {
            if (s->b124 == 0) {
                WifiSetupSound_Play(9);
                return;
            }
            s->b11c = data_ov123_020dd888[s->b11d][i];
            if (data_ov123_020e45bc->b11d == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            return;
        }
        if (i - 0x2F < 4) {
            switch (i - 0x2F) {
                case 0:
                    WifiSetupKeyboard_ToggleAltPage();
                    return;
                case 1:
                    WifiSetupKeyboard_ToggleShift();
                    return;
                case 2:
                    if (s->b124 == 0) {
                        WifiSetupSound_Play(9);
                        return;
                    }
                    break;
                case 3:
                    if (s->b123 == 0) {
                        WifiSetupSound_Play(9);
                        return;
                    }
                    break;
            }
            if (s->b11d == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            data_ov123_020e45bc->b11c = data_ov123_020d7a44[(u32) ((s32) i - 0x2F)];
            return;
        }
        s->b11c = data_ov123_020d7a18[i - 0x33];
    }
    if (DWCi_IPTlCheckRepeat(2)) {
        s = data_ov123_020e45bc;
        if (s->b123 == 0) {
            if (s->b125 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            data_ov123_020e45bc->b125 = 1;
            return;
        }
        s->b11c = 0x80;
    } else {
        if (DWCi_IPTlCheckRelease(2)) {
            data_ov123_020e45bc->b125 = 0;
        }
    }
    if (DWCi_IPTlCheckTrigger(0x400)) {
        WifiSetupKeyboard_ToggleAltPage();
    }
    if (DWCi_IPTlCheckTrigger(0x800)) {
        WifiSetupKeyboard_ToggleShift();
    }
}
