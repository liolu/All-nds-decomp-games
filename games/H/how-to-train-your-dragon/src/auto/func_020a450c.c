/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a450c(void *arg0) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x18) + 4) >= (u32) M2C_FIELD(arg0, u32 *, 0x20)) {
        return 1;
    }
    return 0;
}
