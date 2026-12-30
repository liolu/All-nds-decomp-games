/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 putAllMap_ObjectSub(s32);

void putAllMap_Object(void) {
    putAllMap_ObjectSub(gBattle->mapObjects);
}
