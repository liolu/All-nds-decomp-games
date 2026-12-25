#include "m2c.h"

s32 func_020986dc(s32 arg0, s32 arg1) {
    s32 bits;
    u8 bit;

    bits = M2C_FIELD((arg0 + ((u32) arg1 >> 3)), u8 *, 0x87B);
    bit  = (bits >> (arg1 % 8)) & 1;
    return bit != 0;
}
