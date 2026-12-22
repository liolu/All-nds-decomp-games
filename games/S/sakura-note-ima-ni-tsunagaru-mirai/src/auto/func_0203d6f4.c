#include "m2c.h"

M2C_UNK func_0203d6bc();       /* extern */

void func_0203d6f4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (arg3 <= 0) {
        return;
    }
    do {
        func_0203d6bc(arg0, arg1, arg2 + var_r4);
        var_r4 += 1;
    } while (var_r4 < arg3);
}
