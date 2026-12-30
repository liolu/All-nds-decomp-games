#include "m2c.h"

s32 MSL_OperatorDelete(s32);
s32 SceneEventData_NoopDtor();

s32 CameraSettingEventData_DeleteDtor(s32 self) {
    SceneEventData_NoopDtor();
    MSL_OperatorDelete(self);
    return self;
}
