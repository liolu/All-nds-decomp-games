/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020d470c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r1 != 0) {
        return M2C_FIELD((temp_r1 + (M2C_FIELD(arg0, s32 *, 0x58) * 4)), s32 *, 0x14);
    }
    return 0;
}
