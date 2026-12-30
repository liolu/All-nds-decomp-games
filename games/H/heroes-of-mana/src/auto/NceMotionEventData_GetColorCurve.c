#include "m2c.h"
#include "ov004_class_state.h"

s32 NceMotionEventData_GetColorCurve(NceMotionEventData *self) {
    return self->colorCurve;
}
