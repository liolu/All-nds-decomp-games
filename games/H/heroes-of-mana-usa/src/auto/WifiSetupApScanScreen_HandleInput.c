/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_SelectIfNone(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
s32 DWCi_IPTlCheckTrigger(M2C_UNK);                   /* extern */

void WifiSetupApScanScreen_HandleInput(void) {
    if (DWCi_IPTlCheckTrigger(2) == 0) {
        return;
    }
    WifiSetupSound_Stop();
    WifiSetupButtonBar_SelectIfNone(0);
}
