#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_WriteScriptVar(s32, s32);
s32 WorldMap_ReadScriptU16(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op07_SetVarTrue(void) {
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), 1);
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 3);
}
