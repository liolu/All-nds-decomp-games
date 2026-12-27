#include "m2c.h"

s32 func_020c9c28(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020c9cb8(s32, M2C_UNK);                /* extern */

void func_020c8f9c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020c9cb8(func_020c9c28(arg0, var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
