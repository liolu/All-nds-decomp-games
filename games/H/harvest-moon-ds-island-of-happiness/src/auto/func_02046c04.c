#include "m2c.h"

s32 func_02046c04(s32 arg0, s32 arg1) {
    return (s32) (M2C_FIELD(((arg1 * 0xC) + arg0), s32 *, 0x9B30) << 0xF) >> 0x1A;
}
