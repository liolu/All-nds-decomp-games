/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Sound_SetBgmVolume(u8, s32);
s32 Sound_SetSeVolume(u8, s32);
s32 NNS_SndSetMonoFlag(s32);
extern u8 gBgmVolumeTable[];
extern u8 data_ov000_02050720[];

void ReflectSystemConfig(void) {
    Sound_SetBgmVolume(gBgmVolumeTable[gGameData->save->bgmVolume], 0xA);
    Sound_SetSeVolume(data_ov000_02050720[gGameData->save->seVolume], 0xA);
    if (gGameData->save->soundMode & 2) {
        NNS_SndSetMonoFlag(1);
    } else {
        NNS_SndSetMonoFlag(0);
    }
}
