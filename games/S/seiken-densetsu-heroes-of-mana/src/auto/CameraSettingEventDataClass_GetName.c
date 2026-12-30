#include "m2c.h"

extern M2C_UNK sCameraSettingEventDataClassName;

s32 *CameraSettingEventDataClass_GetName(void) {
    return &sCameraSettingEventDataClassName;
}
