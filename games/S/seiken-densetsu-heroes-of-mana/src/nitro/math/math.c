#include "m2c.h"

u8 MATH_CountPopulation(u32 x) {
    u32 count;
    u32 pairs;
    u32 bytes;
    u32 nibbles;

    pairs   = x - (0x55555555 & (x >> 1));
    nibbles = (pairs & 0x33333333) + (0x33333333 & (pairs >> 2));
    bytes   = (nibbles + (nibbles >> 4)) & 0x0F0F0F0F;
    count   = bytes + (bytes >> 8);
    return (u8) (count + (count >> 0x10));
}
