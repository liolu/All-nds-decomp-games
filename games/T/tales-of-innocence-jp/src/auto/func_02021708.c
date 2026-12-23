/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02021708(s32 arg0) {
    s32 spC;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;
    s32 var_r6_2;

    var_r6 = 8;
    do {
        var_r4 = 3;
    loop_2:
        func_020138dc(arg0, var_r4, var_r6, 0x73, 1, 1, 1);
        var_r4 += 1;
        if (var_r4 <= 0xE) {
            goto loop_2;
        }
        var_r6 += 1;
    } while (var_r6 <= 0x10);
    func_020138dc(arg0, 3, 9, 0xA4, 1, 1, 7);
    func_020138dc(arg0, 3, 0xB, 0xA5, 1, 1, 7);
    func_020138dc(arg0, 3, 0xD, 0xA6, 1, 1, 7);
    func_020138dc(arg0, 3, 0xF, 0xA6, 1, 1, 7);
    spC      = 0;
    var_r6_2 = 9;
    do {
        func_020138dc(arg0, 4, var_r6_2, 0x8B, 1, 1, 1);
        var_r4_2 = 5;
    loop_6:
        func_020138dc(arg0, var_r4_2, var_r6_2, 0x8C, 1, 1, 1);
        var_r4_2 += 1;
        if (var_r4_2 <= 0xD) {
            goto loop_6;
        }
        func_020138dc(arg0, 0xE, var_r6_2, 0x8D, 1, 1, 1);
        var_r6_2 += 2;
        temp_r0 = spC + 1;
        spC     = temp_r0;
    } while (temp_r0 < 4);
}
