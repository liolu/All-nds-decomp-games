/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021332d0();
s16 func_02021a4c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r2;

    temp_r2 = arg0 + 0x22;
    return (s16) (0 - (s16) func_021332d0(0 - M2C_FIELD(arg0, s16 *, 0x22), (s32) M2C_FIELD(temp_r2, s16 *, 2), (s32) temp_r2,
                                          arg3));
}
