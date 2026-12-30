#include "m2c.h"

s32 MATH_CountPopulation(s32);

s32 WmGetSharedDataAddress(void *dsInfo, s32 aidBitmap, s32 base, s32 aid) {
    return (M2C_FIELD(dsInfo, u16 *, 0x810) * MATH_CountPopulation(aidBitmap & ((1 << aid) - 1))) + base;
}
