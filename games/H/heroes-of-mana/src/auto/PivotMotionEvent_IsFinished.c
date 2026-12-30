#include "m2c.h"

s32 PivotMotionEvent_IsFinished(void *self) {
    s32 frame;

    frame = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x3C)) + 0xC))((*(void **) ((u8 *) self + 0x3C)));
    if (frame >= (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x3C)) + 8))((*(void **) ((u8 *) self + 0x3C)))) {
        return 1;
    }
    return 0;
}
