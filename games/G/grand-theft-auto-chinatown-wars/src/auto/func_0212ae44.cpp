/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_0212ae10(...);
extern u16 data_02170a98;

u16 func_0212ae44(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    u32 var_r4;
    u16 *var_r5;

    var_r5 = (u16 *) (&data_02170a98);
    sp0    = (s32) (arg2);
    var_r4 = (u32) (0);
loop_1:
    if (func_0212ae10(arg0, arg1, sp0, (s32) *var_r5) != 0) {
        return (u16) ((&data_02170a98)[var_r4]);
    }
    var_r4 += 1;
    var_r5 = (u16 *) ((u16 *) ((s8 *) var_r5 + 2));
    if (var_r4 >= 2U) {
        return (u16) (0U);
    }
    goto loop_1;
}
}
