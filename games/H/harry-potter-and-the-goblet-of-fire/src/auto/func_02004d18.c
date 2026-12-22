/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02004d18(void) {
    return (((s32) (*(u16 *) 0x04000008 & 0x1F00) >> 8) << 0xB) +
           ((((u32) (*(s32 *) 0x04000000 & 0x38000000) >> 0x1B) << 0x10) + 0x06000000);
}
