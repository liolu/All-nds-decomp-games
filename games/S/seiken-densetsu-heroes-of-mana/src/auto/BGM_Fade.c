/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void VBlankIntrWaitInGame(void);
void Sound_SetBgmVolume(u8, s32);
extern u8 gBgmVolumeTable[];

void BGM_Fade(s32 fadeOut) {
    s32 frames = 0x1E;
    if (fadeOut != 0) {
        Sound_SetBgmVolume(0, frames);
        frames--;
        do {
            VBlankIntrWaitInGame();
        } while (frames-- != 0);
    } else {
        Sound_SetBgmVolume(gBgmVolumeTable[gGameData->save->bgmVolume], frames);
    }
}
