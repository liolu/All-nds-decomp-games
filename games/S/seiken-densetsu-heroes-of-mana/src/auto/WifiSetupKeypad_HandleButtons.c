/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

void WifiSetupKeypad_MoveCursor(s32);
void WifiSetupSound_Play(s32);
s32 DWCi_IPTlCheckRelease(s32);
s32 DWCi_IPTlCheckRepeat(s32);
s32 DWCi_IPTlCheckTrigger(s32);
extern u8 sKeypadSideKeyCodes[];
extern u8 sKeypadButtonCodes[];
extern u8 sKeypadKeyChars[];

static inline u8 getB(s32 i) {
    return sKeypadButtonCodes[i];
}

static inline u8 getC(s32 i) {
    return sKeypadSideKeyCodes[i];
}

void WifiSetupKeypad_HandleButtons(void) {
    KeypadWork *s;
    enum {
        E0
    } v;

    if (DWCi_IPTlCheckRepeat(0x20) != 0) {
        WifiSetupKeypad_MoveCursor(0);
    }
    if (DWCi_IPTlCheckRepeat(0x40) != 0) {
        WifiSetupKeypad_MoveCursor(1);
    }
    if (DWCi_IPTlCheckRepeat(0x10) != 0) {
        WifiSetupKeypad_MoveCursor(2);
    }
    if (DWCi_IPTlCheckRepeat(0x80) != 0) {
        WifiSetupKeypad_MoveCursor(3);
    }
    if (DWCi_IPTlCheckTrigger(1) != 0) {
        s = sKeypad;
        v = s->cursor_s8;
        if (v < 10) {
            if (s->canType != 0) {
                s->input = sKeypadKeyChars[v];
                return;
            }
            WifiSetupSound_Play(9);
            return;
        }
        if (v - 10 < 2) {
            if ((v - 10 == 0 && s->canDelete == 0) || (v - 10 == 1 && s->canAdvance == 0)) {
                WifiSetupSound_Play(9);
                return;
            }
            s->input = getB(v - 10);
            return;
        }
        s->input = getC(v - 12);
    }
    if (DWCi_IPTlCheckRepeat(2) != 0) {
        s = sKeypad;
        if (s->canDelete == 0) {
            if (s->unk_69 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            sKeypad->unk_69 = 1;
            return;
        }
        s->input = 0x10;
        return;
    }
    if (DWCi_IPTlCheckRelease(2) != 0) {
        sKeypad->unk_69 = 0;
    }
}
