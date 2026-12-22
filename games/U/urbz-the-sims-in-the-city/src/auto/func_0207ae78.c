/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02141c2c;

u8 func_0207ae78(s32 arg0, s32 arg1) {
    s8 temp_r1;
    u8 var_r0;
    u8 var_r0_2;
    u8 var_r1;

    if (arg1 >= 8) {
        var_r1 = arg1 - 5;
    } else {
        var_r1 = M2C_FIELD(M2C_FIELD(data_02141c2c, void **, 0x54), u8 *, 0x141);
    }
    temp_r1 = M2C_FIELD((arg0 + var_r1), s8 *, 0x95);
    if ((s32) temp_r1 > 0) {
        if ((s32) temp_r1 >= 0x32) {
            var_r0_2 = 4;
        } else {
            var_r0_2 = 0;
        }
        return var_r0_2;
    }
    if ((s32) temp_r1 <= -0x32) {
        return 2U;
    }
    if ((s32) temp_r1 <= -0x5A) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
