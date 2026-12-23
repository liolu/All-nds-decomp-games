/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200a2d0(void *arg0, s32 arg1) {
    if ((4 & M2C_FIELD(arg0, s32 *, 0x1F4)) && (M2C_FIELD(arg0, s32 *, 0x1FC) == arg1)) {
        return 1;
    }
    return 0;
}
