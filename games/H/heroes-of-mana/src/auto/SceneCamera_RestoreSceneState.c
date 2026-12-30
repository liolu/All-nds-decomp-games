#include "game_state.h"
#include "m2c.h"
#include "ov004_class_state.h"

void SceneCamera_RestoreSceneState(SceneCamera *self) {
    gBattle->cameraYaw      = self->unk_1C;
    gBattle->yawTarget      = self->unk_1C;
    gBattle->yawFrames      = 1;
    gBattle->cameraPitch    = self->unk_24;
    gBattle->pitchTarget    = self->unk_24;
    gBattle->pitchFrames    = 1;
    gBattle->cameraDistance = self->unk_2C;
    gBattle->distanceTarget = self->unk_2C;
    gBattle->distanceFrames = 1;
}
