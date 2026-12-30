/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ModelWorkReleaseOneSub(PlacedModelNode **, s32);

void ModelWorkReleaseOne(s32 modelId) {
    ModelWorkReleaseOneSub(&gBattle->modelList, modelId);
}
