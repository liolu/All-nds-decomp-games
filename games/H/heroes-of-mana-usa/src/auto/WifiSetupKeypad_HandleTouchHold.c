/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Buf12;

extern u8 kFullScreenRect[];
extern u8 sKeypadKeyPosTable[];
extern u8 sKeypadTextBoxPos[];
extern u8 sKeypadRepeatKeyPos[];
extern u8 data_ov123_020d7cf4[];
extern u8 sKeypadButtonPos[];
extern u8 data_ov123_020d7cf8[];

s32 DWCi_TPlCheck(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupKeypad_SetHoveredKey(s32);
void WifiSetupSound_Play(s32);

void WifiSetupKeypad_HandleTouchHold(void) {
    s32 i;
    u8 *p;
    u8 *q;
    s32 j;
    u8 *r;
    s32 k;
    Buf12 sp;

    if (DWCi_TPlCheck(kFullScreenRect) == 0) {
        goto fail;
    }
    p = sKeypadKeyPosTable;
    for (i = 0; i < 10; i++, p += 4) {
        DWCi_Coord2Rect(p, sKeypadTextBoxPos, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (sKeypad->touchedKey != i) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(i);
            goto end;
        }
    }
    q = sKeypadRepeatKeyPos;
    for (j = 0; j < 2; j++, q += 4) {
        DWCi_Coord2Rect(q, data_ov123_020d7cf4, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (sKeypad->touchedKey != j + 10) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(j + 10);
            if (j != 0) {
                goto end;
            }
            sKeypad->repeatCount++;
            if (sKeypad->repeatCount < 0x28) {
                return;
            }
            if (sKeypad->canDelete == 0) {
                WifiSetupSound_Play(9);
                sKeypad->touchedKey = -1;
                return;
            }
            sKeypad->input = 0x10;
            sKeypad->repeatCount -= 7;
            return;
        }
    }
    r = sKeypadButtonPos;
    for (k = 0; k < 2; k++, r += 4) {
        DWCi_Coord2Rect(r, data_ov123_020d7cf8, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (sKeypad->touchedKey != k + 12) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(k + 12);
            goto end;
        }
    }
fail:
    WifiSetupKeypad_SetHoveredKey(-1);
end:
    sKeypad->repeatCount = 0;
}
