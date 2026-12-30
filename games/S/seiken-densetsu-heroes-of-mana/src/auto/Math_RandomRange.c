#include "m2c.h"

extern u16 gMathRandomSeed;

s32 Math_RandomRange(s32 minValue, s32 maxValue) {
    s32 delta;

    gMathRandomSeed = (gMathRandomSeed + 5) * 0x43;
    gMathRandomSeed += 0x1F;
    delta = (maxValue + 1) - minValue;
    return minValue + ((delta * (u8) gMathRandomSeed) >> 8);
}
