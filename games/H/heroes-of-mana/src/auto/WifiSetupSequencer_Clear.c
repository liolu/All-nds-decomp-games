#include "m2c.h"

void WifiSetupSequencer_Clear(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
}
