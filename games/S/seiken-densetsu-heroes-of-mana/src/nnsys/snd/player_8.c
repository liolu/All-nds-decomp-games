#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_02038a30;
extern M2C_UNK data_02038a2c;

void NNS_SndPlayerSetAllocatableChannel(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02038a30 + (arg0 * 0x24))) = arg1;
}

void NNS_SndPlayerSetPlayableSeqCount(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02038a2c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
