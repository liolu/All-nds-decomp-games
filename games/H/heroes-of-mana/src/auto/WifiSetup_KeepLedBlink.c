/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK PMi_SendLEDPatternCommand(M2C_UNK);                     /* extern */
s32 PM_GetLEDPattern(s32 *);                           /* extern */

void WifiSetup_KeepLedBlink(void) {
    s32 sp0;

    if (PM_GetLEDPattern(&sp0) != 0) {
        return;
    }
    if (sp0 == 0xF) {
        return;
    }
    PMi_SendLEDPatternCommand(0xF);
}
