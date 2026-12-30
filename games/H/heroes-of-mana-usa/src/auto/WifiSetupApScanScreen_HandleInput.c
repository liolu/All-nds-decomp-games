/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_SelectIfNone(s32);
s32 WifiSetupSound_Stop();
s32 DWCi_IPTlCheckTrigger(s32);

void WifiSetupApScanScreen_HandleInput(void) {
    if (DWCi_IPTlCheckTrigger(2) == 0) {
        return;
    }
    WifiSetupSound_Stop();
    WifiSetupButtonBar_SelectIfNone(0);
}
