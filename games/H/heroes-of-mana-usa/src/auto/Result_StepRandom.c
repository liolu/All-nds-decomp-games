#include "m2c.h"

/* LCG state */
typedef struct Random {
    s32 value;
    s32 multiplier;
    s32 increment;
} Random;

extern Random data_ov116_020e7b3c;

void Result_StepRandom(void) {
    data_ov116_020e7b3c.value = data_ov116_020e7b3c.multiplier * data_ov116_020e7b3c.value + data_ov116_020e7b3c.increment;
}
