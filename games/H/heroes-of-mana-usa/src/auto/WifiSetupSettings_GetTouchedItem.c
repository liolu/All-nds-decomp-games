/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct R {
    u16 a, b, c, d;
} R;
s32 DWCi_TPlCheckTrigger(void *);
s32 FX_DivS32(s32, s32);
s32 DWCi_TPlCheckATrigger(R *);
extern u8 data_ov123_020d8458;
extern u16 data_ov123_020e4650;
extern R data_ov123_020d7ff8;
extern u8 data_ov123_020d8010[];
extern R data_ov123_020d8008;
extern R data_ov123_020d8000;
extern u8 data_ov123_020d80b0[];

s32 WifiSetupSettings_GetTouchedItem(void) {
    R r;
    u8 *p;
    s32 v;
    s32 i;
    s32 k;
    s32 off;
    if (DWCi_TPlCheckTrigger(&data_ov123_020d8458) == 0) {
        return 14;
    }
    v = FX_DivS32(data_ov123_020e4650, 29);
    r = data_ov123_020d7ff8;
    for (i = 0; i < 4; i++) {
        if (v != 2 && v != 6) {
            if (DWCi_TPlCheckATrigger(&r) != 0) {
                return data_ov123_020d8010[v];
            }
        }
        r.b += 29;
        v++;
    }
    v = FX_DivS32(data_ov123_020e4650, 29);
    for (i = 0; i < 4; i++, v++) {
        if (v == 2) {
            off = i * 29;
            r   = data_ov123_020d8008;
            r.b += off;
            if (DWCi_TPlCheckATrigger(&r) != 0) {
                return 2;
            }
            r = data_ov123_020d8000;
            r.b += off;
            if (DWCi_TPlCheckATrigger(&r) != 0) {
                return 3;
            }
            break;
        }
    }
    v = FX_DivS32(data_ov123_020e4650, 29);
    for (i = 0; i < 4; i++, v++) {
        if (v == 6) {
            off = i * 29;
            r   = data_ov123_020d8008;
            r.b += off;
            if (DWCi_TPlCheckATrigger(&r) != 0) {
                return 7;
            }
            r = data_ov123_020d8000;
            r.b += off;
            if (DWCi_TPlCheckATrigger(&r) != 0) {
                return 8;
            }
            break;
        }
    }
    p = data_ov123_020d80b0;
    for (k = 0; k < 3; k++, p += 8) {
        if (DWCi_TPlCheckTrigger(p) != 0) {
            return k + 11;
        }
    }
    return 14;
}
