#include "m2c.h"
#include "ov004_class_state.h"

s32 EventBootData_GetTargetEvent(EventBootData *self) {
    return self->targetEvent;
}
