/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c283c();                        /* extern */

s32 func_020249c0(void *arg0, u32 arg1) {
    u32 temp_r2;
    u32 temp_r4;

    temp_r2 = M2C_FIELD(arg0, u32 *, 4);
    if (arg1 >= temp_r2) {
        temp_r4 = (u32) (M2C_FIELD(arg0, u16 *, 0) << 0x10) >> 0x14;
        if (arg1 < (u32) (temp_r2 + (M2C_FIELD(arg0, u16 *, 2) * temp_r4))) {
            return func_020c283c(arg1 - temp_r2, temp_r4);
        }
    }
    return -1;
}
