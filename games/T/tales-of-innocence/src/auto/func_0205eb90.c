/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0205eb90(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r5;

    temp_r4 = arg1 * 2;
    if (arg2 != 0) {
        func_020138dc(arg0, 0x18, temp_r4 + 7, 0xBC, 5, 1, 3);
        return;
    }
    var_r5 = 0x18;
    do {
        func_020138dc(arg0, var_r5, temp_r4 + 7, 0x73, 1, 1, 1);
        var_r5 += 1;
    } while (var_r5 <= 0x1C);
}
