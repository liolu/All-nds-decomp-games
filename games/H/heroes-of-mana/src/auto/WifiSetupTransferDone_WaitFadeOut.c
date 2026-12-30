/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupFade_Start(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern M2C_UNK WifiSetupTransferDone_PowerOff;

void WifiSetupTransferDone_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    WifiSetupFade_Start(3, 1, 0x3F, 0x40);
    WifiSetupFade_Start(3, 0, 0x3F, 0x40);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_PowerOff);
}
