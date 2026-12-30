#include "m2c.h"
#include "ov111_state.h"

void WorldMap_StepRandom(void) {
    sWorldMapRandom.value = (sWorldMapRandom.multiplier * sWorldMapRandom.value) + sWorldMapRandom.increment;
}
