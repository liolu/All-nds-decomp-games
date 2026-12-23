/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003a8c();                          /* extern */

s32 func_02003ab0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r0 > 1) && (temp_r0 < 6)) {
        return 0;
    }
    if ((temp_r0 > 7) && (temp_r0 < 8)) {
        return 1;
    }
    var_r4 = 1;
    if (((M2C_FIELD(arg0, u8 *, 0x2C) != 0) || (func_02003a8c(arg0) == 0)) && (M2C_FIELD(arg0, u8 *, 0x2E) == 0)) {
        var_r4 = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r0_2 > 9) && (temp_r0_2 < 0x13)) {
        if (var_r4 != 0) {
            return 0;
        }
        return 2;
    }
    if ((temp_r0_2 > 0x14) && (temp_r0_2 < 0x1A)) {
        if (var_r4 != 0) {
            return 1;
        }
        return 3;
    }
    return 0;
}
