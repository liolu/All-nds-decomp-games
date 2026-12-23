/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162df0;

s32 func_020e41c4(void *arg0) {
    u16 temp_r3;

    temp_r3 = M2C_FIELD(data_02162df0, u16 *, 0x14);
    if (M2C_FIELD(arg0, s32 *, 0x124) != temp_r3) {
        M2C_FIELD(arg0, s32 *, 0x124) = (s32) temp_r3;
        return 1;
    }
    return 0;
}
