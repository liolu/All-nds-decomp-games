#include "m2c.h"

M2C_UNK func_020c8d7c();                         /* extern */

void func_020c8e78(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    if (var_r4 >= 0x32) {
        return;
    }
    do {
        func_020c8d7c(var_r4 + 0xE1);
        var_r4 += 1;
    } while (var_r4 < 0x32);
}
