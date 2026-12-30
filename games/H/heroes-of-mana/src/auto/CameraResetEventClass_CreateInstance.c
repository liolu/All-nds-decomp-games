#include "m2c.h"

s32 **MSL_OperatorNew(s32);
extern M2C_UNK gCameraResetEventVtable;

void CameraResetEventClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x14);
    if (obj != NULL) {
        *obj = &gCameraResetEventVtable;
    }
}
