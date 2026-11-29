/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct R {
    u16 a, b, c, d;
} R;
s32 func_ov123_020c6394(void *);
s32 func_02008e78(s32, s32);
s32 func_ov123_020c6274(R *);
extern u8 data_ov123_020d3cdc;
extern u16 data_ov123_020dfb30;
extern R data_ov123_020d387c;
extern u8 data_ov123_020d3894[];
extern R data_ov123_020d388c;
extern R data_ov123_020d3884;
extern u8 data_ov123_020d3934[];

s32 func_ov123_020b7318(void) {
    R r;
    u8 *p;
    s32 v;
    s32 i;
    s32 k;
    s32 off;
    if (func_ov123_020c6394(&data_ov123_020d3cdc) == 0) {
        return 14;
    }
    v = func_02008e78(data_ov123_020dfb30, 29);
    r = data_ov123_020d387c;
    for (i = 0; i < 4; i++) {
        if (v != 2 && v != 6) {
            if (func_ov123_020c6274(&r) != 0) {
                return data_ov123_020d3894[v];
            }
        }
        r.b += 29;
        v++;
    }
    v = func_02008e78(data_ov123_020dfb30, 29);
    for (i = 0; i < 4; i++, v++) {
        if (v == 2) {
            off = i * 29;
            r   = data_ov123_020d388c;
            r.b += off;
            if (func_ov123_020c6274(&r) != 0) {
                return 2;
            }
            r = data_ov123_020d3884;
            r.b += off;
            if (func_ov123_020c6274(&r) != 0) {
                return 3;
            }
            break;
        }
    }
    v = func_02008e78(data_ov123_020dfb30, 29);
    for (i = 0; i < 4; i++, v++) {
        if (v == 6) {
            off = i * 29;
            r   = data_ov123_020d388c;
            r.b += off;
            if (func_ov123_020c6274(&r) != 0) {
                return 7;
            }
            r = data_ov123_020d3884;
            r.b += off;
            if (func_ov123_020c6274(&r) != 0) {
                return 8;
            }
            break;
        }
    }
    p = data_ov123_020d3934;
    for (k = 0; k < 3; k++, p += 8) {
        if (func_ov123_020c6394(p) != 0) {
            return k + 11;
        }
    }
    return 14;
}
