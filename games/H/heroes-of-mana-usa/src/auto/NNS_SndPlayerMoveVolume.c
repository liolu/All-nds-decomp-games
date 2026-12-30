/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 NNSi_SndFaderSet(void *, s32, s32);

void NNS_SndPlayerMoveVolume(void **handle, s32 targetVolume, s32 frames) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer == NULL) {
        return;
    }
    if (M2C_FIELD(seqPlayer, u8 *, 0x2C) == 2) {
        return;
    }
    NNSi_SndFaderSet(seqPlayer + 0x1C, targetVolume << 8, frames);
}
