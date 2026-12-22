/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206e78c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x658);
    if ((temp_r0 >= 1) && (temp_r0 <= 0xF)) {
        return 1;
    }
    return 0;
}
