/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200cf34(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    if (!(arg0 & 0x80)) {
        return 0;
    }
    var_r0 = arg1 >> 8;
    if (arg2 == 0) {
        var_r0 = arg1 >> 4;
    }
    return var_r0;
}
