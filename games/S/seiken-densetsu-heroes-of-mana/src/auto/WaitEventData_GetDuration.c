#include "m2c.h"
#include "ov004_class_state.h"

s32 WaitEventData_GetDuration(WaitEventData *self) {
    return self->duration;
}
