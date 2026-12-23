/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
s32 func_020fa8f8();           /* extern */
s32 func_020fab0c();      /* extern */

s32 func_020fb46c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r0 != 5) && (temp_r0 != 6)) {
        return 1;
    }
    if (func_020ee98c(M2C_FIELD(arg0, s32 *, 0x9C)) != 0) {
        if (func_020fab0c(arg0, 0, arg1, arg2, 0) != 0) {
            return 1;
        }
        return 0;
    }
    if (func_020fa8f8(arg0, arg1, arg2, 0) != 0) {
        return 1;
    }
    return 0;
}
