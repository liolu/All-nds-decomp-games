/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0210de38(s32 arg0) {
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = arg0 + 0xFB;
    var_r0  = 0;
    if ((u32) temp_r0 > 8U) {
        return 0;
    }
    if (0x181 & (1 << temp_r0)) {
        var_r0 = 1;
    }
    return var_r0;
}
