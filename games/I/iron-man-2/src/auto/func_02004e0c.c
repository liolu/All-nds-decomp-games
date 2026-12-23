/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02004e0c(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2                     = M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0)   = 0;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
}
