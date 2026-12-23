/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0203082c();               /* extern */
M2C_UNK func_0203085c();                         /* extern */

s32 func_02030834(s32 arg0) {
    u32 var_r5;

    func_0203082c(arg0, arg0 + 8, 6);
    var_r5 = arg0 + 8;
    do {
        func_0203085c(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x50));
    return arg0;
}
