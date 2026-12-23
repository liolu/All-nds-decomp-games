/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0207ff78(void *arg0, s32 *arg1) {
    return arg0 + M2C_FIELD(arg0, s32 *, 0x28) + ((u32) (*arg1 << 0x10) >> 0xE);
}
