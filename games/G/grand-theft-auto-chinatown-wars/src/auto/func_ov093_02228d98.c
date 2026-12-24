/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_ov093_022223e4();                   /* extern */

u32 func_ov093_02228d98(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_ov093_022223e4(var_r5);
        var_r5 += 0x14;
    } while (var_r5 < (u32) (arg0 + 0x384));
    return arg0;
}
