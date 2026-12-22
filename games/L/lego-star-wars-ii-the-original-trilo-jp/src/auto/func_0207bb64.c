/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02064a00();       /* extern */
M2C_UNK func_02064f78(); /* extern */
s32 func_02065ad8();                         /* extern */

void func_0207bb64(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;

    if (arg1 != 0) {
        var_r1 = 3;
    } else {
        var_r1 = 0;
    }
    func_02064a00(arg0 + 0x38, var_r1, 0);
    func_02064f78(arg0 + 0x38, 0x181, 0x80, 0x90, func_02065ad8(0x59), 1);
}
