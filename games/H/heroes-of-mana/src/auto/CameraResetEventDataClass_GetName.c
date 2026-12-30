#include "m2c.h"

extern M2C_UNK sCameraResetEventDataClassName;

s32 *CameraResetEventDataClass_GetName(void) {
    return &sCameraResetEventDataClassName;
}
