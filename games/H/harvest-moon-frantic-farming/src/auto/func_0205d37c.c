#include "m2c.h"

M2C_UNK func_02034eac();                         /* extern */
M2C_UNK func_0203903c();                         /* extern */

void func_0205d37c(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r5 = 0;
    var_r7 = arg0 + 0x9C;
    do {
        var_r6 = 0;
        var_r8 = var_r7;
    loop_2:
        func_02034eac(var_r8);
        var_r6 += 1;
        var_r8 += 4;
        if (var_r6 < 9) {
            goto loop_2;
        }
        var_r5 += 1;
        var_r7 += 0x28;
    } while (var_r5 < 2);
    func_02034eac(arg0 + 0x90);
    func_02034eac(arg0 + 0x8C);
    func_0203903c(arg0);
}
