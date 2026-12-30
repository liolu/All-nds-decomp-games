#include "m2c.h"

s32 MSL_OperatorDeleteArray(s32);

void *WifiSetupSequencer_Dtor(void *sequencer) {
    MSL_OperatorDeleteArray(M2C_FIELD(sequencer, s32 *, 0x30));
    return sequencer;
}
