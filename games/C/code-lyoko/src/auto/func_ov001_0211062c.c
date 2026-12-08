/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void *func_ov001_021108dc(void *, u32 *, s32, void *);    /* extern */

void func_ov001_0211062c(void **arg0, void *arg1, u32 *arg2) {
    void *temp_r0;

    temp_r0 = func_ov001_021108dc(arg1, arg2, M2C_FIELD(arg1, s32 *, 4), arg1 + 4);
    if ((temp_r0 == (arg1 + 4)) || ((u32) *arg2 < (u32) M2C_FIELD(temp_r0, u32 *, 0xC))) {
        *arg0 = arg1 + 4;
        return;
    }
    *arg0 = temp_r0;
}
