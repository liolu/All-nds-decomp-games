/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0210b384(void) {
    return (((s32) (0x1F00 & *(u16 *) 0x0400000A) >> 8) << 0xB) +
           ((((u32) (0x38000000 & *(s32 *) 0x04000000) >> 0x1B) << 0x10) + 0x06000000);
}
