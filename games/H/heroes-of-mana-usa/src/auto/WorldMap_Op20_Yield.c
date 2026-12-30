#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op20_Yield(void) {
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
