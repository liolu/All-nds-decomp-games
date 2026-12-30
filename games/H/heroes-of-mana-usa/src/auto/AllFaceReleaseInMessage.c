/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 FaceReleaseInMessage(s32, s32);

void AllFaceReleaseInMessage(s32 unused) {
    s32 screen;
    s32 side;

    for (screen = 0; screen < 2; screen++) {
        for (side = 0; side < 2; side++) {
            FaceReleaseInMessage(side, screen);
        }
    }
}
