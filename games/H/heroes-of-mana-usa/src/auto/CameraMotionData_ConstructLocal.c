#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gCameraMotionEventDataVtable;

s32 **CameraMotionData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gCameraMotionEventDataVtable;
    return self;
}
