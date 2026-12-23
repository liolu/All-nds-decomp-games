/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern void *data_02162df0;

s32 func_0204b9f8(void **arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(*arg0, s16 *, 0x2C);
    if (temp_r1 == -1) {
        return 1;
    }
    if (((u32) (M2C_FIELD(data_02162df0, s32 *, 8) << 0x15) >> 0x16) == temp_r1) {
        return 1;
    }
    return 0;
}
