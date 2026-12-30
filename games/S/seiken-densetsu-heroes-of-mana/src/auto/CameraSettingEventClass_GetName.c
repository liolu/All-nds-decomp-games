#include "m2c.h"

extern M2C_UNK sCameraSettingEventClassName;

s32 *CameraSettingEventClass_GetName(void) {
    return &sCameraSettingEventClassName;
}
