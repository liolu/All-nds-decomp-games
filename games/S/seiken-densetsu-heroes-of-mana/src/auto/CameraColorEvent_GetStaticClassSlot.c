#include "m2c.h"

extern M2C_UNK gCameraColorEventClass;

s32 *CameraColorEvent_GetStaticClassSlot(void) {
    return &gCameraColorEventClass;
}
