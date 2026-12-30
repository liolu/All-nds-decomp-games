#include "m2c.h"
#include "ov112_state.h"

extern SallyRandom sSallyRandom;

void Sally_InitRandom(void) {
    sSallyRandom.seed       = 0;
    sSallyRandom.multiplier = 0x5D588B65;
    sSallyRandom.increment  = 0x269EC3;
}
