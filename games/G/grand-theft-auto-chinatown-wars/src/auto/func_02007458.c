/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007458(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r1                        = arg0 + 0x10;
    M2C_FIELD(temp_r1, void **, 4) = temp_r1;
    M2C_FIELD(arg0, void **, 0x10) = temp_r1;
}
