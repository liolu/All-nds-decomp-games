#include "m2c.h"

void NNS_SndHandleReleaseSeq(s32 **handle) {
    s32 *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer != NULL) {
        *seqPlayer = 0;
        *handle    = NULL;
    }
}
