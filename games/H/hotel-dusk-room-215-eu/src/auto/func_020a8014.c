#include "m2c.h"

M2C_UNK func_0204dbe4();              /* extern */
M2C_UNK func_0204dc2c();              /* extern */
extern M2C_UNK data_02102d5c;

void func_020a8014(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204dbe4(&data_02102d5c, var_r5);
        func_0204dc2c(&data_02102d5c, var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
