/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205ea28();                                /* extern */
M2C_UNK func_0205eac4();                    /* extern */

void func_0205eb70(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = 0x20 | func_0205ea28();
    } else {
        var_r1 = func_0205ea28() & ~0x20;
    }
    func_0205eac4(arg0, var_r1);
}
