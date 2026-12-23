/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u32 func_0204ddc8(s32 arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 < 4U) {
        var_r1 = 4;
    } else if (3 & var_r1) {
        var_r1 = (var_r1 & ~3) + 4;
    }
    return var_r1;
}
