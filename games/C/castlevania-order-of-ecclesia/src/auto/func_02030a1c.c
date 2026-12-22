#include "m2c.h"

M2C_UNK func_0203118c();  /* extern */

void func_02030a1c(void) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = 0;
    do {
        func_0203118c(0, 0, var_r5, 0);
        var_r5 += 1;
    } while (var_r5 < 4);
    var_r6 = 0;
    do {
        func_0203118c(0, 0, var_r6, 1);
        var_r6 += 1;
    } while (var_r6 < 4);
}
