#include "m2c.h"

s32 SceneEventData_NoopDtor();

s32 CameraFCurveEventData_Destruct(s32 self) {
    SceneEventData_NoopDtor();
    return self;
}
