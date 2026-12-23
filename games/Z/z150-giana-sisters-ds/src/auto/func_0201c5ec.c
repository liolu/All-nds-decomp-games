/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201c5ec(void) {
    return (((s32) (0x3C & *(u16 *) 0x0400000A) >> 2) << 0xE) +
           ((((u32) (0x07000000 & *(s32 *) 0x04000000) >> 0x18) << 0x10) + 0x06000000);
}
