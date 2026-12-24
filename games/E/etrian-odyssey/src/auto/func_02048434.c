#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */

void func_02048434(void) {
    u32 var_r4;

    var_r4 = 0x21;
    do {
        func_02019a50();
        var_r4 += 1;
    } while (var_r4 <= 0x2CU);
}
