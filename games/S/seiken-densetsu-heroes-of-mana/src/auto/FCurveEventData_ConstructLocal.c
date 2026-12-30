#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gCameraFCurveEventDataVtable;

s32 **FCurveEventData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gCameraFCurveEventDataVtable;
    return self;
}
