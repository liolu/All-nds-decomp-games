/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0209d66c();                      /* extern */
M2C_UNK func_0209d68c();                         /* extern */

void *func_0209d59c(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_0209d68c(var_r5);
        var_r5 += 0x54;
    } while (var_r5 < (u32) (arg0 + 0x2A0));
    M2C_FIELD(arg0, s32 *, 0x2A0) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A4)  = 0;
    func_0209d66c((void *) arg0);
    return (void *) arg0;
}
