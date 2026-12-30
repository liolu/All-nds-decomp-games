#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_WriteScriptVar(s32, s32);
s32 WorldMap_ReadScriptU16(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op08_SetVarFalse(void) {
    WorldMap_WriteScriptVar(WorldMap_ReadScriptU16(1), 0);
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 3);
}
