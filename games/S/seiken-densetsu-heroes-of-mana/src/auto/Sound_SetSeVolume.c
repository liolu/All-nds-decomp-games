#include "m2c.h"
#include "system_state.h"

s32 NNS_SndPlayerMoveVolume(void *, s32, s32);

void Sound_SetSeVolume(s32 volume, s32 frames) {
    if (gSoundWork == NULL) {
        return;
    }
    if (GET_BITS(gSoundWork->flags, 15, 1) != 0) {
        NNS_SndPlayerMoveVolume(&gSoundWork->seHandle, volume, frames);
    }
    gSoundWork->flags = (gSoundWork->flags & ~0x3F80) | ((u32) (volume << 0x19) >> 0x12);
}
