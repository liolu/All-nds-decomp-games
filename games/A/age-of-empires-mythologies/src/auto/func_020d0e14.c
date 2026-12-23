/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d0b24();                    /* extern */
s32 func_020ee57c();                                /* extern */

s32 func_020d0e14(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
loop_1:
    func_020d0b24(arg0, var_r5);
    if (func_020ee57c() != 0) {
        if (var_r4 == arg1) {
            return var_r5;
        }
        var_r4 += 1;
        goto block_5;
    }
block_5:
    var_r5 += 1;
    if (var_r5 >= 0x10) {
        return 0;
    }
    goto loop_1;
}
