#include "m2c.h"

/* LCG state */
typedef struct Random {
    s32 value;
    s32 multiplier;
    s32 increment;
} Random;

extern Random data_ov120_020f00a0;

void FreeBattle_StepRandom(void) {
    data_ov120_020f00a0.value = data_ov120_020f00a0.multiplier * data_ov120_020f00a0.value + data_ov120_020f00a0.increment;
}
