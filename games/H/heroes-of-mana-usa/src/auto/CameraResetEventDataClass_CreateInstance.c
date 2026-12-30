#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gCameraResetEventDataVtable;

s32 **CameraResetEventDataClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x10);
    if (obj != NULL) {
        SceneEventData_Construct();
        *obj = &gCameraResetEventDataVtable;
    }
    return obj;
}
