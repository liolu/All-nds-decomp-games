#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_LoadModelAnimFile(s32, void *);
s32 WorldMap_LoadModelFile(s32, void *);
s32 WorldMap_ReadScriptOperand(s32);
extern M2C_UNK sWorldMapModels;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op19_LoadModel(void) {
    s32 offset;
    s32 slotNo;
    s32 animNo;

    slotNo = WorldMap_ReadScriptOperand(1);
    animNo = WorldMap_ReadScriptOperand(5);
    offset = slotNo * 0x50;
    WorldMap_LoadModelFile(WorldMap_ReadScriptOperand(3), (u8 *) &sWorldMapModels + offset);
    if (animNo != -1) {
        WorldMap_LoadModelAnimFile(animNo, (u8 *) &sWorldMapModels + offset);
    }
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 7);
}
