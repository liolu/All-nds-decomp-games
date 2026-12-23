/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205429c(void *arg0, void *arg1) {
    if ((u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x10) << 0x1A) >> 0x1D) >
        (u32) ((u32) (M2C_FIELD(arg1, s32 *, 0x10) << 0x1A) >> 0x1D)) {
        return 1;
    }
    return 0;
}
