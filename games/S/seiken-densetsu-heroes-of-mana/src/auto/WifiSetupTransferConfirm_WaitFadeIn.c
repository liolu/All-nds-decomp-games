/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern M2C_UNK WifiSetupTransferConfirm_WaitDialog;

void WifiSetupTransferConfirm_WaitFadeIn(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    WifiSetupDialog_Open(0x1D, 4, 0, -1, 0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_WaitDialog);
}
