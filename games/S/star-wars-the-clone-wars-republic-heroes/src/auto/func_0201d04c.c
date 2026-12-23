/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0201d04c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    temp_r0                      = arg0 + (arg2 * 8);
    M2C_FIELD(temp_r0, s32 *, 4) = arg1;
    M2C_FIELD(temp_r0, s32 *, 8) = arg3;
}
