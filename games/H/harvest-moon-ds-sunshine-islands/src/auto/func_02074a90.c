#include "m2c.h"

M2C_UNK func_020293c0();                /* extern */

void func_02074a90(s32 arg0) {
    s32 var_r5;
    s32 var_r6;

    var_r6 = arg0 + 0x18;
    var_r5 = 0;
    do {
        func_020293c0(var_r6, 1);
        var_r5 += 1;
        var_r6 += 0x94;
    } while (var_r5 < 0x4E);
}
