/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02052114();                         /* extern */

u32 func_0206b724(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_02052114(var_r5);
        var_r5 += 0x10;
    } while (var_r5 < (u32) (arg0 + 0x40));
    return arg0;
}
