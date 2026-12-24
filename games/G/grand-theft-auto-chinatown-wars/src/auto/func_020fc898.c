/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fc608();                                /* extern */

u8 func_020fc898(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020fc608();
    if (temp_r0 != -1) {
        return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1C) + (temp_r0 * 4)), u8 *, 3);
    }
    return 1U;
}
