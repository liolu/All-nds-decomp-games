/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a, b, c;
} T3;
typedef struct {
    u8 pad[0x11e];
    s8 sel;
    u8 pad11f[4];
    u8 b123;
    u8 b124;
} G;

extern s32 data_ov123_020d845c;
extern G *data_ov123_020e45bc;
extern s32 data_ov123_020d7a74[];
extern s32 data_ov123_020d7a28;
extern s32 data_ov123_020d7a64[];
extern s32 data_ov123_020d7a54[];
extern s32 data_ov123_020dd8a0[];
extern s32 data_ov123_020d7a4c[];
extern s32 data_ov123_020d7a24;

s32 DWCi_TPlCheckTrigger(void *);
void DWCi_Coord2Rect(void *, void *, void *);
void WifiSetupSound_Play(s32);

void WifiSetupKeyboard_HandleTouchPress(void) {
    T3 t;
    s32 i;
    if (DWCi_TPlCheckTrigger(&data_ov123_020d845c) == 0) {
        return;
    }
    data_ov123_020e45bc->sel = -1;
    for (i = 0; i < 0x2f; i++) {
        DWCi_Coord2Rect(&data_ov123_020d7a74[i], &data_ov123_020d7a28, &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            if (data_ov123_020e45bc->b124 == 0) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(0);
            data_ov123_020e45bc->sel = i;
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        DWCi_Coord2Rect(&data_ov123_020d7a54[i], &data_ov123_020d7a64[i], &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            if ((i == 3 && data_ov123_020e45bc->b123 == 0) || (i == 2 && data_ov123_020e45bc->b124 == 0)) {
                WifiSetupSound_Play(9);
                return;
            }
            WifiSetupSound_Play(data_ov123_020dd8a0[i]);
            data_ov123_020e45bc->sel = i + 0x2f;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        DWCi_Coord2Rect(&data_ov123_020d7a4c[i], &data_ov123_020d7a24, &t);
        if (DWCi_TPlCheckTrigger(&t) != 0) {
            WifiSetupSound_Play(0);
            data_ov123_020e45bc->sel = i + 0x33;
            return;
        }
    }
}
