/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_020300cc(s32 arg0) {
    s32 spC;
    s32 temp_r0;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    func_020138dc(arg0, 2, 3, 0xD6, 0xE, 1, 1);
    func_020138dc(arg0, 2, 0xC, 0xE4, 8, 1, 1);
    spC    = 0;
    var_r6 = 8;
    do {
        var_r4 = 0;
        var_r5 = 0xE;
    loop_2:
        func_020138dc(arg0, var_r6, var_r5, 0xEC, 4, 2, 1);
        var_r4 += 1;
        var_r5 += 3;
        if (var_r4 < 3) {
            goto loop_2;
        }
        var_r6 += 5;
        temp_r0 = spC + 1;
        spC     = temp_r0;
    } while (temp_r0 < 3);
    func_020138dc(arg0, 0x18, 0xE, 0xAC, 2, 2, 3);
    func_020138dc(arg0, 0x18, 0x11, 0xAC, 2, 2, 3);
    func_020138dc(arg0, 0x18, 0x14, 0xAC, 2, 2, 3);
}
