#include "m2c.h"
s32 func_020d9184();
s32 func_020d8cd4();
s32 func_020d84d0();
s32 func_020d9110();
void func_ov022_021fd7d0();
void func_ov022_021fd6c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 temp_r9;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r4_2;
    s32 temp_r5_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r9_2;

    var_r6 = 0;
    sp0    = arg0;
    sp4    = arg2;
    sp8    = arg3;
    var_r7 = 0;
    var_r8 = 0;
    for (; var_r6 < 3; var_r6 += 1) {
        temp_r9   = 3 - var_r6;
        temp_r4   = func_020d9184(var_r8);
        temp_r5   = func_020d8cd4(temp_r4, func_020d9184(3));
        temp_r4_2 = func_020d9184(sp8 * temp_r9);
        temp_r5_2 = func_020d9110(func_020d84d0(temp_r5, func_020d8cd4(temp_r4_2, func_020d9184(3))));
        temp_r4_3 = func_020d9184(var_r7);
        temp_r4_4 = func_020d8cd4(temp_r4_3, func_020d9184(3));
        temp_r9_2 = func_020d9184(arg4 * temp_r9);
        func_ov022_021fd7d0(sp0, temp_r5_2,
                            func_020d9110(func_020d84d0(temp_r4_4, func_020d8cd4(temp_r9_2, func_020d9184(3)))));
        var_r7 += sp4;
        var_r8 += arg1;
    }
}
