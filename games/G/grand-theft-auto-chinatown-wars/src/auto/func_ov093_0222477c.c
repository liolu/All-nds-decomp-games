/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020a1984();                         /* extern */

u32 func_ov093_0222477c(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_020a1984(var_r5);
        var_r5 += 4;
    } while (var_r5 < (u32) (arg0 + 0x14));
    return arg0;
}
