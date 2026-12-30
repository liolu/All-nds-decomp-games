#include "m2c.h"
#include "ov119_state.h"

void Event_StepRandom(void) {
    sEventRandom.value = (sEventRandom.multiplier * sEventRandom.value) + sEventRandom.increment;
}
