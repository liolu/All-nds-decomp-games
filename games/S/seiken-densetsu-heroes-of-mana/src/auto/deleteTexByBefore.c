/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteTexByBeforeSub(s32);

void deleteTexByBefore(void) {
    deleteTexByBeforeSub(gBattle->texDeleteList);
    gBattle->texDeleteList = 0;
}
