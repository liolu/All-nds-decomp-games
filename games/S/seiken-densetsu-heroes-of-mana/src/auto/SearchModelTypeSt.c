/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SearchModelTypeStSub(s32, s32, s32);

void SearchModelTypeSt(void *category, void *modelNo) {

    SearchModelTypeStSub(category, modelNo, gBattle->modelTypes);
}
