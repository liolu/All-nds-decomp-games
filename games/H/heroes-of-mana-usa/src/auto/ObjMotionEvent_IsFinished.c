#include "m2c.h"

s32 ObjMotionEvent_IsFinished(void *self) {
    s32 frame;

    frame = (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x48)) + 0xC))((*(void **) ((u8 *) self + 0x48)));
    if (frame >= (*(s32(**)(void *))(*(u8 **) (*(void **) ((u8 *) self + 0x48)) + 8))((*(void **) ((u8 *) self + 0x48)))) {
        return 1;
    }
    return 0;
}
