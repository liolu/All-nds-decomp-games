/* compiler: 1.2/sp3 -profile */
#include "m2c.h"
extern u8 data_ov003_020a7dcc[];

s32 GetType_around2(s8 *a, s8 *b, s32 v, s32 mode) {
    s32 j;
    s32 ady;
    s32 dy;
    s32 i;
    s32 adx;
    s32 dx;
    dx  = b[0x60] - a[0x60];
    adx = dx < 0 ? -dx : dx;
    if (adx > 4) {
        return 0;
    }
    dy  = b[0x61] - a[0x61];
    ady = dy < 0 ? -dy : dy;
    if (ady > 4) {
        return 0;
    }
    switch (mode) {
        case 0:
            j = 4 - dy;
            i = dx + 4;
            j += i * 10;
            if (v < data_ov003_020a7dcc[j]) {
                return 0;
            }
            break;
        case 4:
            j = 4 - (a[0x61] - b[0x61]);
            i = 4 - dx;
            j += i * 10;
            if (v < data_ov003_020a7dcc[j]) {
                return 0;
            }
            break;
        case 6:
            j = 4 - dx;
            i = 4 - dy;
            j += i * 10;
            if (v < data_ov003_020a7dcc[j]) {
                return 0;
            }
            break;
        case 2:
            j = 4 - (a[0x60] - b[0x60]);
            i = dy + 4;
            j += i * 10;
            if (v < data_ov003_020a7dcc[j]) {
                return 0;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
