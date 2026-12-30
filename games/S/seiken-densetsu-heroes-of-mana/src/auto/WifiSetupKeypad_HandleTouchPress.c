/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    s16 x;
    s16 y;
} Pt;

typedef struct {
    s32 v[3];
} Box;

s32 DWCi_TPlCheckTrigger(Box *box);
void DWCi_Coord2Rect(Pt *pos, Pt *size, Box *out);
void WifiSetupSound_Play(s32 se);
extern Box kFullScreenRect;
extern Pt sKeypadKeyPosTable[];
extern Pt sKeypadTextBoxPos;
extern Pt sKeypadRepeatKeyPos[];
extern Pt data_ov123_020d357c;
extern Pt sKeypadButtonPos[];
extern Pt data_ov123_020d3580;

void WifiSetupKeypad_HandleTouchPress(void) {
    Box box;
    s32 i;

    if (DWCi_TPlCheckTrigger(&kFullScreenRect) == 0) {
        return;
    }
    sKeypad->touchedKey = -1;
    for (i = 0; i < 10; i++) {
        DWCi_Coord2Rect(&sKeypadKeyPosTable[i], &sKeypadTextBoxPos, &box);
        if (DWCi_TPlCheckTrigger(&box) != 0) {
            if (sKeypad->canType == 0) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(0);
            sKeypad->touchedKey = i;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&sKeypadRepeatKeyPos[i], &data_ov123_020d357c, &box);
        if (DWCi_TPlCheckTrigger(&box) != 0) {
            if ((i == 0 && sKeypad->canDelete == 0) || (i == 1 && sKeypad->canAdvance == 0)) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(0);
            sKeypad->touchedKey = i + 10;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&sKeypadButtonPos[i], &data_ov123_020d3580, &box);
        if (DWCi_TPlCheckTrigger(&box) != 0) {
            WifiSetupSound_Play(0);
            sKeypad->touchedKey = i + 12;
            return;
        }
    }
}
