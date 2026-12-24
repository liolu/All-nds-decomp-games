/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020408b4();
s32 func_020e67c0(void *arg0, s32 *arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x3E8)) {
        M2C_FIELD(arg0, s32 *, 0x3E8) = temp_r4;
        M2C_FIELD(arg0, s8 *, 0x98)   = 1;
        if (arg2 != 0) {
            func_020408b4((s32) arg0, 1);
        }
        return 1;
    }
    return 0;
}
