/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0203d648(s32 arg0) {
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 == 1) {
        return 2;
    }
    if (var_r0 <= -1) {
        var_r0 = -1;
    }
    return var_r0;
}
