/* compiler: dsi/1.1 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0200ef78();                         /* extern */
M2C_UNK func_0202e910();                         /* extern */

u32 func_0202e8ec(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_0200ef78(var_r5 + 1);
        var_r5 += 0x28;
    } while (var_r5 < (u32) (arg0 + 0xF0));
    func_0202e910(arg0);
    return arg0;
}
