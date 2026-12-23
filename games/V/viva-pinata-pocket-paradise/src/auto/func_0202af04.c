/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202aeb0();     /* extern */

void func_0202af04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    var_r5 = arg2;
    sp4    = arg0;
    sp8    = arg1;
    var_r6 = 3 - (var_r5 * 2);
    var_r4 = 0;
    if (var_r5 >= 0) {
        sp14 = 0;
        sp24 = sp8 + var_r5;
        sp20 = sp4;
        sp1C = sp8;
        sp18 = sp4 + var_r5;
        do {
            sp10 = sp8 - var_r5;
            func_0202aeb0(sp20, sp10, sp20, sp24, arg3);
            temp_r0 = sp4 - var_r4;
            func_0202aeb0(temp_r0, sp10, temp_r0, sp24, arg3);
            spC = sp8 - var_r4;
            func_0202aeb0(sp18, spC, sp18, sp1C, arg3);
            temp_r0_2 = sp4 - var_r5;
            func_0202aeb0(temp_r0_2, spC, temp_r0_2, sp1C, arg3);
            if (var_r6 < 0) {
                var_r6 = var_r6 + sp14 + 6;
            } else {
                var_r6 = var_r6 + ((var_r4 - var_r5) * 4) + 0xA;
                sp24 -= 1;
                var_r5 -= 1;
                sp18 -= 1;
            }
            var_r4 += 1;
            sp20 += 1;
            sp1C += 1;
            sp14 += 4;
        } while (var_r4 <= var_r5);
    }
}
