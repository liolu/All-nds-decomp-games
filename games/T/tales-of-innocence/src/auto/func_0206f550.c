/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0206f550(s32 arg0) {
    s32 var_r4;
    s32 var_r4_2;

    func_020138dc(arg0, 0, 0, 0x83, 1, 1, 1);
    func_020138dc(arg0, 0x1F, 0, 0x85, 1, 1, 1);
    var_r4 = 1;
    do {
        func_020138dc(arg0, var_r4, 0, 0x84, 1, 1, 1);
        func_020138dc(arg0, var_r4, 1, 0x73, 1, 1, 1);
        func_020138dc(arg0, var_r4, 0x17, 0x89, 1, 1, 1);
        var_r4 += 1;
    } while (var_r4 < 0x1F);
    var_r4_2 = 1;
    do {
        func_020138dc(arg0, 0, var_r4_2, 0x86, 1, 1, 1);
        func_020138dc(arg0, 0x1F, var_r4_2, 0x87, 1, 1, 1);
        var_r4_2 += 1;
    } while (var_r4_2 < 0x17);
    func_020138dc(arg0, 0, 0x17, 0x88, 1, 1, 1);
    func_020138dc(arg0, 0x1F, 0x17, 0x8A, 1, 1, 1);
    func_020138dc(arg0, 1, 1, 0x1A, 2, 1, 2);
    func_020138dc(arg0, 3, 1, 0x16, 1, 1, 2);
}
