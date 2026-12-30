/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_SelectIfNone(s32);
s32 WifiSetupAutoSearch_IsLidClosed();
s32 DWCi_IPTlCheckTrigger(s32);

void WifiSetupAutoSearch_HandleInput(void) {
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (WifiSetupAutoSearch_IsLidClosed() == 0) {
        return;
    }
    WifiSetupButtonBar_SelectIfNone(0);
}
