#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op03_Skip3(void) {
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 3);
}
