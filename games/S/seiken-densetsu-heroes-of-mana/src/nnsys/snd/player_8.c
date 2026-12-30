#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02038a30;
extern M2C_UNK data_02038a2c;

void NNS_SndPlayerSetAllocatableChannel(s32 playerNo, s32 value) {
    *((s32 *) ((s8 *) &data_02038a30 + (playerNo * 0x24))) = value;
}

void NNS_SndPlayerSetPlayableSeqCount(s32 playerNo, s32 value) {
    *((s32 *) ((s8 *) &data_02038a2c + (playerNo * 0x24))) = (u16) value;
}
