/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020400ac();
s32 _u32_div_f();
s32 func_020400b0();
void func_0203faf0();
s32 func_0203fa70(unsigned int arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r5;
    sp0                                = arg1;
    *((u16 *) (((s8 *) arg0) - -0x12)) = (u16) _u32_div_f(func_020400ac(arg1), 3);
    sp8                                = 0;
    temp_r0                            = *((u16 *) (((s8 *) arg0) + 0x12));
    if (temp_r0 != 0) {
        var_r4  = sp8;
        var_r5  = var_r4;
        temp_r7 = 0x14;
        temp_r7 = temp_r7;
        temp_r7 = arg0 + temp_r7;
        do {
            temp_r0 = temp_r7 + ((*((u16 *) (((s8 *) arg0) + 0x10))) * 0xC);
            sp4     = temp_r0;
            func_0203faf0(temp_r0 + var_r5, func_020400b0(sp0, var_r4), temp_r7);
            temp_r0 = sp8 + 1;
            var_r4 += 3;
            var_r5 += 0x28;
            sp8 = (s32) temp_r0;
        } while (temp_r0 != (*((u16 *) (((s8 *) arg0) + 0x12))));
    }
    return (s32) temp_r0;
}
