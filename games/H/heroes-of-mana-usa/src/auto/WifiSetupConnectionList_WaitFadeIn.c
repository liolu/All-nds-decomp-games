/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupConnectionList_WaitButtonBar;

void WifiSetupConnectionList_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupButtonBar_Show(0);
    WifiSetupApp_SetStateFunc(&WifiSetupConnectionList_WaitButtonBar);
}
