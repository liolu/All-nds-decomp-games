#include "m2c.h"

s32 func_ov035_021fd8a0();
s32 func_ov035_021fd728();
s16 func_ov035_021fd8d4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s16 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 temp_r7;
    s32 temp_r2;
    s32 temp_r0;
    s32 var_r5_2;
    s32 var_r6_2;
    s32 temp_r7_2;
    s32 temp_r2_2;

    var_r4 = 0;
    sp0    = arg1;
    var_r5 = 0;
    sp4    = -4;
    sp8    = -4;
    do {
        var_r6  = sp8;
        temp_r7 = sp0 + sp4;
        do {
            if ((temp_r7 >= 0) && (temp_r7 < 0xC0)) {
                temp_r2 = arg2 + var_r6;
                if ((temp_r2 >= 0) && (temp_r2 < 0x100) && ((s32) ((var_r6 * var_r6) + (sp4 * sp4)) <= 0x10) &&
                    (func_ov035_021fd8a0(arg0, temp_r7, temp_r2, 0) == 0)) {
                    var_r5 = 1;
                }
            }
            var_r6 += 1;
        } while (var_r6 <= 4);
        temp_r0 = sp4 + 1;
        sp4     = temp_r0;
    } while (temp_r0 <= 4);
    if (var_r5 != 0) {
        var_r5_2 = -4;
        do {
            var_r6_2  = -4;
            temp_r7_2 = sp0 + var_r5_2;
            do {
                if ((temp_r7_2 >= 0) && (temp_r7_2 < 0xC0)) {
                    temp_r2_2 = arg2 + var_r6_2;
                    if ((temp_r2_2 >= 0) && (temp_r2_2 < 0x100) &&
                        ((s32) ((var_r6_2 * var_r6_2) + (var_r5_2 * var_r5_2)) <= 0x10)) {
                        var_r4 += func_ov035_021fd728(arg0, temp_r7_2, temp_r2_2);
                    }
                }
                var_r6_2 += 1;
            } while (var_r6_2 <= 4);
            var_r5_2 += 1;
        } while (var_r5_2 <= 4);
    }
    return var_r4;
}
