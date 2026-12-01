#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021ae9bc;

extern M2C_UNK data_021ae9a0;

void NNS_SndPlayerSetAllocatableChannel(s32 arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_021ae9a0 + (arg0 * 0x24))) = arg1;
}
