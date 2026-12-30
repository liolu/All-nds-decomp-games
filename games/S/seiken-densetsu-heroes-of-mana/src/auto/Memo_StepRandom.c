#include "m2c.h"

/* LCG state */
typedef struct Random {
    s32 value;
    s32 multiplier;
    s32 increment;
} Random;

extern Random data_ov117_020eee9c;

void Memo_StepRandom(void) {
    data_ov117_020eee9c.value = data_ov117_020eee9c.multiplier * data_ov117_020eee9c.value + data_ov117_020eee9c.increment;
}
