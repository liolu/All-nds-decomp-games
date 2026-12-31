#include "m2c.h"

s32 func_0202045c();
s32 func_02021888();
s32 func_0202176c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg1;
    var_r5 = arg2;
    var_r4 = arg3;
    temp_r0 = func_0202045c(arg4);
    if (temp_r0 == 0) {
        return 0;
    }
    if (var_r4 < 0) {
        var_r4 = (s32) M2C_FIELD(temp_r0, u8 *, 8);
    }
    if (var_r5 < 0) {
        var_r5 = (s32) M2C_FIELD(temp_r0, u16 *, 4);
    }
    if (var_r6 < 0) {
        var_r6 = (s32) M2C_FIELD(temp_r0, u8 *, 9);
    }
    return func_02021888(arg0, var_r6, var_r5, var_r4, temp_r0, arg4);
}
