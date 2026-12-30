#include "m2c.h"

extern M2C_UNK sCameraResetEventClassName;

s32 *CameraResetEventClass_GetName(void) {
    return &sCameraResetEventClassName;
}
