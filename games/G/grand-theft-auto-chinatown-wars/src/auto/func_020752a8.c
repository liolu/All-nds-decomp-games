/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073f30();                        /* extern */

s32 func_020752a8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if ((arg2 != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0) && (func_02073f30() != 0)) {
        return 1;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if ((temp_r0 != 0) && (func_02073f30(temp_r0, arg1) != 0)) {
        return 1;
    }
    return 0;
}
