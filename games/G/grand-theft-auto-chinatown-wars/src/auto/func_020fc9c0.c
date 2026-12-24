/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02136d48();               /* extern */

u32 func_020fc9c0(u32 arg0) {
    u32 sp0;
    u32 var_r5;

    sp0    = arg0;
    var_r5 = arg0;
    do {
        func_02136d48(0, var_r5, 0x14);
        var_r5 += 0x1C;
    } while (var_r5 < (u32) (arg0 + 0x38));
    return sp0;
}
