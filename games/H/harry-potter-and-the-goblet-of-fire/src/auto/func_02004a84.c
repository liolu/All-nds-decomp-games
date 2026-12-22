/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02004a84(void) {
    return (((s32) (*(u16 *) 0x04000008 & 0x3C) >> 2) << 0xE) +
           ((((u32) (*(s32 *) 0x04000000 & 0x07000000) >> 0x18) << 0x10) + 0x06000000);
}
