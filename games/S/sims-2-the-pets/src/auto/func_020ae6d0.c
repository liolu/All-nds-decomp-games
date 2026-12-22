/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020ae6d0(s32 arg0, u32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    if (arg1 >= 0x14U) {
        return 0;
    }
    temp_r2 = (arg1 * 0x94) + arg0;
    if (M2C_FIELD(temp_r2, s32 *, 0x14) & 1) {
        if (M2C_FIELD(temp_r2, u16 *, 0x1C) & 8) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
