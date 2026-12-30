/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_Cancel();                      /* extern */
M2C_UNK WifiSetupFade_StartWait(M2C_UNK);               /* extern */
extern u8 data_ov123_020dfaf8;
extern M2C_UNK WifiSetupTransferWait_WaitFadeOut;

void WifiSetupTransferWait_Exit(void) {
    if (data_ov123_020dfaf8 == 0) {
        WifiSetupTransfer_Cancel();
    }
    WifiSetupButtonBar_Lock();
    WifiSetupFade_StartWait(8);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_WaitFadeOut);
}
