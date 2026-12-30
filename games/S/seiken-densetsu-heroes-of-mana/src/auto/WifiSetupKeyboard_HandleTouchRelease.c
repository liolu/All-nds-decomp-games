/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x11c];
    u8 b11c;
    u8 b11d;
    s8 b11e;
    u8 pad2[2];
    u8 b121;
} G;

s32 DWCi_TPlCheckRelease(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeyboard_SetPage(s32);
void WifiSetupKeyboard_UpdateCursor(void);
void WifiSetupKeyboard_ToggleAltPage(void);
void WifiSetupKeyboard_ToggleShift(void);

extern G *data_ov123_020dfa7c;
extern u8 data_ov123_020d3cdc[];
extern u32 data_ov123_020d32f8[];
extern u8 data_ov123_020d32ac[];
extern u8 *data_ov123_020d90fc[];
extern u32 data_ov123_020d32f0[];
extern u32 data_ov123_020d32e0[];
extern u8 data_ov123_020d32c8[];
extern u32 data_ov123_020d32d0[];
extern u8 data_ov123_020d32a8[];
extern u8 data_ov123_020d329c[];
extern u8 data_ov123_020d32d8[];
extern u8 data_ov123_020d32e8[];
extern u8 data_ov123_020d32dc[];
extern u8 data_ov123_020d32ec[];

void WifiSetupKeyboard_HandleTouchRelease(void) {
    s32 i;
    u8 *q;
    u32 *p1;
    u32 *p2;
    u8 tmp[12];

    data_ov123_020dfa7c->b11c = 0;
    if (DWCi_TPlCheckRelease(data_ov123_020d3cdc) == 0) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        DWCi_Coord2Rect(&data_ov123_020d32f8[i], data_ov123_020d32ac, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d90fc[data_ov123_020dfa7c->b11d][i];
            if (data_ov123_020dfa7c->b11d == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            data_ov123_020dfa7c->b121 = i;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    p1 = data_ov123_020d32f0;
    p2 = data_ov123_020d32e0;
    for (i = 2; i < 4; i++, p1++, p2++) {
        DWCi_Coord2Rect(p2, p1, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i + 0x2f) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d32c8[i];
            if (data_ov123_020dfa7c->b11d == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            data_ov123_020dfa7c->b121 = i + 0x2f;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&data_ov123_020d32d0[i], data_ov123_020d32a8, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i + 0x33) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d329c[i];
            data_ov123_020dfa7c->b121 = i + 0x33;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    DWCi_Coord2Rect(data_ov123_020d32d8, data_ov123_020d32e8, tmp);
    if (DWCi_TPlCheckRelease(tmp) != 0) {
        if (data_ov123_020dfa7c->b11e != 0x2f) {
            return;
        }
        WifiSetupKeyboard_ToggleAltPage();
        data_ov123_020dfa7c->b121 = 0x2f;
        WifiSetupKeyboard_UpdateCursor();
        return;
    }
    DWCi_Coord2Rect(data_ov123_020d32dc, data_ov123_020d32ec, tmp);
    if (DWCi_TPlCheckRelease(tmp) == 0) {
        return;
    }
    if (data_ov123_020dfa7c->b11e != 0x30) {
        return;
    }
    WifiSetupKeyboard_ToggleShift();
    data_ov123_020dfa7c->b121 = 0x30;
    WifiSetupKeyboard_UpdateCursor();
}
