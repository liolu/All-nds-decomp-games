#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op16_SetActorZ(void) {
    s32 index = WorldMap_ReadScriptU16(1);

    sWorldMapActors.units[index].z       = WorldMap_ReadScriptOperand(3) << 10;
    sWorldMapActors.units[index].targetZ = sWorldMapActors.units[index].z;
    sWorldMapScript->posSigned += 5;
}
