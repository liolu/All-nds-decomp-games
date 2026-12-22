/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02061cc0();                    /* extern */

s32 func_02066558(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0xE16);
    if (temp_r0 == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0) + (func_02061cc0(0, temp_r0 - 1) * 4);
}
