#include "m2c.h"
#include "ov112_state.h"

extern SallyRandom sSallyRandom;

void Sally_StepRandom(void) {
    sSallyRandom.seed = (sSallyRandom.multiplier * sSallyRandom.seed) + sSallyRandom.increment;
}
