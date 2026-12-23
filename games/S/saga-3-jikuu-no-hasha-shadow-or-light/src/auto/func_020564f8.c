/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020564f8(void *arg0, void *arg1) {
    if ((u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x10) << 0x17) >> 0x1D) >
        (u32) ((u32) (M2C_FIELD(arg1, s32 *, 0x10) << 0x17) >> 0x1D)) {
        return 1;
    }
    return 0;
}
