/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02073e78(s32 arg0) {
    void *temp_r0;

    temp_r0                      = arg0 - 8;
    M2C_FIELD(temp_r0, s32 *, 4) = (s32) (0x10000000 | M2C_FIELD(temp_r0, s32 *, 4));
}
