#include "m2c.h"

M2C_UNK func_020aa11c();                /* extern */

void func_020aa0f4(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020aa11c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 4);
}
