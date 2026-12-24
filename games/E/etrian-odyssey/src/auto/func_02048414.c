#include "m2c.h"

M2C_UNK func_02019798(u32);                         /* extern */

void func_02048414(void) {
    u32 var_r4;

    var_r4 = 0x21;
    do {
        func_02019798(var_r4);
        var_r4 += 1;
    } while (var_r4 <= 0x2CU);
}
