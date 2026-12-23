/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162df0;

s32 func_0204ba24(void **arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(*arg0, s16 *, 0x2E);
    if (temp_r1 == -1) {
        return 1;
    }
    if (((u32) M2C_FIELD(data_02162df0, u32 *, 4) >> 0x14) == temp_r1) {
        return 1;
    }
    return 0;
}
