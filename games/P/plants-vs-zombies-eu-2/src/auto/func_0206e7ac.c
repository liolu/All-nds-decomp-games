/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e7ac(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0 >= 0x38) && (temp_r0 <= 0x41)) {
        return 1;
    }
    if ((temp_r0 >= 0x42) && (temp_r0 <= 0x4B)) {
        return 1;
    }
    return 0;
}
