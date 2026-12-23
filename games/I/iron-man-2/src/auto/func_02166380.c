/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02166380(void) {
    return (((s32) (0x3C & *(u16 *) 0x04000008) >> 2) << 0xE) +
           ((((u32) (0x07000000 & *(s32 *) 0x04000000) >> 0x18) << 0x10) + 0x06000000);
}
