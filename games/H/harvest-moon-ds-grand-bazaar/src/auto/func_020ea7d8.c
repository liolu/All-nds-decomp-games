#include "m2c.h"

s32 func_020e89e8();                                /* extern */
s32 func_020e8a1c();                             /* extern */
extern s32 data_0227e34c;

s32 func_020ea7d8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020e8a1c(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_0227e34c + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = func_020e89e8();
    return 1;
}
