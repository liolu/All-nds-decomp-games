#include "m2c.h"
#include "ov115_state.h"

void Option_InitRandom(void) {
    sOptionRandom.value      = 0;
    sOptionRandom.multiplier = 0x5D588B65;
    sOptionRandom.increment  = 0x269EC3;
}
