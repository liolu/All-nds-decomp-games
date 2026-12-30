#include "m2c.h"

extern M2C_UNK gCameraResetEventDataClass;

s32 *CameraResetEventData_GetStaticClassSlot(void) {
    return &gCameraResetEventDataClass;
}
