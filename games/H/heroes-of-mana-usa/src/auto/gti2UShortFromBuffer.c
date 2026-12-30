#include "m2c.h"

s32 gti2UShortFromBuffer(u8 *buffer, s32 offset) {
    u32 i;
    u32 hi;
    u32 lo;
    u16 mid;

    i   = offset + 1;
    hi  = buffer[offset];
    lo  = buffer[i];
    mid = (u16) ((hi << 8) & 0xFF00);
    return (s32) (mid | lo);
}
