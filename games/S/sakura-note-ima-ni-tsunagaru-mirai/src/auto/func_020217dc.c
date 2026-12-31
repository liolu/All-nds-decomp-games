#include "m2c.h"

s32 func_020204c0();
s32 func_020208b4();
s32 func_02023788();
s32 func_02021984();
s32 func_020217dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg1;
    var_r6 = arg2;
    var_r5 = arg3;
    temp_r0_3 = func_020204c0(arg4);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0_2 = func_020208b4(*(M2C_UNK *)temp_r0_3);
    if (temp_r0_2 == 0) {
        return 0;
    }
    temp_r0 = func_02023788(temp_r0_2, arg5);
    if (temp_r0 == 0) {
        return 0;
    }
    if (var_r5 < 0) {
        var_r5 = (s32) M2C_FIELD(temp_r0, u8 *, 8);
    }
    if (var_r6 < 0) {
        var_r6 = (s32) M2C_FIELD(temp_r0, u16 *, 4);
    }
    if (var_r7 < 0) {
        var_r7 = (s32) M2C_FIELD(temp_r0, u8 *, 9);
    }
    return func_02021984(arg0, var_r7, var_r6, var_r5, temp_r0, temp_r0_2, arg4, arg5);
}
