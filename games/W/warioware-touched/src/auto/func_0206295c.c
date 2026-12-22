/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02062b74();            /* extern */

void func_0206295c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    u8 var_r8;

    var_r8 = 0;
    do {
        if (arg1 == M2C_FIELD(((var_r8 * 0x8C) + arg0), s8 *, 0x92)) {
            func_02062b74(arg0, arg2, var_r8);
        }
        var_r8 += 1;
    } while ((u32) var_r8 < 0x26U);
}
