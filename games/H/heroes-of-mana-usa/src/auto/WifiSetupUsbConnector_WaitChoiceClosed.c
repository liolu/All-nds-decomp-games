/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Unlock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK WifiSetupUsbScan_SetCallback(M2C_UNK *);             /* extern */
s32 WifiSetupDialog_IsOpen();                          /* extern */
extern u8 data_ov123_020e4698;
extern M2C_UNK WifiSetupUsbSearch_OnResult;
extern M2C_UNK WifiSetupUsbSearch_LockAndWait;
extern M2C_UNK WifiSetupUsbSearch_Main;

void WifiSetupUsbConnector_WaitChoiceClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (data_ov123_020e4698 == 1) {
        WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
        return;
    }
    WifiSetupSound_Play(0xB);
    WifiSetupButtonBar_Unlock();
    data_ov123_020e4698 = 0;
    WifiSetupUsbScan_SetCallback(&WifiSetupUsbSearch_OnResult);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_Main);
}
