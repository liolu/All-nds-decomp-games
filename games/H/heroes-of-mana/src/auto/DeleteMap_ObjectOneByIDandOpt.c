/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteMap_ObjectOneByIDandOptSub(KageObj **, void *, void *);

void DeleteMap_ObjectOneByIDandOpt(void *id, void *option) {
    DeleteMap_ObjectOneByIDandOptSub(&gBattle->mapObjects, id, option);
}
