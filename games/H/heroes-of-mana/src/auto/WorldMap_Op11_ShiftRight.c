#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_WriteScriptVar(s32, s32);
s32 WorldMap_ReadScriptU16(s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op11_ShiftRight(void) {
    s32 value;
    s32 varId;

    varId = WorldMap_ReadScriptU16(1);
    value = WorldMap_ReadScriptOperand(1);
    WorldMap_WriteScriptVar(varId, value >> WorldMap_ReadScriptOperand(3));
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 5);
}
