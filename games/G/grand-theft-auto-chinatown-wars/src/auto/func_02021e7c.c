/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02021e7c(void *arg0, void *arg1) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg1, s32 *, 0x48);
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    M2C_FIELD(arg0, s32 *, 8) = temp_r1;
}
