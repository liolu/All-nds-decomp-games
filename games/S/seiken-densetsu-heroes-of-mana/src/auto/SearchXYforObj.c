/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SearchXYforObjSub(s32, s32, s32);

void SearchXYforObj(void *x, void *y) {

    SearchXYforObjSub(gBattle->drawOrder, x, y);
}
