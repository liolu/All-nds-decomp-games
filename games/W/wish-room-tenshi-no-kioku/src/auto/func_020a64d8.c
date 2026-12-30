#include "m2c.h"

M2C_UNK func_0204d418();              /* extern */
M2C_UNK func_0204d460();              /* extern */
extern M2C_UNK data_020ffd7c;

void func_020a64d8(void) {
    s32 var_r5;

    var_r5 = 0;
    do {
        func_0204d418(&data_020ffd7c, var_r5);
        func_0204d460(&data_020ffd7c, var_r5);
        var_r5 += 1;
    } while (var_r5 < 2);
}
