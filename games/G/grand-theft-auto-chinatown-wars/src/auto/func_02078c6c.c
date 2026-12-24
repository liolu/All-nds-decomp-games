/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02078c58();                                /* extern */

s32 func_02078c6c(s32 arg0, void *arg1) {
    if ((func_02078c58() != 0) && (((u32) (M2C_FIELD(arg1, s32 *, 0x50) << 0x1C) >> 0x1F) != 0)) {
        return 1;
    }
    return 0;
}
