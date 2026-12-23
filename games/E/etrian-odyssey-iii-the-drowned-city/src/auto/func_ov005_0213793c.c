/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov005_0213793c(u32 arg0) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = arg0 >> 0x18;
    if (((u8) temp_r0 & 0xE) == 0xA) {
        if (((u8) temp_r0 & 0xF0) == 0xF0) {
            return 1;
        }
        if ((u8) temp_r0 & 1) {
            var_r0 = 2;
        } else {
            var_r0 = 3;
        }
        return var_r0;
    }
    return 0;
}
