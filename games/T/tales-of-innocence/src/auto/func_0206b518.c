/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0206b518(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4) {
    void *temp_r4;

    M2C_FIELD((arg0 + arg1), s8 *, 8) = 1;
    temp_r4                           = arg0 + (arg1 * 2);
    M2C_FIELD(temp_r4, s16 *, 0x108)  = arg2;
    M2C_FIELD(temp_r4, s16 *, 0x208)  = arg3;
    M2C_FIELD(temp_r4, s16 *, 0x308)  = (s16) arg4;
}
