#include "m2c.h"

M2C_UNK func_020979f0();       /* extern */
M2C_UNK func_02098c08();       /* extern */

void func_020a0198(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r5;
    s32 var_r6;

    var_r5 = ((0xC - arg2) * 0x2A) + arg1;
    var_r6 = 0;
    do {
        func_02098c08(arg0, var_r5, -1);
        func_020979f0(arg0, var_r5, -1);
        var_r6 += 1;
        var_r5 += 0x2A;
    } while (var_r6 < 3);
}
