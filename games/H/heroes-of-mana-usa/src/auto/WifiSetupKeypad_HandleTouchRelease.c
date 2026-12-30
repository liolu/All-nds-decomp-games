/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x60];
    u8 b60;
    s8 b61;
    u8 b62;
    u8 b63;
} G;

extern s32 DWCi_TPlCheckRelease(void *);
extern void DWCi_Coord2Rect(void *, void *, void *);
extern void WifiSetupKeypad_UpdateCursor(void);
extern G *data_ov123_020e45a0;
extern u8 data_ov123_020d8458;
extern u32 data_ov123_020d7d54[];
extern u8 data_ov123_020d7cec;
extern u8 data_ov123_020d7d2c[];
extern u32 data_ov123_020d7d1c[];
extern u8 data_ov123_020d7cf4;
extern u8 data_ov123_020d7ce8[];
extern u32 data_ov123_020d7d24[];
extern u8 data_ov123_020d7cf8;
extern u8 data_ov123_020d7ce4[];

void WifiSetupKeypad_HandleTouchRelease(void) {
    s32 i;
    u32 tmp[3];

    data_ov123_020e45a0->b60 = 0;
    if (DWCi_TPlCheckRelease(&data_ov123_020d8458) == 0) {
        return;
    }
    i = 0;
    if (i < 10) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d7d54[i], &data_ov123_020d7cec, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020e45a0->b61 != i) {
                    return;
                }
                data_ov123_020e45a0->b60 = data_ov123_020d7d2c[i];
                data_ov123_020e45a0->b63 = i;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 10);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d7d1c[i], &data_ov123_020d7cf4, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020e45a0->b61 != i + 10) {
                    return;
                }
                data_ov123_020e45a0->b60 = data_ov123_020d7ce8[i];
                data_ov123_020e45a0->b63 = i + 10;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d7d24[i], &data_ov123_020d7cf8, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020e45a0->b61 != i + 12) {
                    return;
                }
                data_ov123_020e45a0->b60 = data_ov123_020d7ce4[i];
                data_ov123_020e45a0->b63 = i + 12;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
}
