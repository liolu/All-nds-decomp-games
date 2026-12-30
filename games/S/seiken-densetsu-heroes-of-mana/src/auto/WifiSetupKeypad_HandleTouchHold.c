/* compiler: 1.2/sp3 */
/* near start: 6 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct {
    u32 a;
    u32 b;
    u32 c;
} Buf12;

typedef struct {
    u8 pad0[0x60];
    u8 b60;
    s8 b61;
    u8 pad62[3];
    u8 b65;
    u8 b66;
} State;

extern u8 data_ov123_020d3cdc[];
extern u8 data_ov123_020d35dc[];
extern u8 data_ov123_020d3574[];
extern State *data_ov123_020dfa80;
extern u8 data_ov123_020d35a4[];
extern u8 data_ov123_020d357c[];
extern u8 data_ov123_020d35ac[];
extern u8 data_ov123_020d3580[];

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

    if (DWCi_TPlCheck(data_ov123_020d3cdc) == 0) {
        goto fail;
    }
    p = data_ov123_020d35dc;
    for (i = 0; i < 10; i++, p += 4) {
        DWCi_Coord2Rect(p, data_ov123_020d3574, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (data_ov123_020dfa80->b61 != i) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(i);
            goto end;
        }
    }
    q = data_ov123_020d35a4;
    for (j = 0; j < 2; j++, q += 4) {
        DWCi_Coord2Rect(q, data_ov123_020d357c, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (data_ov123_020dfa80->b61 != j + 10) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(j + 10);
            if (j != 0) {
                goto end;
            }
            data_ov123_020dfa80->b65++;
            if (data_ov123_020dfa80->b65 < 0x28) {
                return;
            }
            if (data_ov123_020dfa80->b66 == 0) {
                WifiSetupSound_Play(9);
                data_ov123_020dfa80->b61 = -1;
                return;
            }
            data_ov123_020dfa80->b60 = 0x10;
            data_ov123_020dfa80->b65 -= 7;
            return;
        }
    }
    r = data_ov123_020d35ac;
    for (k = 0; k < 2; k++, r += 4) {
        DWCi_Coord2Rect(r, data_ov123_020d3580, &sp);
        if (DWCi_TPlCheck(&sp) != 0) {
            if (data_ov123_020dfa80->b61 != k + 12) {
                goto fail;
            }
            WifiSetupKeypad_SetHoveredKey(k + 12);
            goto end;
        }
    }
fail:
    WifiSetupKeypad_SetHoveredKey(-1);
end:
    data_ov123_020dfa80->b65 = 0;
}
