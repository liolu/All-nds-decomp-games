#include "m2c.h"

extern u16 sRandomSeed;

s32 WifiSetupRandom_Range(s32 min, s32 max) {
    s32 range = (max + 1) - min;
    s32 scaled;

    sRandomSeed = (sRandomSeed + 5) * 0x43;
    sRandomSeed += 0x1F;
    scaled = range * (u8) sRandomSeed;
    return min + (scaled >> 8);
}
