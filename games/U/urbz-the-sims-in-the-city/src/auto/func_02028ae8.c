/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02028ae8(void *arg0) {
    s32 var_r2;
    u8 temp_r0;

    var_r2 = -1;
    if (M2C_FIELD(arg0, u8 *, 0) == 0x5E) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 1);
        if (((u32) temp_r0 >= 0x30U) && ((u32) temp_r0 <= 0x39U)) {
            var_r2 = temp_r0 - 0x30;
        }
    }
    return var_r2;
}
