#include "m2c.h"

M2C_UNK func_02034eac();                         /* extern */
M2C_UNK func_0203903c();                         /* extern */

void func_02042954(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x78;
    var_r4 = 0;
    do {
        func_02034eac(var_r5);
        var_r4 += 1;
        var_r5 += 4;
    } while (var_r4 < 2);
    func_0203903c(arg0);
}
