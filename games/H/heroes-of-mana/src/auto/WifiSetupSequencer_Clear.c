#include "m2c.h"

void WifiSetupSequencer_Clear(void *sequencer) {
    M2C_FIELD(sequencer, s32 *, 0x2C) = 0;
}
