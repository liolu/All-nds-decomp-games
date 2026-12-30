#include "m2c.h"
#include "system_state.h"

s32 NNS_SndPlayerMoveVolume(void *, s32, s32);

void Sound_SetBgmVolume(s32 volume, s32 frames) {
    if (gSoundWork == NULL) {
        return;
    }
    if (GET_BITS(gSoundWork->flags, 16, 1) != 0) {
        NNS_SndPlayerMoveVolume(gSoundWork, volume, frames);
    }
    gSoundWork->flags = (gSoundWork->flags & ~0x7F) | (volume & 0x7F);
}
