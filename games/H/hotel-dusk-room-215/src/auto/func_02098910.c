#include "m2c.h"

s32 func_02098910(s32 arg0, s32 arg1) {
    s32 idx;
    s32 bits;
    u8 bit;

    idx  = arg1 + ((u32) (arg1 >> 2) >> 0x1D);
    bits = M2C_FIELD((arg0 + (idx >> 3)), u8 *, 0x13CC);
    bit  = (bits >> (arg1 % 8)) & 1;
    return bit != 0;
}
