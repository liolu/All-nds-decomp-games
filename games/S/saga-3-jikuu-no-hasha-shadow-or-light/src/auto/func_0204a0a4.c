/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffabc0();                                /* extern */

s32 func_0204a0a4(void *arg0) {
    s32 var_r4;
    s32 var_r6;

    var_r6 = 1;
    var_r4 = 1;
    if ((func_01ffabc0() == 0) && (((u32) (M2C_FIELD(arg0, s32 *, 0x94) << 0x1F) >> 0x1F) == 0)) {
        var_r4 = 0;
    }
    if ((var_r4 == 0) && (((u32) (M2C_FIELD(arg0, s32 *, 0x94) << 0x1E) >> 0x1F) == 0)) {
        var_r6 = 0;
    }
    return var_r6;
}
