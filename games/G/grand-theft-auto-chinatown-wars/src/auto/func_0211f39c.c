/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211107c();
s32 func_0211f39c(void *arg0, s32 arg1, s16 arg2) {
    s32 sp4[40];
    s32 sp0[1];
    s32 temp_r0;

    (*(s32 *) sp4)           = arg1;
    M2C_FIELD(sp0, s16 *, 8) = arg2;
    (*(s32 **) sp0)          = sp4;
    temp_r0                  = func_0211107c(M2C_FIELD(arg0, s32 *, 0xC), (s32) sp0);
    if (temp_r0 != 0) {
        return *(M2C_UNK *) temp_r0;
    }
    return 0;
}
