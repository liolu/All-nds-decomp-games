#include "m2c.h"
#include "ov004_class_state.h"

s32 WaitEventData_GetDuration(s32);

s32 WaitEvent_IsFinished(WaitEvent *self) {
    if ((s32) self->unk_18 >= WaitEventData_GetDuration(self->unk_14)) {
        return 1;
    }
    return 0;
}
