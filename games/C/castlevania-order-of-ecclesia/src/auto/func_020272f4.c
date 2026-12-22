#include "m2c.h"

M2C_UNK func_0202732c();                    /* extern */

void func_020272f4(void) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    do {
        var_r6 = 0;
    loop_2:
        func_0202732c(var_r5, var_r6);
        var_r6 += 1;
        if (var_r6 < 5) {
            goto loop_2;
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
