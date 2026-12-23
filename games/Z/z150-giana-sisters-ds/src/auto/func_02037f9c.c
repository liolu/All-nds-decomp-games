/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02037f90();                        /* extern */
s32 func_02038124();      /* extern */
s32 func_020381fc();      /* extern */

u32 func_02037f9c(void *arg0, s32 arg1, s32 arg2) {
    u32 sp8;
    u32 sp4;
    s32 temp_r4;
    s32 var_r0;
    u32 *var_r0_2;
    u32 temp_r0;
    u32 temp_r1;

    temp_r4 = arg1 << 0x10;
    temp_r1 = temp_r4 + 0x3C000 + func_02037f90(arg2, 0x4000);
    sp8     = temp_r1;
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x40);
    sp4     = temp_r0;
    if (temp_r0 < temp_r1) {
        var_r0_2 = &sp4;
    } else {
        var_r0_2 = &sp8;
    }
    sp8 = *var_r0_2;
    if ((u32) M2C_FIELD(arg0, u32 *, 0x40) > 0x10000U) {
        var_r0 = func_020381fc(arg0, temp_r4, sp8, arg2, 0x10000U >> 2);
    } else {
        var_r0 = func_02038124(arg0, temp_r4, sp8, arg2, 0x10000U >> 2);
    }
    return (u32) (var_r0 - temp_r4) >> 0xE;
}
