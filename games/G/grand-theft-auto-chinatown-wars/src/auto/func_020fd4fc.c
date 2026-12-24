/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fd4fc(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2C) + 1 + arg1;
    *(s32 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0x70) + (M2C_FIELD(arg0, s32 *, 0x24) << 5))         = temp_r1;
    M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x70) + (M2C_FIELD(arg0, s32 *, 0x24) << 5)), s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + 1);
    M2C_FIELD(arg0, s32 *, 0x38) = temp_r1;
}
