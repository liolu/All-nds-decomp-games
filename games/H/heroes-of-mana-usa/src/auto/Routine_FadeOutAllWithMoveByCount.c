/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FadeOutScreenByCount(s32, s32, s32);

void Routine_FadeOutAllWithMoveByCount(s32 stepCount) {
    FadeOutScreenByCount(3, stepCount, 1);
}
