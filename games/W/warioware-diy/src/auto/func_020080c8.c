/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0200811c();              /* extern */

s32 func_020080c8(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u16 *, 0x14) == 0) {
        return func_0200811c(M2C_FIELD(arg0, s32 *, 4), arg1, arg2, M2C_FIELD(arg0, s32 *, 0xC));
    }
    return M2C_FIELD(arg0, s32 *, 4) + ((((arg2 >> 3) << 6) * M2C_FIELD(arg0, s32 *, 0xC)) +
                                        ((arg1 & 7) + ((arg1 >> 3) << 6)) + ((u32) (arg2 << 0x1D) >> 0x1A));
}
