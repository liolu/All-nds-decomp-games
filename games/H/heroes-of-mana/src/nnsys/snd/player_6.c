#include "m2c.h"

typedef struct NNSSndSeqPlayer {
    u8 pad_0[0x34];
    u16 seqType;
    u8 pad_36[0x2];
    u16 seqNo;
    u16 index;
} NNSSndSeqPlayer;

void NNS_SndPlayerSetSeqArcNo(NNSSndSeqPlayer **handle, s16 seqArcNo, s16 index) {
    if (*handle == NULL) {
        return;
    }
    (*handle)->seqType = 2;
    (*handle)->seqNo   = seqArcNo;
    (*handle)->index   = index;
}
