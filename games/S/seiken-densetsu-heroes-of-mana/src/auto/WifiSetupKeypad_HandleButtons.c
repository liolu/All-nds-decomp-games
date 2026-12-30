/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x60];
    u8 f60;
    u8 pad61[2];
    s8 f63;
    u8 pad64[2];
    u8 f66;
    u8 f67;
    u8 f68;
    u8 f69;
} State;

void WifiSetupKeypad_MoveCursor(s32);
void WifiSetupSound_Play(s32);
s32 DWCi_IPTlCheckRelease(s32);
s32 DWCi_IPTlCheckRepeat(s32);
s32 DWCi_IPTlCheckTrigger(s32);
extern u8 data_ov123_020d356c[];
extern u8 data_ov123_020d3570[];
extern u8 data_ov123_020d35b4[];
extern State *data_ov123_020dfa80;

static inline u8 getB(s32 i) {
    return data_ov123_020d3570[i];
}

static inline u8 getC(s32 i) {
    return data_ov123_020d356c[i];
}

void WifiSetupKeypad_HandleButtons(void) {
    State *s;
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
        s = data_ov123_020dfa80;
        v = s->f63;
        if (v < 10) {
            if (s->f67 != 0) {
                s->f60 = data_ov123_020d35b4[v];
                return;
            }
            WifiSetupSound_Play(9);
            return;
        }
        if (v - 10 < 2) {
            if ((v - 10 == 0 && s->f66 == 0) || (v - 10 == 1 && s->f68 == 0)) {
                WifiSetupSound_Play(9);
                return;
            }
            s->f60 = getB(v - 10);
            return;
        }
        s->f60 = getC(v - 12);
    }
    if (DWCi_IPTlCheckRepeat(2) != 0) {
        s = data_ov123_020dfa80;
        if (s->f66 == 0) {
            if (s->f69 != 0) {
                return;
            }
            WifiSetupSound_Play(9);
            data_ov123_020dfa80->f69 = 1;
            return;
        }
        s->f60 = 0x10;
        return;
    }
    if (DWCi_IPTlCheckRelease(2) != 0) {
        data_ov123_020dfa80->f69 = 0;
    }
}
