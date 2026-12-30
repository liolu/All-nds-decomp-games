#include "m2c.h"
#include "ov118_state.h"

extern StoryRandom sStoryRandom;

void Story_StepRandom(void) {
    sStoryRandom.value = (sStoryRandom.multiplier * sStoryRandom.value) + sStoryRandom.increment;
}
