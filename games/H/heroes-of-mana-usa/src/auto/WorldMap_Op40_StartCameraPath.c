#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op40_StartCameraPath(void) {
    sWorldMapCameraTargetPath.actorIndex = 0;
    sWorldMapCameraTargetPath.duration   = WorldMap_ReadScriptOperand(1);
    sWorldMapCameraTargetPath.pathFlags  = (sWorldMapCameraTargetPath.pathFlags & ~1) | 3;
    sWorldMapCameraPosPath.actorIndex    = 0;
    sWorldMapCameraPosPath.duration      = WorldMap_ReadScriptOperand(1);
    sWorldMapCameraPosPath.pathFlags     = (sWorldMapCameraPosPath.pathFlags & ~1) | 3;
    sWorldMapScript->posSigned           = (u16) (sWorldMapScript->posSigned + 3);
}
