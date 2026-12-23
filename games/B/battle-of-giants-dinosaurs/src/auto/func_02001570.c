/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02001570(void *arg0, s32 arg1) {
    s32 temp_r3;

    temp_r3                   = arg1 - 1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((M2C_FIELD(arg0, s32 *, 8) + temp_r3) & ~temp_r3);
}
