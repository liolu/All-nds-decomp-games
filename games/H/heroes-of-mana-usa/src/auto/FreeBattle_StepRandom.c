#include "m2c.h"

/* LCG state */
typedef struct Random {
    s32 value;
    s32 multiplier;
    s32 increment;
} Random;

extern Random data_ov120_020f5120;

void FreeBattle_StepRandom(void) {
    data_ov120_020f5120.value = data_ov120_020f5120.multiplier * data_ov120_020f5120.value + data_ov120_020f5120.increment;
}
