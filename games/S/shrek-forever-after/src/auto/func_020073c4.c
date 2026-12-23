/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_020073c4(void *arg0) {
    void *temp_r2;

    M2C_FIELD(arg0, s32 *, 8)    = 0x7FFFFFFF;
    temp_r2                      = arg0 + 8;
    M2C_FIELD(temp_r2, s32 *, 4) = 0;
    M2C_FIELD(temp_r2, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
}
