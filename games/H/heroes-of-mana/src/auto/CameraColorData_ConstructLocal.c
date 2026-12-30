#include "m2c.h"

s32 SceneEventData_Construct();
extern M2C_UNK gCameraColorEventDataVtable;

s32 **CameraColorData_ConstructLocal(s32 **self) {
    SceneEventData_Construct();
    *self = &gCameraColorEventDataVtable;
    return self;
}
