/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_02020988(u32 *arg0) {
    s32 temp_r1_2;
    u32 temp_r1;
    u32 var_r0;

    temp_r1 = *arg0;
    var_r0  = temp_r1 >> 0x1F;
    if (var_r0 != 0) {
        temp_r1_2              = temp_r1 & 0x7FFFFFFF;
        var_r0                 = *(M2C_UNK *) temp_r1_2 + 1;
        *(M2C_UNK *) temp_r1_2 = var_r0;
    }
    return var_r0;
}
