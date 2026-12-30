#include "game_state.h"
#include "m2c.h"
#include "ov111_state.h"

extern u8 gBgmVolumeTable[];
extern WorldMapScriptActor *sWorldMapScript;
s32 WorldMap_ReadScriptOperand(s32 a);
void Sound_SetBgmVolume(s32 a, s32 b);
void WorldMap_Op2E_SetBgmVolume(void) {
    s32 volume    = WorldMap_ReadScriptOperand(1);
    s32 maxVolume = gBgmVolumeTable[gGameData->save->bgmVolume];
    if (volume > maxVolume) {
        volume = maxVolume;
    }
    Sound_SetBgmVolume(volume, WorldMap_ReadScriptOperand(3));
    sWorldMapScript->posSigned += 5;
}
