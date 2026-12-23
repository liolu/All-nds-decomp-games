/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204ab24(s8 *arg0) {
    s32 var_r2;
    s8 temp_r0;

    temp_r0 = *arg0;
    var_r2  = 1;
    if (((s32) temp_r0 >= 0x41) && ((s32) temp_r0 <= 0x5A)) {
        var_r2 = 0;
    }
    return var_r2;
}
