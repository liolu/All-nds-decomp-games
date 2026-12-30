#include "m2c.h"

extern M2C_UNK sCameraFCurveEventClassName;

s32 *CameraFCurveEventClass_GetName(void) {
    return &sCameraFCurveEventClassName;
}
