/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FadeInScreenByCount(s32, s32, s32);

void FadeInScreen(s32 screenMask) {
    FadeInScreenByCount(screenMask, 0x20, 0);
}
