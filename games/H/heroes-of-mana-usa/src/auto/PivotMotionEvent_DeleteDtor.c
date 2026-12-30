#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gPivotMotionEventVtable;

void *PivotMotionEvent_DeleteDtor(PivotMotionEvent *self) {
    void **motion;

    self->unk_0 = &gPivotMotionEventVtable;
    motion      = ((void *) self->unk_3C);
    if (motion != NULL) {
        (*(void (**)(void *))(*(u8 **) motion + 4))(motion);
    }
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
