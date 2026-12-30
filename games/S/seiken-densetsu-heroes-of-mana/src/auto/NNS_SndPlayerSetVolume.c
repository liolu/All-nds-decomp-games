#include "m2c.h"

void NNS_SndPlayerSetVolume(void **handle, s8 volume) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer != NULL) {
        M2C_FIELD(seqPlayer, s8 *, 0x41) = volume;
    }
}
