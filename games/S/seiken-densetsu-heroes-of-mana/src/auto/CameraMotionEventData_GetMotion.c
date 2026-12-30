#include "m2c.h"
#include "ov004_class_state.h"

s32 CameraMotionEventData_GetMotion(CameraMotionEventData *self) {
    return self->motion;
}
