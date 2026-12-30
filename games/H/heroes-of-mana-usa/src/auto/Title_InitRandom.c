#include "m2c.h"
#include "ov113_state.h"

extern TitleRandom sTitleRandom;

void Title_InitRandom(void) {
    sTitleRandom.seed       = 0;
    sTitleRandom.multiplier = 0x5D588B65;
    sTitleRandom.increment  = 0x269EC3;
}
