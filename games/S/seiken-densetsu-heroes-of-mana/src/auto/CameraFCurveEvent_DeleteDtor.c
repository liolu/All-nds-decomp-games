#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gCameraFCurveEventVtable;

void *CameraFCurveEvent_DeleteDtor(CameraFCurveEvent *self) {
    void **distancePlayer;
    void **pitchPlayer;
    void **yawPlayer;

    self->unk_0    = &gCameraFCurveEventVtable;
    distancePlayer = ((void *) self->unk_30);
    if (distancePlayer != NULL) {
        (*(void (**)(void *))(*(u8 **) distancePlayer + 4))(distancePlayer);
    }
    pitchPlayer = ((void *) self->unk_2C);
    if (pitchPlayer != NULL) {
        (*(void (**)(void *))(*(u8 **) pitchPlayer + 4))(pitchPlayer);
    }
    yawPlayer = ((void *) self->unk_28);
    if (yawPlayer != NULL) {
        (*(void (**)(void *))(*(u8 **) yawPlayer + 4))(yawPlayer);
    }
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
