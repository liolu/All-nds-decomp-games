/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e1584(void *arg0, s32 *arg1) {
    s32 temp_r3;

    temp_r3 = *arg1;
    if (temp_r3 < (s32) M2C_FIELD(arg0, s32 *, 0x3E8)) {
        M2C_FIELD(arg0, s32 *, 0x3E8) = temp_r3;
        M2C_FIELD(arg0, s8 *, 0x98)   = 1;
        return 1;
    }
    return 0;
}
