/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02042394(void *arg0, void *arg1) {
    u32 temp_r2;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg1, u32 *, 0);
    temp_r2 = M2C_FIELD(arg0, u32 *, 0);
    if (temp_r2 > temp_r3) {
        return 1;
    }
    if (temp_r2 < temp_r3) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 4) >= (u32) M2C_FIELD(arg1, u32 *, 4)) {
        return 1;
    }
    return 0;
}
