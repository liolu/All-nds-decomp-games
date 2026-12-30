#include "m2c.h"
#include "ov111_state.h"

void WorldMap_InitRandom(void) {
    sWorldMapRandom.value      = 0;
    sWorldMapRandom.multiplier = 0x5D588B65;
    sWorldMapRandom.increment  = 0x269EC3;
}
