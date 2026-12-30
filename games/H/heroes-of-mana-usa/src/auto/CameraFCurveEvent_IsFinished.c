#include "m2c.h"
#include "ov004_class_state.h"

s32 CameraFCurveEvent_IsFinished(CameraFCurveEvent *self) {
    if ((s32) self->unk_34 >= M2C_FIELD(((void *) self->unk_14), s32 *, 0x10)) {
        return 1;
    }
    return 0;
}
