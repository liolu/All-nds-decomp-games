/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */

s32 func_02016b98(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4) + (0x1C * arg2);
    if (arg1 == 0xE) {
        return 0;
    }
    if (func_020167e4(arg1) & M2C_FIELD(temp_r4, u16 *, 2)) {
        return 1;
    }
    return 0;
}
