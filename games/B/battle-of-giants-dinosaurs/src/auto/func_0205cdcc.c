/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0205cdcc(void *arg0) {
    s32 temp_r1;

    temp_r1                     = arg0 + 4;
    M2C_FIELD(arg0, s32 *, 8)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 4)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
