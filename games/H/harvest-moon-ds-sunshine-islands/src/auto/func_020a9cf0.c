#include "m2c.h"

s32 func_020a9cf0(void *arg0) {
    s16 temp_r1;
    s32 var_r0;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s16 *, 4);
    var_r2  = 0;
    switch (temp_r1) {
        default:
            break;
        case 9:
            var_r2 = 1;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            var_r2 = 2;
            break;
    }
    var_r0 = var_r2 - ((u32) (M2C_FIELD(arg0, u8 *, 3) << 0x1B) >> 0x1E);
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
