/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cbba8(void *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3                   = *arg1;
    *arg1                     = 0;
    M2C_FIELD(arg0, s32 *, 0) = temp_r3;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
