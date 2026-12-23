/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0207515c(u32 arg0, s32 arg1) {
    u32 temp_r6;
    u32 var_r0;

    var_r0  = arg0;
    temp_r6 = var_r0 + 0x640;
    if (var_r0 < temp_r6) {
    loop_2:
        if ((M2C_FIELD(var_r0, u8 *, 0x186) == 0) || (arg1 != M2C_FIELD(var_r0, s32 *, 0x18C))) {
            var_r0 += 0x190;
            if (var_r0 >= temp_r6) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
    block_5:
        var_r0 = 0;
    }
    return (void *) var_r0;
}
