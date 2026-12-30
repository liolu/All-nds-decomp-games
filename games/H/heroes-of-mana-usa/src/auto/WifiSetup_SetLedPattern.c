#include "m2c.h"

s32 PMi_SendLEDPatternCommand(s32);

void WifiSetup_SetLedPattern(void) {
    PMi_SendLEDPatternCommand(1);
}
