/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126c74();     /* extern */

s32 func_ov001_0220141c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;

    var_r0 = func_02126c74(arg0, arg3, arg4, 0, arg1);
    if (var_r0 < 0) {
        var_r0 = -4;
    }
    return var_r0;
}
