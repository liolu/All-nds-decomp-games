/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ce13c(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0xC) > -1) && ((s32) M2C_FIELD(arg0, s32 *, 0x10) > -1)) {
        return 1;
    }
    return 0;
}
