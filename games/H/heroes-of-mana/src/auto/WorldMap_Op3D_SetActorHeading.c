#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op3D_SetActorHeading(void) {
    s32 i = WorldMap_ReadScriptU16(1);
    WorldMapActor *p;
    sWorldMapActors.units[i].heading       = WorldMap_ReadScriptOperand(3);
    sWorldMapActors.units[i].targetHeading = WorldMap_ReadScriptOperand(3);
    sWorldMapActors.units[i].targetX       = sWorldMapActors.units[i].x;
    p                                      = &sWorldMapActors.units[i];
    p->targetZ                             = p->z;
    *(u16 *) ((u8 *) sWorldMapScript + 0x50c) += 5;
}
