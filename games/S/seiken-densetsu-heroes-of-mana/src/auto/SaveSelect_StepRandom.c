#include "m2c.h"
#include "ov114_state.h"

extern SaveSelectRandom sSaveSelectRandom;

void SaveSelect_StepRandom(void) {
    sSaveSelectRandom.seed = (sSaveSelectRandom.multiplier * sSaveSelectRandom.seed) + sSaveSelectRandom.increment;
}
