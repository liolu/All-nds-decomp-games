/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov186_02235800(void *arg0) {
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x210);
    if (temp_r2 > 2U) {
        M2C_FIELD(arg0, u32 *, 0x210) = (u32) (temp_r2 - 1);
        return;
    }
    if (temp_r2 == 2) {
        M2C_FIELD(arg0, u32 *, 0x210) = 0x14U;
    }
}
