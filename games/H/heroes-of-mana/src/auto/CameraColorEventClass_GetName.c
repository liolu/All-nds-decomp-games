#include "m2c.h"

extern M2C_UNK sCameraColorEventClassName;

s32 *CameraColorEventClass_GetName(void) {
    return &sCameraColorEventClassName;
}
