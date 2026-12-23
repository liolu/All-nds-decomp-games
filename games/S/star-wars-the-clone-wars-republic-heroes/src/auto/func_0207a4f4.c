/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207a4f4(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x18) + 0x40;
    temp_r2   = temp_r2_2 + M2C_FIELD(temp_r2_2, u16 *, 6);
    return temp_r2 + M2C_FIELD(temp_r2, u16 *, 2) + (arg1 * 0x10);
}
