/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02040da8(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u8 *, 0x716) >= 3U) {
        return 0x10;
    }
    return 8;
}
