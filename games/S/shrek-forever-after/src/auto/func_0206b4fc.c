/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206b4fc(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                   = M2C_FIELD(arg1, void **, 0xA0);
    temp_r2                   = temp_r1 + 0x30;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
