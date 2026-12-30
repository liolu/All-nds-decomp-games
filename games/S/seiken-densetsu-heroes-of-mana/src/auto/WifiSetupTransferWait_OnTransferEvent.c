#include "m2c.h"

M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupTransfer_SetCallback(M2C_UNK);               /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
extern s8 data_ov123_020dfaf8;
extern M2C_UNK WifiSetupTransferWait_Exit;

void WifiSetupTransferWait_OnTransferEvent(s32 arg0) {
    WifiSetupSound_Stop();
    if (arg0 == 0) {
        data_ov123_020dfaf8 = 1;
        WifiSetupSound_Play(0x10);
    } else {
        data_ov123_020dfaf8 = 2;
        WifiSetupSound_Play(0x12);
    }
    WifiSetupTransfer_SetCallback(0);
    WifiSetupApp_SetStateFunc(&WifiSetupTransferWait_Exit);
}
