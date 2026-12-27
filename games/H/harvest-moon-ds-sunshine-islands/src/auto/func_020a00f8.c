#include "m2c.h"

s32 func_02097df0();           /* extern */

s32 func_020a00f8(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = ((0xC - arg2) * 0x2A) + arg1;
    var_r5 = 0;
loop_1:
    if (func_02097df0(arg0, var_r4, arg3) == 0) {
        return 0;
    }
    var_r5 += 1;
    var_r4 += 0x2A;
    if (var_r5 >= 3) {
        return 1;
    }
    goto loop_1;
}
