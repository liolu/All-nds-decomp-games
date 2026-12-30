#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(s32);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gCameraMotionEventVtable;

void *CameraMotionEvent_Destruct(CameraMotionEvent *self) {
    self->unk_0 = &gCameraMotionEventVtable;
    MSL_OperatorDelete(((s32) self->unk_24));
    SceneEvent_NoopHook(self);
    return self;
}
