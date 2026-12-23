/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_02040338(s32 arg0) {
    s32 var_r4;

    func_020138dc(arg0, 0x1D, 9, 0x17, 1, 1, 2);
    var_r4 = 0xA;
    do {
        func_020138dc(arg0, 0x1D, var_r4, 0x18, 1, 1, 2);
        var_r4 += 1;
    } while (var_r4 <= 0x10);
    func_020138dc(arg0, 0x1D, 0x11, 0x19, 1, 1, 2);
}
