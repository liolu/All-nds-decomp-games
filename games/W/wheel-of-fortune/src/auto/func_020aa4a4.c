/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa4a4(void) {
    return (((s32) (0x1F00 & *(u16 *) 0x04001008) >> 8) << 0xB) + 0x06200000;
}
