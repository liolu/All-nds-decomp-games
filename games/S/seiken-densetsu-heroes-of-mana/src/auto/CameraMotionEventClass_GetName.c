#include "m2c.h"

extern M2C_UNK sCameraMotionEventClassName;

s32 *CameraMotionEventClass_GetName(void) {
    return &sCameraMotionEventClassName;
}
