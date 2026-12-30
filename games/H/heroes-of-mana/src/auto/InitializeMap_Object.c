/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 ReleaseMap_ObjectAll(s32);

void InitializeMap_Object(void) {
    ReleaseMap_ObjectAll(gBattle->mapObjects);
    gBattle->mapObjects = 0;
}
