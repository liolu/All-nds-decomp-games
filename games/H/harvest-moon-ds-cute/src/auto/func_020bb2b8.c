#include "m2c.h"

s32 func_020bbf58(M2C_UNK, s32);                    /* extern */
M2C_UNK func_020bbfe8(s32, M2C_UNK);                /* extern */

void func_020bb2b8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020bbfe8(func_020bbf58(arg0, var_r4), arg1);
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
