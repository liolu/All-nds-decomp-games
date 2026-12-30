#include "m2c.h"
#include "ov111_state.h"
extern WorldMapScriptActor *sWorldMapScript;
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
void WorldMap_Op13_SetActorPosXZ(void) {
    s32 i                            = WorldMap_ReadScriptU16(1);
    sWorldMapActors.units[i].x       = WorldMap_ReadScriptOperand(3) << 10;
    sWorldMapActors.units[i].z       = WorldMap_ReadScriptOperand(5) << 10;
    sWorldMapActors.units[i].targetX = sWorldMapActors.units[i].x;
    sWorldMapActors.units[i].targetZ = sWorldMapActors.units[i].z;
    *(u16 *) (((u8 *) sWorldMapScript) + 0x50c) += 7;
}
