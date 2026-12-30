#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneEvent_NoopHook(void *);
extern M2C_UNK gCameraColorEventVtable;

void *CameraColorEvent_DeleteDtor(CameraColorEvent *self) {
    void **colorPlayer;

    self->unk_0 = &gCameraColorEventVtable;
    colorPlayer = ((void *) self->unk_1C);
    if (colorPlayer != NULL) {
        (*(void (**)(void *))(*(u8 **) colorPlayer + 4))(colorPlayer);
    }
    SceneEvent_NoopHook(self);
    MSL_OperatorDelete(self);
    return self;
}
