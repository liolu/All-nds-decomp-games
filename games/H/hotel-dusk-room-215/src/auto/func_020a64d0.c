#include "m2c.h"

M2C_UNK func_0204cf7c();              /* extern */
M2C_UNK func_0204cfc4();              /* extern */
extern M2C_UNK data_020ff87c;

void func_020a64d0(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204cf7c(&data_020ff87c, var_r5);
        func_0204cfc4(&data_020ff87c, var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
