#include "m2c.h"

extern M2C_UNK gCameraColorEventDataClass;

s32 *CameraColorEventData_GetStaticClassSlot(void) {
    return &gCameraColorEventDataClass;
}
