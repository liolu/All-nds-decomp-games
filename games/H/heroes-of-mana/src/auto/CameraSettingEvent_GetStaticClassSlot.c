#include "m2c.h"

extern M2C_UNK gCameraSettingEventClass;

s32 *CameraSettingEvent_GetStaticClassSlot(void) {
    return &gCameraSettingEventClass;
}
