#include "m2c.h"

s32 func_ov123_020c1334(s32);                       /* extern */
s32 func_ov123_020c13f4();                          /* extern */
extern s32 data_ov123_020dfbcc;

s32 func_ov123_020c36e8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov123_020c1334(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_ov123_020dfbcc + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = func_ov123_020c13f4();
    return 1;
}
