#include "m2c.h"
#include "ov119_state.h"

void Event_InitRandom(void) {
    sEventRandom.value      = 0;
    sEventRandom.multiplier = 0x5D588B65;
    sEventRandom.increment  = 0x269EC3;
}
