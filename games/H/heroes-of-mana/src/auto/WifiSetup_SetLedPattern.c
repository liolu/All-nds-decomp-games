#include "m2c.h"

M2C_UNK PMi_SendLEDPatternCommand(M2C_UNK);                     /* extern */

void WifiSetup_SetLedPattern(void) {
    PMi_SendLEDPatternCommand(1);
}
