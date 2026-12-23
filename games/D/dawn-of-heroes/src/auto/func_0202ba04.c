/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

s32 func_0202ba04(s32 arg0, u32 arg1) {
    u32 temp_r4;

    if (arg1 >= 0xCAU) {
        return 0;
    }
    temp_r4 = arg1 >> 5;
    return M2C_FIELD((arg0 + (temp_r4 * 4)), s32 *, 0xB8C) & (1 << (arg1 - (temp_r4 << 5)));
}
