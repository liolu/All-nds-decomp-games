#include "m2c.h"

s32 Title_CopySubOam(s32, s32);
s32 Title_ClearOamBuffer();
s32 Title_IntroStateMachine();

void Title_UpdateSubScreenSecond(void) {
    Title_ClearOamBuffer();
    Title_IntroStateMachine();
    Title_CopySubOam(0, 0x400);
}
