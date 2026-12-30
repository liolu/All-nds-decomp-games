#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gCameraMotionEventVtable;

void *CameraMotionEvent_DeleteDtor(CameraMotionEvent *self) {
    self->unk_0 = &gCameraMotionEventVtable;
    MSL_OperatorDelete(((void *) self->unk_24));
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
