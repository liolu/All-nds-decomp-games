#include "m2c.h"

/* LCG state */
typedef struct Random {
    s32 value;
    s32 multiplier;
    s32 increment;
} Random;

extern Random data_ov117_020f3dc0;

void Memo_StepRandom(void) {
    data_ov117_020f3dc0.value = data_ov117_020f3dc0.multiplier * data_ov117_020f3dc0.value + data_ov117_020f3dc0.increment;
}
