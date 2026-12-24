/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001848();
s32 func_0201d560();
void func_0201d69c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    var_r0 = func_02001848(0x60);
    if (var_r0 != 0) {
        var_r0 = func_0201d560(var_r0, arg1, arg2, arg3, /* extra? */ arg4);
    }
    *(s32 *) ((s8 *) arg0 + (arg1 * 4)) = var_r0;
    M2C_FIELD(arg0, u8 *, 0x20)         = (u8) (M2C_FIELD(arg0, u8 *, 0x20) + 1);
}
