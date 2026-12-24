/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_ov000_02210298();                   /* extern */
M2C_UNK func_ov000_02211eb4();                   /* extern */

u32 func_ov000_02211e8c(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_ov000_02211eb4(var_r5);
        var_r5 += 0x178;
    } while (var_r5 < (u32) (arg0 + 0x1028));
    func_ov000_02210298(arg0);
    return arg0;
}
