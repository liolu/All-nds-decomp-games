/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086500(void *arg0) {
    if (!(0x20 & ((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), u16 *, 0x16) << 0x1A) >> 0x1A))) {
        return 0;
    }
    if (0x18 & M2C_FIELD(arg0, s32 *, 8)) {
        return 1;
    }
    return 0;
}
