#include "m2c.h"
#include "ov113_state.h"

extern TitleRandom sTitleRandom;

void Title_StepRandom(void) {
    sTitleRandom.seed = (sTitleRandom.multiplier * sTitleRandom.seed) + sTitleRandom.increment;
}
