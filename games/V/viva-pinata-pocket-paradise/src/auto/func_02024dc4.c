/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02024dc4(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1D0) >= 9U) {
        return 1;
    }
    return 0;
}
