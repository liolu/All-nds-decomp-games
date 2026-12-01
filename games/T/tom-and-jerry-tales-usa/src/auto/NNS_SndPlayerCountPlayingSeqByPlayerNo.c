#include "engine.h"

#include "m2c.h"

extern M2C_UNK data_021ae98c;

s32 NNS_FndGetNextListObject(void *, s32);

extern M2C_UNK sPrioList;

u16 NNS_SndPlayerCountPlayingSeqByPlayerNo(s32 arg0) {
    return *((u16 *) ((s8 *) &data_021ae98c + (arg0 * 0x24)));
}
