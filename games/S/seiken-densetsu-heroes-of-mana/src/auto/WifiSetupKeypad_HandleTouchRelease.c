/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern s32 DWCi_TPlCheckRelease(void *);
extern void DWCi_Coord2Rect(void *, void *, void *);
extern void WifiSetupKeypad_UpdateCursor(void);
extern u8 kFullScreenRect;
extern u32 sKeypadKeyPosTable[];
extern u8 sKeypadTextBoxPos;
extern u8 sKeypadKeyChars[];
extern u32 sKeypadRepeatKeyPos[];
extern u8 data_ov123_020d357c;
extern u8 sKeypadButtonCodes[];
extern u32 sKeypadButtonPos[];
extern u8 data_ov123_020d3580;
extern u8 sKeypadSideKeyCodes[];

void WifiSetupKeypad_HandleTouchRelease(void) {
    s32 i;
    u32 tmp[3];

    sKeypad->input = 0;
    if (DWCi_TPlCheckRelease(&kFullScreenRect) == 0) {
        return;
    }
    i = 0;
    if (i < 10) {
        do {
            DWCi_Coord2Rect(&sKeypadKeyPosTable[i], &sKeypadTextBoxPos, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (sKeypad->touchedKey != i) {
                    return;
                }
                sKeypad->input  = sKeypadKeyChars[i];
                sKeypad->cursor = i;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 10);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&sKeypadRepeatKeyPos[i], &data_ov123_020d357c, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (sKeypad->touchedKey != i + 10) {
                    return;
                }
                sKeypad->input  = sKeypadButtonCodes[i];
                sKeypad->cursor = i + 10;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&sKeypadButtonPos[i], &data_ov123_020d3580, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (sKeypad->touchedKey != i + 12) {
                    return;
                }
                sKeypad->input  = sKeypadSideKeyCodes[i];
                sKeypad->cursor = i + 12;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
}
