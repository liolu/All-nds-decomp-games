#include "m2c.h"

s32 CameraMotionEvent_IsFinished(void *self) {
    s32 frame;

    frame = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x24)) + 0x10))((*(void **) ((u8 *) self + 0x24)));
    if (frame >= (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x24)) + 0xC))((*(void **) ((u8 *) self + 0x24)))) {
        return 1;
    }
    return 0;
}
