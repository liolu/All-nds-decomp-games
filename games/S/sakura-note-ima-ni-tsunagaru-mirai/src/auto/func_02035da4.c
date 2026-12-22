#include "m2c.h"

M2C_UNK func_020357b0();               /* extern */

void func_02035da4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;

    var_r4 = 0x94000;
    if ((arg2 == 0) && (arg3 == 0)) {

    } else {
        var_r4 = (arg3 - 0xC) << 0xC;
    }
    if (arg1 == 2) {
        var_r4 += 0xC0000;
    }
    func_020357b0(arg0, arg0 + 0x1DA4, 0xEA000);
    func_020357b0(arg0, arg0 + 0x1DB8, var_r4);
}
