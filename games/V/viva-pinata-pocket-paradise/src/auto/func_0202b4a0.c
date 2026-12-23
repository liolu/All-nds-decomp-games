/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ae4c();                        /* extern */

s32 func_0202b4a0(void *arg0, s32 arg1, s32 arg2) {
    if (func_0202ae4c(arg1, arg2) & M2C_FIELD(arg0, s32 *, 4)) {
        return 1;
    }
    return 0;
}
