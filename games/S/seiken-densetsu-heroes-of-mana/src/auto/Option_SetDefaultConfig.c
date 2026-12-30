#include "m2c.h"
#include "ov115_state.h"
extern OptionConfig sOptionConfig;
void Option_SetDefaultConfig(void) {
    OptionConfig *p = &sOptionConfig;
    p->level0       = 2;
    p->level1       = 4;
    p->level2       = 4;
    p->unk_0_9      = 0;
    p->unk_0_10     = 0;
}
