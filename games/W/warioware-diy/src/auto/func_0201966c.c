/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_0201966c(void *arg0, s32 arg1) {
    u32 sp4;
    u32 sp0;
    u32 *var_r0;
    u32 temp_r0;
    u32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u32 *, 8);
    sp0     = temp_r2;
    temp_r0 = arg1 * (M2C_FIELD(arg0, s32 *, 0x10) - 2);
    sp4     = temp_r0;
    if (temp_r2 < temp_r0) {
        var_r0 = &sp0;
    } else {
        var_r0 = &sp4;
    }
    return *var_r0;
}
