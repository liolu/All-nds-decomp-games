/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FadeInScreenByCount(s32, s32, s32);

void Routine_FadeInAllByCount(s32 stepCount) {
    FadeInScreenByCount(3, stepCount, 0);
}
