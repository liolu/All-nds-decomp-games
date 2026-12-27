#include "m2c.h"

M2C_UNK func_0203cac8();                /* extern */

void func_ov002_0219af50(s32 arg0) {
    s32 var_r6;
    s32 var_r7;

    var_r7 = arg0 + 0x90;
    var_r6 = 0;
    do {
        func_0203cac8(var_r7, 1);
        var_r6 += 1;
        var_r7 += 0x94;
    } while (var_r6 < 0x231);
}
