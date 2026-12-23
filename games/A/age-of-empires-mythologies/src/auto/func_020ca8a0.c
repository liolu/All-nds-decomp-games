/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ca8a0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x20) + 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
    if (temp_r1 >= 0xF) {
        M2C_FIELD(arg0, s32 *, 0x14) = 2;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    return 0;
}
