/* compiler: 2.0/sp2p2 -O2,p */
#include "m2c.h"

s32 func_02078ae8();      /* extern */

void func_020789c4(s32 arg0, s32 arg1) {
    s32 var_lr;
    s32 sp40[8];
    s32 sp20[8];
    s32 sp0[8];
    s32 var_r0;
    s32 var_r4;
    s32 var_r6;
    s32 var_r7;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r7_2;
    s32 temp_r1;

    var_r0 = arg0;
    var_r4 = 0;
    do {
        if (var_r4 == 0) {
            var_lr = 0;
            var_r6 = 0;
            var_r7 = 0x20;
            do {
                (sp40)[var_lr] = *(s32 *) ((s8 *) arg1 + var_r6);
                temp_r2        = *(s32 *) ((s8 *) arg1 + var_r6);
                var_r6 += 4;
                (sp20)[var_lr] = temp_r2;
                temp_r2_2      = *(s32 *) ((s8 *) arg1 + var_r7);
                var_r7 += 4;
                (sp0)[var_lr] = temp_r2_2;
                var_lr += 1;
            } while (var_lr < 8);
        } else if (var_r4 == 0x1F) {
            var_r6_2 = 0;
            do {
                (sp40)[var_r6_2] = (sp20)[var_r6_2];
                (sp20)[var_r6_2] = (sp0)[var_r6_2];
                var_r6_2 += 1;
            } while (var_r6_2 < 8);
        } else {
            var_r6_3 = (var_r4 + 1) << 5;
            var_r7_2 = 0;
            do {
                (sp40)[var_r7_2] = (sp20)[var_r7_2];
                (sp20)[var_r7_2] = (sp0)[var_r7_2];
                temp_r1          = *(s32 *) ((s8 *) arg1 + var_r6_3);
                var_r6_3 += 4;
                (sp0)[var_r7_2] = temp_r1;
                var_r7_2 += 1;
            } while (var_r7_2 < 8);
        }
        var_r0 = func_02078ae8(
            func_02078ae8(func_02078ae8(func_02078ae8(var_r0, sp40, sp20, 0xC00), sp40, sp20, 0x1000), sp20, sp0, 0x400), sp20,
            sp0, 0x800);
        var_r4 += 1;
    } while (var_r4 < 0x20);
}
