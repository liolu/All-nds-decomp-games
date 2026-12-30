#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op15_SetActorY(void) {
    s32 index = WorldMap_ReadScriptU16(1);

    sWorldMapActors.units[index].y       = WorldMap_ReadScriptOperand(3) << 10;
    sWorldMapActors.units[index].targetY = sWorldMapActors.units[index].y;
    sWorldMapScript->posSigned += 5;
}
