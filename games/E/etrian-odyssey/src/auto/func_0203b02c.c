#include "m2c.h"

s32 func_02039438();                                /* extern */

s32 func_0203b02c(s32 arg0, u32 arg1) {
    s32 temp_r0;
    s32 var_r1;

    if (arg1 >= 4U) {
        return 0;
    }
    temp_r0 = func_02039438();
    if (temp_r0 == 0) {
        return 0;
    }
    var_r1 = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            var_r1 = temp_r0 + 0x10;
            break;
        case 1:
            var_r1 = temp_r0 + 0x12;
            break;
        case 2:
            var_r1 = temp_r0 + 0x14;
            break;
        case 3:
            var_r1 = temp_r0 + 0x16;
            break;
    }
    return var_r1;
}
