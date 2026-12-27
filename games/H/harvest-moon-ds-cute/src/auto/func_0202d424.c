#include "m2c.h"

M2C_UNK func_0202d530(M2C_UNK, s32, s32);           /* extern */
s32 func_0202da2c(M2C_UNK, s32);                    /* extern */

void func_0202d424(M2C_UNK arg0) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r2 = func_0202da2c(arg0, var_r4);
        if (var_r4 > 1) {
            func_0202d530(arg0, var_r4, temp_r2);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA);
}
