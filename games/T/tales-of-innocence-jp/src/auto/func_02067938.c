/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */
M2C_UNK func_0206772c();               /* extern */

void func_02067938(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 spC;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r6;

    var_r4 = 0;
    spC    = arg1;
    sp10   = arg2;
    do {
        func_020138dc(arg0, var_r4, 0, 1, 1, 1, 1);
        func_020138dc(arg0, var_r4, 1, 1, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x15, 1, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x16, 1, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x17, 1, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 < 0x20);
    func_020138dc(arg0, 0, 2, 2, 1, 1, 1);
    var_r4_2 = 1;
    do {
        func_020138dc(arg0, var_r4_2, 2, 3, 1, 1, 1);
        func_020138dc(arg0, var_r4_2, 0x14, 8, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x1E);
    func_020138dc(arg0, 0x1F, 2, 4, 1, 1, 1);
    var_r4_3 = 3;
    do {
        func_020138dc(arg0, 0, var_r4_3, 5, 1, 1, 1);
        func_020138dc(arg0, 0x1F, var_r4_3, 6, 1, 1, 1);
        var_r4_3 += 1;
    } while (var_r4_3 <= 0x13);
    func_020138dc(arg0, 0, 0x14, 7, 1, 1, 1);
    func_020138dc(arg0, 0x1F, 0x14, 9, 1, 1, 1);
    var_r6 = 1;
    do {
        var_r4_4 = 3;
    loop_8:
        func_020138dc(arg0, var_r6, var_r4_4, 0, 1, 1, 1);
        var_r4_4 += 1;
        if (var_r4_4 <= 0x13) {
            goto loop_8;
        }
        var_r6 += 1;
    } while (var_r6 <= 0x1E);
    func_0206772c(arg0, spC, sp10);
}
