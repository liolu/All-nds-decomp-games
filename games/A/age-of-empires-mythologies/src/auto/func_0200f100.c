/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200f134();                      /* extern */
M2C_UNK func_0200f18c();                            /* extern */

s32 func_0200f100(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r0;
    void *temp_r0;

    func_0200f18c();
    temp_r0 = func_0200f134(arg0, arg1);
    temp_r1 = M2C_FIELD(temp_r0, s32 *, 0xC);
    var_r0  = M2C_FIELD(temp_r0, s32 *, 0x10);
    if (var_r0 < temp_r1) {
        var_r0 = temp_r1;
    }
    return var_r0;
}
