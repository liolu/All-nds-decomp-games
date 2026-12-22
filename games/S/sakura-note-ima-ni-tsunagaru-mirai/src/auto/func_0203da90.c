#include "m2c.h"

M2C_UNK func_0203da64(); /* extern */

void func_0203da90(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    var_r4 = 0;
    if (arg4 <= 0) {
        return;
    }
    do {
        func_0203da64(arg0, arg1, arg2, arg3 + var_r4);
        var_r4 += 1;
    } while (var_r4 < arg4);
}
