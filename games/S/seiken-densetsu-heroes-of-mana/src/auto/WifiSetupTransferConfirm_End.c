/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupMessage_Hide();                      /* extern */
M2C_UNK WifiSetupApp_SetTransition(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
s32 WifiSetupTransfer_IsFinished();                          /* extern */
M2C_UNK DWCi_FNTlDeleteBgLcd(M2C_UNK);               /* extern */
M2C_UNK DWCi_GXlInvisible(M2C_UNK, M2C_UNK);      /* extern */
extern u8 data_ov123_020dfaf0;
extern u8 data_ov123_020dfaf4;
extern M2C_UNK WifiSetupOptions_Init;
extern M2C_UNK WifiSetupTransferring_Init;
extern M2C_UNK WifiSetupTransferFailed_Init;

void WifiSetupTransferConfirm_End(void) {
    if (((data_ov123_020dfaf0 != 0) || (data_ov123_020dfaf4 == 0)) && (WifiSetupTransfer_IsFinished() == 0)) {
        return;
    }
    DWCi_FNTlDeleteBgLcd(0);
    DWCi_GXlInvisible(0, 0x15);
    if (data_ov123_020dfaf4 == 0) {
        WifiSetupMessage_Hide();
        DWCi_GXlInvisible(1, 1);
    }
    WifiSetupApp_SetTransition(0, 1);
    if (data_ov123_020dfaf0 != 0) {
        WifiSetupApp_SetStateFunc(&WifiSetupTransferFailed_Init);
        return;
    }
    if (data_ov123_020dfaf4 == 0) {
        DWCi_GXlInvisible(1, 1);
        WifiSetupApp_SetStateFunc(&WifiSetupOptions_Init);
        return;
    }
    WifiSetupApp_SetStateFunc(&WifiSetupTransferring_Init);
}
