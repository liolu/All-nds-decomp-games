#include "m2c.h"

M2C_UNK func_020ab3e8();                /* extern */

void func_020aaec8(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_020ab3e8(M2C_FIELD(arg0, s32 *, 8) + var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x20;
    } while (var_r4 < 5);
}
