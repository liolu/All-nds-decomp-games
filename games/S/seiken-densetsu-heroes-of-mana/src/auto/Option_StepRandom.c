#include "m2c.h"
#include "ov115_state.h"

void Option_StepRandom(void) {
    sOptionRandom.value = (sOptionRandom.multiplier * sOptionRandom.value) + sOptionRandom.increment;
}
