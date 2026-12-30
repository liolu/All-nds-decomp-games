/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_SpinWait(s32);
s32 PM_ForceToPowerOff();
s32 WifiSetupFade_IsBusy(s32);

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
