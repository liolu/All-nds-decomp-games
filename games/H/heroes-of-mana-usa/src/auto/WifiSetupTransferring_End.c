/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Destroy();                      /* extern */
M2C_UNK WifiSetupSignalIcon_Destroy();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTransfer_IsFinished();                          /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020e45fc;
extern M2C_UNK WifiSetupTransferDone_Init;
extern M2C_UNK WifiSetupTransferCancelled_Init;
extern M2C_UNK WifiSetupTransferFailed_Init;

void WifiSetupTransferring_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if (WifiSetupTransfer_IsFinished() == 0) {
        return;
    }
    WifiSetupSignalIcon_Destroy();
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    WifiSetupApp_SetTransition(0, 1);
    if (data_ov123_020e45fc == 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    if (data_ov123_020e45fc == 2) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferCancelled_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferDone_Init);
}
