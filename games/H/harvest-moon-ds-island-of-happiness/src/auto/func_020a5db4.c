#include "m2c.h"

M2C_UNK func_020a4430();             /* extern */
s32 func_020a5b20();                 /* extern */

void func_020a5db4(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = -5;
    }
    func_020a4430(arg0, var_r1);
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        func_020a4430(arg0, -0xA);
    }
    if (func_020a5b20(arg0, 2) == 0) {
        return;
    }
    func_020a4430(arg0, -2);
}
