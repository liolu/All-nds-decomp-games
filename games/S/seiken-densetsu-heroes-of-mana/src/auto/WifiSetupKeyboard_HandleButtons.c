/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u8 *sKeyboardLayoutTable[];
extern u8 sKeyboardSpecialKeyCodes[];
extern u8 sKeyboardSideKeyCodes[];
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
    KeyboardWork *s;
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
        s = sKeyboard;
        i = s->cursor_s8;
        if (i < 0x2F) {
            if (s->canType == 0) {
                WifiSetupSound_Play(9);
                return;
            }
            s->input = sKeyboardLayoutTable[s->page][i];
            if (sKeyboard->page == 1) {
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
                    if (s->canType == 0) {
                        WifiSetupSound_Play(9);
                        return;
                    }
                    break;
                case 3:
                    if (s->canDelete == 0) {
                        WifiSetupSound_Play(9);
                        return;
                    }
                    break;
            }
            if (s->page == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            sKeyboard->input = sKeyboardSpecialKeyCodes[(u32) ((s32) i - 0x2F)];
            return;
        }
        s->input = sKeyboardSideKeyCodes[i - 0x33];
    }
    if (DWCi_IPTlCheckRepeat(2)) {
        s = sKeyboard;
        if (s->canDelete == 0) {
            if (s->unk_125 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            sKeyboard->unk_125 = 1;
            return;
        }
        s->input = 0x80;
    } else {
        if (DWCi_IPTlCheckRelease(2)) {
            sKeyboard->unk_125 = 0;
        }
    }
    if (DWCi_IPTlCheckTrigger(0x400)) {
        WifiSetupKeyboard_ToggleAltPage();
    }
    if (DWCi_IPTlCheckTrigger(0x800)) {
        WifiSetupKeyboard_ToggleShift();
    }
}
