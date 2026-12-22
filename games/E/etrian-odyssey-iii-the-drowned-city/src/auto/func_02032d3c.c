/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02032d3c(s32 arg0, u32 arg1) {
    s32 var_r0;

    if (arg1 >= 0x50U) {
        return 0;
    }
    var_r0 = (arg1 * 0x88) + arg0;
    if (M2C_FIELD(var_r0, s32 *, 0x54) == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
