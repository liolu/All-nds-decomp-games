#include "m2c.h"

M2C_UNK func_0204d878();              /* extern */
M2C_UNK func_0204d8c0();              /* extern */
extern M2C_UNK data_020ffcc0;

void func_020a77c4(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204d878(&data_020ffcc0, var_r5);
        func_0204d8c0(&data_020ffcc0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
