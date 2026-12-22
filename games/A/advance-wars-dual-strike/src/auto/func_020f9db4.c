/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020fad7c();                /* extern */

void func_020f9db4(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    u16 var_r4;

    var_r4 = 0;
    do {
        func_020fad7c((s16) (arg2 + var_r4), arg3);
        var_r4 += 1;
    } while ((u32) var_r4 < 0x11U);
}
