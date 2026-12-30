/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK OS_SpinWait(M2C_UNK);                       /* extern */
M2C_UNK PM_ForceToPowerOff();                       /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */

void WifiSetupTransferDone_PowerOff(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    OS_SpinWait(0x01000000);
    PM_ForceToPowerOff();
}
