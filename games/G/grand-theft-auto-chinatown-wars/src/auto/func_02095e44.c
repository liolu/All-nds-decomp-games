/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020915d8();
s32 func_02091568();
s32 func_020915e4();
void func_02095e44(u16 *arg0, s32 arg1) {
    s32 temp_r6;
    s32 sp0;
    s32 temp_r6_2;
    u16 *var_r5;
    long temp_r1;
    u32 var_r7;
    s32 new_var;
    var_r5 = arg0;
    var_r7 = 0;
    do {
        temp_r1 = *var_r5;
        if (temp_r1 != 0) {
            temp_r1 = (sp0 = func_020915d8(arg1, (s32) temp_r1));
            new_var = arg1;
            *((u16 *) (((s8 *) func_02091568(temp_r1, arg1)) + 6)) =
                (u16) (*((u16 *) (((s8 *) ((void *) func_020915d8(new_var, 0))) + 6)));
            temp_r6_2                           = func_020915d8(new_var, 0);
            *((s16 *) (((s8 *) temp_r6_2) + 6)) = (s16) func_020915e4(arg1, sp0);
            *var_r5                             = 0;
        }
        var_r5 = (u16 *) (((s8 *) var_r5) - (-2));
        var_r7 += 1;
    } while (0xAU > var_r7);
}
