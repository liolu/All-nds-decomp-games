/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void NNS_SndPlayerSetSeqNo(void **handle, s16 seqNo) {
    void *seqPlayer;

    seqPlayer = *handle;
    if (seqPlayer != NULL) {
        M2C_FIELD(seqPlayer, s16 *, 0x34) = 1;
        M2C_FIELD(*handle, s16 *, 0x38)   = seqNo;
    }
}
