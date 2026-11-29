#include "m2c.h"

M2C_UNK func_020096cc(s32, s32);         /* extern */
M2C_UNK func_ov112_020e2754(M2C_UNK);               /* extern */

void func_ov112_020e2810(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 var_r5;

    var_r5 = 0;
    if (arg0 > 0) {
        return;
    }
    do {
        func_ov112_020e2754(arg2);
        if (arg1 & 1) {
            func_020096cc(0x0400006C, var_r5);
        }
        if (arg1 & 2) {
            func_020096cc(0x0400106C, var_r5);
        }
        var_r5 -= 1;
    } while (var_r5 >= arg0);
}
