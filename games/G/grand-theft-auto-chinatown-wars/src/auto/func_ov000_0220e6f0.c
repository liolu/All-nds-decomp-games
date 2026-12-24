/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov000_0220e708();              /* extern */

void func_ov000_0220e6f0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_ov000_0220e708(arg0 + 0x16C, var_r1, arg2);
}
