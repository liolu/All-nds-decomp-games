#include "m2c.h"

M2C_UNK func_02062a40();                /* extern */

void func_02062aa8(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_02062a40(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x66);
}
