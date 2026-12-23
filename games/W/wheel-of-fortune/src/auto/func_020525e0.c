/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020525e0(void *arg0, u32 arg1) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 8);
    if (arg1 >= temp_r2) {
        M2C_FIELD(arg0, u32 *, 8) = 0U;
        return;
    }
    M2C_FIELD(arg0, u32 *, 8) = (u32) (temp_r2 - arg1);
}
