#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;
extern u8 data_ov111_020f0338[];
extern u8 data_ov111_020f0b58[];
void WorldMap_BuildSpline3D(void *);

void WorldMap_Op3E_CameraPathControl(void) {
    u8 t = (*(WorldMapScriptPtr *) &sWorldMapScript)
               .actor->code[((WorldMapScriptActor *) (*(WorldMapScriptPtr *) &sWorldMapScript).actor)->posSigned + 1];
    switch (t) {
        case 0:
            (*(WorldMapScriptPtr *) &sWorldMapScript).targetKeyCount = 0;
            sWorldMapCameraTargetPath.timeLo                         = 0;
            sWorldMapCameraTargetPath.timeHi                         = 0;
            (*(WorldMapScriptPtr *) &sWorldMapScript).posKeyCount    = 0;
            sWorldMapCameraPosPath.timeLo                            = 0;
            sWorldMapCameraPosPath.timeHi                            = 0;
            break;
        case 1:
            sWorldMapCameraTargetPath.pointCount = (*(WorldMapScriptPtr *) &sWorldMapScript).targetKeyCount;
            WorldMap_BuildSpline3D(data_ov111_020f0338);
            sWorldMapCameraTargetPath.unk_8D4 = 0;
            sWorldMapCameraPosPath.pointCount = (*(WorldMapScriptPtr *) &sWorldMapScript).posKeyCount;
            WorldMap_BuildSpline3D(data_ov111_020f0b58);
            sWorldMapCameraPosPath.unk_F4 = 0;
            break;
    }
    ((WorldMapScriptActor *) (*(WorldMapScriptPtr *) &sWorldMapScript).actor)->posSigned += 2;
}
