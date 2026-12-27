#include "m2c.h"

s32 func_0208bb84(); /* extern */

s32 func_020a6454(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, u8 *, 0x70) == 0) {
        return 0;
    }
    return func_0208bb84((s32) M2C_FIELD(arg0, s32 *, 0x10) >> 0xC, (s32) M2C_FIELD(arg0, s32 *, 0x14) >> 0xC,
                         M2C_FIELD(arg0, u8 *, 0x60), M2C_FIELD(arg0, u8 *, 0x61), arg1, arg2, 1, 1);
}
