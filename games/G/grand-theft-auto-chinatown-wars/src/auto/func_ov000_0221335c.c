/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */

s32 func_ov000_0221335c(s32 arg0) {
    u32 var_r5;

    var_r5 = arg0 + 0xC;
    do {
        func_02001c44(var_r5);
        var_r5 += 0xC;
    } while (var_r5 < (u32) (arg0 + 0x24));
    return arg0;
}
