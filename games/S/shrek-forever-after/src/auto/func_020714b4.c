/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020714b4(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2                   = M2C_FIELD(arg1, void **, 0x48);
    temp_r2_2                 = temp_r2 + 0x2EC;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r2, s32 *, 0x2EC);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2_2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2_2, s32 *, 8);
}
