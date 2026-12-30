#include "m2c.h"
#include "ov118_state.h"

extern StoryRandom sStoryRandom;

void Story_InitRandom(void) {
    sStoryRandom.value      = 0;
    sStoryRandom.multiplier = 0x5D588B65;
    sStoryRandom.increment  = 0x269EC3;
}
