#include "m2c.h"
#include "ov111_state.h"

s32 Stop_SoundEffect(s32, s32);
s32 WorldMap_ReadScriptOperand(s32);
extern WorldMapScriptActor *sWorldMapScript;

void WorldMap_Op51_StopSound(void) {
    s32 soundNo;

    soundNo = WorldMap_ReadScriptOperand(1);
    Stop_SoundEffect(soundNo, WorldMap_ReadScriptOperand(3));
    sWorldMapScript->posSigned = (u16) (sWorldMapScript->posSigned + 5);
}
