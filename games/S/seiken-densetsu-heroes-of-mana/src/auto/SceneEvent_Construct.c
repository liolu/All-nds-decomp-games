#include "m2c.h"
#include "ov004_class_state.h"

extern M2C_UNK gSceneEventVtable;

void SceneEvent_Construct(SceneEvent *self, s32 data, s32 scene, s8 flag, s32 eventArg) {
    self->unk_0 = &gSceneEventVtable;
    self->type  = data;
    self->id    = scene;
    self->flag  = flag;
    self->arg   = eventArg;
}
