#include "m2c.h"

M2C_UNK func_020748d0();                /* extern */

void func_0207484c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020748d0(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x11);
}
