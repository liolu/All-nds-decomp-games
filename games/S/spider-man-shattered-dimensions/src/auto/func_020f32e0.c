/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020f32e0(s32 *arg0) {
    s32 var_r1;
    u32 temp_r0;

    var_r1  = 1;
    temp_r0 = (u32) (*arg0 * 0x10) >> 0x1C;
    if ((temp_r0 != 1) && (temp_r0 != 5)) {
        var_r1 = 0;
    }
    return var_r1;
}
