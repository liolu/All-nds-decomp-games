#include "m2c.h"

M2C_UNK func_02047760();                /* extern */

void func_020476b8(M2C_UNK arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02047760(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 4U);
}
