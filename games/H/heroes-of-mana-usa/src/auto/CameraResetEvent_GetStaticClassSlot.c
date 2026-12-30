#include "m2c.h"

extern M2C_UNK gCameraResetEventClass;

s32 *CameraResetEvent_GetStaticClassSlot(void) {
    return &gCameraResetEventClass;
}
