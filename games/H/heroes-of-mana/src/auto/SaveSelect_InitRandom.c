#include "m2c.h"
#include "ov114_state.h"

extern SaveSelectRandom sSaveSelectRandom;

void SaveSelect_InitRandom(void) {
    sSaveSelectRandom.seed       = 0;
    sSaveSelectRandom.multiplier = 0x5D588B65;
    sSaveSelectRandom.increment  = 0x269EC3;
}
