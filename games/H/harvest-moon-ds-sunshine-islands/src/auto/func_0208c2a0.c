#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0208eb94(); /* extern */

void func_0208c2a0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    var_r0 = func_02029168(0x1C);
    if (var_r0 != 0) {
        var_r0 = func_0208eb94(var_r0, M2C_FIELD(arg0, s32 *, 0x4C), arg1, arg2, arg3, arg4);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0;
}
