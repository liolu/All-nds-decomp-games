/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa478(void) {
    return (((s32) (0x1F00 & *(u16 *) 0x04000008) >> 8) << 0xB) +
           ((((u32) (0x38000000 & *(s32 *) 0x04000000) >> 0x1B) << 0x10) + 0x06000000);
}
