/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Lock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
s32 WifiSetupUsbScan_SetCallback(s32);
s32 WifiSetupDialog_Open(s32, s32, s32, s32, s32);
extern u8 sUsbSearchState;
extern s32 WifiSetupUsbConnector_WaitChoice;
extern s32 WifiSetupUsbConnector_WaitNotFound;
extern s32 WifiSetupUsbSearch_LockAndWait;

void WifiSetupUsbSearch_OnResult(u32 result) {
    if (sUsbSearchState != 0) {
        return;
    }
    switch (result) {
        case 0:
            sUsbSearchState = 3;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(0x12);
            WifiSetupDialog_Open(0x10, 1, 1, -1, 0);
            WifiSetupButtonBar_Lock();
            WifiSetupApp_SetStateFunc(&WifiSetupUsbConnector_WaitNotFound);
            return;
        case 1:
            sUsbSearchState = 1;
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
            sUsbSearchState = 2;
            WifiSetupSound_Stop();
            WifiSetupSound_Play(9);
            WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
            return;
        default:
            return;
    }
}
