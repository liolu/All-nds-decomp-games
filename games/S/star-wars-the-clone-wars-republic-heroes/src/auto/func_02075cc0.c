/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02075cc0(void *arg0, void *arg1) {
    void *temp_r1;
    void *temp_r2;

    temp_r1                   = M2C_FIELD(M2C_FIELD(arg1, void **, 0xC0), void **, 0xB4);
    temp_r2                   = temp_r1 + 0x18;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
}
