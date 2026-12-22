/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0207dc9c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r0 >= 0x14) && (temp_r0 <= 0x1C)) {
        return 1;
    }
    return 0;
}
