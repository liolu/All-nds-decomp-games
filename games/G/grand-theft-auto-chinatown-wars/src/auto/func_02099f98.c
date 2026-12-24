/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0200d0b8();                              /* extern */

s32 func_02099f98(void) {
    return 0x1F & ((u32) M2C_FIELD(func_0200d0b8(), u32 *, 8) >> 0x10);
}
