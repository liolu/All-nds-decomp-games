/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020438a0(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r0;

    if ((arg1 >= 0) && (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC))) {
        temp_r2 = (arg1 * 0xA) + arg0;
        if (M2C_FIELD(temp_r2, u16 *, 0xC) != 0xFFFF) {
            var_r0 = M2C_FIELD(temp_r2, u16 *, 0x12);
            if (var_r0 == 0xFFFF) {
                var_r0 = -1U;
            }
            return (s32) var_r0;
        }
    }
    return -1;
}
