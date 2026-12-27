#include "m2c.h"

s32 func_0205a1d0(s32 arg0, s32 arg1) {
    if (((u32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x6C84) << 9) >> 0x1D) == 3) {
        return 1;
    }
    return 0;
}
