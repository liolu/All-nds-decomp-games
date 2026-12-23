/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff724();                    /* extern */
M2C_UNK func_020892a0();               /* extern */

void func_02089534(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r5;

    if (arg2 == 2) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020892a0(arg0, 0x2B, arg1 >> (4 - var_r5));
    func_01fff724(arg0, 1);
}
