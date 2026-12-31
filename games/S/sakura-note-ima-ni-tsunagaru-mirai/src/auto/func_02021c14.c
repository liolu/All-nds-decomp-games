#include "m2c.h"

s32 func_020205ec();
s32 func_02021f60();
s32 func_02021c14(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg1;
    var_r5 = arg2;
    temp_r0 = func_020205ec(arg3);
    if (temp_r0 == 0) {
        return 0;
    }
    if (var_r5 < 0) {
        var_r5 = (s32) M2C_FIELD(temp_r0, u8 *, 5);
    }
    if (var_r6 < 0) {
        var_r6 = (s32) M2C_FIELD(temp_r0, u8 *, 6);
    }
    return func_02021f60(arg0, temp_r0, var_r6, var_r5, arg3, arg4, 0, 0, 0, 0);
}
