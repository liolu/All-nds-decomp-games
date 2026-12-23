/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ca8b8(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x20) + 1;
    M2C_FIELD(arg0, s32 *, 0x20) = temp_r1;
    if (temp_r1 >= 0xF) {
        M2C_FIELD(arg0, s32 *, 0x14) = 4;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        M2C_FIELD(arg0, s8 *, 0x30)  = 1;
    }
    return 0;
}
