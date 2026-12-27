#include "m2c.h"

M2C_UNK func_020331d8();                /* extern */

void func_02033130(M2C_UNK arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_020331d8(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 4U);
}
