/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0202d30c(s32 arg0, s32 arg1) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r5;

    if (arg1 != 0) {
        func_020138dc(arg0, 2, 3, 0xB, 1, 2, 2);
        func_020138dc(arg0, 0x1D, 3, 0xF, 1, 2, 2);
    }
    func_020138dc(arg0, 0xA, 3, 0x36, 3, 1, 2);
    func_020138dc(arg0, 0xA, 4, 0x39, 3, 1, 2);
    func_020138dc(arg0, 0x12, 3, 0x3C, 2, 1, 2);
    func_020138dc(arg0, 0x12, 4, 0x3E, 2, 1, 2);
    func_020138dc(arg0, 2, 7, 0x2C, 1, 1, 2);
    func_020138dc(arg0, 3, 7, 0x15, 1, 1, 2);
    func_020138dc(arg0, 4, 7, 4, 1, 1, 2);
    func_020138dc(arg0, 0x10, 7, 0x2D, 1, 1, 2);
    func_020138dc(arg0, 0x11, 7, 0x15, 1, 1, 2);
    func_020138dc(arg0, 0x12, 7, 4, 1, 1, 2);
    func_020138dc(arg0, 2, 9, 0x2E, 1, 1, 2);
    func_020138dc(arg0, 3, 9, 0x15, 1, 1, 2);
    func_020138dc(arg0, 4, 9, 4, 1, 1, 2);
    func_020138dc(arg0, 0x10, 9, 0x2F, 1, 1, 2);
    func_020138dc(arg0, 0x11, 9, 0x15, 1, 1, 2);
    func_020138dc(arg0, 0x12, 9, 4, 1, 1, 2);
    sp10 = 0;
    sp14 = 1;
    do {
        temp_r7 = sp10 & ~sp14;
        temp_r1 = sp10 & 1;
        temp_r5 = temp_r1 * 0xE;
        spC     = temp_r1;
        func_020138dc(arg0, temp_r5 + 5, temp_r7 + 7, 0x8B, 1, 1, 1);
        var_r4 = 6;
        var_r5 = temp_r5 + 6;
    loop_4:
        func_020138dc(arg0, var_r5, temp_r7 + 7, 0x8C, 1, 1, 1);
        var_r4 += 1;
        var_r5 += 1;
        if (var_r4 <= 0xD) {
            goto loop_4;
        }
        func_020138dc(arg0, 0xE * (spC + 1), temp_r7 + 7, 0x8D, 1, 1, 1);
        temp_r0 = sp10 + 1;
        sp10    = temp_r0;
    } while (temp_r0 < 4);
    func_020138dc(arg0, 1, 0xB, 0xD6, 9, 1, 1);
    func_020138dc(arg0, 0x10, 0xB, 8, 1, 1, 2);
    func_020138dc(arg0, 0x11, 0xB, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x12, 0xB, 0x25, 5, 1, 2);
    func_020138dc(arg0, 0x17, 0xB, 6, 1, 1, 2);
    func_020138dc(arg0, 0x18, 0xB, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x19, 0xB, 0x43, 4, 1, 2);
    func_020138dc(arg0, 0x1E, 0xD, 0x17, 1, 1, 2);
    var_r4_2 = 0xE;
    do {
        func_020138dc(arg0, 0x1E, var_r4_2, 0x18, 1, 1, 2);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x10);
    func_020138dc(arg0, 0x1E, 0x11, 0x19, 1, 1, 2);
}
