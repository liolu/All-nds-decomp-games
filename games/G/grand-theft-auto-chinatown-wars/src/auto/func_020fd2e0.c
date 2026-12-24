/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fd2e0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x48) + 1;
    M2C_FIELD(arg0, s32 *, 0x48) = temp_r1;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) * (s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x70) + ((temp_r1 - 1) << 5));
}
