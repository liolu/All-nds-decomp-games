#include "m2c.h"

s32 func_020932e4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    u16 temp_r0;

    if (arg1 == arg2) {
        return arg2;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x210);
    if (arg1 < arg2) {
        var_r0_2 = arg1 + temp_r0;
        if (var_r0_2 > arg2) {
            var_r0_2 = arg2;
        }
        return var_r0_2;
    }
    var_r0 = arg1 - temp_r0;
    if (var_r0 < arg2) {
        var_r0 = arg2;
    }
    return var_r0;
}
