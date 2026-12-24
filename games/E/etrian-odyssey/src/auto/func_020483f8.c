#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */

void func_020483f8(void) {
    u32 var_r4;

    var_r4 = 3;
    do {
        func_02019a50();
        var_r4 += 1;
    } while (var_r4 <= 0x20U);
}
