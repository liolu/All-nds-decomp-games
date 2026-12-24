/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021115e8();                         /* extern */
s32 func_0211bd98();                    /* extern */
s32 func_0211bedc();                                /* extern */

s32 func_0211c0d4(M2C_UNK arg0) {
    s32 var_r5;

    var_r5 = func_0211bd98(arg0, 0);
    if (var_r5 == 6) {
        do {
            var_r5 = func_0211bedc();
            func_021115e8(5);
        } while (var_r5 == 6);
    }
    return var_r5;
}
