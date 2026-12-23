/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0203cdf8(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;

    func_020138dc(arg0, 1, 2, 0x76, 1, 1, 1);
    var_r4 = 2;
    do {
        func_020138dc(arg0, var_r4, 2, 0x81, 1, 1, 1);
        func_020138dc(arg0, var_r4, 5, 0x81, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 <= 0x1D);
    func_020138dc(arg0, 0x1E, 2, 0x77, 1, 1, 1);
    func_020138dc(arg0, 1, 5, 0x76, 1, 1, 1);
    func_020138dc(arg0, 0x1E, 5, 0x77, 1, 1, 1);
    func_020138dc(arg0, 2, 8, 0x78, 1, 1, 1);
    var_r4_2 = 3;
    do {
        func_020138dc(arg0, var_r4_2, 8, 0x81, 1, 1, 1);
        func_020138dc(arg0, var_r4_2, 0x16, 0x81, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0x1C);
    func_020138dc(arg0, 0x1D, 8, 0x7A, 1, 1, 1);
    func_020138dc(arg0, 2, 9, 0x82, 1, 1, 1);
    func_020138dc(arg0, 2, 0xA, 0x82, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 9, 0x82, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 0xA, 0x82, 1, 1, 1);
    func_020138dc(arg0, 2, 0xB, 0x7B, 1, 1, 1);
    func_020138dc(arg0, 3, 0xB, 0x81, 1, 1, 1);
    func_020138dc(arg0, 4, 0xB, 0x77, 1, 1, 1);
    func_020138dc(arg0, 0x1B, 0xB, 0x76, 1, 1, 1);
    func_020138dc(arg0, 0x1C, 0xB, 0x81, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 0xB, 0x7D, 1, 1, 1);
    var_r4_3 = 0xC;
    do {
        func_020138dc(arg0, 2, var_r4_3, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x1D, var_r4_3, 0x82, 1, 1, 1);
        var_r4_3 += 1;
    } while (var_r4_3 <= 0x15);
    func_020138dc(arg0, 2, 0x16, 0x7E, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 0x16, 0x80, 1, 1, 1);
}
