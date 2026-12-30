#include "m2c.h"
#include "ov004_class_state.h"

s32 EnvelopeFCurveData_GetFrameCount(EnvelopeFCurveData *self) {
    return self->frameCount;
}
