/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020424bc(void *arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < temp_r2) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    }
    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((s32) M2C_FIELD(arg0, s32 *, 4) > temp_r2_2) {
        M2C_FIELD(arg0, s32 *, 4) = temp_r2_2;
    }
    return arg0 + 4;
}
