/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a540c(s32 *arg0, void *arg1) {
    s32 temp_r3;

    temp_r3                     = M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg1, s32 *, 0xC) = 0;
    *arg0                       = temp_r3;
}
