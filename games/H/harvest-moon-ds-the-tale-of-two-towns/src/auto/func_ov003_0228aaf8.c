/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228aac4();                    /* extern */

s32 func_ov003_0228aaf8(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x66) & 2) && (func_ov003_0228aac4(arg0 + 0x20) != 0) &&
        ((u32) M2C_FIELD(arg0, u8 *, 0x65) <= 3U)) {
        return 1;
    }
    return 0;
}
