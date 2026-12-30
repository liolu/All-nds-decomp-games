#include "m2c.h"
#include "ov004_class_state.h"

s32 CameraColorEventData_GetColorCurve(CameraColorEventData *self) {
    return self->colorCurve;
}
