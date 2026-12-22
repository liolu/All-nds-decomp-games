#include "m2c.h"

u8 func_02001930();               /* extern */

u8 func_02001c68(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;
    s32 var_r3;
    u32 temp_r1;
    u8 var_r0;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r2 & 0x80000000) {
        var_r1 = 2;
    } else {
        var_r1 = 0;
    }
    if (temp_r0 & 0x80000000) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    temp_r1 = var_r3 | var_r1;
    switch (temp_r1) {
        default:
        /* fallthrough */
        case 0:
            return func_02001930(temp_r0, M2C_FIELD(arg0, s32 *, 4), temp_r2, M2C_FIELD(arg1, s32 *, 4));
        case 1:
            return 1U;
        case 2:
            return 0U;
        case 3:
            if (func_02001930(temp_r0, M2C_FIELD(arg0, s32 *, 4), temp_r2, M2C_FIELD(arg1, s32 *, 4)) == 0) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            return var_r0;
    }
}
