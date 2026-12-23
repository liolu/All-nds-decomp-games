/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d1bc(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (((u32) (temp_r2 << 0x1F) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (2 | temp_r2);
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x24);
    if (((u32) (temp_r2_2 << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (temp_r2_2 & ~1);
        return 1;
    }
    return 0;
}
