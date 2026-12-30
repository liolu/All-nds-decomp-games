/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern u8 gBgmVolumeTable[];
void BGM_volume(s32, s32);

void Routine_BGMvolChange(s32 percent, s32 frames) {
    BGM_volume(gBgmVolumeTable[gGameData->save->bgmVolume] * percent / 100, frames);
}
