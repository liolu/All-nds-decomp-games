/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0204271c(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = *arg0;
    if ((u32) temp_r0 >= 0xE0U) {
        return 3;
    }
    if ((u32) temp_r0 >= 0xC0U) {
        return 2;
    }
    return 1;
}
