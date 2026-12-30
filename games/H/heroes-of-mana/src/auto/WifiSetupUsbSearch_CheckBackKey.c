/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_SelectIfNone(M2C_UNK);               /* extern */
s32 WifiSetup_IsLidClosed();                          /* extern */
s32 DWCi_IPTlCheckTrigger(M2C_UNK);                   /* extern */

void WifiSetupUsbSearch_CheckBackKey(void) {
    if (DWCi_IPTlCheckTrigger(2) != 0) {
        WifiSetupButtonBar_SelectIfNone(0);
        return;
    }
    if (WifiSetup_IsLidClosed() == 0) {
        return;
    }
    WifiSetupButtonBar_SelectIfNone(0);
}
