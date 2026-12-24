#include "m2c.h"

M2C_UNK func_02019a50();                            /* extern */

void func_0202e810(void) {
    s32 var_r5;

    var_r5 = 0x20A;
    do {
        func_02019a50();
        var_r5 += 1;
    } while (var_r5 <= 0x20F);
}
