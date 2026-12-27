#include "m2c.h"

M2C_UNK func_020a76ac();                /* extern */

void func_020a720c(M2C_UNK arg0, s32 arg1, u32 arg2) {
    s32 var_r6;
    u32 var_r4;

    var_r6 = arg1;
    var_r4 = 0;
    if (arg2 == 0) {
        return;
    }
    do {
        func_020a76ac(arg0, var_r6);
        var_r4 += 1;
        var_r6 += 8;
    } while (var_r4 < arg2);
}
