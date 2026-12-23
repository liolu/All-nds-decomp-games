/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0202d08c(void *arg0) {
    if ((((u32) (M2C_FIELD(arg0, s32 *, 0x19C) << 0x1F) >> 0x1F) != 0) && (M2C_FIELD(arg0, u8 *, 0x198) != 0)) {
        return arg0 + 0x180;
    }
    return arg0 + 0x1EC;
}
