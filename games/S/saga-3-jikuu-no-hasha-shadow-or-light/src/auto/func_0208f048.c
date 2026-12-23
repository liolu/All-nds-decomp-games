/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0208f048(void *arg0) {
    s32 temp_r1;
    s32 var_r2;

    var_r2  = 1;
    temp_r1 = (s32) (M2C_FIELD(arg0, s32 *, 0xC) << 8) >> 0x14;
    if ((temp_r1 <= 0) && (temp_r1 != -1)) {
        var_r2 = 0;
    }
    return var_r2;
}
