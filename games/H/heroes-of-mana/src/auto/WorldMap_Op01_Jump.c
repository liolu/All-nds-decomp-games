#include "m2c.h"
#include "ov111_state.h"

s16 WorldMap_ReadScriptU16(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op01_Jump(void) {
    sWorldMapScript->posSigned_s16 = WorldMap_ReadScriptU16(1);
}
