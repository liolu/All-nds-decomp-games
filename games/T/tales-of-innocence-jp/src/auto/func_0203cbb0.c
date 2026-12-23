/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0203cbb0(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 spC;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r6;

    if (arg1 != 0) {
        func_020138dc(arg0, 2, 3, 0xB, 1, 2, 2);
        func_020138dc(arg0, 0x1D, 3, 0xF, 1, 2, 2);
    }
    func_020138dc(arg0, 0xA, 3, 0x36, 3, 1, 2);
    func_020138dc(arg0, 0xA, 4, 0x39, 3, 1, 2);
    func_020138dc(arg0, 0x12, 3, 0x3C, 2, 1, 2);
    func_020138dc(arg0, 0x12, 4, 0x3E, 2, 1, 2);
    func_020138dc(arg0, 2, 7, 0xF4, 0xC, 1, 1);
    func_020138dc(arg0, 0x17, 7, 8, 1, 1, 2);
    func_020138dc(arg0, 0x18, 7, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x19, 7, 0x21, 4, 1, 2);
    func_020138dc(arg0, 4, 9, 0x100, 5, 1, 1);
    func_020138dc(arg0, 3, 0xA, 0x8B, 1, 1, 1);
    var_r4 = 4;
    do {
        func_020138dc(arg0, var_r4, 0xA, 0x8C, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 <= 8);
    func_020138dc(arg0, 9, 0xA, 0x8D, 1, 1, 1);
    func_020138dc(arg0, 4, 0xC, 0x105, 6, 1, 1);
    func_020138dc(arg0, 3, 0xD, 0xB0, 2, 1, 3);
    func_020138dc(arg0, 3, 0xF, 0xB2, 2, 1, 3);
    func_020138dc(arg0, 3, 0x11, 0xB4, 2, 1, 3);
    func_020138dc(arg0, 3, 0x13, 0xB6, 2, 1, 3);
    func_020138dc(arg0, 3, 0x15, 0xB8, 2, 1, 3);
    sp10   = 0;
    spC    = 0xE;
    var_r6 = 0xD;
    do {
        func_020138dc(arg0, 3, spC, 0xBA, 2, 1, 3);
        func_020138dc(arg0, 5, var_r6, 0x8B, 1, 1, 1);
        var_r4_2 = 6;
    loop_6:
        func_020138dc(arg0, var_r4_2, var_r6, 0x8C, 1, 1, 1);
        var_r4_2 += 1;
        if (var_r4_2 <= 0x1B) {
            goto loop_6;
        }
        func_020138dc(arg0, 0x1C, var_r6, 0x8D, 1, 1, 1);
        var_r6 += 2;
        spC += 2;
        temp_r0 = sp10 + 1;
        sp10    = temp_r0;
    } while (temp_r0 < 5);
}
