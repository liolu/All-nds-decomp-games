/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02086ef0(void *arg0, u32 arg1) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 6);
    if ((temp_r2 == 0) || (arg1 < (u32) temp_r2)) {
        M2C_FIELD(arg0, u16 *, 6) = (u16) arg1;
        return 1;
    }
    return 0;
}
