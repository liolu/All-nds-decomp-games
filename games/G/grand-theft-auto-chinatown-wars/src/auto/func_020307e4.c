/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020307e4(void *arg0) {
    if ((((u32) (M2C_FIELD(arg0, s32 *, 0x1F0) << 0x16) >> 0x1F) != 0) || (M2C_FIELD(arg0, u8 *, 0x1D3) != 0)) {
        return 1;
    }
    return 0;
}
