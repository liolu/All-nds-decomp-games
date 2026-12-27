#include "m2c.h"

s32 func_0205c038();                    /* extern */
s32 func_0205c3c8();                             /* extern */
M2C_UNK func_0205cd9c();               /* extern */

void func_0205c0b8(M2C_UNK arg0) {
    s32 temp_r4;
    s32 var_r5;

    var_r5 = 1;
    do {
        temp_r4 = func_0205c038(arg0, var_r5);
        func_0205cd9c(temp_r4, func_0205c3c8(var_r5), var_r5);
        var_r5 += 1;
    } while (var_r5 <= 2);
}
