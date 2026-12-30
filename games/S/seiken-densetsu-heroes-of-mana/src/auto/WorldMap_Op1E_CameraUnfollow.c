#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ClearCameraFollow();
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op1E_CameraUnfollow(void) {
    WorldMap_ClearCameraFollow();
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 1);
}
