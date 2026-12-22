/* compiler: 1.2/base */
#include "m2c.h"

s32 func_0200c224();                /* extern */

s32 func_0200c29c(s32 arg0, s32 arg1, void *arg2) {
    if (arg1 == 0) {
        if (arg0 == ((u32) (M2C_FIELD(arg2, u16 *, 0) << 0x16) >> 0x1D)) {
            return 0;
        }
        goto block_5;
    }
    if (arg0 == ((u32) (M2C_FIELD(arg2, u16 *, 0) << 0x19) >> 0x1D)) {
        return 0;
    }
block_5:
    if (func_0200c224(arg0, arg1, arg2) != 0) {
        return 0;
    }
    return M2C_FIELD(arg2, u16 *, 0x12) * 2;
}
