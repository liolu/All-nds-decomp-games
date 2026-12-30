#include "m2c.h"

extern M2C_UNK gCameraFCurveEventDataClass;

s32 *CameraFCurveEventData_GetStaticClassSlot(void) {
    return &gCameraFCurveEventDataClass;
}
