#include "m2c.h"

M2C_UNK func_02093728(s32);                         /* extern */

void func_0203c4e4(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg1 + 0x3d;
    if (var_r0 == 0x4a) {
        var_r0 = 0x9f;
    } else if (var_r0 > 0x4a) {
        var_r0 -= 1;
    }
    func_02093728(var_r0);
}
