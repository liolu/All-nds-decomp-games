/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a1294(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0xF2) >= 3U) {
        return 1;
    }
    return 0;
}
