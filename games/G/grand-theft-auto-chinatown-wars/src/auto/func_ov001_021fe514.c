/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_021fe514(u8 *arg0, s32 arg1) {
    s32 var_r3;
    u8 *var_r0;
    u8 temp_r2;

    var_r0 = arg0;
    var_r3 = 0;
    if (arg1 > 0) {
        do {
            temp_r2 = *var_r0;
            var_r0 += 1;
            if (((u32) temp_r2 < 0x20U) || ((u32) temp_r2 > 0x7FU)) {
                return -1;
            }
            var_r3 += 1;
        } while (var_r3 < arg1);
    }
    return 0;
}
