/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02003b20(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if ((temp_r0 > 1) && (temp_r0 < 6)) {
        return 0;
    }
    if ((temp_r0 > 7) && (temp_r0 < 8)) {
        return 1;
    }
    if ((temp_r0 > 9) && (temp_r0 < 0x13)) {
        return 2;
    }
    if ((temp_r0 > 0x14) && (temp_r0 < 0x1A)) {
        return 3;
    }
    return 0;
}
