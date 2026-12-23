/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020405c4(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (((u32) (temp_r2 << 0x1F) >> 0x1F) == 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (1 | (temp_r2 & ~1));
        return 1;
    }
    return 0;
}
