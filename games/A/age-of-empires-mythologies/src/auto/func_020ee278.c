/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee16c();                                /* extern */
M2C_UNK func_020ee208();                    /* extern */

void func_020ee278(s32 arg0, s32 arg1) {
    s32 var_r1;

    if (arg1 != 0) {
        var_r1 = 0x10 | func_020ee16c();
    } else {
        var_r1 = func_020ee16c() & ~0x10;
    }
    func_020ee208(arg0, var_r1);
}
