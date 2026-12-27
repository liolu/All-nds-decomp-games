#include "m2c.h"

s32 func_020f16a4();                                /* extern */
M2C_UNK func_020f1774();                /* extern */

void func_020f185c(M2C_UNK arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = func_020f16a4() | 0x20;
    } else {
        var_r1 = func_020f16a4() & ~0x20;
    }
    func_020f1774(arg0, var_r1);
}
