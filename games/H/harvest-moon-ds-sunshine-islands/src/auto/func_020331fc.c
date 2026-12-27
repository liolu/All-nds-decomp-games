#include "m2c.h"

M2C_UNK func_020778a8();                 /* extern */

void func_020331fc(void *arg0) {
    s32 var_r4;
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0xE280) = -1;
    var_r5                         = arg0 + 0xE168;
    var_r4                         = 0;
    do {
        func_020778a8(var_r5, var_r4);
        var_r4 += 1;
        var_r5 += 0x14;
    } while (var_r4 < 6);
}
