/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupButtonBar_Lock();                      /* extern */
M2C_UNK WifiSetupApp_SetStateFunc(M2C_UNK *);             /* extern */
M2C_UNK WifiSetupSound_Stop();                      /* extern */
M2C_UNK WifiSetupSound_Play(M2C_UNK);               /* extern */
M2C_UNK WifiSetupUsbScan_SetCallback(M2C_UNK);               /* extern */
M2C_UNK WifiSetupDialog_Open(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
extern u8 data_ov123_020e46b8;
extern M2C_UNK WifiSetupUsbConnector_WaitChoice;
extern M2C_UNK WifiSetupUsbConnector_WaitNotFound;
extern M2C_UNK WifiSetupUsbSearch_LockAndWait;

void WifiSetupUsbSearch_OnResult(u32 arg0) {
    if (data_ov123_020e46b8 != 0) {
        return;
    }
    switch (arg0) {
        case 0:
            data_ov123_020e46b8 = 3;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(0x12);
            WifiSetupDialog_Open(0x10, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupUsbConnector_WaitNotFound);
            return;
        case 1:
            data_ov123_020e46b8 = 1;
            WifiSetupSound_Stop();
            WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
            return;
        case 2:
            WifiSetupSound_Stop();
            WifiSetupUsbScan_SetCallback(0);
            WifiSetupDialog_Open(0x11, 0, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupUsbConnector_WaitChoice);
            return;
        case 3:
            data_ov123_020e46b8 = 2;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(9);
            WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
            return;
        default:
            return;
    }
}
