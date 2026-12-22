#include "m2c.h"

s32 func_0206238c();                                /* extern */
M2C_UNK func_020623a4();                 /* extern */

void func_02063724(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;
    u8 var_r0;

    temp_r0 = func_0206238c();
    if (arg1 != 0) {
        var_r0 = temp_r0 | 0x80;
    } else {
        var_r0 = temp_r0 & ~0x80;
    }
    func_020623a4(arg0, var_r0);
}
