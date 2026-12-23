/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0206746c(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    var_r4 = 0;
    do {
        func_020138dc(arg0, var_r4, 0, 0xA7, 1, 1, 1);
        func_020138dc(arg0, var_r4, 1, 0xA7, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x15, 0xA7, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x16, 0xA7, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x17, 0xA7, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 < 0x20);
    func_020138dc(arg0, 0, 2, 0xA8, 1, 1, 1);
    var_r4_2 = 1;
    do {
        func_020138dc(arg0, var_r4_2, 2, 0xA9, 1, 1, 1);
        func_020138dc(arg0, var_r4_2, 0x14, 0xAE, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x1E);
    func_020138dc(arg0, 0x1F, 2, 0xAA, 1, 1, 1);
    var_r4_3 = 3;
    do {
        func_020138dc(arg0, 0, var_r4_3, 0xAB, 1, 1, 1);
        func_020138dc(arg0, 0x1F, var_r4_3, 0xAC, 1, 1, 1);
        var_r4_3 += 1;
    } while (var_r4_3 <= 0x13);
    func_020138dc(arg0, 0, 0x14, 0xAD, 1, 1, 1);
    func_020138dc(arg0, 0x1F, 0x14, 0xAF, 1, 1, 1);
    func_020138dc(arg0, 0x13, 1, 0xB7, 5, 1, 1);
    func_020138dc(arg0, 0x18, 1, 0xB0, 1, 1, 1);
    func_020138dc(arg0, 0x19, 1, 0x104, 2, 1, 2);
    func_020138dc(arg0, 0x1B, 1, 0xB1, 1, 1, 1);
    func_020138dc(arg0, 0x1C, 1, 0x106, 1, 1, 2);
    func_020138dc(arg0, 0x1D, 1, 0xB1, 1, 1, 1);
    func_020138dc(arg0, 0x1E, 1, 0x107, 1, 1, 2);
}
