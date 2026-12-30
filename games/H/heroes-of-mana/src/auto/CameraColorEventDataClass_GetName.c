#include "m2c.h"

extern M2C_UNK sCameraColorEventDataClassName;

s32 *CameraColorEventDataClass_GetName(void) {
    return &sCameraColorEventDataClassName;
}
