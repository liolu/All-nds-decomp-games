/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020ed3d8(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2                   = M2C_FIELD(arg1, s32 *, 0x10) + 0xAC;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r2, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 0x4C);
}
