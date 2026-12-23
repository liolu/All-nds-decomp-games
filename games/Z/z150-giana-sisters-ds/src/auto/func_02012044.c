/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02012044(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, u8 *, 8) << 0x1C) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
