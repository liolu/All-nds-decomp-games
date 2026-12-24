/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02060714(void *arg0) {
    s32 temp_r2;

    temp_r2                   = M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 4) = temp_r2;
    if ((s32) (temp_r2 + (M2C_FIELD(arg0, s16 *, 0xE) << 0xC)) < 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0xC1000;
    }
}
