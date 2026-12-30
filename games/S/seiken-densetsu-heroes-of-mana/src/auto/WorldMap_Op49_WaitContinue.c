#include "m2c.h"
#include "ov111_state.h"

extern WorldMapWork sWorldMapWork;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op49_WaitContinue(void) {
    if (sWorldMapWork.waitContinue != 0) {
        sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 1);
    }
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
