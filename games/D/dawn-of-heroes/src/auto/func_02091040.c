/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02091040(void) {
    return (((s32) (0x1F00 & *(u16 *) 0x04000008) >> 8) << 0xB) +
           ((((u32) (0x38000000 & *(s32 *) 0x04000000) >> 0x1B) << 0x10) + 0x06000000);
}
