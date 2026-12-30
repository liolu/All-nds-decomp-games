#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gCameraMotionEventDataVtable;

s32 **CameraMotionEventDataClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x14);
    if (obj != NULL) {
        SceneEventData_Construct();
        *obj = &gCameraMotionEventDataVtable;
    }
    return obj;
}
