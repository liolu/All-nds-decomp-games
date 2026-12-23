/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207b218(void *arg0, s32 arg1) {
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x24) + (arg1 * 8)) < (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
        return 1;
    }
    return 0;
}
