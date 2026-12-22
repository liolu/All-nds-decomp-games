#include "m2c.h"

s32 func_02017904();                        /* extern */
M2C_UNK func_0202f698();                /* extern */

void func_0202f9b0(s32 arg0, M2C_UNK arg1) {
    s32 var_r4;

    var_r4 = func_02017904(arg0 + 4, 0);
    if (var_r4 == 0) {
        return;
    }
    do {
        func_0202f698(var_r4, arg1);
        var_r4 = func_02017904(arg0 + 4, var_r4);
    } while (var_r4 != 0);
}
