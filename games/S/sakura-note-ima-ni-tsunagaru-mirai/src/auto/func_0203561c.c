#include "m2c.h"

M2C_UNK func_020355e0();       /* extern */

void func_0203561c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (arg3 <= 0) {
        return;
    }
    do {
        func_020355e0(arg0, arg1, arg2 + var_r4);
        var_r4 += 1;
    } while (var_r4 < arg3);
}
