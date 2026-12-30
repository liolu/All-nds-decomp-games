/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CountingMapObj(u32, s32);

void CountTrentFind(void) {
    CountingMapObj(gBattle->myNation, 6);
}
