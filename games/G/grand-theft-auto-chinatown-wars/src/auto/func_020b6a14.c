/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b6a84();
s32 _u32_div_f();
void func_020b6a14(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 new_var;
    s32 sp0;
    u16 temp_r1;
    void *temp_r0;
    sp0     = arg3;
    temp_r0 = (void *) func_020b6a84(arg0, arg1);
    temp_r1 = *((u16 *) (((s8 *) temp_r0) + 4));
    *((u16 *) (((s8 *) temp_r0) + 6)) =
        (u16) _u32_div_f((temp_r1 * (*((u16 *) (((s8 *) temp_r0) + 6)))) + (arg2 * sp0), temp_r1 + arg2);
    *((u16 *) (((s8 *) temp_r0) + 4)) = (u16) (arg2 + (*((u16 *) (((s8 *) temp_r0) + 4))));
    *((u16 *) (((s8 *) arg0) + 0x30)) =
        (u16) ((*((u16 *) (((s8 *) arg0) + 0x30))) + ((new_var = *((u16 *) (((s8 *) arg1) + 6))) * arg2));
}
