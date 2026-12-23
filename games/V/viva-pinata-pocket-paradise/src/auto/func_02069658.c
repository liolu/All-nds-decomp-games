/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02069658(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x54);
    if (temp_r2 < (u32) (M2C_FIELD(arg0, s32 *, 0x50) - 1)) {
        M2C_FIELD(arg0, u32 *, 0x54) = (u32) (temp_r2 + 1);
    }
}
