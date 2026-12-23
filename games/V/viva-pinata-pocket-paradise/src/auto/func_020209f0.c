/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020209f0(void *arg0) {
    if ((u8) ((u32) M2C_FIELD(arg0, u32 *, 0x2B4) >> 0x18) != 0) {
        return 1;
    }
    return 0;
}
