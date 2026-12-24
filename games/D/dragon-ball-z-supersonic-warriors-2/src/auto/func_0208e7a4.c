#include "m2c.h"

M2C_UNK func_020a4c94(s32, s32);                    /* extern */

void func_0208e7a4(s32 arg0) {
    s32 var_r1;

    var_r1 = arg0;
    if (var_r1 < -0x10) {
        var_r1 = -0x10;
    } else if (var_r1 > 0x10) {
        var_r1 = 0x10;
    }
    func_020a4c94(0x0400006C, var_r1);
}
