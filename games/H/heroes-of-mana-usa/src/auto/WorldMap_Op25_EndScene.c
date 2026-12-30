#include "m2c.h"
#include "ov111_state.h"

extern WorldMapWork sWorldMapWork;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op25_EndScene(void) {
    sWorldMapWork.finished      = 1;
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
