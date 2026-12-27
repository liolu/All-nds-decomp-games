#include "m2c.h"

M2C_UNK func_020c9b68(M2C_UNK, s32);                /* extern */

void func_020c9bf0(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0x37;
    do {
        func_020c9b68(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 < 0x53);
}
