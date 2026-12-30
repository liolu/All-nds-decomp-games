#include "m2c.h"
#include "ov111_state.h"

s32 WorldMap_ReadScriptOperand(s32);
extern s32 sWorldMapTextOffsetX;
extern s32 sWorldMapTextOffsetY;
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op28_SetTextOffset(void) {
    sWorldMapTextOffsetX       = WorldMap_ReadScriptOperand(1);
    sWorldMapTextOffsetY       = WorldMap_ReadScriptOperand(3);
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 5);
}
