/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020c850c(s32 *arg0, void *arg1, void *arg2) {
    s32 temp_r3;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg2, s32 *, 0);
    temp_r3 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r3 == temp_r4) {
        if ((s32) M2C_FIELD(arg1, s32 *, 4) > (s32) M2C_FIELD(arg2, s32 *, 4)) {
            *arg0 = 0xB6A3DE9C;
            return;
        }
        *arg0 = 0xB6EA5F64;
        return;
    }
    if (temp_r3 > temp_r4) {
        *arg0 = 0x6900F918;
        return;
    }
    *arg0 = 0x68F8BB66;
}
