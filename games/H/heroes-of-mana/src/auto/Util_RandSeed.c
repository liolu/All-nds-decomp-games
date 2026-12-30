#include "m2c.h"

extern s32 sGsRandSeed;

void Util_RandSeed(s32 seed) {
    s32 value;

    if (seed != 0) {
        value = seed & ~0x80000000;
    } else {
        value = 1;
    }
    sGsRandSeed = value;
}
