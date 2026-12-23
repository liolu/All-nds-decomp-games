/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */
M2C_UNK func_0201393c(); /* extern */

void func_02021428(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s32 var_r4_5;
    s32 var_r4_6;
    s32 var_r4_7;
    s32 var_r6;
    s32 var_r7;

    func_020138dc(arg0, 1, 2, 0x76, 1, 1, 1);
    var_r4 = 2;
    do {
        func_020138dc(arg0, var_r4, 2, 0x81, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 <= 0x1D);
    func_020138dc(arg0, 0x1E, 2, 0x77, 1, 1, 1);
    func_0201393c(arg0, 1, 5, 1, 2, 0x1E, 1);
    func_020138dc(arg0, 1, 7, 0x76, 1, 1, 1);
    func_020138dc(arg0, 2, 7, 0x79, 1, 1, 1);
    var_r4_2 = 3;
    do {
        func_020138dc(arg0, var_r4_2, 7, 0x81, 1, 1, 1);
        func_020138dc(arg0, var_r4_2, 0x11, 0x81, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 <= 0xE);
    var_r4_3 = 8;
    do {
        func_020138dc(arg0, 2, var_r4_3, 0x82, 1, 1, 1);
        var_r4_3 += 1;
    } while (var_r4_3 <= 0x10);
    func_020138dc(arg0, 1, 0x11, 0x76, 1, 1, 1);
    func_020138dc(arg0, 2, 0x11, 0x7C, 1, 1, 1);
    func_020138dc(arg0, 0xF, 7, 0x79, 1, 1, 1);
    var_r4_4 = 0x10;
    do {
        func_020138dc(arg0, var_r4_4, 7, 0x81, 1, 1, 1);
        func_020138dc(arg0, var_r4_4, 0x11, 0x81, 1, 1, 1);
        var_r4_4 += 1;
    } while (var_r4_4 <= 0x1C);
    func_020138dc(arg0, 0x1D, 7, 0x79, 1, 1, 1);
    func_020138dc(arg0, 0x1E, 7, 0x77, 1, 1, 1);
    var_r7   = 0;
    var_r6   = 8;
    var_r4_5 = 9;
    do {
        func_020138dc(arg0, 0xF, var_r6, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0xF, var_r4_5, 0x7B, 1, 1, 1);
        func_020138dc(arg0, 0x10, var_r4_5, 0x77, 1, 1, 1);
        func_020138dc(arg0, 0x1D, var_r6, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x1B, var_r4_5, 0x76, 1, 1, 1);
        func_020138dc(arg0, 0x1C, var_r4_5, 0x81, 1, 1, 1);
        func_020138dc(arg0, 0x1D, var_r4_5, 0x7D, 1, 1, 1);
        var_r7 += 1;
        var_r6 += 2;
        var_r4_5 += 2;
    } while (var_r7 < 4);
    func_020138dc(arg0, 0xF, 0x10, 0x82, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 0x10, 0x82, 1, 1, 1);
    func_020138dc(arg0, 0xF, 0x11, 0x7F, 1, 1, 1);
    func_020138dc(arg0, 0x1D, 0x11, 0x7C, 1, 1, 1);
    func_020138dc(arg0, 0x1E, 0x11, 0x77, 1, 1, 1);
    var_r4_6 = 0x12;
    do {
        func_020138dc(arg0, 2, var_r4_6, 0x82, 1, 1, 1);
        func_020138dc(arg0, 0x1D, var_r4_6, 0x82, 1, 1, 1);
        var_r4_6 += 1;
    } while (var_r4_6 <= 0x15);
    func_020138dc(arg0, 2, 0x16, 0x7E, 1, 1, 1);
    var_r4_7 = 3;
    do {
        func_020138dc(arg0, var_r4_7, 0x16, 0x81, 1, 1, 1);
        var_r4_7 += 1;
    } while (var_r4_7 <= 0x1C);
    func_020138dc(arg0, 0x1D, 0x16, 0x80, 1, 1, 1);
}
