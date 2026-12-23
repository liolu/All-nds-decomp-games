/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ae4c();                        /* extern */
s32 func_02032774();                        /* extern */

s32 func_020292fc(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r6 = func_0202ae4c(arg1, arg2);
    temp_r0 = func_02032774(arg1, arg2);
    if ((M2C_FIELD(arg0, s32 *, 8) & temp_r6) || (M2C_FIELD(arg0, u8 *, 4) == temp_r0)) {
        return 1;
    }
    return 0;
}
