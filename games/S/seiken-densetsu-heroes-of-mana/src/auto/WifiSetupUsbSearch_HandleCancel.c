/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupButtonBar_GetSelected();
s32 WifiSetupApp_SetStateFunc(s32 *);
s32 WifiSetupSound_Stop();
s32 WifiSetupSound_Play(s32);
extern u8 sUsbSearchState;
extern s32 WifiSetupUsbSearch_LockAndWait;

void WifiSetupUsbSearch_HandleCancel(void) {
    if (sUsbSearchState != 0) {
        return;
    }
    if (WifiSetupButtonBar_GetSelected() != 0) {
        return;
    }
    sUsbSearchState = 2;
    WifiSetupSound_Stop();
    WifiSetupSound_Play(7);
    WifiSetupApp_SetStateFunc(&WifiSetupUsbSearch_LockAndWait);
}
