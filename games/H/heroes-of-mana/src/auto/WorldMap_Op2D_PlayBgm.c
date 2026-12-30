#include "game_state.h"
#include "m2c.h"
#include "ov111_state.h"

extern WorldMapScriptActor *sWorldMapScript;
extern s32 sWorldMapState;
extern u8 gBgmVolumeTable[];
s32 WorldMap_ReadScriptOperand(s32);
void Sound_SetBgmVolume(u8, s32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void WorldMap_Op2D_PlayBgm(void) {
    s32 r;
    if (sWorldMapScript->code[sWorldMapScript->posSigned + 1] == 0) {
        Sound_SetBgmVolume(0, WorldMap_ReadScriptOperand(2));
        sWorldMapScript->posSigned += 4;
        return;
    }
    r = WorldMap_ReadScriptOperand(2);
    if (r == -1) {
        r = sWorldMapState;
    }
    Sound_LoadSoundSet(r, 0);
    Sound_PlayBgm(r);
    Sound_SetBgmVolume(gBgmVolumeTable[gGameData->save->bgmVolume], WorldMap_ReadScriptOperand(4));
    sWorldMapScript->posSigned += 6;
}
