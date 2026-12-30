/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_Unlock();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Play(s32);
s32 WifiSetupUsbScan_SetCallback(s32 *);
s32 WifiSetupDialog_IsOpen();
extern u8 sUsbSearchState;
extern s32 WifiSetupUsbSearch_OnResult;
extern s32 WifiSetupUsbSearch_LockAndWait;
extern s32 WifiSetupUsbSearch_Main;

void WifiSetupUsbConnector_WaitChoiceClosed(void) {
    if (WifiSetupDialog_IsOpen() != 0) {
        return;
    }
    if (sUsbSearchState == 1) {
        WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
        return;
    }
    WifiSetupSound_Play(0xB);
    WifiSetupButtonBar_Unlock();
    sUsbSearchState = 0;
    WifiSetupUsbScan_SetCallback(&WifiSetupUsbSearch_OnResult);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_Main);
}
