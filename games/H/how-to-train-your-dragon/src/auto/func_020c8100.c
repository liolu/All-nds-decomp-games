/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c8100(void) {
    return (((s32) (0x1F00 & *(u16 *) 0x0400100A) >> 8) << 0xB) + 0x06200000;
}
