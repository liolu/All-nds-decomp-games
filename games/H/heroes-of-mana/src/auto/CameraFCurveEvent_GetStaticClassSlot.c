#include "m2c.h"

extern M2C_UNK gCameraFCurveEventClass;

s32 *CameraFCurveEvent_GetStaticClassSlot(void) {
    return &gCameraFCurveEventClass;
}
