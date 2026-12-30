/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    s32 a, b, c;
} T3;

extern s32 kFullScreenRect;
extern s32 sKeyboardKeyPosTable[];
extern s32 sKeyboardTextBoxSize;
extern s32 data_ov123_020d7a60[];
extern s32 data_ov123_020d7a50[];
extern s32 data_ov123_020dd880[];
extern s32 sKeyboardButtonPos[];
extern s32 data_ov123_020d7a20;

s32 DWCi_TPlCheckTrigger(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupSound_Play(s32);

void WifiSetupKeyboard_HandleTouchPress(void) {
    T3 t;
    s32 i;
    if (DWCi_TPlCheckTrigger(&kFullScreenRect) == 0) {
        return;
    }
    sKeyboard->touchedKey = -1;
    for (i = 0; i < 0x2f; i++) {
        DWCi_Coord2Rect(&sKeyboardKeyPosTable[i], &sKeyboardTextBoxSize, &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            if (sKeyboard->canType == 0) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(0);
            sKeyboard->touchedKey = i;
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        DWCi_Coord2Rect(&data_ov123_020d7a50[i], &data_ov123_020d7a60[i], &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            if ((i == 3 && sKeyboard->canDelete == 0) || (i == 2 && sKeyboard->canType == 0)) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(data_ov123_020dd880[i]);
            sKeyboard->touchedKey = i + 0x2f;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&sKeyboardButtonPos[i], &data_ov123_020d7a20, &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            WifiSetupSound_Play(0);
            sKeyboard->touchedKey = i + 0x33;
            return;
        }
    }
}
