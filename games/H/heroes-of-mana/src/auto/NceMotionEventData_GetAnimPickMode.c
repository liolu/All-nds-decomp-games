#include "m2c.h"
#include "ov004_class_state.h"

u8 NceMotionEventData_GetAnimPickMode(NceMotionEventData *self) {
    return self->animPickMode;
}
