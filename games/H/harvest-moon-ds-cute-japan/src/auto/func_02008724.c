/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02008780();                    /* extern */
M2C_UNK func_02023784();       /* extern */
s32 func_020c4f2c();                             /* extern */

void func_02008724(s32 arg0) {
    s32 var_r5;

    func_02023784(arg0 + 0x3078, 0, 5);
    var_r5 = 0;
    do {
        if (func_020c4f2c(var_r5 + 0x33B) != 0) {
            func_02008780(arg0, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x2A);
}
