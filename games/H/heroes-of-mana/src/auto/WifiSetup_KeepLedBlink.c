/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 PMi_SendLEDPatternCommand(s32);
s32 PM_GetLEDPattern(s32 *);

void WifiSetup_KeepLedBlink(void) {
    s32 pattern;

    if (PM_GetLEDPattern(&pattern) != 0) {
        return;
    }
    if (pattern == 0xF) {
        return;
    }
    PMi_SendLEDPatternCommand(0xF);
}
