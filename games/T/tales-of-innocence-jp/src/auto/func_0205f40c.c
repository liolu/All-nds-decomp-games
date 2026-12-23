/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020138dc(); /* extern */

void func_0205f40c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r6;
    s32 var_r4;

    func_020138dc(arg0, arg1 + 1, arg2 + 2, 0xA6, 1, 1, 3);
    temp_r6 = (arg1 + arg3) - 2;
    var_r4  = arg1 + 2;
    if (var_r4 < temp_r6) {
        do {
            func_020138dc(arg0, var_r4, arg2 + 2, 0xB1, 1, 1, 3);
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
    func_020138dc(arg0, temp_r6, arg2 + 2, 0xA7, 1, 1, 3);
}
