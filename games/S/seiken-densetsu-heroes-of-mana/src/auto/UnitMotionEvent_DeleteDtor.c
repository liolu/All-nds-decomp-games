#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gUnitMotionEventVtable;

void *UnitMotionEvent_DeleteDtor(UnitMotionEvent *self) {
    void **motion;

    self->unk_0 = &gUnitMotionEventVtable;
    motion      = ((void *) self->unk_3C);
    if (motion != NULL) {
        (*(void (**)(void *))(*(u8 **) motion + 4))(motion);
    }
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
