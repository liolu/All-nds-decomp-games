/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020646d4();                                /* extern */

s32 func_02064708(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    temp_r0                      = func_020646d4();
    if (temp_r0 != -1) {
        M2C_FIELD(arg0, s32 *, 0x40) = temp_r0;
        return 1;
    }
    return 0;
}
