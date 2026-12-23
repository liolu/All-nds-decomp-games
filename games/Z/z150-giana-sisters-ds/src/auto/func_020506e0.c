/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020506e0(void *arg0) {
    u8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x405);
    if (temp_r1 == 0xFF) {
        return 0;
    }
    return M2C_FIELD((arg0 + (temp_r1 * 8)), s32 *, 4);
}
