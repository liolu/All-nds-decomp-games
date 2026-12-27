#include "m2c.h"

s32 func_02046b1c(s32 arg0, s32 arg1) {
    if (((s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x9B30) << 0x17) >> 0x1E) == 1) {
        return 1;
    }
    return 0;
}
