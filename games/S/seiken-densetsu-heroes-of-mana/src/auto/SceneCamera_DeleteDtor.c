#include "m2c.h"
#include "ov004_class_state.h"

s32 MSL_OperatorDelete(void *);
s32 SceneCamera_RestoreSceneState();
extern M2C_UNK gSceneCameraVtable;

void *SceneCamera_DeleteDtor(SceneCamera *self) {
    self->unk_0 = &gSceneCameraVtable;
    if (self->unk_34 != 0) {
        SceneCamera_RestoreSceneState(self);
    }
    MSL_OperatorDelete(self);
    return self;
}
