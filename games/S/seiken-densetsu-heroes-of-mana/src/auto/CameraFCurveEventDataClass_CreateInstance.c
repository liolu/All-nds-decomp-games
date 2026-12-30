#include "m2c.h"

s32 **MSL_OperatorNew(s32);
s32 SceneEventData_Construct();
extern M2C_UNK gCameraFCurveEventDataVtable;

s32 **CameraFCurveEventDataClass_CreateInstance(void) {
    s32 **obj;

    obj = MSL_OperatorNew(0x2C);
    if (obj != NULL) {
        SceneEventData_Construct();
        *obj = &gCameraFCurveEventDataVtable;
    }
    return obj;
}
