#include "m2c.h"

void NNS_SndPlayerSetInitialVolume(void **handle, s8 volume) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer != NULL) {
        M2C_FIELD(seqPlayer, s8 *, 0x40) = volume;
    }
}
