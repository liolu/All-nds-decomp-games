#include "m2c.h"

s32 func_02083e80(s32 arg0, void *arg1) {
    s16 temp_r0;
    s32 var_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg1, s16 *, 8);
    var_r2  = 0;
    switch (temp_r0) {
        default:
            break;
        case 9:
            var_r2 = 2;
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 7:
        case 8:
            var_r2 = 3;
            break;
    }
    var_r0 = var_r2 - ((u32) (M2C_FIELD(arg1, u8 *, 0) << 0x18) >> 0x1E);
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    return var_r0;
}
