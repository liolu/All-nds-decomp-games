/* compiler: 1.2/b56 */
#include "m2c.h"

u8 func_020032b4(void *arg0) {
    u8 var_r0;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x8C) * 8) >> 0x1F) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
