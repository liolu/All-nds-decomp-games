/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Show(M2C_UNK);               /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupClient_Start();                      /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupAutoSearch_WaitButtonBar;

void WifiSetupAutoSearch_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupClient_Start();
    WifiSetupButtonBar_Show(1);
    WifiSetupApp_SetStateFunc(&WifiSetupAutoSearch_WaitButtonBar);
}
