/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207495c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = arg1 - arg0;
    if (temp_r0 > 0) {
        return 0xF0F068FF;
    }
    if (temp_r0 < 0) {
        return 0x20B8F0FF;
    }
    return 0x78E0F8FF;
}
