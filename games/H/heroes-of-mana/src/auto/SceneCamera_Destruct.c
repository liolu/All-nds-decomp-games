#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneCamera_RestoreSceneState();
extern M2C_UNK gSceneCameraVtable;

void *SceneCamera_Destruct(SceneCamera *self) {
    self->unk_0 = &gSceneCameraVtable;
    if (self->unk_34 != 0) {
        SceneCamera_RestoreSceneState(self);
    }
    return self;
}
