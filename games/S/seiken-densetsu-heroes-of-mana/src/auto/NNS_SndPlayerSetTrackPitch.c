/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SND_SetTrackPitch(u8);

void NNS_SndPlayerSetTrackPitch(void **handle) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer == NULL) {
        return;
    }
    SND_SetTrackPitch(M2C_FIELD(seqPlayer, u8 *, 0x3C));
}
