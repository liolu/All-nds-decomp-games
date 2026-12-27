#include "m2c.h"

M2C_UNK func_020aae3c();                /* extern */

void func_020aab58(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020aae3c(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xE);
}
