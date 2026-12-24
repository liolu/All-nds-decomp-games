/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110358();                                /* extern */
M2C_UNK func_021103f4();                    /* extern */

void func_02110488(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = 0x20 | func_02110358();
    } else {
        var_r1 = func_02110358() & ~0x20;
    }
    func_021103f4(arg0, var_r1);
}
