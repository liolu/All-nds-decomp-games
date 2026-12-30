/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupBusyIcon_Destroy();                      /* extern */
s32 WifiSetupButtonBar_IsNotClosing();                          /* extern */
M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTransfer_IsFinished();                          /* extern */
s32 WifiSetupFade_IsBusy(M2C_UNK);                   /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfaf8;
extern M2C_UNK WifiSetupOptions_Init;
extern M2C_UNK WifiSetupTransferFailed_Init;
extern M2C_UNK WifiSetupTransferConfirm_Init;

void WifiSetupTransferWait_End(void) {
    if (WifiSetupFade_IsBusy(0) != 0) {
        return;
    }
    if ((data_ov123_020dfaf8 == 0) && (WifiSetupFade_IsBusy(1) != 0)) {
        return;
    }
    if (WifiSetupButtonBar_IsNotClosing() == 0) {
        return;
    }
    if ((data_ov123_020dfaf8 == 0) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    WifiSetupBusyIcon_Destroy();
    DWCi_FNTlDeleteBgLcd(0);
    if (data_ov123_020dfaf8 == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    DWCi_GXlInvisible(0, 0x15);
    if (data_ov123_020dfaf8 == 0) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
        return;
    }
    if (data_ov123_020dfaf8 == 2) {
        WifiSetupApp_SetTransition(0, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    WifiSetupApp_SetTransition(0, 1);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferConfirm_Init);
}
