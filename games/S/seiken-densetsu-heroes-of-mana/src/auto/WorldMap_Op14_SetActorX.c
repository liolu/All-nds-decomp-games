#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);

void WorldMap_Op14_SetActorX(void) {
    s32 index = WorldMap_ReadScriptU16(1);

    sWorldMapActors.units[index].x       = WorldMap_ReadScriptOperand(3) << 10;
    sWorldMapActors.units[index].targetX = sWorldMapActors.units[index].x;
    sWorldMapScript->posSigned += 5;
}
