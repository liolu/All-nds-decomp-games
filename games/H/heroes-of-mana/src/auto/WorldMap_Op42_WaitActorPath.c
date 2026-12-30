#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32);
extern M2C_UNK sWorldMapPaths;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op42_WaitActorPath(void) {
    if (GET_BITS(M2C_FIELD(((WorldMap_ReadScriptOperand(1) * 0x820) + (s32) &sWorldMapPaths), s32 *, 0x80C), 0, 1) == 0) {
        sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 3);
        return;
    }
    sWorldMapScript->stateFlags = (u16) ((sWorldMapScript->stateFlags & ~1) | 1);
}
