/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ea7ec();
s32 func_020e678c(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) << 0x11) >> 0x1F) != 0) {
        return 0;
    }
    if (func_020ea7ec((s32) arg0) != 0) {
        return 0;
    }
    if ((u32) M2C_FIELD(arg0, u8 *, 0x415) > 0x1EU) {
        return 1;
    }
    return 0;
}
