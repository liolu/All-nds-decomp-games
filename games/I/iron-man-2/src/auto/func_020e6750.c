/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e6750(void *arg0) {
    s32 sp0;
    s32 *var_r1;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x14) + 1;
    sp0     = temp_r2;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) < temp_r2) {
        var_r1 = arg0 + 0x24;
    } else {
        var_r1 = &sp0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) *var_r1;
}
