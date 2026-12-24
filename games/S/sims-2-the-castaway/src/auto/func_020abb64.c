#include "m2c.h"

s32 func_020a9fd4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020a9fe0(M2C_UNK, M2C_UNK, s32);           /* extern */
M2C_UNK func_020ab998(M2C_UNK, M2C_UNK, s32);       /* extern */

void func_020abb64(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_020a9fd4(arg0, arg2);
    var_r5  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        func_020ab998(arg0, arg1, func_020a9fe0(arg0, arg2, var_r5));
        var_r5 += 1;
    } while (var_r5 < temp_r0);
}
