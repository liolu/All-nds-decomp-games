/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892a0();               /* extern */

void func_02089560(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r3;

    if (arg3 != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_020892a0(arg0, 0x30, (arg2 << 0x10) | arg1 | (var_r3 << 0xF));
    func_01fff724(arg0, 1);
}
