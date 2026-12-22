/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020fad7c();                /* extern */

void func_020f9d74(s32 arg0, s32 arg1, M2C_UNK arg2, s32 arg3) {
    u16 var_r4;

    var_r4 = 0;
    do {
        func_020fad7c(arg2, (s16) (arg3 + var_r4));
        var_r4 += 1;
    } while ((u32) var_r4 < 0xDU);
}
