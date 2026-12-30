#include "m2c.h"

extern M2C_UNK gCameraMotionEventClass;

s32 *CameraMotionEvent_GetStaticClassSlot(void) {
    return &gCameraMotionEventClass;
}
