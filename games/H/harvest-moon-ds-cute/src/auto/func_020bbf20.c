#include "m2c.h"

M2C_UNK func_020bbe98(M2C_UNK, s32);                /* extern */

void func_020bbf20(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 56;
    do {
        func_020bbe98(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x54);
}
