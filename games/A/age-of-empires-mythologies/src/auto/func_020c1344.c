/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c1344(void *arg0) {
    s32 temp_r2;
    u32 temp_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 8) - temp_r2;
    return temp_r2 + ((s32) (temp_r1 + (temp_r1 >> 0x1F)) >> 1);
}
