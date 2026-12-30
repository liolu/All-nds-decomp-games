#include "m2c.h"
#include "ov111_state.h"

s32 Sound_PlaySe();
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op30_PlaySound(void) {
    WorldMap_ReadScriptOperand(1);
    Sound_PlaySe();
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 3);
}
