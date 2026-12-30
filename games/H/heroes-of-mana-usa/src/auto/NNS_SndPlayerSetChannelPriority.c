/* compiler: 1.2/sp3  */
#include "m2c.h"

s32 SND_SetPlayerChannelPriority(u8);

void NNS_SndPlayerSetChannelPriority(void **handle) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer == NULL) {
        return;
    }
    SND_SetPlayerChannelPriority(M2C_FIELD(seqPlayer, u8 *, 0x3C));
}
