/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0206a56c();               /* extern */

s32 func_ov001_0214482c(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3, u8 arg4, s32 arg5) {
    s32 var_r4;

    var_r4 = arg5;
    if (M2C_FIELD(func_0206a56c(M2C_FIELD(arg0, u8 *, 0x620), arg3, arg4), u8 *, 1) == 0x1A) {
        var_r4 = 1;
    }
    return var_r4;
}
