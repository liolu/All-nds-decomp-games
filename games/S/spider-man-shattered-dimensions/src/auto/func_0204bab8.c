/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162df0;

s32 func_0204bab8(void **arg0) {
    u32 temp_r1;

    temp_r1 = M2C_FIELD(*arg0, u32 *, 0x24);
    if (temp_r1 == 3) {
        return 1;
    }
    if ((u32) ((u32) (M2C_FIELD(data_02162df0, s32 *, 0x10) * 4) >> 0x1E) >= temp_r1) {
        return 1;
    }
    return 0;
}
