/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

s32 DWCi_TPlCheckRelease(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeyboard_SetPage(s32);
void WifiSetupKeyboard_UpdateCursor(void);
void WifiSetupKeyboard_ToggleAltPage(void);
void WifiSetupKeyboard_ToggleShift(void);

extern u8 kFullScreenRect[];
extern u32 sKeyboardKeyPosTable[];
extern u8 sKeyboardTextBoxSize[];
extern u8 *sKeyboardLayoutTable[];
extern u32 sKeyboardKeySizes[];
extern u32 sKeyboardTouchOrigin[];
extern u8 sKeyboardSpecialKeyCodes[];
extern u32 sKeyboardButtonPos[];
extern u8 data_ov123_020d7a20[];
extern u8 sKeyboardSideKeyCodes[];
extern u8 data_ov123_020d7a50[];
extern u8 data_ov123_020d7a60[];
extern u8 data_ov123_020d7a54[];
extern u8 data_ov123_020d7a64[];

void WifiSetupKeyboard_HandleTouchRelease(void) {
    s32 i;
    u8 *q;
    u32 *p1;
    u32 *p2;
    u8 tmp[12];

    sKeyboard->input = 0;
    if (DWCi_TPlCheckRelease(kFullScreenRect) == 0) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        DWCi_Coord2Rect(&sKeyboardKeyPosTable[i], sKeyboardTextBoxSize, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (sKeyboard->touchedKey != i) {
                return;
            }
            sKeyboard->input = sKeyboardLayoutTable[sKeyboard->page][i];
            if (sKeyboard->page == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            sKeyboard->cursor = i;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    p1 = sKeyboardKeySizes;
    p2 = sKeyboardTouchOrigin;
    for (i = 2; i < 4; i++, p1++, p2++) {
        DWCi_Coord2Rect(p2, p1, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (sKeyboard->touchedKey != i + 0x2f) {
                return;
            }
            sKeyboard->input = sKeyboardSpecialKeyCodes[i];
            if (sKeyboard->page == 1) {
                WifiSetupKeyboard_SetPage(0);
            }
            sKeyboard->cursor = i + 0x2f;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&sKeyboardButtonPos[i], data_ov123_020d7a20, tmp);
        if (DWCi_TPlCheckRelease(tmp) != 0) {
            if (sKeyboard->touchedKey != i + 0x33) {
                return;
            }
            sKeyboard->input  = sKeyboardSideKeyCodes[i];
            sKeyboard->cursor = i + 0x33;
            WifiSetupKeyboard_UpdateCursor();
            return;
        }
    }
    DWCi_Coord2Rect(data_ov123_020d7a50, data_ov123_020d7a60, tmp);
    if (DWCi_TPlCheckRelease(tmp) != 0) {
        if (sKeyboard->touchedKey != 0x2f) {
            return;
        }
        WifiSetupKeyboard_ToggleAltPage();
        sKeyboard->cursor = 0x2f;
        WifiSetupKeyboard_UpdateCursor();
        return;
    }
    DWCi_Coord2Rect(data_ov123_020d7a54, data_ov123_020d7a64, tmp);
    if (DWCi_TPlCheckRelease(tmp) == 0) {
        return;
    }
    if (sKeyboard->touchedKey != 0x30) {
        return;
    }
    WifiSetupKeyboard_ToggleShift();
    sKeyboard->cursor = 0x30;
    WifiSetupKeyboard_UpdateCursor();
}
