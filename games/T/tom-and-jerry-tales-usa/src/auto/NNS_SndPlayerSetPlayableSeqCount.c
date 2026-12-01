#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021ae99c;

extern M2C_UNK data_021ae9c0;

void NNS_SndPlayerSetPlayableSeqCount(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021ae99c + (arg0 * 0x24))) = (s32) (u16) arg1;
}
