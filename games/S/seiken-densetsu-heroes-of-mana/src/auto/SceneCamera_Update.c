#include "m2c.h"
#include "ov004_class_state.h"

s32 SceneCamera_ComputeVectors();
s32 SceneCamera_ApplyToScene(void *);

void SceneCamera_Update(SceneCamera *self) {
    SceneCamera_ComputeVectors();
    if (self->unk_34 == 0) {
        return;
    }
    SceneCamera_ApplyToScene(self);
}
