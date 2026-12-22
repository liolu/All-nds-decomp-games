/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203bef4();                        /* extern */
s32 func_0203c740();                        /* extern */
s32 func_0203cacc();                                /* extern */

s32 func_020b283c(void *arg0) {
    if (((s32) M2C_FIELD(arg0, s32 *, 0x26C) <= 0) && (func_0203bef4(func_0203c740(func_0203cacc(), 0), 0) != 0)) {
        return 1;
    }
    return 0;
}
