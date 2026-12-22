#include "m2c.h"

M2C_UNK func_020c8d7c();                         /* extern */
M2C_UNK func_020c8eec();                            /* extern */

void func_020c8e40(void) {
    s32 var_r4;

    func_020c8eec();
    var_r4 = 0;
    do {
        func_020c8d7c(var_r4 + 0xE1);
        var_r4 += 1;
    } while (var_r4 < 0x32);
}
