#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gCameraResetEventDataVtable;

s32 **CameraResetData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gCameraResetEventDataVtable;
    return self;
}
