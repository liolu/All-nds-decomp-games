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
extern G *data_ov123_020dfa80;
extern u8 data_ov123_020d3cdc;
extern u32 data_ov123_020d35dc[];
extern u8 data_ov123_020d3574;
extern u8 data_ov123_020d35b4[];
extern u32 data_ov123_020d35a4[];
extern u8 data_ov123_020d357c;
extern u8 data_ov123_020d3570[];
extern u32 data_ov123_020d35ac[];
extern u8 data_ov123_020d3580;
extern u8 data_ov123_020d356c[];

void WifiSetupKeypad_HandleTouchRelease(void) {
    s32 i;
    u32 tmp[3];

    data_ov123_020dfa80->b60 = 0;
    if (DWCi_TPlCheckRelease(&data_ov123_020d3cdc) == 0) {
        return;
    }
    i = 0;
    if (i < 10) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d35dc[i], &data_ov123_020d3574, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020dfa80->b61 != i) {
                    return;
                }
                data_ov123_020dfa80->b60 = data_ov123_020d35b4[i];
                data_ov123_020dfa80->b63 = i;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 10);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d35a4[i], &data_ov123_020d357c, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020dfa80->b61 != i + 10) {
                    return;
                }
                data_ov123_020dfa80->b60 = data_ov123_020d3570[i];
                data_ov123_020dfa80->b63 = i + 10;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
    i = 0;
    if (i < 2) {
        do {
            DWCi_Coord2Rect(&data_ov123_020d35ac[i], &data_ov123_020d3580, tmp);
            if (DWCi_TPlCheckRelease(tmp) != 0) {
                if (data_ov123_020dfa80->b61 != i + 12) {
                    return;
                }
                data_ov123_020dfa80->b60 = data_ov123_020d356c[i];
                data_ov123_020dfa80->b63 = i + 12;
                WifiSetupKeypad_UpdateCursor();
                return;
            }
            i++;
        } while (i < 2);
    }
}
