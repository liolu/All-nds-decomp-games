/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200b97c(void *arg0) {
    u16 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u16 *, 0x20);
    if (((u32) temp_r0 >= 2U) && ((u32) temp_r0 <= 4U)) {
        return 1;
    }
    return 0;
}
