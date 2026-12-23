/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02029944(s32 arg0) {
    s32 var_r4;

    func_020138dc(arg0, 2, 3, 0x97, 7, 1, 1);
    func_020138dc(arg0, 0xB, 3, 8, 1, 1, 2);
    func_020138dc(arg0, 0xC, 3, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0xD, 3, 0x47, 3, 1, 2);
    func_020138dc(arg0, 0x10, 3, 6, 1, 1, 2);
    func_020138dc(arg0, 0x11, 3, 0x16, 1, 1, 2);
    func_020138dc(arg0, 0x12, 3, 0x43, 4, 1, 2);
    func_020138dc(arg0, 0x1E, 8, 0x17, 1, 1, 2);
    var_r4 = 9;
    do {
        func_020138dc(arg0, 0x1E, var_r4, 0x18, 1, 1, 2);
        var_r4 += 1;
    } while (var_r4 <= 0xF);
    func_020138dc(arg0, 0x1E, 0x10, 0x19, 1, 1, 2);
}
