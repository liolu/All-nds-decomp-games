#include "m2c.h"

s32 func_02046d2c(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x9B34) << 0x1A) >> 0x1A;
}
