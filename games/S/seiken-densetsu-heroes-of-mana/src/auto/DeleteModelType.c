/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteModelTypeSub(void *, void *, ModelType **);

void DeleteModelType(void *category, void *modelNo) {
    DeleteModelTypeSub(category, modelNo, &gBattle->modelTypes);
}
