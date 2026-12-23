/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02001370();    /* extern */

void func_02001344(void **arg0, void *arg1, u32 *arg2) {
    void *temp_r0;

    temp_r0 = func_02001370(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(temp_r0, u32 *, 0xC))) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
