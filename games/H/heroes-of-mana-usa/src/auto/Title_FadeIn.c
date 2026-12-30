#include "m2c.h"

s32 Title_FadeInEx(s32, s32, s32);

void Title_FadeIn(s32 startBrightness, s32 screenMask) {
    Title_FadeInEx(startBrightness, screenMask, 1);
}
