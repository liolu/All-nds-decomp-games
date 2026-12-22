#include "m2c.h"

M2C_UNK func_02061e1c();           /* extern */

void func_02061e5c(M2C_UNK arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = 0;
    do {
        var_r5 = 0;
    loop_2:
        func_02061e1c(arg0, var_r6, var_r5);
        var_r5 += 1;
        if (var_r5 < 0xA) {
            goto loop_2;
        }
        var_r6 += 1;
    } while (var_r6 < 2);
}
