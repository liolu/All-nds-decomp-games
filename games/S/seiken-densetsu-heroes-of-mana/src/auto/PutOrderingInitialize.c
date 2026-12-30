/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 PutOrderingDelete(s32);

void PutOrderingInitialize(void) {
    PutOrderingDelete(gBattle->drawOrder);
    gBattle->drawOrder = 0;
}
