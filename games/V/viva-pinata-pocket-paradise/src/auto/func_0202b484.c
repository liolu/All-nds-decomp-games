/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ae4c();                        /* extern */

s32 func_0202b484(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 == (func_0202ae4c(arg1, arg2) & temp_r4)) {
        return 1;
    }
    return 0;
}
