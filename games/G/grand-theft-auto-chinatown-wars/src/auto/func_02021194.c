/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

s32 func_02021194(s32 *arg0) {
    s32 var_r0;
    u32 temp_r2;

    var_r0 = *arg0;
    if (var_r0 == 4) {
        temp_r2 = data_027e02d0 & 0x3FF;
        if (temp_r2 < 0x180U) {
            return 0;
        }
        if ((temp_r2 >= 0x200U) && (temp_r2 < 0x380U)) {
            return 1;
        }
        var_r0 = 3;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
