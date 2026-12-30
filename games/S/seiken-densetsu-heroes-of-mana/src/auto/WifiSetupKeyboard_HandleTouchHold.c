/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

extern u8 kFullScreenRect[];
extern u32 sKeyboardKeyPosTable[];
extern u8 sKeyboardTextBoxSize[];
extern u32 data_ov123_020d32d8[];
extern u32 data_ov123_020d32e8[];
extern u32 sKeyboardButtonPos[];
extern u8 data_ov123_020d32a8[];
s32 DWCi_TPlCheck(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeyboard_SetHoveredKey(s32);
void WifiSetupSound_Play(s32);

void WifiSetupKeyboard_HandleTouchHold(void) {
    u8 buf[12];
    s32 i;
    if (DWCi_TPlCheck(kFullScreenRect) != 0) {
        for (i = 0; i < 0x2F; i++) {
            DWCi_Coord2Rect(&sKeyboardKeyPosTable[i], sKeyboardTextBoxSize, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (sKeyboard->touchedKey != i) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i);
                goto done;
            }
        }
        for (i = 2; i < 4; i++) {
            DWCi_Coord2Rect(&data_ov123_020d32d8[i], &data_ov123_020d32e8[i], buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (sKeyboard->touchedKey != i + 0x2F) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i + 0x2F);
                if (i != 3) {
                    return;
                }
                sKeyboard->repeatCount++;
                if (sKeyboard->repeatCount < 0x28) {
                    return;
                }
                if (sKeyboard->canDelete == 0) {
                    WifiSetupSound_Play(9);
                    sKeyboard->touchedKey = -1;
                    return;
                }
                sKeyboard->input = 0x80;
                sKeyboard->repeatCount -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            DWCi_Coord2Rect(&sKeyboardButtonPos[i], data_ov123_020d32a8, buf);
            if (DWCi_TPlCheck(buf) != 0) {
                if (sKeyboard->touchedKey != i + 0x33) {
                    goto fail;
                }
                WifiSetupKeyboard_SetHoveredKey(i + 0x33);
                goto done;
            }
        }
    }
fail:
    WifiSetupKeyboard_SetHoveredKey(-1);
done:
    sKeyboard->repeatCount = 0;
}
