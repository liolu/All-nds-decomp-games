#include "m2c.h"

void KeyingColorCurvePlayer_GetFrameCount(void *self) {
    (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 4)) + 0x1C))((*(void **) ((u8 *) self + 4)));
}
