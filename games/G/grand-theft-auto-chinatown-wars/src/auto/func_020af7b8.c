/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020af680();                              /* extern */

void func_020af7b8(s32 arg0, s32 arg1, s8 arg2, s8 arg3) {
    void *temp_r0;

    temp_r0                        = func_020af680();
    M2C_FIELD(temp_r0, s8 *, 0x1D) = arg2;
    M2C_FIELD(temp_r0, s8 *, 0x1E) = arg3;
}
