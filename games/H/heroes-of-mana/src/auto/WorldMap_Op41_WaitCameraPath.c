#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op41_WaitCameraPath(void) {
    if ((sWorldMapCameraTargetPath.active == 0) && (sWorldMapCameraPosPath.active == 0)) {
        sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 1);
        return;
    }
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
