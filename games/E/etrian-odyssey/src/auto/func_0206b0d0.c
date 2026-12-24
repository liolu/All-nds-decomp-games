#include "m2c.h"

s32 func_0206b0d0(void *arg0) {
    s32 var_r1;
    u32 temp_r2;
    u8 var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x2C0) == 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        temp_r2 = M2C_FIELD(arg0, u32 *, 0x2B4);
        if ((u16) temp_r2 == 0xFFFE) {
            var_r0 = (u8) (temp_r2 >> 0x10);
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
    }
    if (var_r1 != 0) {
        return 1;
    }
    return 0;
}
