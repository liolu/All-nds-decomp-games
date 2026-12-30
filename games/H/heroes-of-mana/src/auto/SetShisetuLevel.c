/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 SetShisetuLevelByKuniNo(s32, s32, u32);

void SetShisetuLevel(void *shisetuNo, void *level) {

    SetShisetuLevelByKuniNo(shisetuNo, level, gBattle->myNation);
}
