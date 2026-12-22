#include "m2c.h"

s32 func_0204f800();                                /* extern */
M2C_UNK func_0204f97c();                /* extern */

void func_0204fb0c(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_0204f800() - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_0204f97c(arg0, var_r4);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
