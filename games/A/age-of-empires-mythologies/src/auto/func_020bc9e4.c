/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020bca10();    /* extern */

void func_020bc9e4(void **arg0, void *arg1, u32 *arg2) {
    void *temp_r0;

    temp_r0 = func_020bca10(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(temp_r0, u32 *, 0xC))) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
