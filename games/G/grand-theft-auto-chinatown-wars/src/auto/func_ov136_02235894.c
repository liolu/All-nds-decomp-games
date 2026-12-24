/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov136_02235894(void *arg0) {
    u32 temp_r1;
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x210);
    if (temp_r4 == 0x1388) {
        M2C_FIELD(arg0, u32 *, 0x210) = 0x3E8U;
        return;
    }
    temp_r1 = temp_r4 + 0x3E8;
    if (temp_r1 <= 0x1388U) {
        M2C_FIELD(arg0, u32 *, 0x210) = temp_r1;
    }
}
