/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_ov087_02226cc8();                   /* extern */

void *func_ov087_0222a484(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_ov087_02226cc8(var_r5);
        var_r5 += 0x30;
    } while (var_r5 < (u32) (arg0 + 0x3C0));
    M2C_FIELD(arg0, s8 *, 0x3C0) = 0;
    return (void *) arg0;
}
