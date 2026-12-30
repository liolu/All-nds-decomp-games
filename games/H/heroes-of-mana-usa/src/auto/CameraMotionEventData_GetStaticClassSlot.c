#include "m2c.h"

extern M2C_UNK gCameraMotionEventDataClass;

s32 *CameraMotionEventData_GetStaticClassSlot(void) {
    return &gCameraMotionEventDataClass;
}
