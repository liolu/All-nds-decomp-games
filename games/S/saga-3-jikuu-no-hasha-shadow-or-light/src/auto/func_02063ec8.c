/* compiler: dsi/1.1 -O4,s -thumb */
#include "m2c.h"

void func_02063ec8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r4;

    temp_r4                      = arg0 + 0xF4;
    M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
    M2C_FIELD(temp_r4, s32 *, 4) = arg2;
    M2C_FIELD(temp_r4, s32 *, 8) = arg3;
}
