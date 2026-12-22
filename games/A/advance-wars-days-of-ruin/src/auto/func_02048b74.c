#include "m2c.h"

s32 func_02048688();                                /* extern */
M2C_UNK func_0204890c();                /* extern */

void func_02048b74(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = func_02048688() - 1;
    if (var_r4 < 0) {
        return;
    }
    do {
        func_0204890c(arg0, var_r4);
        var_r4 -= 1;
    } while (var_r4 >= 0);
}
