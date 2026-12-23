/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02063110(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0xC) + 1;
    if (temp_r2 < -1U) {
        M2C_FIELD(arg0, u32 *, 0xC) = temp_r2;
        return;
    }
    M2C_FIELD(arg0, u32 *, 0xC) = -1U;
}
