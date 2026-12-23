/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02080b0c();                         /* extern */

void *func_020810bc(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_02080b0c(var_r5);
        var_r5 += 0x3C;
    } while (var_r5 < (u32) (arg0 + 0x780));
    M2C_FIELD(arg0, s8 *, 0x780) = 0;
    return (void *) arg0;
}
