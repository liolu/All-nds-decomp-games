/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_StartDownload();                      /* extern */
M2C_UNK WifiSetupTransfer_Cancel();                      /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
extern u8 data_ov123_020e4610;
extern u8 data_ov123_020e4614;
extern M2C_UNK WifiSetupTransferConfirm_End;

void WifiSetupTransferConfirm_WaitFadeOut(void) {
    if (WifiSetupFade_IsBusy(1) != 0) {
        return;
    }
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((data_ov123_020e4610 == 0) && (data_ov123_020e4614 == 1)) {
        WifiSetupTransfer_StartDownload();
    } else {
        WifiSetupTransfer_Cancel();
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_End);
}
