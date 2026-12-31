#include "m2c.h"

s32 func_020204c0();
s32 func_020211b4();
s32 func_020208b4();
s32 func_02020e7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0 = func_020204c0(arg0);
    if (temp_r0 == 0) {
        return 3;
    }
    temp_r0_2 = *(M2C_UNK *)temp_r0;
    if (arg1 & 8) {
        var_r0 = func_020211b4(temp_r0_2, arg2, arg3);
        if (var_r0 == 0) {
            return 7;
        }
        goto block_6;
    }
    var_r0 = func_020208b4(temp_r0_2);
block_6:
    if (arg4 != 0) {
        *arg4 = var_r0;
    }
    return 0;
}
