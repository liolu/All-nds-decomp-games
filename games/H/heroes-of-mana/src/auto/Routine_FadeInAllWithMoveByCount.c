/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FadeInScreenByCount(s32, s32, s32);

void Routine_FadeInAllWithMoveByCount(s32 stepCount) {
    FadeInScreenByCount(3, stepCount, 1);
}
