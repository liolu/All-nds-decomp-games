/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov186_022357e4(void *arg0) {
    u32 temp_r2;
    u32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 0x210);
    if (temp_r2 == 0x14) {
        M2C_FIELD(arg0, u32 *, 0x210) = 2U;
        return;
    }
    temp_r2_2 = temp_r2 + 1;
    if (temp_r2_2 <= 0x14U) {
        M2C_FIELD(arg0, u32 *, 0x210) = temp_r2_2;
    }
}
