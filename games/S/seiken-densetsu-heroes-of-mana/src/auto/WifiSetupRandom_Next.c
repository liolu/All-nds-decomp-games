#include "m2c.h"

extern u16 sRandomSeed;

u16 WifiSetupRandom_Next(void) {
    sRandomSeed = (sRandomSeed + 8) * 0x47;
    sRandomSeed += 0x25;
    return sRandomSeed;
}
