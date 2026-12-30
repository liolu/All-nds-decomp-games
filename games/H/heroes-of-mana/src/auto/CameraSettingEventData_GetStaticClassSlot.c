#include "m2c.h"

extern M2C_UNK gCameraSettingEventDataClass;

s32 *CameraSettingEventData_GetStaticClassSlot(void) {
    return &gCameraSettingEventDataClass;
}
