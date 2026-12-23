/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206e3f8(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r2 == 0) {
        return -1;
    }
    if (arg1 == 1) {
        return M2C_FIELD((arg0 + ((temp_r2 - 1) << 6)), s32 *, 0x28);
    }
    return M2C_FIELD((arg0 + ((temp_r2 - 1) << 6)), s32 *, 0x10);
}
