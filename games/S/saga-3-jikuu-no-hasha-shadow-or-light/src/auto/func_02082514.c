/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

s32 func_02082514(void *arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r3;
    s32 var_r4;

    var_r3 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        var_r4  = 1;
        temp_r2 = (s32) (M2C_FIELD(arg0, s32 *, 0xC) << 8) >> 0x14;
        if ((temp_r2 != -1) && ((u32) temp_r2 < arg1)) {
            var_r4 = 0;
        }
        if (var_r4 != 0) {
            var_r3 = 1;
        }
    }
    return var_r3;
}
