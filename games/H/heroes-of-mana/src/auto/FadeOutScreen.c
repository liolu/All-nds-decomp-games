/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FadeOutScreenByCount(s32, s32, s32);

void FadeOutScreen(s32 screenMask) {
    FadeOutScreenByCount(screenMask, 0x20, 0);
}
