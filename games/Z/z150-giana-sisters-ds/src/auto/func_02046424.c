/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02046424(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    if (arg1 >= temp_r2) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r2 - 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
}
