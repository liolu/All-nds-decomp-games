#include "m2c.h"

extern s16 sRandomSeed;

void WifiSetupRandom_SetSeed(s16 seed) {
    sRandomSeed = seed;
}
