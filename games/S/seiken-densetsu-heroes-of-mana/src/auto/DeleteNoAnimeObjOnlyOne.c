/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteNoAnimeObjOnlyOneSub(StaticSprite **, s32);

void DeleteNoAnimeObjOnlyOne(s32 sprite) {
    DeleteNoAnimeObjOnlyOneSub(&gBattle->staticSprites, sprite);
}
