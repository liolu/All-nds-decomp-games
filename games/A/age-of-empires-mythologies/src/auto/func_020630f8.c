/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020630f8(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x14) + 1;
    if (temp_r2 < 0xFFFFU) {
        M2C_FIELD(arg0, u32 *, 0x14) = temp_r2;
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x14) = 0xFFFFU;
}
