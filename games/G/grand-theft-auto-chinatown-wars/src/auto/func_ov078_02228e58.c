/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_ov078_02228b2c();                   /* extern */

void func_ov078_02228e58(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x5C;
    do {
        if ((func_020a74d8(var_r5) != 0) && (func_020a6f30(var_r5) != 0)) {
            func_020a719c(var_r5, 1);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
    func_ov078_02228b2c(arg0);
}
