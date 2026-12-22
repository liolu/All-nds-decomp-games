#include "m2c.h"

s32 func_02004988(s32 arg0, void *arg1, void *arg2) {
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r3;
    u32 temp_r3_2;

    temp_r3 = M2C_FIELD(arg2, u32 *, 0);
    temp_r0 = M2C_FIELD(arg1, u32 *, 0);
    if (temp_r0 != temp_r3) {
        if (temp_r0 < temp_r3) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    } else {
        temp_r3_2 = M2C_FIELD(arg2, u32 *, 4);
        temp_r0_2 = M2C_FIELD(arg1, u32 *, 4);
        if (temp_r0_2 != temp_r3_2) {
            if (temp_r0_2 < temp_r3_2) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
        } else if ((u32) M2C_FIELD(arg1, u32 *, 8) < (u32) M2C_FIELD(arg2, u32 *, 8)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
