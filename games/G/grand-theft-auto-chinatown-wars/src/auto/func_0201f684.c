/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201f684(void *arg0) {
    s32 temp_r1;

    temp_r1                   = arg0 - 8;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
}
