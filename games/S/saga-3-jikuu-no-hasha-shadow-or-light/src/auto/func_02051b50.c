/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020513dc();              /* extern */

s32 func_02051b50(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020513dc(arg1, arg2, arg3, 0) != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
