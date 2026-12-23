/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020bd8b0(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x1E) >> 0x1F) == 0) {
        if (M2C_FIELD(arg0, s16 *, 0x60) != 0) {
            return 2;
        }
        return 0;
    }
    if (M2C_FIELD(arg0, s16 *, 0x60) != 0) {
        return 1;
    }
    return 0;
}
