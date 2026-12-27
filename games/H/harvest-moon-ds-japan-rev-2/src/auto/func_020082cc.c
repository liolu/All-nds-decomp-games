/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02008328();                    /* extern */
M2C_UNK func_02021800();       /* extern */
s32 func_020bf5a8();                             /* extern */

void func_020082cc(s32 arg0) {
    s32 var_r5;

    func_02021800(arg0 + 0x3078, 0, 5);
    var_r5 = 0;
    do {
        if (func_020bf5a8(var_r5 + 0x33B) != 0) {
            func_02008328(arg0, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x29);
}
