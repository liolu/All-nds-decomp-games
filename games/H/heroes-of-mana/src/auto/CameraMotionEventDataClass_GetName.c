#include "m2c.h"

extern M2C_UNK sCameraMotionEventDataClassName;

s32 *CameraMotionEventDataClass_GetName(void) {
    return &sCameraMotionEventDataClassName;
}
