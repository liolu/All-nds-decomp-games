/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_020212b0(s32 arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 != 0) {
        func_020138dc(arg0, 2, 3, 0xB, 1, 2, 2);
        func_020138dc(arg0, 0x1D, 3, 0xF, 1, 2, 2);
    }
    func_020138dc(arg0, 0xA, 3, 0x36, 3, 1, 2);
    func_020138dc(arg0, 0xA, 4, 0x39, 3, 1, 2);
    func_020138dc(arg0, 0x12, 3, 0x3C, 2, 1, 2);
    func_020138dc(arg0, 0x12, 4, 0x3E, 2, 1, 2);
    func_020138dc(arg0, 2, 6, 0x97, 5, 1, 1);
    func_020138dc(arg0, 0x11, 6, 8, 1, 1, 2);
    func_020138dc(arg0, 0x12, 6, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x13, 6, 0x21, 4, 1, 2);
    func_020138dc(arg0, 0x17, 6, 6, 1, 1, 2);
    func_020138dc(arg0, 0x18, 6, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x19, 6, 0x43, 4, 1, 2);
    func_020138dc(arg0, 0x1E, 8, 0x17, 1, 1, 2);
    var_r4 = 9;
    do {
        func_020138dc(arg0, 0x1E, var_r4, 0x18, 1, 1, 2);
        var_r4 += 1;
    } while (var_r4 <= 0xF);
    func_020138dc(arg0, 0x1E, 0x10, 0x19, 1, 1, 2);
}
